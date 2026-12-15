// 功能：ActivityManagerImpl：启用 Activity。
// 名称：enableActivity
// 地址：0x41f9fe7c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to spappframework::ActivityManagerImpl::enableActivity(QString&, bool) */

void __thiscall
spappframework::ActivityManagerImpl::enableActivity
          (ActivityManagerImpl *this,QString *param_1,bool param_2)

{
  enableActivity(this + -8,param_1,param_2);
  return;
}
