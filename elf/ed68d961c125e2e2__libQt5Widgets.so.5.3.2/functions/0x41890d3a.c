// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41890c68、FUN_4188f9fc、QMapDataBase::createNode、FUN_418746d2、FUN_41873dbe，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41890d3a
// 地址：0x41890d3a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41890d3a(int *param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 local_24;

  piVar7 = param_1;
  puVar8 = param_2;
  piVar9 = param_3;
  local_24 = param_4;
  FUN_41890c68();
  iVar5 = *param_1;
  iVar3 = 0;
  iVar1 = *(int *)(iVar5 + 0xc);
  iVar6 = iVar5 + 8;
  while (iVar4 = iVar1, iVar4 != 0) {
    iVar1 = FUN_4188f9fc(iVar4 + 0xc,param_2);
    if (iVar1 == 0) {
      iVar1 = *(int *)(iVar4 + 4);
      iVar3 = iVar4;
    }
    else {
      iVar1 = *(int *)(iVar4 + 8);
    }
    iVar6 = iVar4;
  }
  if ((iVar3 == 0) || (iVar1 = FUN_4188f9fc(param_2,iVar3 + 0xc), iVar1 != 0)) {
    iVar3 = QMapDataBase::createNode(iVar5,0x18,(QMapNodeBase *)0x4,SUB41(iVar6,0));
    uVar2 = param_2[1];
    *(undefined4 *)(iVar3 + 0xc) = *param_2;
    *(undefined4 *)(iVar3 + 0x10) = uVar2;
    FUN_418746d2(iVar3 + 0x14,param_3);
  }
  else if (*(int *)(iVar3 + 0x14) != *param_3) {
    FUN_418746d2(&local_24,param_3,*(int *)(iVar3 + 0x14),*param_3,piVar7,puVar8,piVar9);
    uVar2 = *(undefined4 *)(iVar3 + 0x14);
    *(undefined4 *)(iVar3 + 0x14) = local_24;
    local_24 = uVar2;
    FUN_41873dbe(&local_24);
  }
  return iVar3;
}
