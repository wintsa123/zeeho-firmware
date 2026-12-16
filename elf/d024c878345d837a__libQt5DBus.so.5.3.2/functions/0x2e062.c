// 功能：实现 callWithArgumentList：处理相关业务逻辑；调用 QDBusAbstractInterface::callWithArgumentList、FUN_0002dc80、QDBusError::name、QDBusError::message、QDBusMessage::createError，使用字符串 "Q_NOREPLY"，并访问全局量 LAB_0002e0a6，根据条件分支处理。
// 名称：callWithArgumentList
// 地址：0x2e062
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractInterface::callWithArgumentList(QDBus::CallMode, QString const&, QList<QVariant>
   const&) */

QDBusAbstractInterface * __thiscall
QDBusAbstractInterface::callWithArgumentList
          (QDBusAbstractInterface *this,undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  QString *pQVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  Data *pDVar6;
  int iVar7;
  Data *pDVar8;
  undefined4 local_48;
  int local_44;
  Data *local_40;
  QString aQStack_3c [4];
  int local_38 [2];
  undefined4 local_30;

  iVar7 = param_2[1];
  if ((*(char *)(iVar7 + 0x68) == '\0') || (iVar2 = FUN_0002dc80(iVar7), iVar2 == 0)) {
    QDBusError::name();
    QDBusError::message();
    QDBusMessage::createError((QDBusMessage *)this,(QString *)local_38,aQStack_3c);
    FUN_00022f08(aQStack_3c);
    pQVar1 = (QString *)local_38;
    goto LAB_0002e0a6;
  }
  local_48 = *param_4;
  FUN_00022ea8();
  iVar2 = QString::indexOf(param_4,0x2e,0,1);
  if (iVar2 != -1) {
    QString::truncate((int)&local_48);
  }
  if (param_3 == 3) {
    (**(code **)*param_2)(param_2);
    QString::toLatin1_helper((QString *)&local_44);
    for (iVar2 = QMetaObject::methodCount(); iVar3 = QMetaObject::methodCount(), iVar2 < iVar3;
        iVar2 = iVar2 + 1) {
      QMetaObject::method((int)local_38);
      QMetaMethod::name();
      iVar3 = FUN_0002a8e6(aQStack_3c,(QString *)&local_44);
      FUN_00022f3c(aQStack_3c);
      if (iVar3 != 0) {
        pcVar4 = (char *)QMetaMethod::tag();
        QByteArray::QByteArray((QByteArray *)aQStack_3c,pcVar4,-1);
        QByteArray::split((char)&local_40);
        FUN_00022f3c(aQStack_3c);
        QByteArray::QByteArray((QByteArray *)aQStack_3c,"Q_NOREPLY",-1);
        pDVar6 = local_40 + *(int *)(local_40 + 8) * 4 + 0x10;
        pDVar8 = local_40 + *(int *)(local_40 + 0xc) * 4 + 0x10;
        goto LAB_0002e18a;
      }
    }
    param_3 = 1;
    goto LAB_0002e1f0;
  }
  goto LAB_0002e1f6;
  while( true ) {
    uVar5 = FUN_0002a8e6(pDVar8 + -4,aQStack_3c);
    pDVar8 = pDVar8 + -4;
    if (uVar5 != 0) break;
LAB_0002e18a:
    if (pDVar6 == pDVar8) {
      uVar5 = 0;
      break;
    }
  }
  FUN_00022f3c(aQStack_3c);
  param_3 = (uVar5 ^ 1) & 0xff;
  iVar2 = FUN_00022ef4(local_40);
  if (iVar2 == 0) {
    iVar2 = *(int *)(local_40 + 8);
    pDVar8 = local_40 + *(int *)(local_40 + 0xc) * 4 + 0x10;
    while (local_40 + iVar2 * 4 + 0x10 != pDVar8) {
      pDVar8 = pDVar8 + -4;
      FUN_00022f3c(pDVar8);
    }
    QListData::dispose(local_40);
  }
LAB_0002e1f0:
  FUN_00022f3c((QString *)&local_44);
LAB_0002e1f6:
  service();
  path();
  interface();
  pQVar1 = (QString *)&local_48;
  QDBusMessage::createMethodCall
            ((QDBusMessage *)&local_44,(QString *)&local_40,aQStack_3c,(QString *)local_38,pQVar1);
  FUN_00022f08((QString *)local_38);
  FUN_00022f08(aQStack_3c);
  FUN_00022f08((QString *)&local_40);
  *(byte *)(local_44 + 0x34) = *(byte *)(local_44 + 0x34) | 4;
  QDBusMessage::setArguments((QList *)&local_44);
  QDBusConnection::call
            (aQStack_3c,iVar7 + 0x40,(QDBusMessage *)&local_44,param_3,*(undefined4 *)(iVar7 + 100))
  ;
  iVar2 = QObject::thread();
  iVar3 = QThread::currentThread();
  if (iVar2 == iVar3) {
    QDBusError::QDBusError((QDBusError *)local_38,(QDBusMessage *)aQStack_3c);
    QDBusError::operator=((QDBusError *)(iVar7 + 0x54),(QDBusError *)local_38);
    FUN_00022f22((QString *)local_38);
  }
  QDBusMessage::arguments();
  iVar7 = *(int *)(local_38[0] + 8);
  iVar2 = *(int *)(local_38[0] + 0xc);
  FUN_000242b0((QString *)local_38);
  if (iVar2 == iVar7) {
    local_30 = 0x80000000;
    local_38[0] = 0;
    QDBusMessage::operator<<((QDBusMessage *)aQStack_3c,(QVariant *)local_38);
    QVariant::~QVariant((QVariant *)local_38);
  }
  QDBusMessage::QDBusMessage((QDBusMessage *)this,(QDBusMessage *)aQStack_3c);
  QDBusMessage::~QDBusMessage((QDBusMessage *)aQStack_3c);
  QDBusMessage::~QDBusMessage((QDBusMessage *)&local_44);
LAB_0002e0a6:
  FUN_00022f08(pQVar1);
  return this;
}
