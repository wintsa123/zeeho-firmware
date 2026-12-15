// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusArgument::beginMap、FUN_00022ef4、FUN_000347c0、QDBusArgument::atEnd、QDBusArgument::beginMapEntry，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003cfac
// 地址：0x3cfac
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QDBusArgument * FUN_0003cfac(QDBusArgument *param_1,int *param_2)

{
  int iVar1;
  QDBusArgument *pQVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *local_34;
  int local_30 [2];
  undefined4 local_28;

  QDBusArgument::beginMap(param_1);
  iVar6 = *param_2;
  *param_2 = (int)&QMapDataBase::shared_null;
  iVar1 = FUN_00022ef4(iVar6);
  if (iVar1 == 0) {
    FUN_000347c0(iVar6);
  }
  while (iVar1 = QDBusArgument::atEnd(param_1), iVar1 == 0) {
    local_28 = 0x80000000;
    local_34 = &QArrayData::shared_null;
    local_30[0] = iVar1;
    QDBusArgument::beginMapEntry(param_1);
    pQVar2 = (QDBusArgument *)QDBusArgument::operator>>(param_1,(QString *)&local_34);
    operator>>(pQVar2,(QVariant *)local_30);
    if (1 < *(uint *)*param_2) {
      iVar1 = QMapDataBase::createData();
      if (*(int *)(*param_2 + 0xc) != 0) {
        puVar3 = (uint *)FUN_000347f6(*(int *)(*param_2 + 0xc),iVar1);
        uVar5 = *puVar3;
        *(uint **)(iVar1 + 0xc) = puVar3;
        *puVar3 = uVar5 & 3 | iVar1 + 8U;
      }
      iVar6 = FUN_00022ef4(*param_2);
      if (iVar6 == 0) {
        FUN_000347c0(*param_2);
      }
      *param_2 = iVar1;
      QMapDataBase::recalcMostLeftNode();
    }
    iVar1 = *param_2 + 8;
    iVar6 = *(int *)(*param_2 + 0xc);
    while (iVar6 != 0) {
      iVar1 = operator<((QString *)(iVar6 + 0xc),(QString *)&local_34);
      if (iVar1 == 0) {
        iVar4 = *(int *)(iVar6 + 4);
      }
      else {
        iVar4 = *(int *)(iVar6 + 8);
      }
      iVar1 = iVar6;
      iVar6 = iVar4;
    }
    iVar1 = QMapDataBase::createNode(*param_2,0x20,(QMapNodeBase *)0x8,SUB41(iVar1,0));
    *(undefined4 **)(iVar1 + 0xc) = local_34;
    FUN_00022ea8();
    QVariant::QVariant((QVariant *)(iVar1 + 0x10),(QVariant *)local_30);
    QDBusArgument::endMapEntry(param_1);
    QVariant::~QVariant((QVariant *)local_30);
    FUN_00022f08((QString *)&local_34);
  }
  QDBusArgument::endMap(param_1);
  return param_1;
}
