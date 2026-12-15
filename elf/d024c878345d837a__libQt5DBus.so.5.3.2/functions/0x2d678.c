// 功能：构造 QDBusServer 对象。
// 名称：QDBusServer
// 地址：0x2d678
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusServer::QDBusServer(QObject*) */

QDBusServer * __thiscall QDBusServer::QDBusServer(QDBusServer *this,QObject *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_38;
  int local_34;
  Connection aCStack_30 [20];

  QObject::QObject((QObject *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_00057d18;
  local_38 = QString::fromLatin1_helper("unix:tmpdir=/tmp",0x10);
  pvVar1 = operator_new(0x88);
  FUN_00025fa2(pvVar1,this);
  *(void **)(this + 8) = pvVar1;
  QObject::connect(aCStack_30,pvVar1,"2newServerConnection(QDBusConnection)",this,
                   "2newConnection(QDBusConnection)",0);
  QMetaObject::Connection::~Connection(aCStack_30);
  dbus_error_init(aCStack_30);
  uVar4 = *(undefined4 *)(this + 8);
  QString::toUtf8_helper((QString *)&local_34);
  iVar3 = *(int *)(local_34 + 0xc);
  dbus_error_free(aCStack_30);
  uVar2 = dbus_server_listen(iVar3 + local_34,aCStack_30);
  FUN_00024eb4(uVar4,uVar2,aCStack_30);
  FUN_00022f3c((QString *)&local_34);
  dbus_error_free(aCStack_30);
  FUN_00022f08(&local_38);
  return this;
}
