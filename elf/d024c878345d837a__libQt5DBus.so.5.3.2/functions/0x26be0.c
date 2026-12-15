// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::thread、QThread::currentThread、QDBusConnectionPrivate::~QDBusConnectionPrivate、FUN_00022ea8、FUN_0002a94e，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 PTR_LAB_00041438_1_00057e4c，根据条件分支处理。
// 名称：FUN_00026be0
// 地址：0x26be0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_00026be0(QObject *param_1)

{
  int iVar1;
  int iVar2;
  Node *pNVar3;
  void *pvVar4;
  QHashData *this;
  int local_34;
  undefined4 local_30;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  *(undefined ***)param_1 = &PTR_LAB_00041438_1_00057e4c;
  iVar1 = QObject::thread();
  if (iVar1 != 0) {
    iVar1 = QObject::thread();
    iVar2 = QThread::currentThread();
    if (iVar1 != iVar2) {
      local_2c[0] = '\x01';
      local_2c[1] = '\0';
      local_2c[2] = '\0';
      local_2c[3] = '\0';
      local_2c[4] = '\x1a';
      local_2c[5] = '\x04';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      local_30 = *(undefined4 *)(param_1 + 0x10);
      local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusintegrator.cpp";
      local_20 = "virtual QDBusConnectionPrivate::~QDBusConnectionPrivate()";
      local_1c = "default";
      FUN_00022ea8();
      FUN_0002a94e(&local_34,&local_30);
      QMessageLogger::warning
                (local_2c,
                 "QDBusConnection(name=\"%s\")\'s last reference in not in its creation thread! Timer and socket errors will follow and the program will probably crash"
                 ,*(int *)(local_34 + 0xc) + local_34);
      FUN_00022f3c(&local_34);
      FUN_00022f08(&local_30);
    }
  }
  FUN_00026b00(param_1);
  FUN_0002b324(param_1 + 0x70);
  this = *(QHashData **)(param_1 + 0x74);
  for (pNVar3 = (Node *)QHashData::firstNode(this); pNVar3 != (Node *)this;
      pNVar3 = (Node *)QHashData::nextNode(pNVar3)) {
    pvVar4 = *(void **)(pNVar3 + 0xc);
    if (pvVar4 != (void *)0x0) {
      if (*(void **)((int)pvVar4 + 4) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar4 + 4));
      }
      if (*(void **)((int)pvVar4 + 8) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar4 + 8));
      }
      operator_delete(pvVar4);
    }
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    dbus_server_unref();
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    dbus_connection_unref();
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  QMutex::~QMutex((QMutex *)(param_1 + 0x7c));
  iVar1 = FUN_00022ef4(*(undefined4 *)(param_1 + 0x78));
  if (iVar1 == 0) {
    QListData::dispose(*(Data **)(param_1 + 0x78));
  }
  iVar1 = FUN_00022ef4(*(int *)(param_1 + 0x74) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x74));
  }
  FUN_0002b20e(param_1 + 100);
  iVar1 = FUN_00022ef4(*(int *)(param_1 + 0x60) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x60));
  }
  iVar1 = FUN_00022ef4(*(int *)(param_1 + 0x5c) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x5c));
  }
  iVar1 = FUN_00022ef4(*(int *)(param_1 + 0x58) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x58));
  }
  FUN_00022f88(param_1 + 0x54);
  FUN_00022f22(param_1 + 0x44);
  QReadWriteLock::~QReadWriteLock((QReadWriteLock *)(param_1 + 0x40));
  QMutex::~QMutex((QMutex *)(param_1 + 0x3c));
  iVar1 = FUN_00022ef4(*(undefined4 *)(param_1 + 0x38));
  if (iVar1 == 0) {
    FUN_00024b0c(*(undefined4 *)(param_1 + 0x38));
  }
  iVar1 = FUN_00022ef4(*(int *)(param_1 + 0x34) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x34));
  }
  iVar1 = FUN_00022ef4(*(int *)(param_1 + 0x30) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)(param_1 + 0x30));
  }
  QMutex::~QMutex((QMutex *)(param_1 + 0x2c));
  FUN_00022f88(param_1 + 0x18);
  FUN_00022f08(param_1 + 0x14);
  FUN_00022f08(param_1 + 0x10);
  QObject::~QObject(param_1);
  return param_1;
}
