// 功能：将调用转交给 stop。
// 名称：stop
// 地址：0x41f9e030
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spappframework::ActivityManagerImpl::stop(QString const&) */

void __thiscall
spappframework::ActivityManagerImpl::stop(ActivityManagerImpl *this,QString *param_1)

{
  stop(this + -8,param_1);
  return;
}
