// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant、QVariant::userType、QDBusMarshaller::append、QMessageLogger::warning、FUN_0002421c，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003a3f8
// 地址：0x3a3f8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0003a3f8(int param_1,QVariant *param_2)

{
  undefined4 *puVar1;
  QDBusMetaType *this;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 *local_98;
  undefined1 auStack_94 [4];
  QDBusArgument aQStack_90 [4];
  undefined1 auStack_8c [4];
  QVariant aQStack_88 [16];
  undefined4 *local_78;
  undefined4 uStack_74;
  char *local_70;
  char *local_6c;
  char *local_68;

  if (*(QByteArray **)(param_1 + 0x4c) == (QByteArray *)0x0) {
    QVariant::QVariant(aQStack_88,param_2);
    this = (QDBusMetaType *)QVariant::userType();
    if (this == (QDBusMetaType *)0x0) {
      local_78 = (undefined4 *)0x1;
      uStack_74 = 0xb5;
      local_70 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusmarshaller.cpp";
      local_6c = "bool QDBusMarshaller::append(const QDBusVariant&)";
      local_68 = "default";
      QMessageLogger::warning((char *)&local_78,"QDBusMarshaller: cannot add a null QDBusVariant");
      FUN_0002421c((QString *)&local_78,"Variant containing QVariant::Invalid passed in arguments");
      FUN_00024232(auStack_8c,local_78,uStack_74);
      FUN_00038186(param_1,auStack_8c);
      FUN_00022f08(auStack_8c);
      uVar2 = 0;
    }
    else {
      local_98 = &QArrayData::shared_null;
      uVar4 = FUN_0002ae9c();
      if (this == (QDBusMetaType *)uVar4) {
        FUN_0003a3a2(aQStack_90,aQStack_88);
        QDBusArgument::currentSignature();
        QString::toLatin1_helper_inplace((QString *)&local_78);
        puVar1 = local_78;
        local_78 = local_98;
        local_98 = puVar1;
        FUN_00022f3c((QString *)&local_78);
        FUN_00022f08(auStack_8c);
        QDBusArgument::~QDBusArgument(aQStack_90);
        iVar3 = (int)local_98 + local_98[3];
      }
      else {
        iVar3 = QDBusMetaType::typeToSignature(this,(int)((ulonglong)uVar4 >> 0x20));
      }
      if (iVar3 == 0) {
        local_78 = (undefined4 *)0x1;
        uStack_74 = 0xc6;
        local_70 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusmarshaller.cpp";
        local_6c = "bool QDBusMarshaller::append(const QDBusVariant&)";
        local_68 = "default";
        uVar2 = QMetaType::typeName((int)this);
        QMessageLogger::warning
                  ((char *)&local_78,
                   "QDBusMarshaller: type `%s\' (%d) is not registered with D-BUS. Use qDBusRegisterMetaType to register it"
                   ,uVar2,this);
        FUN_0002a962(auStack_94,"Unregistered type %1 passed in arguments",0xffffffff);
        uVar2 = QMetaType::typeName((int)this);
        FUN_0002421c((QString *)&local_78,uVar2);
        FUN_00024232(aQStack_90,local_78,uStack_74);
        QString::arg(auStack_8c,auStack_94,aQStack_90,0,0x20);
        FUN_00038186(param_1,auStack_8c);
        FUN_00022f08(auStack_8c);
        FUN_00022f08(aQStack_90);
        FUN_00022f08(auStack_94);
        uVar2 = 0;
      }
      else {
        FUN_00039d74((QString *)&local_78,*(undefined4 *)(param_1 + 8));
        FUN_000380e8(param_1,(QString *)&local_78,0x76,iVar3);
        uVar2 = FUN_0003989a((QString *)&local_78,aQStack_88);
        FUN_00038400((QString *)&local_78);
      }
      FUN_00022f3c(&local_98);
    }
    QVariant::~QVariant(aQStack_88);
  }
  else {
    uVar2 = 1;
    QByteArray::operator+=(*(QByteArray **)(param_1 + 0x4c),"v");
  }
  return uVar2;
}
