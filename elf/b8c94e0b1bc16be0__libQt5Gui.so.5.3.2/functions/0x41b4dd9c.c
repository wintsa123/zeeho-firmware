// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b4d3b4、FUN_41b4dc8c、FUN_41b4ceca，操作全局量 LAB_41b4ddbe，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b4dd9c
// 地址：0x41b4dd9c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4dd9c(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *piStack_18;
  undefined4 uStack_14;

  piStack_18 = param_1;
  uStack_14 = param_2;
  FUN_41b4d3b4(&piStack_18);
  puVar5 = (uint *)*param_1;
  uVar3 = puVar5[2] & 0x7fffffff;
  uVar1 = puVar5[1] + 1;
  if (*puVar5 < 2) {
    if (uVar1 <= uVar3) goto LAB_41b4ddbe;
    uVar4 = 8;
  }
  else if (uVar3 < uVar1) {
    uVar4 = 8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar3 < uVar1) {
    uVar3 = uVar1;
  }
  FUN_41b4dc8c(param_1,puVar5[1],uVar3,uVar4);
LAB_41b4ddbe:
  iVar2 = *param_1;
  FUN_41b4d3b4(iVar2 + *(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 4) * 8,&piStack_18);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  FUN_41b4ceca(&piStack_18);
  return;
}
