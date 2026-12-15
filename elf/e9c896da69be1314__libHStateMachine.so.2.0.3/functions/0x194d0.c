// 功能：shared_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x194d0
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::TEMPNAMEPLACEHOLDERVALUE(HierarchicalStateMachine::State*)
    */

void __thiscall
HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::operator=
          (shared_ptr<HierarchicalStateMachine::State> *this,State *param_1)

{
  undefined4 *puVar1;

  putRef();
  *(State **)(this + 4) = param_1;
  if (param_1 == (State *)0x0) {
    *(undefined4 *)this = 0;
  }
  else {
    puVar1 = operator_new(8);
    *(undefined4 **)this = puVar1;
    *puVar1 = 1;
    puVar1[1] = 0;
  }
  return;
}
