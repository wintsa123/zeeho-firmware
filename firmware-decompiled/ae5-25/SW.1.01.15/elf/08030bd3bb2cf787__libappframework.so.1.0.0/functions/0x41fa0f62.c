// 功能：将调用转交给 activityOnDestory。
// 名称：animationFinished
// 地址：0x41fa0f62
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::animationFinished(QString) */

void spappframework::ActivityManagerImpl::animationFinished(QString *param_1)

{
  activityOnDestory(param_1);
  return;
}
