// 功能：功能未能确认；可见对 ActivityManagerImpl::activityOnCreat 的调用。
// 名称：runDefaultActivty
// 地址：0x41fa0f10
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManager::runDefaultActivty() */

void spappframework::ActivityManager::runDefaultActivty(void)

{
  if ((int)gActivityManagerImpl == 0) {
    return;
  }
  ActivityManagerImpl::activityOnCreat((int)gActivityManagerImpl,(int)gActivityManagerImpl + 0x1c,0)
  ;
  return;
}
