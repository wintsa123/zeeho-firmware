// 功能：QEventDispatcherUNIX：检查是否具有 PendingEvents。
// 名称：hasPendingEvents
// 地址：0x415b8b6a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventDispatcherUNIX::hasPendingEvents() */

bool QEventDispatcherUNIX::hasPendingEvents(void)

{
  int iVar1;

  iVar1 = qGlobalPostedEventsCount();
  return iVar1 != 0;
}
