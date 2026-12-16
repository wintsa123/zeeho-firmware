// 功能：实现 connectToPeer：初始化、分配或创建对象并建立所需关联；调用 QDBusConnection::connectToPeer、FUN_00021e0e、FUN_00022e74、FUN_000225d4、operator_new，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：connectToPeer
// 地址：0x22af2
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::connectToPeer(QString const&, QString const&) */

QDBusConnection * __thiscall
QDBusConnection::connectToPeer(QDBusConnection *this,QString *param_1,QString *param_2)

{
  undefined4 uVar1;
  QDBusConnectionPrivate *pQVar2;
  int iVar3;
  undefined1 auStack_38 [4];
  int local_34;
  undefined1 auStack_30 [16];

  uVar1 = FUN_00021e0e();
  FUN_00022e74(auStack_38,uVar1);
  uVar1 = FUN_00021e0e();
  pQVar2 = (QDBusConnectionPrivate *)FUN_000225d4(uVar1,param_2);
  if ((pQVar2 == (QDBusConnectionPrivate *)0x0) && (*(int *)(*(int *)param_2 + 4) != 0)) {
    pQVar2 = operator_new(0x88);
    FUN_00025fa2(pQVar2,0);
    dbus_error_init(auStack_30);
    QString::toUtf8_helper((QString *)&local_34);
    iVar3 = *(int *)(local_34 + 0xc);
    dbus_error_free(auStack_30);
    uVar1 = dbus_connection_open_private(local_34 + iVar3,auStack_30);
    FUN_00022f3c((QString *)&local_34);
    FUN_00024f58(pQVar2,uVar1,auStack_30);
    uVar1 = FUN_00021e0e();
    FUN_000227bc(uVar1,param_2,pQVar2);
    QDBusConnection((QDBusConnection *)&local_34,pQVar2);
    QDBusConnection(this,(QDBusConnection *)&local_34);
    ~QDBusConnection((QDBusConnection *)&local_34);
    dbus_error_free(auStack_30);
  }
  else {
    QDBusConnection(this,pQVar2);
  }
  FUN_00021de4(auStack_38);
  return this;
}
