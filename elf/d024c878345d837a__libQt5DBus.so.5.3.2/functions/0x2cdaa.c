// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusMessage::QDBusMessage、FUN_0002d330、FUN_000242b0、QDBusMessage::~QDBusMessage、FUN_00022f08，操作全局量 LAB_0002ce52、LAB_0002ce08，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002cdaa
// 地址：0x2cdaa
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QDBusMessage * FUN_0002cdaa(QDBusMessage *param_1,int param_2,int *param_3)

{
  QDBusMetaType *this;
  char *__s;
  size_t sVar1;
  QDBusMetaType *pQVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 *local_48;
  QString aQStack_44 [4];
  int *local_40;
  undefined4 uStack_3c;
  int *local_38;
  undefined4 uStack_34;

  local_48 = &QArrayData::shared_null;
  iVar5 = *(int *)*param_3;
  iVar3 = *(int *)(iVar5 + 0xc);
  iVar6 = iVar5 + 0x10 + *(int *)(iVar5 + 8) * 4;
  do {
    if (iVar6 == iVar5 + 0x10 + iVar3 * 4) {
      QDBusMessage::QDBusMessage((QDBusMessage *)&local_40);
      if (*local_40 != *(int *)*param_3) {
        FUN_0002d330(&local_38);
        piVar4 = (int *)*local_40;
        *local_40 = (int)local_38;
        local_38 = piVar4;
        FUN_000242b0(&local_38);
      }
      QString::operator=((QString *)(local_40 + 2),(QString *)(*param_3 + 8));
      QString::operator=((QString *)(local_40 + 3),(QString *)(*param_3 + 0xc));
      QString::operator=((QString *)(local_40 + 4),(QString *)(*param_3 + 0x10));
      QString::operator=((QString *)(local_40 + 5),(QString *)(*param_3 + 0x14));
      local_40[9] = *(int *)(*param_3 + 0x24);
      QString::operator=((QString *)(local_40 + 1),(QString *)(param_2 + 0x14));
      QString::operator=((QString *)(local_40 + 6),(QString *)&local_48);
      *(byte *)(local_40 + 0xd) = *(byte *)(local_40 + 0xd) | 2;
      QDBusMessage::QDBusMessage(param_1,(QDBusMessage *)&local_40);
      QDBusMessage::~QDBusMessage((QDBusMessage *)&local_40);
LAB_0002ce52:
      FUN_00022f08(&local_48);
      return param_1;
    }
    iVar6 = iVar6 + 4;
    uVar7 = QVariant::userType();
    this = (QDBusMetaType *)uVar7;
    __s = (char *)QDBusMetaType::typeToSignature(this,(int)((ulonglong)uVar7 >> 0x20));
    if (((QDBusMetaType *)0x1 < this + -0xb) &&
       ((__s == (char *)0x0 || (sVar1 = strlen(__s), sVar1 != 1)))) {
LAB_0002ce08:
      QDBusError::QDBusError((QDBusError *)&local_38);
      iVar3 = FUN_0002c702(param_3,*(undefined4 *)(param_2 + 0xc),(QDBusError *)&local_38);
      if (iVar3 == 0) {
        QDBusError::name();
        QDBusError::message();
        QDBusMessage::createError(param_1,(QString *)&local_40,aQStack_44);
        FUN_00022f08(aQStack_44);
        FUN_00022f08((QString *)&local_40);
      }
      else {
        QString::toUtf8_helper((QString *)&local_40);
        dbus_message_set_sender(iVar3,local_40[3] + (int)local_40);
        FUN_00022f3c((QString *)&local_40);
        FUN_0002cc56((QString *)&local_40,iVar3,*(undefined4 *)(param_2 + 0xc));
        *(byte *)(local_40 + 0xd) = *(byte *)(local_40 + 0xd) | 2;
        dbus_message_unref(iVar3);
        if (*(int *)(local_40[1] + 4) == 0) {
          QString::operator=((QString *)(local_40 + 1),(QString *)(param_2 + 0x14));
        }
        QDBusMessage::QDBusMessage(param_1,(QDBusMessage *)&local_40);
        QDBusMessage::~QDBusMessage((QDBusMessage *)&local_40);
      }
      FUN_00022f22((QDBusError *)&local_38);
      goto LAB_0002ce52;
    }
    DataMemoryBarrier(0x1f);
    if (DAT_000590fc == (QDBusMetaType *)0x0) {
      QMetaObject::normalizedType((char *)&local_38);
      pQVar2 = (QDBusMetaType *)
               QMetaType::registerNormalizedType
                         (&local_38,FUN_0002d2b8 + 1,&LAB_0002d2e6_1,&LAB_0002d2b4_1,
                          FUN_0002d2ce + 1,0x10,0x103,0);
      FUN_00022f3c(&local_38);
      DataMemoryBarrier(0x1f);
      DAT_000590fc = pQVar2;
    }
    if (this == DAT_000590fc) goto LAB_0002ce08;
    FUN_0002421c((QString *)&local_40,__s);
    local_38 = local_40;
    uStack_34 = uStack_3c;
    QString::append(&local_48,local_40,uStack_3c);
  } while( true );
}
