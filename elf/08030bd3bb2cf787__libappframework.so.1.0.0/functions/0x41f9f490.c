// 功能：ActivityManagerImpl：加载 ActivityInstances。
// 名称：loadActivityInstances
// 地址：0x41f9f490
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spappframework::ActivityManagerImpl::loadActivityInstances(QString const&)
    */

void __thiscall
spappframework::ActivityManagerImpl::loadActivityInstances
          (ActivityManagerImpl *this,QString *param_1)

{
  loadActivityInstances(this + -8,param_1);
  return;
}
