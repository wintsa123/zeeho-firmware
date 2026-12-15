// 功能：通过过程链接表转发对 HierarchicalStateMachine::weak_ptr::operator= 的调用。
// 名称：operator=
// 地址：0x18378
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

void __thiscall
HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::base>::operator=
          (weak_ptr<HierarchicalStateMachine::base> *this,weak_ptr *param_1)

{
  operator=(this,param_1);
  return;
}
