// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x46c。
// 名称：FUN_000a42e6
// 地址：0xa42e6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000a42e6(int param_1,uint param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x46c);
  while( true ) {
    if (piVar1 == (int *)(param_1 + 0x46c)) {
      return 0;
    }
    if (*(ushort *)(piVar1 + 2) == param_2) break;
    piVar1 = (int *)*piVar1;
  }
  return (int)piVar1;
}
