// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002c454、QDBusError::QDBusError、FUN_0002c702、QDBusMessage::type、QDBusConnectionPrivate::send，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000278b4
// 地址：0x278b4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_000278b4(int param_1,QDBusMessage *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int extraout_r3;
  undefined4 uVar6;
  undefined1 *puVar7;
  char *pcVar8;
  undefined1 auStack_74 [4];
  int local_70;
  undefined1 auStack_6c [4];
  int local_68;
  undefined1 auStack_64 [4];
  int local_60;
  undefined1 auStack_5c [4];
  int local_58;
  undefined1 auStack_54 [4];
  int local_50;
  QDBusError aQStack_4c [16];
  int local_3c [2];
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar1 = FUN_0002c454(param_2);
  if (iVar1 == 0) {
    QDBusError::QDBusError(aQStack_4c);
    iVar1 = FUN_0002c702(param_2,*(undefined4 *)(param_1 + 0xc),aQStack_4c);
    if (iVar1 == 0) {
      local_3c[0] = QDBusMessage::type(param_2);
      if (local_3c[0] == 1) {
        local_3c[1] = 0x76f;
        puVar7 = auStack_74;
        local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusintegrator.cpp";
        local_30 = "int QDBusConnectionPrivate::send(const QDBusMessage&)";
        local_2c = "default";
        QDBusMessage::service();
        piVar3 = &local_70;
        FUN_0002a94e(piVar3,puVar7);
        iVar5 = *(int *)(local_70 + 0xc);
        QDBusMessage::path();
        FUN_0002a94e(&local_68,auStack_6c);
        iVar4 = *(int *)(local_68 + 0xc);
        QDBusMessage::interface();
        FUN_0002a94e(&local_60,auStack_64);
        iVar1 = *(int *)(local_60 + 0xc);
        QDBusMessage::member();
        FUN_0002a94e(&local_58,auStack_5c);
        iVar2 = *(int *)(local_58 + 0xc);
        QDBusError::message();
        FUN_0002a94e(&local_50,auStack_54);
        QMessageLogger::warning
                  ((char *)local_3c,
                   "QDBusConnection: error: could not send message to service \"%s\" path \"%s\" interface \"%s\" member \"%s\": %s"
                   ,local_70 + iVar5,local_68 + iVar4,local_60 + iVar1,local_58 + iVar2,
                   local_50 + *(int *)(local_50 + 0xc));
        FUN_00022f3c(&local_50);
        FUN_00022f08(auStack_54);
        FUN_00022f3c(&local_58);
        FUN_00022f08(auStack_5c);
        FUN_00022f3c(&local_60);
        FUN_00022f08(auStack_64);
        FUN_00022f3c(&local_68);
        FUN_00022f08(auStack_6c);
      }
      else {
        iVar1 = QDBusMessage::type(param_2);
        local_3c[0] = 1;
        if (iVar1 == 4) {
          local_3c[1] = 0x774;
          puVar7 = auStack_6c;
          piVar3 = &local_68;
          local_34 =
          "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusintegrator.cpp";
          local_30 = "int QDBusConnectionPrivate::send(const QDBusMessage&)";
          local_2c = "default";
          QDBusMessage::path();
          FUN_0002a94e(piVar3,puVar7);
          iVar4 = *(int *)(local_68 + 0xc);
          QDBusMessage::interface();
          FUN_0002a94e(&local_60,auStack_64);
          iVar2 = *(int *)(local_60 + 0xc);
          QDBusMessage::member();
          FUN_0002a94e(&local_58,auStack_5c);
          iVar1 = *(int *)(local_58 + 0xc);
          QDBusError::message();
          FUN_0002a94e(&local_50,auStack_54);
          QMessageLogger::warning
                    ((char *)local_3c,
                     "QDBusConnection: error: could not send signal path \"%s\" interface \"%s\" member \"%s\": %s"
                     ,local_68 + iVar4,local_60 + iVar2,local_58 + iVar1,
                     local_50 + *(int *)(local_50 + 0xc));
          FUN_00022f3c(&local_50);
          FUN_00022f08(auStack_54);
          FUN_00022f3c(&local_58);
          FUN_00022f08(auStack_5c);
          FUN_00022f3c(&local_60);
          FUN_00022f08(auStack_64);
        }
        else {
          local_3c[1] = 0x779;
          local_34 =
          "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusintegrator.cpp";
          local_30 = "int QDBusConnectionPrivate::send(const QDBusMessage&)";
          local_2c = "default";
          iVar1 = QDBusMessage::type(param_2);
          if (iVar1 == 2) {
            pcVar8 = "reply";
          }
          else {
            iVar1 = QDBusMessage::type(param_2);
            if (iVar1 == 3) {
              pcVar8 = "error";
            }
            else {
              pcVar8 = "invalid";
            }
          }
          puVar7 = auStack_5c;
          piVar3 = &local_58;
          QDBusMessage::service();
          FUN_0002a94e(piVar3,puVar7);
          iVar1 = *(int *)(local_58 + 0xc);
          QDBusError::message();
          FUN_0002a94e(&local_50,auStack_54);
          QMessageLogger::warning
                    ((char *)local_3c,
                     "QDBusConnection: error: could not send %s message to service \"%s\": %s",
                     pcVar8,local_58 + iVar1,local_50 + *(int *)(local_50 + 0xc));
          FUN_00022f3c(&local_50);
          FUN_00022f08(auStack_54);
        }
      }
      FUN_00022f3c(piVar3);
      FUN_00022f08(puVar7);
      uVar6 = 0;
      QDBusError::operator=((QDBusError *)(param_1 + 0x44),aQStack_4c);
    }
    else {
      dbus_message_set_no_reply(iVar1,1);
      FUN_00024b5a();
      if (extraout_r3 != 0) {
        local_3c[0] = 1;
        local_3c[1] = 0x784;
        local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusintegrator.cpp";
        local_30 = "int QDBusConnectionPrivate::send(const QDBusMessage&)";
        local_2c = "default";
        QMessageLogger::debug();
        operator<<(&local_58,auStack_5c,param_1);
        uVar6 = FUN_000248c4(&local_58,"sending message (no reply):");
        FUN_0002aabc(auStack_54,uVar6);
        operator<<(&local_50,auStack_54,param_2);
        FUN_0002c29c(&local_50);
        FUN_0002c29c(auStack_54);
        FUN_0002c29c(&local_58);
        FUN_0002c29c(auStack_5c);
      }
      FUN_00025190(param_1);
      iVar2 = dbus_connection_send(*(undefined4 *)(param_1 + 0x20),iVar1,0);
      uVar6 = 0;
      if (iVar2 != 0) {
        uVar6 = dbus_message_get_serial(iVar1);
      }
      dbus_message_unref(iVar1);
    }
    FUN_00022f22(aQStack_4c);
  }
  else {
    uVar6 = 0xffffffff;
  }
  return uVar6;
}
