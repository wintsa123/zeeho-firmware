// 功能：将调用转交给 activityOnCreat。
// 名称：activityRunDefault
// 地址：0x41fa0f04
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::activityRunDefault() */

void __thiscall spappframework::ActivityManagerImpl::activityRunDefault(ActivityManagerImpl *this)

{
  activityOnCreat(this,this + 0x1c,0);
  return;
}
