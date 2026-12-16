// 功能：实现 fromCompletedCall：处理相关业务逻辑；调用 QDBusPendingCall::fromCompletedCall、QDBusMessage::type、QDBusMessage::QDBusMessage、operator_new、QMutex::QMutex，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fromCompletedCall
// 地址：0x3f9c6
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusPendingCall::fromCompletedCall(QDBusMessage const&) */

QDBusPendingCall * __thiscall
QDBusPendingCall::fromCompletedCall(QDBusPendingCall *this,QDBusMessage *param_1)

{
  int iVar1;
  QDBusPendingCallPrivate *pQVar2;
  QDBusMessage *pQStack_24;

  pQStack_24 = param_1;
  iVar1 = QDBusMessage::type(param_1);
  if ((iVar1 == 3) || (iVar1 = QDBusMessage::type(param_1), iVar1 == 2)) {
    QDBusMessage::QDBusMessage((QDBusMessage *)&pQStack_24);
    pQVar2 = operator_new(0x3c);
    *(undefined4 *)pQVar2 = 0;
    QDBusMessage::QDBusMessage((QDBusMessage *)(pQVar2 + 4),(QDBusMessage *)&pQStack_24);
    *(undefined4 *)(pQVar2 + 8) = 0;
    *(undefined4 *)(pQVar2 + 0xc) = 0;
    *(undefined4 *)(pQVar2 + 0x10) = 0;
    *(undefined4 **)(pQVar2 + 0x14) = &QArrayData::shared_null;
    QMutex::QMutex((QMutex *)(pQVar2 + 0x1c),0);
    QWaitCondition::QWaitCondition((QWaitCondition *)(pQVar2 + 0x20));
    *(undefined4 *)(pQVar2 + 0x24) = 0;
    QDBusMessage::QDBusMessage((QDBusMessage *)(pQVar2 + 0x28));
    *(undefined4 *)(pQVar2 + 0x2c) = 0;
    *(undefined4 **)(pQVar2 + 0x30) = &QArrayData::shared_null;
    pQVar2[0x38] = (QDBusPendingCallPrivate)0x0;
    QDBusMessage::~QDBusMessage((QDBusMessage *)&pQStack_24);
    QDBusMessage::operator=((QDBusMessage *)(pQVar2 + 0x28),param_1);
    *(undefined4 *)pQVar2 = 1;
  }
  else {
    pQVar2 = (QDBusPendingCallPrivate *)0x0;
  }
  QDBusPendingCall(this,pQVar2);
  return this;
}
