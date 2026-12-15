// 功能：ActivityManagerImpl：禁用 Activity。
// 名称：disableActivity
// 地址：0x41fa0154
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spappframework::ActivityManagerImpl::disableActivity(QString&, bool) */

void __thiscall
spappframework::ActivityManagerImpl::disableActivity
          (ActivityManagerImpl *this,QString *param_1,bool param_2)

{
  disableActivity(this + -8,param_1,param_2);
  return;
}
