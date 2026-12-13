// 功能：功能未能确认。
// 名称：mnt_table_first_fs
// 地址：0x1e064
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_table_first_fs(int param_1,int *param_2)

{
  int *piVar1;

  if (param_1 == 0 || param_2 == (int *)0x0) {
    return 0xffffffea;
  }
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 == (int *)(param_1 + 0x28)) {
    return 1;
  }
  *param_2 = (int)piVar1;
  return 0;
}
