// 功能：析构 Handler 对象。
// 名称：~Handler
// 地址：0x18bb0
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Handler::~Handler() */

Handler * __thiscall HierarchicalStateMachine::Handler::~Handler(Handler *this)

{
  *(undefined **)this = &DAT_0002eddc;
  FUN_00018adc(this + 0xc);
  FUN_00018adc(this + 4);
  return this;
}
