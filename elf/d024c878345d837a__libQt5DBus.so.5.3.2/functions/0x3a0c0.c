// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusMetaType::typeToSignature、QDBusMarshaller::beginMap、QMetaType::typeName、QMessageLogger::warning、FUN_0002a962，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_0003a164，根据条件分支处理。
// 名称：FUN_0003a0c0
// 地址：0x3a0c0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0003a0c0(undefined4 param_1,QDBusMetaType *param_2,QDBusMetaType *param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined4 *local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  pbVar1 = (byte *)QDBusMetaType::typeToSignature(param_2,(int)param_2);
  if (pbVar1 == (byte *)0x0) {
    local_34 = (undefined4 *)0x1;
    uStack_30 = 0xfe;
    local_2c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusmarshaller.cpp";
    local_28 = "QDBusMarshaller* QDBusMarshaller::beginMap(int, int)";
    local_24 = "default";
    uVar2 = QMetaType::typeName((int)param_2);
    QMessageLogger::warning
              ((char *)&local_34,
               "QDBusMarshaller: type `%s\' (%d) is not registered with D-BUS. Use qDBusRegisterMetaType to register it"
               ,uVar2,param_2);
    FUN_0002a962(auStack_40,"Unregistered type %1 passed in arguments",0xffffffff);
    uVar2 = QMetaType::typeName((int)param_2);
    FUN_0002421c((QByteArray *)&local_34,uVar2);
    FUN_00024232(auStack_3c,local_34,uStack_30);
    QString::arg(auStack_38,auStack_40,auStack_3c,0,0x20);
    FUN_00038186(param_1,auStack_38);
    FUN_00022f08(auStack_38);
    FUN_00022f08(auStack_3c);
    goto LAB_0003a164;
  }
  if (pbVar1[1] == 0) {
    uVar4 = QDBusUtil::isValidBasicType((uint)*pbVar1);
    if ((int)uVar4 == 0) goto LAB_0003a176;
    pcVar3 = (char *)QDBusMetaType::typeToSignature(param_3,(int)((ulonglong)uVar4 >> 0x20));
    if (pcVar3 != (char *)0x0) {
      local_34 = &QArrayData::shared_null;
      QByteArray::operator=((QByteArray *)&local_34,"{");
      QByteArray::operator+=((QByteArray *)&local_34,(char *)pbVar1);
      QByteArray::operator+=((QByteArray *)&local_34,pcVar3);
      QByteArray::operator+=((QByteArray *)&local_34,"}");
      uVar2 = FUN_00038142(param_1,0x61,(int)local_34 + local_34[3]);
      FUN_00022f3c((QByteArray *)&local_34);
      return uVar2;
    }
    uVar2 = QMetaType::typeName((int)param_3);
    local_34 = (undefined4 *)0x1;
    uStack_30 = 0x110;
    local_2c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusmarshaller.cpp";
    local_28 = "QDBusMarshaller* QDBusMarshaller::beginMap(int, int)";
    local_24 = "default";
    QMessageLogger::warning
              ((char *)&local_34,
               "QDBusMarshaller: type `%s\' (%d) is not registered with D-BUS. Use qDBusRegisterMetaType to register it"
               ,uVar2,param_3);
    FUN_0002a962(auStack_40,"Unregistered type %1 passed in arguments",0xffffffff);
  }
  else {
LAB_0003a176:
    local_34 = (undefined4 *)0x1;
    uStack_30 = 0x106;
    local_2c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusmarshaller.cpp";
    local_28 = "QDBusMarshaller* QDBusMarshaller::beginMap(int, int)";
    local_24 = "default";
    uVar2 = QMetaType::typeName((int)param_2);
    QMessageLogger::warning
              ((char *)&local_34,
               "QDBusMarshaller: type \'%s\' (%d) cannot be used as the key type in a D-BUS map.",
               uVar2,param_2);
    FUN_0002a962(auStack_40,"Type %1 passed in arguments cannot be used as a key in a map",
                 0xffffffff);
    uVar2 = QMetaType::typeName((int)param_2);
  }
  FUN_0002421c((QByteArray *)&local_34,uVar2);
  FUN_00024232(auStack_3c,local_34,uStack_30);
  QString::arg(auStack_38,auStack_40,auStack_3c,0,0x20);
  FUN_00038186(param_1,auStack_38);
  FUN_00022f08(auStack_38);
  FUN_00022f08(auStack_3c);
LAB_0003a164:
  FUN_00022f08(auStack_40);
  return param_1;
}
