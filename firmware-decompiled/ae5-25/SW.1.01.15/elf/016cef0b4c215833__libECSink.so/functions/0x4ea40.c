// 功能：ECIntegration：禁用 DownloadSystemAudio。
// 名称：disableDownloadSystemAudio
// 地址：0x4ea40
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECIntegration::disableDownloadSystemAudio() */

void __thiscall ECIntegration::disableDownloadSystemAudio(ECIntegration *this)

{
  (**(code **)(**(int **)(this + 0x1f0) + 0xcc))(*(undefined4 *)(this + 0x1f0));
  return;
}
