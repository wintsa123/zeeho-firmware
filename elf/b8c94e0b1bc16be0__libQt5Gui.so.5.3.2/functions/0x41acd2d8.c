// 功能：实现 entry：初始化全局对象并登记析构回调；调用 QWaitCondition::QWaitCondition、__aeabi_atexit、QMutex::QMutex，操作全局量 DAT_41bf7cf4。
// 名称：entry
// 地址：0x41acd2d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  undefined8 *puVar1;

  QWaitCondition::QWaitCondition((QWaitCondition *)&QWindowSystemInterfacePrivate::eventsFlushed);
  __aeabi_atexit(&QWindowSystemInterfacePrivate::eventsFlushed,QWaitCondition::~QWaitCondition,
                 &DAT_41bf7cf4,QWaitCondition::~QWaitCondition,QWaitCondition::~QWaitCondition);
  QMutex::QMutex((QMutex *)&QWindowSystemInterfacePrivate::flushEventMutex,0);
  __aeabi_atexit(&QWindowSystemInterfacePrivate::flushEventMutex,QMutex::~QMutex,&DAT_41bf7cf4,
                 QMutex::~QMutex,QMutex::~QMutex);
  puVar1 = &QWindowSystemInterfacePrivate::windowSystemEventQueue;
  QWindowSystemInterfacePrivate::windowSystemEventQueue._0_4_ = &QListData::shared_null;
  QMutex::QMutex((QMutex *)((int)&QWindowSystemInterfacePrivate::windowSystemEventQueue + 4),0);
  __aeabi_atexit(puVar1,FUN_41ad9ec8 + 1,&DAT_41bf7cf4);
  return;
}
