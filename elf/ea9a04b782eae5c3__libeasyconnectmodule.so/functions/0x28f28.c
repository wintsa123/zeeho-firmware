// 功能：ECIntegration：禁用 DownloadSystemAudio。
// 名称：disableDownloadSystemAudio
// 地址：0x28f28
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::disableDownloadSystemAudio() */

void __thiscall easyconnect_service::ECIntegration::disableDownloadSystemAudio(ECIntegration *this)

{
                    /* WARNING: Could not recover jumptable at 0x00028f2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 8) + 0x14))();
  return;
}
