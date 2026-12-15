// 功能：实现 connectNotify：初始化、分配或创建对象并建立所需关联；调用 QDBusConnectionInterface::connectNotify、DataMemoryBarrier、__cxa_guard_acquire、QMetaMethod::fromSignalImpl、__cxa_guard_release，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 DAT_0005901c，根据条件分支处理。
// 名称：connectNotify
// 地址：0x23d9c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnectionInterface::connectNotify(QMetaMethod const&) */

void __thiscall
QDBusConnectionInterface::connectNotify(QDBusConnectionInterface *this,QMetaMethod *param_1)

{
  int iVar1;
  QMetaMethod *pQVar2;
  uint uVar3;
  code *local_34;
  uint uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  uVar3 = (uint)DAT_0005901c;
  DataMemoryBarrier(0x1b);
  if (((DAT_0005901c & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0005901c), iVar1 != 0)) {
    local_34 = serviceRegistered;
    uStack_30 = uVar3 & 1;
    QMetaMethod::fromSignalImpl((QMetaObject *)&DAT_00059020,&staticMetaObject);
    __cxa_guard_release(&DAT_0005901c);
  }
  uVar3 = (uint)DAT_00059028;
  DataMemoryBarrier(0x1b);
  if (((DAT_00059028 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00059028), iVar1 != 0)) {
    local_34 = serviceUnregistered;
    uStack_30 = uVar3 & 1;
    QMetaMethod::fromSignalImpl((QMetaObject *)&DAT_0005902c,&staticMetaObject);
    __cxa_guard_release(&DAT_00059028);
  }
  uVar3 = (uint)DAT_00059034;
  DataMemoryBarrier(0x1b);
  if (((DAT_00059034 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00059034), iVar1 != 0)) {
    local_34 = serviceOwnerChanged;
    uStack_30 = uVar3 & 1;
    QMetaMethod::fromSignalImpl((QMetaObject *)&DAT_00059038,&staticMetaObject);
    __cxa_guard_release(&DAT_00059034);
  }
  uVar3 = (uint)DAT_00059040;
  DataMemoryBarrier(0x1b);
  if (((DAT_00059040 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00059040), iVar1 != 0)) {
    local_34 = NameAcquired;
    uStack_30 = uVar3 & 1;
    QMetaMethod::fromSignalImpl((QMetaObject *)&DAT_00059044,&staticMetaObject);
    __cxa_guard_release(&DAT_00059040);
  }
  uVar3 = (uint)DAT_0005904c;
  DataMemoryBarrier(0x1b);
  if (((DAT_0005904c & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0005904c), iVar1 != 0)) {
    local_34 = NameLost;
    uStack_30 = uVar3 & 1;
    QMetaMethod::fromSignalImpl((QMetaObject *)&DAT_00059050,&staticMetaObject);
    __cxa_guard_release(&DAT_0005904c);
  }
  uVar3 = (uint)DAT_00059058;
  DataMemoryBarrier(0x1b);
  if (((DAT_00059058 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00059058), iVar1 != 0)) {
    local_34 = NameOwnerChanged;
    uStack_30 = uVar3 & 1;
    QMetaMethod::fromSignalImpl((QMetaObject *)&DAT_0005905c,&staticMetaObject);
    __cxa_guard_release(&DAT_00059058);
  }
  iVar1 = FUN_0002424c(param_1,&DAT_00059020);
  if (iVar1 == 0) {
    iVar1 = FUN_0002424c(param_1,&DAT_0005902c);
    if (iVar1 == 0) {
      iVar1 = FUN_0002424c(param_1,&DAT_00059038);
      if (iVar1 == 0) {
        return;
      }
      if (DAT_00059064 == '\0') {
        local_34 = (code *)0x1;
        uStack_30 = 0x15f;
        local_2c =
        "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusconnectioninterface.cpp";
        local_28 = "virtual void QDBusConnectionInterface::connectNotify(const QMetaMethod&)";
        local_24 = "default";
        QMessageLogger::warning
                  ((char *)&local_34,
                   "Connecting to deprecated signal QDBusConnectionInterface::serviceOwnerChanged(QString,QString,QString)"
                  );
        DAT_00059064 = '\x01';
      }
      pQVar2 = (QMetaMethod *)&DAT_0005905c;
    }
    else {
      pQVar2 = (QMetaMethod *)&DAT_00059050;
    }
  }
  else {
    pQVar2 = (QMetaMethod *)&DAT_00059044;
  }
  QDBusAbstractInterface::connectNotify((QDBusAbstractInterface *)this,pQVar2);
  return;
}
