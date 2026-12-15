// 功能：实现 assign：设置、写入或发送数据；调用 QDBusPendingReplyData::assign、QDBusMessage::QDBusMessage、operator_new、QMutex::QMutex、QWaitCondition::QWaitCondition，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：assign
// 地址：0x3ff68
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusPendingReplyData::assign(QDBusMessage const&) */

void QDBusPendingReplyData::assign(QDBusMessage *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  QDBusMessage *in_r1;
  int *piVar4;
  void *pvVar5;
  QDBusMessage aQStack_24 [8];

  QDBusMessage::QDBusMessage(aQStack_24);
  piVar2 = operator_new(0x3c);
  *piVar2 = 0;
  QDBusMessage::QDBusMessage((QDBusMessage *)(piVar2 + 1),aQStack_24);
  piVar2[2] = 0;
  piVar2[3] = 0;
  piVar2[4] = 0;
  piVar2[5] = (int)&QArrayData::shared_null;
  QMutex::QMutex((QMutex *)(piVar2 + 7),0);
  QWaitCondition::QWaitCondition((QWaitCondition *)(piVar2 + 8));
  piVar2[9] = 0;
  QDBusMessage::QDBusMessage((QDBusMessage *)(piVar2 + 10));
  piVar4 = *(int **)param_1;
  piVar2[0xb] = 0;
  piVar2[0xc] = (int)&QArrayData::shared_null;
  *(undefined1 *)(piVar2 + 0xe) = 0;
  if (piVar2 != piVar4) {
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    pvVar5 = *(void **)param_1;
    *(int **)param_1 = piVar2;
    if ((pvVar5 != (void *)0x0) && (iVar3 = FUN_00022eda(pvVar5), iVar3 == 0)) {
      FUN_0003fa8c(pvVar5);
      operator_delete(pvVar5);
    }
  }
  QDBusMessage::~QDBusMessage(aQStack_24);
  QDBusMessage::operator=((QDBusMessage *)(*(int *)param_1 + 0x28),in_r1);
  return;
}
