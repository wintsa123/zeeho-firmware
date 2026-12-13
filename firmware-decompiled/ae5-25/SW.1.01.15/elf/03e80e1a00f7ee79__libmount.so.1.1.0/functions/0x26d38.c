// 功能：功能未能确认；可见对 mnt_table_set_parser_errcb 的调用。
// 名称：mnt_context_set_tables_errcb
// 地址：0x26d38
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_context_set_tables_errcb(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    mnt_table_set_parser_errcb();
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    mnt_table_set_parser_errcb(*(int *)(param_1 + 0x18),param_2);
  }
  *(undefined4 *)(param_1 + 0x24) = param_2;
  return 0;
}
