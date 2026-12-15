// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::QObject、QMutex::QMutex、QReadWriteLock::QReadWriteLock、QDBusError::QDBusError、QString::QString，使用字符串 "type=\'signal\',sender=\'org.freedesktop.DBus…"，并访问全局量 PTR_LAB_00041438_1_00057e4c，根据条件分支处理。
// 名称：FUN_00025fa2
// 地址：0x25fa2
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_00025fa2(QObject *param_1,QObject *param_2)

{
  int iVar1;
  int extraout_r3;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  QObject::QObject(param_1,param_2);
  *(undefined4 *)(param_1 + 8) = 1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined ***)param_1 = &PTR_LAB_00041438_1_00057e4c;
  *(undefined4 **)(param_1 + 0x10) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x14) = &QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 **)(param_1 + 0x18) = &QListData::shared_null;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  QMutex::QMutex((QMutex *)(param_1 + 0x2c));
  *(undefined4 **)(param_1 + 0x38) = &QListData::shared_null;
  *(undefined4 **)(param_1 + 0x30) = &QHashData::shared_null;
  *(undefined4 **)(param_1 + 0x34) = &QHashData::shared_null;
  QMutex::QMutex((QMutex *)(param_1 + 0x3c),0);
  QReadWriteLock::QReadWriteLock((QReadWriteLock *)(param_1 + 0x40),0);
  QDBusError::QDBusError((QDBusError *)(param_1 + 0x44));
  *(undefined4 **)(param_1 + 0x54) = &QListData::shared_null;
  *(undefined4 **)(param_1 + 0x58) = &QHashData::shared_null;
  *(undefined4 **)(param_1 + 0x5c) = &QHashData::shared_null;
  *(undefined4 **)(param_1 + 0x60) = &QHashData::shared_null;
  QString::QString((QString *)&local_30,0x2f);
  *(undefined4 *)(param_1 + 100) = local_30;
  FUN_00022ea8();
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 **)(param_1 + 0x70) = &QArrayData::shared_null;
  FUN_00022f08((QString *)&local_30);
  *(undefined4 **)(param_1 + 0x74) = &QHashData::shared_null;
  *(undefined4 **)(param_1 + 0x78) = &QListData::shared_null;
  QMutex::QMutex((QMutex *)(param_1 + 0x7c),0);
  param_1[0x84] = (QObject)0x0;
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_000590ec << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_000590ec), iVar1 != 0)) {
    dbus_threads_init_default();
    __cxa_guard_release(&DAT_000590ec);
  }
  FUN_00024b5a();
  if (extraout_r3 == -1) {
    qgetenv((char *)&local_30);
    QByteArray::toInt((bool *)&local_30,0);
    DAT_00058fd4 = FUN_00024b5a();
    FUN_00022f3c((QString *)&local_30);
  }
  FUN_0003af38();
  *(undefined4 *)(param_1 + 0x6c) = 0;
  FUN_00024be8(auStack_38);
  FUN_00024be8((QByteArray *)&local_34);
  local_30 = local_34;
  FUN_00022ea8();
  local_2c = 1;
  FUN_0002b99e(param_1 + 0x58,auStack_38,(QString *)&local_30);
  FUN_00022f08((QString *)&local_30);
  FUN_00022f08((QByteArray *)&local_34);
  FUN_00022f08(auStack_38);
  QByteArray::QByteArray
            ((QByteArray *)&local_34,
             "type=\'signal\',sender=\'org.freedesktop.DBus\',interface=\'org.freedesktop.DBus\',member=\'NameOwnerChanged\',arg0=\'org.freedesktop.DBus\'"
             ,-1);
  local_30 = 1;
  FUN_0002bbfe(param_1 + 0x60,(QByteArray *)&local_34,(QString *)&local_30);
  FUN_00022f3c((QByteArray *)&local_34);
  return param_1;
}
