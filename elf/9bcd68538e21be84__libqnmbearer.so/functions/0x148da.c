// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::QObject、operator_new、FUN_00015fca、FUN_00015fe0、QDBusConnection::systemBus，使用字符串 "org.freedesktop.NetworkManager"，并访问全局量 PTR_LAB_00017140_1_00029e70，根据条件分支处理。
// 名称：FUN_000148da
// 地址：0x148da
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

QObject * FUN_000148da(QObject *param_1,QString *param_2,QObject *param_3)

{
  undefined4 *puVar1;
  QDBusInterface *this;
  int iVar2;
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  QDBusConnection aQStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  QObject::QObject(param_1,param_3);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined ***)param_1 = &PTR_LAB_00017140_1_00029e70;
  puVar1 = operator_new(0xc);
  *puVar1 = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  *(undefined4 **)(param_1 + 8) = puVar1;
  *(undefined4 **)(puVar1 + 1) = &QArrayData::shared_null;
  QString::operator=((QString *)(puVar1 + 1),param_2);
  FUN_00015fca(&local_30,"org.freedesktop.NetworkManager");
  FUN_00015fe0(aQStack_3c,local_30,uStack_2c);
  FUN_00015fca(&local_28,"org.freedesktop.NetworkManager.Connection.Active");
  FUN_00015fe0(aQStack_38,local_28,uStack_24);
  QDBusConnection::systemBus();
  this = operator_new(8);
  QDBusInterface::QDBusInterface
            (this,aQStack_3c,(QString *)(*(int *)(param_1 + 8) + 4),aQStack_38,aQStack_34,param_3);
  **(undefined4 **)(param_1 + 8) = this;
  QDBusConnection::~QDBusConnection(aQStack_34);
  FUN_00012fc4(aQStack_38);
  FUN_00012fc4(aQStack_3c);
  iVar2 = QDBusAbstractInterface::isValid();
  if (iVar2 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 8) + 8) = 0;
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 8) + 8) = 1;
  }
  return param_1;
}
