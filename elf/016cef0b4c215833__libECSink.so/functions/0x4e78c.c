// 功能：ECIntegration：处理 PhoneDisconnected 事件。
// 名称：onPhoneDisconnected
// 地址：0x4e78c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECIntegration::onPhoneDisconnected() */

void __thiscall ECIntegration::onPhoneDisconnected(ECIntegration *this)

{
  (**(code **)(**(int **)(this + 0x1f0) + 0x48))(*(undefined4 *)(this + 0x1f0));
  (**(code **)(**(int **)(this + 0x1f0) + 0x54))(*(undefined4 *)(this + 0x1f0));
  (**(code **)(**(int **)(this + 0x1f0) + 0x34))(*(undefined4 *)(this + 0x1f0));
  return;
}
