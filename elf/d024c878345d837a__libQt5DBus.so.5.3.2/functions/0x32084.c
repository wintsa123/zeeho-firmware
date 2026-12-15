// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusArgument::currentSignature、QDBusArgument::currentType、QDBusArgument::asVariant、FUN_000319e4、QVariant::~QVariant，使用字符串 "[Argument:"，并访问全局量 LAB_000320fe，按多分支选择处理路径。
// 名称：FUN_00032084
// 地址：0x32084
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00032084(QDBusArgument *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_48 [4];
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [8];
  undefined1 *local_38;
  undefined1 *puStack_34;
  undefined1 **local_30;
  undefined1 *local_2c;

  QDBusArgument::currentSignature();
  uVar1 = QDBusArgument::currentType(param_1);
  if (uVar1 < 2) {
switchD_000320d8_caseD_0:
    QDBusArgument::asVariant();
    iVar2 = FUN_000319e4((QVariant *)&local_30,param_2);
    QVariant::~QVariant((QVariant *)&local_30);
    if (iVar2 == 0) goto LAB_000320fe;
    if ((1 < uVar1) && (uVar1 != 5)) goto LAB_00032200;
  }
  else {
    if (uVar1 == 5) {
      QDBusArgument::beginMapEntry(param_1);
      QDBusArgument::asVariant();
      iVar2 = FUN_000319e4((QVariant *)&local_30,param_2);
      QVariant::~QVariant((QVariant *)&local_30);
      if (iVar2 != 0) {
        FUN_0002421c((QVariant *)&local_30,&DAT_00043af5);
        FUN_00030b38(param_2,local_30,local_2c);
        iVar2 = FUN_00032084(param_1,param_2);
        if (iVar2 != 0) {
          QDBusArgument::endMapEntry(param_1);
          goto LAB_000321b0;
        }
      }
LAB_000320fe:
      uVar3 = 0;
      goto LAB_00032100;
    }
    FUN_0002421c(auStack_40,"[Argument: ");
    local_48[0] = 0x20;
    local_30 = &local_38;
    local_38 = auStack_40;
    puStack_34 = auStack_44;
    local_2c = local_48;
    FUN_00032566(param_2,(QVariant *)&local_30);
    switch(uVar1) {
    case 0:
    case 1:
      goto switchD_000320d8_caseD_0;
    case 2:
      QDBusArgument::beginArray(param_1);
      break;
    case 3:
      QDBusArgument::beginStructure(param_1);
      goto LAB_00032114;
    case 4:
      QDBusArgument::beginMap(param_1);
      break;
    default:
      FUN_0002421c((QVariant *)&local_30,"<ERROR - Unknown Type>");
      FUN_00030b38(param_2,local_30,local_2c);
      goto LAB_000320fe;
    }
    FUN_0002a90c(param_2,0x7b);
LAB_00032114:
    iVar2 = QDBusArgument::atEnd(param_1);
    if (iVar2 == 0) {
      while (iVar2 = QDBusArgument::atEnd(param_1), iVar2 == 0) {
        iVar2 = FUN_00032084(param_1,param_2);
        if (iVar2 == 0) goto LAB_000320fe;
        FUN_0002421c((QVariant *)&local_30,&DAT_00043ab7);
        FUN_00030b38(param_2,local_30,local_2c);
      }
      QString::chop(param_2);
    }
    if (uVar1 == 3) {
      QDBusArgument::endStructure(param_1);
    }
    else if (uVar1 == 4) {
      FUN_0002a90c(param_2,0x7d);
      QDBusArgument::endMap(param_1);
    }
    else if (uVar1 == 2) {
      FUN_0002a90c(param_2,0x7d);
      QDBusArgument::endArray(param_1);
    }
LAB_00032200:
    FUN_0002a90c(param_2,0x5d);
  }
LAB_000321b0:
  uVar3 = 1;
LAB_00032100:
  FUN_00022f08(auStack_44);
  return uVar3;
}
