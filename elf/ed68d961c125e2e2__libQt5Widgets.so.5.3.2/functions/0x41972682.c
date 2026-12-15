// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapDataBase::createData、FUN_41972616、FUN_4186e0b6、FUN_419712cc、QMapDataBase::recalcMostLeftNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41972682
// 地址：0x41972682
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41972682(int *param_1,uint *param_2,undefined4 *param_3)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;

  if (1 < *(uint *)*param_1) {
    iVar1 = QMapDataBase::createData();
    if (*(int *)(*param_1 + 0xc) != 0) {
      puVar2 = (uint *)FUN_41972616(*(int *)(*param_1 + 0xc),iVar1);
      uVar7 = *puVar2;
      *(uint **)(iVar1 + 0xc) = puVar2;
      *puVar2 = uVar7 & 3 | iVar1 + 8U;
    }
    iVar3 = FUN_4186e0b6(*param_1);
    if (iVar3 == 0) {
      FUN_419712cc(*param_1);
    }
    *param_1 = iVar1;
    QMapDataBase::recalcMostLeftNode();
  }
  iVar4 = *param_1;
  iVar1 = 0;
  iVar3 = iVar4 + 8;
  iVar8 = *(int *)(iVar4 + 0xc);
  while (iVar8 != 0) {
    if (*(uint *)(iVar8 + 0xc) < *param_2) {
      iVar5 = *(int *)(iVar8 + 8);
    }
    else {
      iVar5 = *(int *)(iVar8 + 4);
      iVar1 = iVar8;
    }
    iVar3 = iVar8;
    iVar8 = iVar5;
  }
  if ((iVar1 == 0) || (*param_2 < *(uint *)(iVar1 + 0xc))) {
    iVar1 = QMapDataBase::createNode(iVar4,0x18,(QMapNodeBase *)0x4,SUB41(iVar3,0));
    *(uint *)(iVar1 + 0xc) = *param_2;
  }
  uVar6 = param_3[1];
  *(undefined4 *)(iVar1 + 0x10) = *param_3;
  *(undefined4 *)(iVar1 + 0x14) = uVar6;
  return iVar1;
}
