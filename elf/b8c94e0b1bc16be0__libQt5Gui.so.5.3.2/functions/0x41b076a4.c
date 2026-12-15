// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b0765a、QMapDataBase::createNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b076a4
// 地址：0x41b076a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b076a4(int *param_1,uint *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;

  FUN_41b0765a();
  iVar1 = *param_1;
  iVar2 = 0;
  iVar3 = *(int *)(iVar1 + 0xc);
  iVar6 = iVar1 + 8;
  while (iVar5 = iVar3, iVar5 != 0) {
    bVar7 = param_2[1] <= *(uint *)(iVar5 + 0x14);
    if (*(uint *)(iVar5 + 0x14) == param_2[1]) {
      bVar7 = *param_2 <= *(uint *)(iVar5 + 0x10);
    }
    if (bVar7) {
      iVar3 = *(int *)(iVar5 + 4);
      iVar2 = iVar5;
    }
    else {
      iVar3 = *(int *)(iVar5 + 8);
    }
    iVar6 = iVar5;
  }
  if (iVar2 != 0) {
    bVar7 = *(uint *)(iVar2 + 0x14) <= param_2[1];
    if (param_2[1] == *(uint *)(iVar2 + 0x14)) {
      bVar7 = *(uint *)(iVar2 + 0x10) <= *param_2;
    }
    if (bVar7) {
      *(undefined4 *)(iVar2 + 0x18) = *param_3;
      return iVar2;
    }
  }
  iVar3 = QMapDataBase::createNode(iVar1,0x20,(QMapNodeBase *)0x8,SUB41(iVar6,0));
  uVar4 = param_2[1];
  *(uint *)(iVar3 + 0x10) = *param_2;
  *(uint *)(iVar3 + 0x14) = uVar4;
  *(undefined4 *)(iVar3 + 0x18) = *param_3;
  return iVar3;
}
