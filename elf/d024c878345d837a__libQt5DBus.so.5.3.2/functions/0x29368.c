// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00024b5a、QDBusConnectionPrivate::sendWithReplyLocal、QMessageLogger::debug、FUN_000248c4、FUN_0002aabc，使用字符串 "QDBusMessage QDBusConnectionPrivate::sendWith…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00029368
// 地址：0x29368
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QDBusMessage * FUN_00029368(QDBusMessage *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int extraout_r3;
  int extraout_r3_00;
  QDBusMessage aQStack_60 [4];
  QDBusMessage aQStack_5c [4];
  int local_58;
  QString *local_54;
  undefined1 auStack_50 [4];
  int local_4c;
  char acStack_48 [4];
  int local_44;
  undefined4 uStack_40;
  int *local_3c;
  undefined1 *puStack_38;
  int *local_34;
  char *local_30;
  char *local_2c;

  FUN_00024b5a();
  if (extraout_r3 != 0) {
    local_3c = (int *)0x1;
    puStack_38 = (undefined1 *)0x7d0;
    local_34 = (int *)0x42296;
    local_30 = "QDBusMessage QDBusConnectionPrivate::sendWithReplyLocal(const QDBusMessage&)";
    local_2c = "default";
    QMessageLogger::debug();
    operator<<(&local_4c,auStack_50,param_2);
    uVar1 = FUN_000248c4(&local_4c,"sending message via local-loop:");
    FUN_0002aabc(acStack_48,uVar1);
    operator<<(&local_44,acStack_48,param_3);
    FUN_0002c29c(&local_44);
    FUN_0002c29c(acStack_48);
    FUN_0002c29c(&local_4c);
    FUN_0002c29c(auStack_50);
  }
  FUN_0002cdaa(aQStack_60,param_2,param_3);
  iVar2 = FUN_000291d4(param_2,aQStack_60);
  if (iVar2 == 0) {
    QDBusMessage::interface();
    if (*(int *)(local_58 + 4) == 0) {
      FUN_0002421c((QString *)&local_3c,"<no-interface>");
      FUN_0002ad54(&local_58,local_3c,puStack_38);
    }
    FUN_0002a962(&local_54,"Internal error trying to call %1.%2 at %3 (signature \'%4\'",0xffffffff)
    ;
    QDBusMessage::member();
    QDBusMessage::path();
    QDBusMessage::signature();
    local_3c = &local_58;
    puStack_38 = auStack_50;
    local_34 = &local_4c;
    local_30 = acStack_48;
    QString::multiArg((int)&local_44,&local_54);
    QDBusError::errorString((QDBusError *)&local_3c,0x17);
    QDBusMessage::createError(param_1,(QString *)&local_3c,(QString *)&local_44);
    FUN_00022f08((QString *)&local_3c);
    FUN_00022f08((QString *)&local_44);
    FUN_00022f08(acStack_48);
    FUN_00022f08(&local_4c);
    FUN_00022f08(auStack_50);
    FUN_00022f08(&local_54);
    FUN_00022f08(&local_58);
  }
  else {
    FUN_0002d000(aQStack_5c,param_2,aQStack_60);
    iVar2 = QDBusMessage::type(aQStack_5c);
    if (iVar2 == 0) {
      local_3c = (int *)0x1;
      puStack_38 = (undefined1 *)0x7e2;
      local_34 = (int *)0x42296;
      local_30 = "QDBusMessage QDBusConnectionPrivate::sendWithReplyLocal(const QDBusMessage&)";
      local_2c = "default";
      QDBusMessage::member();
      FUN_0002a94e(&local_54,&local_58);
      iVar2 = *(int *)(local_54 + 0xc);
      QDBusMessage::path();
      FUN_0002a94e(&local_4c,auStack_50);
      iVar3 = *(int *)(local_4c + 0xc);
      QDBusMessage::signature();
      FUN_0002a94e(&local_44,acStack_48);
      QMessageLogger::warning
                ((char *)&local_3c,
                 "QDBusConnection: cannot call local method \'%s\' at object %s (with signature \'%s\') on blocking mode"
                 ,local_54 + iVar2,local_4c + iVar3,local_44 + *(int *)(local_44 + 0xc));
      FUN_00022f3c(&local_44);
      FUN_00022f08(acStack_48);
      FUN_00022f3c(&local_4c);
      FUN_00022f08(auStack_50);
      FUN_00022f3c(&local_54);
      FUN_00022f08(&local_58);
      FUN_0002421c(&local_44,"local-loop message cannot have delayed replies");
      FUN_00024232(acStack_48,local_44,uStack_40);
      QDBusError::QDBusError((QDBusError *)&local_3c,0x17,acStack_48);
      FUN_0002acf8(param_1,(QDBusError *)&local_3c);
      FUN_00022f22((QDBusError *)&local_3c);
      FUN_00022f08(acStack_48);
    }
    else {
      FUN_00024b5a();
      if (extraout_r3_00 != 0) {
        local_3c = (int *)0x1;
        puStack_38 = (undefined1 *)0x7eb;
        local_34 = (int *)0x42296;
        local_30 = "QDBusMessage QDBusConnectionPrivate::sendWithReplyLocal(const QDBusMessage&)";
        local_2c = "default";
        QMessageLogger::debug();
        operator<<(&local_4c,auStack_50,param_2);
        uVar1 = FUN_000248c4(&local_4c,"got message via local-loop:");
        FUN_0002aabc(acStack_48,uVar1);
        operator<<(&local_44,acStack_48,aQStack_5c);
        FUN_0002c29c(&local_44);
        FUN_0002c29c(acStack_48);
        FUN_0002c29c(&local_4c);
        FUN_0002c29c(auStack_50);
      }
      QDBusMessage::QDBusMessage(param_1,aQStack_5c);
    }
    QDBusMessage::~QDBusMessage(aQStack_5c);
  }
  QDBusMessage::~QDBusMessage(aQStack_60);
  return param_1;
}
