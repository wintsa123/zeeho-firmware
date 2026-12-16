// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00072e00
// 地址：0x72e00
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00072e00(int param_1)

{
  int *piVar1;

  piVar1 = (int *)**(int **)(param_1 + 0xcc);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if ((piVar1[0x24] << 0x16 < 0) && (piVar1[0x8e] == 0)) break;
    piVar1 = (int *)*piVar1;
  }
  return 1;
}
