// 功能：构造 QDBusServer 对象。
// 名称：QDBusServer
// 地址：0x2d5d0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusServer::QDBusServer(QString const&, QObject*) */

QDBusServer * __thiscall
QDBusServer::QDBusServer(QDBusServer *this,QString *param_1,QObject *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int local_2c;
  Connection aCStack_28 [16];

  QObject::QObject((QObject *)this,param_2);
  *(undefined ***)this = &PTR_metaObject_00057d18;
  if (*(int *)(*(int *)param_1 + 4) != 0) {
    pvVar1 = operator_new(0x88);
    FUN_00025fa2(pvVar1,this);
    *(void **)(this + 8) = pvVar1;
    QObject::connect(aCStack_28,pvVar1,"2newServerConnection(QDBusConnection)",this,
                     "2newConnection(QDBusConnection)",0);
    QMetaObject::Connection::~Connection(aCStack_28);
    dbus_error_init(aCStack_28);
    uVar4 = *(undefined4 *)(this + 8);
    QString::toUtf8_helper((QString *)&local_2c);
    iVar3 = *(int *)(local_2c + 0xc);
    dbus_error_free(aCStack_28);
    uVar2 = dbus_server_listen(iVar3 + local_2c,aCStack_28);
    FUN_00024eb4(uVar4,uVar2,aCStack_28);
    FUN_00022f3c((QString *)&local_2c);
    dbus_error_free(aCStack_28);
  }
  return this;
}
