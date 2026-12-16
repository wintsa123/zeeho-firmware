// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::userType、QDBusMarshaller::appendVariantInternal、QMessageLogger::warning、FUN_0002421c、FUN_00024232，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_0003998c，按多分支选择处理路径。
// 名称：FUN_0003989a
// 地址：0x3989a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0003989a(int param_1,int param_2)

{
  QDBusMetaType *this;
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  int **ppiVar4;
  undefined4 *puVar5;
  QVariant *pQVar6;
  void *pvVar7;
  void *pvVar8;
  QDBusUnixFileDescriptor *pQVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  int *local_80;
  undefined4 uStack_7c;
  char *local_78;
  int *local_70;
  undefined4 local_6c;
  char *local_68;
  char *local_64;
  char *local_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int local_30;
  int iStack_2c;
  undefined4 local_28;

  this = (QDBusMetaType *)QVariant::userType();
  if (this == (QDBusMetaType *)0x0) {
    local_70 = (int *)0x1;
    local_6c = 0x171;
    local_68 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusmarshaller.cpp";
    local_64 = "bool QDBusMarshaller::appendVariantInternal(const QVariant&)";
    local_60 = "default";
    QMessageLogger::warning((char *)&local_70,"QDBusMarshaller: cannot add an invalid QVariant");
    FUN_0002421c(&local_70,"Variant containing QVariant::Invalid passed in arguments");
    FUN_00024232(&local_80,local_70,local_6c);
    FUN_00038186(param_1,&local_80);
    FUN_00022f08(&local_80);
    return 0;
  }
  uVar11 = FUN_0002ae9c();
  if (this == (QDBusMetaType *)uVar11) {
    FUN_0003a3a2((QDBusArgument *)&local_80,param_2);
    uVar1 = 0;
    if (*local_80 == 0) goto LAB_0003998c;
    local_68 = *(char **)(param_1 + 8);
    local_70 = (int *)0x0;
    local_6c = 1;
    local_64 = (char *)0x1;
    local_28 = 0;
    local_70 = (int *)dbus_message_ref(*local_80);
    if (local_80[3] == 1) {
      local_60 = (char *)local_80[4];
      iStack_5c = local_80[5];
      iStack_58 = local_80[6];
      iStack_54 = local_80[7];
      local_50 = local_80[8];
      iStack_4c = local_80[9];
      iStack_48 = local_80[10];
      iStack_44 = local_80[0xb];
      local_40 = local_80[0xc];
      iStack_3c = local_80[0xd];
      iStack_38 = local_80[0xe];
      iStack_34 = local_80[0xf];
      local_30 = local_80[0x10];
      iStack_2c = local_80[0x11];
LAB_00039972:
      uVar1 = FUN_00038486(param_1,&local_70);
    }
    else {
      iVar2 = dbus_message_iter_init();
      uVar1 = 0;
      if (iVar2 != 0) goto LAB_00039972;
    }
    FUN_00038064(&local_70);
LAB_0003998c:
    QDBusArgument::~QDBusArgument((QDBusArgument *)&local_80);
    return uVar1;
  }
  pbVar3 = (byte *)QDBusMetaType::typeToSignature(this,(int)((ulonglong)uVar11 >> 0x20));
  if (pbVar3 == (byte *)0x0) {
    local_70 = (int *)0x1;
    local_6c = 0x18e;
    local_68 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusmarshaller.cpp";
    local_64 = "bool QDBusMarshaller::appendVariantInternal(const QVariant&)";
    local_60 = "default";
    uVar1 = QMetaType::typeName((int)this);
    QMessageLogger::warning
              ((char *)&local_70,
               "QDBusMarshaller: type `%s\' (%d) is not registered with D-BUS. Use qDBusRegisterMetaType to register it"
               ,uVar1,this);
    FUN_0002a962(auStack_88,"Unregistered type %1 passed in arguments",0xffffffff);
    uVar1 = QMetaType::typeName((int)this);
    FUN_0002421c(&local_70,uVar1);
    FUN_00024232(auStack_84,local_70,local_6c);
    QString::arg(&local_80,auStack_88,auStack_84,0,0x20);
    FUN_00038186(param_1,&local_80);
    FUN_00022f08(&local_80);
    FUN_00022f08(auStack_84);
    FUN_00022f08(auStack_88);
    return 0;
  }
  uVar10 = (uint)*pbVar3;
  if (uVar10 == 0x28) goto switchD_00039a4e_caseD_11;
  if (0x1a < (uVar10 - 0x61 & 0xff)) goto switchD_00039a4e_caseD_2;
  switch(uVar10 - 0x61) {
  case 0:
    iVar2 = QVariant::type();
    if (iVar2 == 0xb) {
      QVariant::toStringList();
      FUN_0003a2e8(param_1,&local_70);
      FUN_00022f88(&local_70);
      return 1;
    }
    if (iVar2 == 0xc) {
      QVariant::toByteArray();
      FUN_00039da4(param_1,&local_70);
      FUN_00022f3c(&local_70);
      return 1;
    }
  case 0x11:
switchD_00039a4e_caseD_11:
    uVar1 = FUN_0003946c(param_1,param_2);
    return uVar1;
  case 1:
    local_70 = (int *)QVariant::toBool();
    uVar1 = *(undefined4 *)(param_1 + 0x4c);
    ppiVar4 = &local_70;
    uVar10 = 0x62;
    goto LAB_00039a96;
  default:
    goto switchD_00039a4e_caseD_2;
  case 3:
  case 8:
  case 0xd:
  case 0x10:
  case 0x13:
  case 0x14:
  case 0x17:
  case 0x18:
    uVar1 = *(undefined4 *)(param_1 + 0x4c);
    ppiVar4 = (int **)QVariant::constData();
LAB_00039a96:
    FUN_00038048(param_1 + 0x10,uVar1,uVar10,ppiVar4);
    return 1;
  case 4:
  case 0x1a:
    local_70 = (int *)0x1;
    local_6c = 0x1e9;
    local_68 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusmarshaller.cpp";
    local_64 = "bool QDBusMarshaller::appendVariantInternal(const QVariant&)";
    local_60 = "default";
    QMessageLogger::fatal
              ((char *)&local_70,"QDBusMarshaller::appendVariantInternal got a DICT_ENTRY!");
  case 7:
    if ((*(int *)(param_1 + 8) << 0x1f < 0) || (*(int *)(param_1 + 0x4c) != 0)) {
      pvVar7 = (void *)FUN_00032360();
      pvVar8 = (void *)QVariant::userType();
      if (pvVar7 == pvVar8) {
        pQVar9 = (QDBusUnixFileDescriptor *)QVariant::constData();
        QDBusUnixFileDescriptor::QDBusUnixFileDescriptor
                  ((QDBusUnixFileDescriptor *)&local_80,pQVar9);
      }
      else {
        QDBusUnixFileDescriptor::QDBusUnixFileDescriptor((QDBusUnixFileDescriptor *)&local_70);
        iVar2 = QVariant::convert(param_2,pvVar7);
        if (iVar2 == 0) {
          QDBusUnixFileDescriptor::QDBusUnixFileDescriptor((QDBusUnixFileDescriptor *)&local_80);
        }
        else {
          QDBusUnixFileDescriptor::QDBusUnixFileDescriptor
                    ((QDBusUnixFileDescriptor *)&local_80,(QDBusUnixFileDescriptor *)&local_70);
        }
        QDBusUnixFileDescriptor::~QDBusUnixFileDescriptor((QDBusUnixFileDescriptor *)&local_70);
      }
      FUN_00039e58(param_1,(QDBusUnixFileDescriptor *)&local_80);
      QDBusUnixFileDescriptor::~QDBusUnixFileDescriptor((QDBusUnixFileDescriptor *)&local_80);
      return 1;
    }
switchD_00039a4e_caseD_2:
    local_70 = (int *)0x1;
    local_6c = 500;
    local_68 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusmarshaller.cpp";
    local_64 = "bool QDBusMarshaller::appendVariantInternal(const QVariant&)";
    local_60 = "default";
    QMessageLogger::warning
              ((char *)&local_70,
               "QDBusMarshaller::appendVariantInternal: Found unknown D-BUS type \'%s\'",pbVar3);
    return 0;
  case 6:
    pvVar7 = (void *)FUN_0002f9bc();
    pvVar8 = (void *)QVariant::userType();
    if (pvVar7 == pvVar8) {
      puVar5 = (undefined4 *)QVariant::constData();
      local_80 = (int *)*puVar5;
      FUN_00022ea8();
    }
    else {
      local_70 = &QArrayData::shared_null;
      iVar2 = QVariant::convert(param_2,pvVar7);
      local_80 = local_70;
      if (iVar2 == 0) {
        local_80 = &QArrayData::shared_null;
      }
      else {
        local_70 = &QArrayData::shared_null;
      }
      FUN_00022f08(&local_70);
    }
    ppiVar4 = &local_80;
    FUN_0003a050(param_1,ppiVar4);
    break;
  case 0xe:
    pvVar7 = (void *)FUN_0002f93c();
    pvVar8 = (void *)QVariant::userType();
    if (pvVar7 == pvVar8) {
      puVar5 = (undefined4 *)QVariant::constData();
      local_80 = (int *)*puVar5;
      FUN_00022ea8();
    }
    else {
      local_70 = &QArrayData::shared_null;
      iVar2 = QVariant::convert(param_2,pvVar7);
      local_80 = local_70;
      if (iVar2 == 0) {
        local_80 = &QArrayData::shared_null;
      }
      else {
        local_70 = &QArrayData::shared_null;
      }
      FUN_00022f08(&local_70);
    }
    ppiVar4 = &local_80;
    FUN_00039fe0(param_1,ppiVar4);
    break;
  case 0x12:
    ppiVar4 = &local_70;
    QVariant::toString();
    FUN_0003845a(param_1,ppiVar4);
    break;
  case 0x15:
    pvVar7 = (void *)FUN_0002ee90();
    pvVar8 = (void *)QVariant::userType();
    if (pvVar7 == pvVar8) {
      pQVar6 = (QVariant *)QVariant::constData();
      QVariant::QVariant((QVariant *)&local_80,pQVar6);
    }
    else {
      local_68 = (char *)0x80000000;
      local_70 = (int *)0x0;
      iVar2 = QVariant::convert(param_2,pvVar7);
      local_78 = local_68;
      local_80 = local_70;
      if (iVar2 == 0) {
        local_78 = (char *)0x80000000;
        local_80 = (int *)0x0;
      }
      else {
        local_70 = (int *)0x0;
        uStack_7c = local_6c;
        local_68 = (char *)0x80000000;
      }
      QVariant::~QVariant((QVariant *)&local_70);
    }
    uVar1 = FUN_0003a3f8(param_1,(QVariant *)&local_80);
    QVariant::~QVariant((QVariant *)&local_80);
    return uVar1;
  }
  FUN_00022f08(ppiVar4);
  return 1;
}
