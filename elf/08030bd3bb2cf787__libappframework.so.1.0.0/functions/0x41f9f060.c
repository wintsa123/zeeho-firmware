// 功能：将调用转交给 start。
// 名称：start
// 地址：0x41f9f060
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spappframework::ActivityManagerImpl::start(QString const&,
   spappframework::PRESENT_PERIOD) */

void __thiscall spappframework::ActivityManagerImpl::start(ActivityManagerImpl *this)

{
  start(this + -8);
  return;
}
