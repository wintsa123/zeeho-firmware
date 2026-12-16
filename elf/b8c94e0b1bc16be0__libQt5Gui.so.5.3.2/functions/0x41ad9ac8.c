// 功能：实现 deferredFlushWindowSystemEvents：复制、移动或整理数据；调用 QWindowSystemInterface::deferredFlushWindowSystemEvents、FUN_41ad9c3a、flushWindowSystemEvents、QWaitCondition::wakeOne、FUN_41ad82a4，返回处理结果。
// 名称：deferredFlushWindowSystemEvents
// 地址：0x41ad9ac8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowSystemInterface::deferredFlushWindowSystemEvents() */

void QWindowSystemInterface::deferredFlushWindowSystemEvents(void)

{
  undefined1 auStack_14 [8];

  FUN_41ad9c3a(auStack_14,&QWindowSystemInterfacePrivate::flushEventMutex);
  flushWindowSystemEvents();
  QWaitCondition::wakeOne();
  FUN_41ad82a4(auStack_14);
  return;
}
