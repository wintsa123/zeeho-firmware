// 功能：ECIntegration：设置 AudioMode。
// 名称：setAudioMode
// 地址：0x29460
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::setAudioMode(int) */

void __thiscall easyconnect_service::ECIntegration::setAudioMode(ECIntegration *this,int param_1)

{
  *(int *)(this + 0x1c) = param_1;
  return;
}
