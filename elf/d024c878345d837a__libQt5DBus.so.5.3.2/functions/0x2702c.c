// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00037aa8、QMetaObject::method、QMetaMethod::name、QMetaMethod::attributes、QReadWriteLock::lockForRead，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_0002707a，根据条件分支处理。
// 名称：FUN_0002702c
// 地址：0x2702c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002702c(int param_1,undefined4 param_2,undefined **param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_84;
  undefined4 local_78;
  int local_74;
  int local_70;
  undefined4 local_6c;
  int local_68;
  QString aQStack_64 [4];
  int local_60;
  undefined1 auStack_5c [8];
  int local_54 [2];
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 *local_3c;
  int iStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  FUN_00037aa8(&local_78,param_3);
  QMetaObject::method((int)auStack_5c);
  QMetaMethod::name();
  uVar1 = QMetaMethod::attributes();
  do {
    if (param_3 == (undefined **)0x0) {
      local_84 = 0;
LAB_0002707a:
      local_54[1] = 0xc;
      local_54[0] = param_1;
      QReadWriteLock::lockForRead();
      FUN_0002421c(&local_4c,&DAT_00043b11);
      FUN_00024232(aQStack_64,local_4c,uStack_48);
      iStack_38 = local_74 + *(int *)(local_74 + 0xc);
      if (iStack_38 == 0) {
        local_3c = (undefined4 *)0x0;
      }
      else {
        for (local_3c = (undefined4 *)0x0;
            (*(undefined4 **)(local_74 + 4) != local_3c &&
            (*(char *)((int)local_3c + iStack_38) != '\0'));
            local_3c = (undefined4 *)((int)local_3c + 1)) {
        }
      }
      FUN_00024232((QString *)&local_60,local_3c,iStack_38);
      QDBusMessage::createSignal
                ((QDBusMessage *)&local_70,aQStack_64,(QString *)&local_78,(QString *)&local_60);
      FUN_00022f08((QString *)&local_60);
      FUN_00022f08(aQStack_64);
      *(byte *)(local_70 + 0x34) = *(byte *)(local_70 + 0x34) | 4;
      QDBusMessage::setArguments((QList *)&local_70);
      QDBusError::QDBusError((QDBusError *)&local_4c);
      iVar2 = FUN_0002c702((QDBusMessage *)&local_70,*(undefined4 *)(param_1 + 0xc),
                           (QDBusError *)&local_4c);
      if (iVar2 == 0) {
        local_3c = (undefined4 *)0x1;
        iStack_38 = 0x4ec;
        local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusintegrator.cpp";
        local_6c = local_78;
        local_30 =
        "void QDBusConnectionPrivate::relaySignal(QObject*, const QMetaObject*, int, const QVariantList&)"
        ;
        local_2c = "default";
        FUN_00022ea8();
        FUN_0002a94e(&local_68,&local_6c);
        iVar3 = *(int *)(local_68 + 0xc);
        iVar2 = *(int *)(local_74 + 0xc);
        QDBusError::message();
        FUN_0002a94e((QString *)&local_60,aQStack_64);
        QMessageLogger::warning
                  ((char *)&local_3c,"QDBusConnection: Could not emit signal %s.%s: %s",
                   local_68 + iVar3,local_74 + iVar2,local_60 + *(int *)(local_60 + 0xc));
        FUN_00022f3c((QString *)&local_60);
        FUN_00022f08(aQStack_64);
        FUN_00022f3c(&local_68);
        FUN_00022f08(&local_6c);
        QDBusError::operator=((QDBusError *)(param_1 + 0x44),(QDBusError *)&local_4c);
      }
      else {
        dbus_message_set_no_reply(iVar2,1);
        local_3c = &QArrayData::shared_null;
        FUN_00026dfa(*(undefined4 *)(param_1 + 0x20),iVar2,param_2,param_1 + 100,(uVar1 & 7) >> 2,
                     local_84,&local_3c);
        FUN_00022f08(&local_3c);
        dbus_message_unref(iVar2);
      }
      FUN_00022f22((QDBusError *)&local_4c);
      QDBusMessage::~QDBusMessage((QDBusMessage *)&local_70);
      FUN_0002ab2c(local_54);
      FUN_00022f3c(&local_74);
      FUN_00022f08((QString *)&local_78);
      return;
    }
    if (param_3 == &QDBusAbstractAdaptor::staticMetaObject) {
      local_84 = 1;
      goto LAB_0002707a;
    }
    param_3 = (undefined **)*param_3;
  } while( true );
}
