// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e39e4、FUN_000ebaf8、FUN_000ebb08、FUN_000e3a54，操作全局量 LAB_000ebea4_1、LAB_000ec1a8，根据条件分支处理，包含循环遍历。
// 名称：FUN_000ec15c
// 地址：0xec15c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ec15c(int param_1)

{
  int *piVar1;
  undefined1 auStack_1c [4];

  FUN_000e39e4(param_1 + 0x38);
  piVar1 = *(int **)(param_1 + 0x6c);
  if (piVar1 != (int *)0x0) {
    do {
      while( true ) {
        FUN_000ebaf8(auStack_1c,param_1);
        if (*(code **)(*piVar1 + 8) == (code *)&LAB_000ebea4_1) break;
        (**(code **)(*piVar1 + 8))(piVar1);
        FUN_000ebb08(auStack_1c);
        piVar1 = (int *)piVar1[1];
        if (piVar1 == (int *)0x0) goto LAB_000ec1a8;
      }
      FUN_000ebb08(auStack_1c);
      piVar1 = (int *)piVar1[1];
    } while (piVar1 != (int *)0x0);
  }
LAB_000ec1a8:
  FUN_000e3a54(param_1 + 0x38);
  return;
}
