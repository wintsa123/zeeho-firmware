// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、FUN_00039d74、QVariant::QVariant、QDBusArgument::QDBusArgument、QVariant::userType，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_00039364，根据条件分支处理。
// 名称：FUN_000392c0
// 地址：0x392c0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_000392c0(QByteArray *param_1,int param_2)

{
  char cVar1;
  QDBusArgumentPrivate QVar2;
  QDBusArgumentPrivate *pQVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 *local_58;
  undefined4 local_54;
  QVariant aQStack_50 [20];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_58 = &QArrayData::shared_null;
  pQVar3 = operator_new(0x58);
  FUN_00039d74(pQVar3,0);
  *(undefined4 ***)(pQVar3 + 0x4c) = &local_58;
  QVariant::QVariant(aQStack_50,param_2,(void *)0x0);
  QDBusArgument::QDBusArgument((QDBusArgument *)&local_54,pQVar3);
  iVar4 = QVariant::userType();
  pvVar5 = (void *)QVariant::constData();
  QDBusMetaType::marshall((QDBusArgument *)&local_54,iVar4,pvVar5);
  QVar2 = pQVar3[0x55];
  local_54 = 0;
  FUN_00038400(pQVar3);
  operator_delete(pQVar3);
  if ((local_58[1] == 0) || (QVar2 == (QDBusArgumentPrivate)0x0)) {
LAB_00039364:
    local_3c = 1;
    uStack_38 = 0x5a;
    local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusargument.cpp";
    local_30 = "static QByteArray QDBusArgumentPrivate::createSignature(int)";
    local_2c = "default";
    uVar6 = QMetaType::typeName(param_2);
    if (local_58[1] == 0) {
      pcVar8 = "<empty>";
    }
    else {
      pcVar8 = (char *)((int)local_58 + local_58[3]);
    }
    QMessageLogger::warning
              ((char *)&local_3c,
               "QDBusMarshaller: type `%s\' produces invalid D-BUS signature `%s\' (Did you forget to call beginStructure() ?)"
               ,uVar6,pcVar8);
  }
  else {
    iVar4 = 0;
    do {
      if (*(char *)((int)local_58 + iVar4 + local_58[3]) == '\0') break;
      iVar4 = iVar4 + 1;
    } while (local_58[1] != iVar4);
    FUN_0002a962((QString *)&local_3c);
    iVar4 = QDBusUtil::isValidSingleSignature((QString *)&local_3c);
    FUN_00022f08((QString *)&local_3c);
    if (iVar4 == 0) goto LAB_00039364;
    cVar1 = *(char *)((int)local_58 + local_58[3]);
    if (cVar1 == 'a') {
      cVar1 = *(char *)((int)local_58 + local_58[3] + 1);
      if ((cVar1 == 'y') || (cVar1 == 's')) goto LAB_000393ea;
LAB_000393d6:
      *(undefined4 **)param_1 = local_58;
      local_58 = &QArrayData::shared_null;
      goto LAB_000393a8;
    }
    if (cVar1 == '(') goto LAB_000393d6;
LAB_000393ea:
    local_3c = 1;
    uStack_38 = 0x62;
    local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusargument.cpp";
    local_30 = "static QByteArray QDBusArgumentPrivate::createSignature(int)";
    local_2c = "default";
    uVar6 = QMetaType::typeName(param_2);
    pcVar8 = (char *)((int)local_58 + local_58[3]);
    iVar4 = QDBusMetaType::signatureToType(pcVar8);
    uVar7 = QMetaType::typeName(iVar4);
    QMessageLogger::warning
              ((char *)&local_3c,
               "QDBusMarshaller: type `%s\' attempts to redefine basic D-BUS type \'%s\' (%s) (Did you forget to call beginStructure() ?)"
               ,uVar6,pcVar8,uVar7);
  }
  QByteArray::QByteArray(param_1,"",-1);
LAB_000393a8:
  QDBusArgument::~QDBusArgument((QDBusArgument *)&local_54);
  QVariant::~QVariant(aQStack_50);
  FUN_00022f3c(&local_58);
  return param_1;
}
