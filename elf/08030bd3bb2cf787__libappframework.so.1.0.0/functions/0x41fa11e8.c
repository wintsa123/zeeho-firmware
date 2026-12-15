// 功能：ActivityManagerImpl：读取 ActivityInfo。
// 名称：readActivityInfo
// 地址：0x41fa11e8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   spappframework::ActivityManagerImpl::readActivityInfo(QList<spappframework::ActivityInfo_>&) */

void __thiscall
spappframework::ActivityManagerImpl::readActivityInfo(ActivityManagerImpl *this,QList *param_1)

{
  readActivityInfo(this + -8,param_1);
  return;
}
