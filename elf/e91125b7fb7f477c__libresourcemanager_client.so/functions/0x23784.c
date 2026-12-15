// 功能：CResourceArbiter：发送 Action。
// 名称：sendAction
// 地址：0x23784
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   resourcemanager::CResourceArbiter::sendAction(resourcemanager::ResourceAction&) */

void __thiscall
resourcemanager::CResourceArbiter::sendAction(CResourceArbiter *this,ResourceAction *param_1)

{
  sendAction(this + -0x10,param_1);
  return;
}
