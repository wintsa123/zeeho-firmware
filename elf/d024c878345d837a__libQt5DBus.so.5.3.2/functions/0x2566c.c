// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002ad9c、QDBusMessage::arguments、FUN_000242b0、FUN_0002abc4、QVariant::userType，操作全局量 LAB_000256bc、PTR_FUN_0002b0a0_1_0005799c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002566c
// 地址：0x2566c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QMetaCallEvent *
FUN_0002566c(QDBusConnectionPrivate *param_1,QDBusConnectionPrivate *param_2,ushort param_3,
            int *param_4,QDBusMessage *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QMetaCallEvent *this;
  int iVar4;
  bool bVar5;
  undefined1 auStack_30 [4];
  int local_2c [2];

  iVar1 = *param_4;
  iVar2 = *(int *)(iVar1 + 4);
  iVar4 = iVar2 + -1;
  iVar3 = *(int *)(iVar1 + iVar4 * 4 + *(int *)(iVar1 + 0xc));
  iVar1 = FUN_0002ad9c();
  if (iVar3 == iVar1) {
    iVar4 = iVar2 + -2;
  }
  QDBusMessage::arguments();
  iVar1 = *(int *)(local_2c[0] + 8);
  iVar2 = *(int *)(local_2c[0] + 0xc);
  FUN_000242b0((QDBusConnection *)local_2c);
  if (iVar2 - iVar1 < iVar4) {
LAB_000256bc:
    this = (QMetaCallEvent *)0x0;
  }
  else {
    iVar1 = 0;
    while (iVar1 < iVar4) {
      iVar3 = *(int *)(*param_4 + (iVar1 + 1) * 4 + *(int *)(*param_4 + 0xc));
      QDBusMessage::arguments();
      FUN_0002abc4(auStack_30,iVar1);
      iVar2 = QVariant::userType();
      if (iVar3 == iVar2) {
        bVar5 = false;
      }
      else {
        QDBusMessage::arguments();
        FUN_0002abc4((QDBusConnection *)local_2c,iVar1);
        iVar2 = QVariant::userType();
        iVar3 = FUN_0002ae9c();
        bVar5 = iVar2 != iVar3;
        FUN_000242b0((QDBusConnection *)local_2c);
      }
      FUN_000242b0(auStack_30);
      if (bVar5) goto LAB_000256bc;
      iVar1 = iVar1 + 1;
    }
    if (param_1 == param_2) {
      this = (QMetaCallEvent *)0x1;
    }
    else {
      QDBusConnection::QDBusConnection((QDBusConnection *)local_2c,param_1);
      this = operator_new(0x40);
      QMetaCallEvent::QMetaCallEvent
                (this,0,param_3,(_func_void_QObject_ptr_Call_int_void_ptr_ptr *)0x0,
                 (QObject *)param_1,-1,0,(int *)0x0,(void **)0x0,(QSemaphore *)0x0);
      *(undefined ***)this = &PTR_FUN_0002b0a0_1_0005799c;
      QDBusConnection::QDBusConnection((QDBusConnection *)(this + 0x30),(QDBusConnection *)local_2c)
      ;
      QDBusMessage::QDBusMessage((QDBusMessage *)(this + 0x34),param_5);
      FUN_0002b22e(this + 0x38,param_4);
      *(undefined4 *)(this + 0x3c) = 0;
      QDBusConnection::~QDBusConnection((QDBusConnection *)local_2c);
    }
  }
  return this;
}
