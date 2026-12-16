// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x178。
// 名称：FUN_0001eb0a
// 地址：0x1eb0a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0001eb0a(int param_1,int param_2)

{
  int *piVar1;

  piVar1 = *(int **)(param_1 + 0x178);
  while( true ) {
    if (piVar1 == (int *)(param_1 + 0x178)) {
      return 0;
    }
    if (piVar1[4] == param_2) break;
    piVar1 = (int *)*piVar1;
  }
  return (int)piVar1;
}
