// 功能：ActivityManagerImpl：加载 ActivityInstance。
// 名称：loadActivityInstance
// 地址：0x41fa0cb0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spappframework::ActivityManagerImpl::loadActivityInstance(QString const&) */

void __thiscall
spappframework::ActivityManagerImpl::loadActivityInstance
          (ActivityManagerImpl *this,QString *param_1)

{
  loadActivityInstance(this + -8,param_1);
  return;
}
