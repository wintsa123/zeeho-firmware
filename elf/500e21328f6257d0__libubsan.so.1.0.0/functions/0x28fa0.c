// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020828、FUN_0002893c、FUN_0002894c、FUN_00020898，操作全局量 LAB_00028ce8_1、LAB_00028fec，根据条件分支处理，包含循环遍历。
// 名称：FUN_00028fa0
// 地址：0x28fa0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00028fa0(int param_1)

{
  int *piVar1;
  undefined1 auStack_1c [4];

  FUN_00020828(param_1 + 0x38);
  piVar1 = *(int **)(param_1 + 0x6c);
  if (piVar1 != (int *)0x0) {
    do {
      while( true ) {
        FUN_0002893c(auStack_1c,param_1);
        if (*(code **)(*piVar1 + 8) == (code *)&LAB_00028ce8_1) break;
        (**(code **)(*piVar1 + 8))(piVar1);
        FUN_0002894c(auStack_1c);
        piVar1 = (int *)piVar1[1];
        if (piVar1 == (int *)0x0) goto LAB_00028fec;
      }
      FUN_0002894c(auStack_1c);
      piVar1 = (int *)piVar1[1];
    } while (piVar1 != (int *)0x0);
  }
LAB_00028fec:
  FUN_00020898(param_1 + 0x38);
  return;
}
