// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b157c、FUN_000ade74、FUN_000b29bc，操作全局量 LAB_000b2cc6，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b2c88
// 地址：0xb2c88
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000b2c88(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  if (param_2 == (int *)0x0) {
    return 0;
  }
  bVar1 = false;
  uVar4 = 0;
  piVar3 = param_2;
  do {
    while (*piVar3 == 9) {
      iVar2 = FUN_000b157c(param_1,piVar3);
      piVar3 = (int *)piVar3[8];
      if (iVar2 != 0) {
        uVar4 = 0xffffffff;
      }
      if (piVar3 == (int *)0x0) goto LAB_000b2cc6;
    }
    bVar1 = true;
    piVar3 = (int *)piVar3[8];
  } while (piVar3 != (int *)0x0);
LAB_000b2cc6:
  if (bVar1) {
    do {
      if (*param_2 != 9) {
        if ((*(int *)(param_1 + 0x3c) == 0) && (*(int *)(param_1 + 0x40) == 0)) {
          FUN_000ade74(param_1,6,0,0,0);
          return 0xffffffff;
        }
        iVar2 = FUN_000b29bc(param_1,param_2);
        if ((iVar2 < 0) && (uVar4 = 0xffffffff, iVar2 == -1)) {
          return 0xffffffff;
        }
      }
      param_2 = (int *)param_2[8];
    } while (param_2 != (int *)0x0);
  }
  return uVar4;
}
