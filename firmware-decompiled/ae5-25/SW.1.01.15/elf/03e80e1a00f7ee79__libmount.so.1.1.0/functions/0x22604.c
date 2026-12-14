// 功能：实现 mnt_table_parse_swaps：解析输入并执行相应处理流程；调用 mnt_get_swaps_path、mnt_table_parse_file，根据条件分支处理，读写参数对象字段，返回处理结果。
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
