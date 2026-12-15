// 功能：ECIntegration：启用 DownloadSystemAudio。
// 名称：enableDownloadSystemAudio
// 地址：0x4ea18
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECIntegration::enableDownloadSystemAudio() */

undefined4 __thiscall ECIntegration::enableDownloadSystemAudio(ECIntegration *this)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(**(int **)(this + 0x1f0) + 200))(*(undefined4 *)(this + 0x1f0));
  return uVar1;
}
