// 功能：OALController：处理 MirrorRequestReconnect 事件。
// 名称：onMirrorRequestReconnect
// 地址：0x57018
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALController::onMirrorRequestReconnect() */

void __thiscall OALController::onMirrorRequestReconnect(OALController *this)

{
  ECIntegration::onPhoneConnected(*(ECIntegration **)(this + 0x24));
  return;
}
