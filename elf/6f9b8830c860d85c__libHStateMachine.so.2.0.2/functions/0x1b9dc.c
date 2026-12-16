// 功能：Handler：设置 Obj。
// 名称：setObj
// 地址：0x1b9dc
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Handler::setObj(HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::base>&)
    */

void __thiscall HierarchicalStateMachine::Handler::setObj(Handler *this,weak_ptr *param_1)

{
  undefined4 uVar1;

  FUN_0001b8c8(this + 4);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 4) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 8) = uVar1;
  FUN_0001b8fa();
  return;
}
