// 功能：功能未能确认；可见对 mnt_get_swaps_path、mnt_table_parse_file 的调用。
// 名称：mnt_table_parse_swaps
// 地址：0x22604
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_table_parse_swaps(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffea;
  }
  if ((param_2 == 0) && (param_2 = mnt_get_swaps_path(), param_2 == 0)) {
    return 0xffffffea;
  }
  *param_1 = 4;
  uVar1 = mnt_table_parse_file(param_1,param_2);
  return uVar1;
}
