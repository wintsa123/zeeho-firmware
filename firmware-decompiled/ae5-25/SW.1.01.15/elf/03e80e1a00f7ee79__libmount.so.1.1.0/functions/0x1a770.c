// 功能：功能未能确认。
// 名称：mnt_fs_get_table
// 地址：0x1a770
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_fs_get_table(int param_1,undefined4 *param_2)

{
  if (param_1 == 0 || param_2 == (undefined4 *)0x0) {
    return 0xffffffea;
  }
  *param_2 = *(undefined4 *)(param_1 + 8);
  return 0;
}
