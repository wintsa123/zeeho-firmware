// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b4cb30、FUN_41b4d9a4、FUN_41b4cdf0，操作全局量 LAB_41b4dada，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b4dab8
// 地址：0x41b4dab8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b4dab8(int *param_1,undefined4 param_2)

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
  FUN_41b4cb30(&piStack_18);
  puVar5 = (uint *)*param_1;
  uVar3 = puVar5[2] & 0x7fffffff;
  uVar1 = puVar5[1] + 1;
  if (*puVar5 < 2) {
    if (uVar1 <= uVar3) goto LAB_41b4dada;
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
  FUN_41b4d9a4(param_1,puVar5[1],uVar3,uVar4);
LAB_41b4dada:
  iVar2 = *param_1;
  FUN_41b4cb30(iVar2 + *(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 4) * 8,&piStack_18);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  FUN_41b4cdf0(&piStack_18);
  return;
}
