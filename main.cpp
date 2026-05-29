#include <Windows.h>
#include"KamataEngine.h"
// Windowsアプリでのエントリーポイント(main関数)
int WINAPI WinMain(_In_ HINSTANCE, _In_opt_ HINSTANCE, _In_ LPSTR, _In_ int) {
	//engineの初期化
	KamataEngine::Initialize(L"LE3D_19_ナツ_リオン_CG4");
	//メインループ
	while (KamataEngine::Update()) {
		break;
	}
	//engineの終了処理
	KamataEngine::Finalize();
	return 0;
}
