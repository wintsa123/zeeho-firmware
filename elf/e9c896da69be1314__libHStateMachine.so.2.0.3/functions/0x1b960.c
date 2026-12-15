// 功能：构造 Handler 对象。
// 名称：Handler
// 地址：0x1b960
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Handler::Handler(HierarchicalStateMachine::weak_ptr<HierarchicalStateMachine::Looper>&)
    */

Handler * __thiscall HierarchicalStateMachine::Handler::Handler(Handler *this,weak_ptr *param_1)

{
  undefined4 uVar1;

  *(undefined **)this = &DAT_0002eddc;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  FUN_0001b920(this + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x10) = uVar1;
  FUN_0001b952();
  return this;
}
