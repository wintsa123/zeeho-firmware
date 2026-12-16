// 功能：实现 connectToBus：初始化、分配或创建对象并建立所需关联；调用 QDBusConnection::connectToBus、FUN_00021e0e、FUN_00022e74、FUN_000225d4、QDBusConnection，操作全局量 LAB_00022882、LAB_000228c2，根据条件分支处理，读写参数对象字段。
// 名称：connectToBus
// 地址：0x2284a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::connectToBus(QDBusConnection::BusType, QString const&) */

QDBusConnection * __thiscall
QDBusConnection::connectToBus(QDBusConnection *this,int param_2,int *param_3)

{
  undefined4 uVar1;
  QDBusConnectionPrivate *pQVar2;
  undefined1 auStack_38 [4];
  QDBusConnection aQStack_34 [4];
  undefined1 auStack_30 [16];

  uVar1 = FUN_00021e0e();
  FUN_00022e74(auStack_38,uVar1);
  uVar1 = FUN_00021e0e();
  pQVar2 = (QDBusConnectionPrivate *)FUN_000225d4(uVar1,param_3);
  if ((pQVar2 != (QDBusConnectionPrivate *)0x0) || (*(int *)(*param_3 + 4) == 0)) {
    QDBusConnection(this,pQVar2);
    goto LAB_00022882;
  }
  pQVar2 = operator_new(0x88);
  FUN_00025fa2(pQVar2,0);
  dbus_error_init(auStack_30);
  if ((param_2 == 1) || (param_2 == 2)) {
    dbus_error_free(auStack_30);
LAB_000228c2:
    uVar1 = dbus_bus_get_private(param_2,auStack_30);
  }
  else {
    uVar1 = 0;
    if (param_2 == 0) {
      dbus_error_free(auStack_30);
      param_2 = 0;
      goto LAB_000228c2;
    }
  }
  FUN_000273d4(pQVar2,uVar1,auStack_30);
  uVar1 = FUN_00021e0e();
  FUN_000227bc(uVar1,param_3,pQVar2);
  QDBusConnection(aQStack_34,pQVar2);
  FUN_00022114(pQVar2,aQStack_34);
  QDBusConnection(this,aQStack_34);
  ~QDBusConnection(aQStack_34);
  dbus_error_free(auStack_30);
LAB_00022882:
  FUN_00021de4(auStack_38);
  return this;
}
