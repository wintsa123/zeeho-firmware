// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusArgument::beginMap、FUN_000130e2、QDBusArgument::atEnd、QDBusArgument::beginMapEntry、QMapDataBase::createData，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000168e8
// 地址：0x168e8
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

QDBusArgument * FUN_000168e8(QDBusArgument *param_1,int *param_2)

{
  int iVar1;
  QDBusArgument *pQVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *local_34;
  int local_30 [2];
  undefined4 local_28;

  QDBusArgument::beginMap();
  local_30[0] = *param_2;
  *param_2 = (int)&QMapDataBase::shared_null;
  FUN_000130e2((QVariant *)local_30);
  while (iVar1 = QDBusArgument::atEnd(), iVar1 == 0) {
    local_28 = 0x80000000;
    local_34 = &QArrayData::shared_null;
    local_30[0] = iVar1;
    QDBusArgument::beginMapEntry();
    pQVar2 = (QDBusArgument *)QDBusArgument::operator>>(param_1,(QString *)&local_34);
    operator>>(pQVar2,(QVariant *)local_30);
    if (1 < *(uint *)*param_2) {
      iVar1 = QMapDataBase::createData();
      if (*(int *)(*param_2 + 0xc) != 0) {
        puVar3 = (uint *)FUN_00013000(*(int *)(*param_2 + 0xc),iVar1);
        uVar6 = *puVar3;
        *(uint **)(iVar1 + 0xc) = puVar3;
        *puVar3 = uVar6 & 3 | iVar1 + 8U;
      }
      iVar4 = FUN_00012f9a(*param_2);
      if (iVar4 == 0) {
        FUN_00016500(*param_2);
      }
      *param_2 = iVar1;
      QMapDataBase::recalcMostLeftNode();
    }
    iVar1 = *param_2 + 8;
    iVar4 = *(int *)(*param_2 + 0xc);
    while (iVar4 != 0) {
      iVar1 = operator<((QString *)(iVar4 + 0xc),(QString *)&local_34);
      if (iVar1 == 0) {
        iVar5 = *(int *)(iVar4 + 4);
      }
      else {
        iVar5 = *(int *)(iVar4 + 8);
      }
      iVar1 = iVar4;
      iVar4 = iVar5;
    }
    iVar1 = QMapDataBase::createNode(*param_2,0x20,(QMapNodeBase *)0x8,SUB41(iVar1,0));
    *(undefined4 **)(iVar1 + 0xc) = local_34;
    FUN_00012f78();
    QVariant::QVariant((QVariant *)(iVar1 + 0x10),(QVariant *)local_30);
    QDBusArgument::endMapEntry();
    QVariant::~QVariant((QVariant *)local_30);
    FUN_00012fc4((QString *)&local_34);
  }
  QDBusArgument::endMap();
  return param_1;
}
