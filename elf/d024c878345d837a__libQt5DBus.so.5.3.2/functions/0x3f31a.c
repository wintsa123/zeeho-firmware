// 功能：QDBusContext：发送 ErrorReply。
// 名称：sendErrorReply
// 地址：0x3f31a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusContext::sendErrorReply(QString const&, QString const&) const */

void __thiscall QDBusContext::sendErrorReply(QDBusContext *this,QString *param_1,QString *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  QDBusMessage aQStack_24 [4];
  QArrayData *local_20;
  QDBusMessage aQStack_1c [8];

  setDelayedReply(this,true);
  connection();
  uVar2 = message(this);
  local_20 = *(QArrayData **)param_1;
  if (1 < *(int *)local_20 + 1U) {
    do {
      ExclusiveAccess(local_20);
      bVar1 = (bool)hasExclusiveAccess(local_20);
    } while (!bVar1);
    *(int *)local_20 = *(int *)local_20 + 1;
  }
  QDBusMessage::createErrorReply(aQStack_1c,uVar2,&local_20,param_2);
  QDBusConnection::send(aQStack_24);
  QDBusMessage::~QDBusMessage(aQStack_1c);
  if (*(int *)local_20 != 0) {
    if (*(int *)local_20 == -1) goto LAB_0003f384;
    do {
      ExclusiveAccess(local_20);
      iVar3 = *(int *)local_20;
      bVar1 = (bool)hasExclusiveAccess(local_20);
    } while (!bVar1);
    *(int *)local_20 = iVar3 + -1;
    if (iVar3 + -1 != 0) goto LAB_0003f384;
  }
  QArrayData::deallocate(local_20,2,4);
LAB_0003f384:
  QDBusConnection::~QDBusConnection((QDBusConnection *)aQStack_24);
  return;
}
