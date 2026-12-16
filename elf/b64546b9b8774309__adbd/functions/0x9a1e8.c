// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、FUN_0003fc74、FUN_0003ffa8、FUN_0002c2a0、FUN_0009a12c，使用字符串 "pcy_node.c"，并访问全局量 LAB_0009a27a，根据条件分支处理。
// 名称：FUN_0009a1e8
// 地址：0x9a1e8
// 组件：adbd
// 反编译器：Ghidra 12.2

int * FUN_0009a1e8(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  piVar1 = (int *)FUN_00029df8(0xc,"pcy_node.c",0x76);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar1 = param_2;
  piVar1[1] = param_3;
  piVar1[2] = 0;
  if (param_1 == 0) {
LAB_0009a27a:
    if (param_4 != 0) {
      if (*(int *)(param_4 + 8) == 0) {
        uVar3 = FUN_0003fc74();
        *(undefined4 *)(param_4 + 8) = uVar3;
      }
      if ((*(int *)(param_4 + 8) == 0) ||
         (iVar2 = FUN_0003ffa8(*(undefined4 *)(param_4 + 8),param_2), iVar2 == 0))
      goto LAB_0009a2d2;
    }
    if (param_3 != 0) {
      *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
    }
  }
  else {
    iVar2 = FUN_0002c2a0(*(undefined4 *)(param_2 + 4));
    if (iVar2 == 0x2ea) {
      if (*(int *)(param_1 + 8) == 0) {
        *(int **)(param_1 + 8) = piVar1;
        goto LAB_0009a27a;
      }
    }
    else {
      if (*(int *)(param_1 + 4) == 0) {
        uVar3 = FUN_0009a12c();
        *(undefined4 *)(param_1 + 4) = uVar3;
      }
      if ((*(int *)(param_1 + 4) != 0) &&
         (iVar2 = FUN_0003ffa8(*(undefined4 *)(param_1 + 4),piVar1), iVar2 != 0)) goto LAB_0009a27a;
    }
LAB_0009a2d2:
    FUN_0009a2e2(piVar1);
    piVar1 = (int *)0x0;
  }
  return piVar1;
}
