// 功能：若全局活动管理器单例存在，则以默认活动名（单例 +0x1c）调用 activityOnCreat 创建默认活动。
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
