// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapDataBase::createData、FUN_00036a16、FUN_00022ef4、FUN_000364a0、QMapDataBase::recalcMostLeftNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00036a86
// 地址：0x36a86
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00036a86(int *param_1,QByteArray *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  QByteArray *pQVar9;
  int *piVar10;
  undefined4 local_24;

  piVar8 = param_1;
  pQVar9 = param_2;
  piVar10 = param_3;
  local_24 = param_4;
  if (1 < *(uint *)*param_1) {
    iVar1 = QMapDataBase::createData();
    if (*(int *)(*param_1 + 0xc) != 0) {
      puVar2 = (uint *)FUN_00036a16(*(int *)(*param_1 + 0xc),iVar1);
      uVar5 = *puVar2;
      *(uint **)(iVar1 + 0xc) = puVar2;
      *puVar2 = uVar5 & 3 | iVar1 + 8U;
    }
    iVar3 = FUN_00022ef4(*param_1);
    if (iVar3 == 0) {
      FUN_000364a0(*param_1);
    }
    *param_1 = iVar1;
    QMapDataBase::recalcMostLeftNode();
  }
  iVar3 = 0;
  iVar1 = *(int *)(*param_1 + 0xc);
  iVar7 = *param_1 + 8;
  while (iVar6 = iVar1, iVar6 != 0) {
    iVar1 = qstrcmp((QByteArray *)(iVar6 + 0xc),param_2);
    if (iVar1 < 0) {
      iVar1 = *(int *)(iVar6 + 8);
    }
    else {
      iVar1 = *(int *)(iVar6 + 4);
      iVar3 = iVar6;
    }
    iVar7 = iVar6;
  }
  if ((iVar3 == 0) || (iVar1 = qstrcmp(param_2,(QByteArray *)(iVar3 + 0xc)), iVar1 < 0)) {
    iVar3 = QMapDataBase::createNode(*param_1,0x68,(QMapNodeBase *)0x8,SUB41(iVar7,0));
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)param_2;
    FUN_00022ea8();
    FUN_000367d2(iVar3 + 0x10,param_3);
  }
  else {
    if (*(int *)(iVar3 + 0x10) != *param_3) {
      FUN_0003673e(&local_24,param_3,*(int *)(iVar3 + 0x10),*param_3,piVar8,pQVar9,piVar10);
      uVar4 = *(undefined4 *)(iVar3 + 0x10);
      *(undefined4 *)(iVar3 + 0x10) = local_24;
      local_24 = uVar4;
      FUN_0003600c(&local_24);
    }
    QByteArray::operator=((QByteArray *)(iVar3 + 0x14),(QByteArray *)(param_3 + 1));
    QByteArray::operator=((QByteArray *)(iVar3 + 0x18),(QByteArray *)(param_3 + 2));
    if ((int *)(iVar3 + 0x20) != param_3 + 4) {
      FUN_000367b2();
    }
    if ((int *)(iVar3 + 0x40) != param_3 + 0xc) {
      FUN_000367b2();
    }
    QByteArray::operator=((QByteArray *)(iVar3 + 0x60),(QByteArray *)(param_3 + 0x14));
    *(int *)(iVar3 + 100) = param_3[0x15];
  }
  return iVar3;
}
