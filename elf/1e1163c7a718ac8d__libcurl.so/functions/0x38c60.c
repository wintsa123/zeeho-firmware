// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00035148，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00038c60
// 地址：0x38c60
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00038c60(int param_1,int param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x8f8);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (*(int *)(*piVar1 + 0x14) == param_2) break;
    piVar1 = (int *)piVar1[2];
  }
  FUN_00035148(param_1 + 0x8f8,piVar1,0);
  return;
}
