// 功能：功能未能确认；可见对 mnt_ref_cache、mnt_unref_cache 的调用。
// 名称：mnt_context_set_cache
// 地址：0x26d60
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_context_set_cache(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  mnt_ref_cache(param_2);
  mnt_unref_cache(*(undefined4 *)(param_1 + 0x54));
  *(undefined4 *)(param_1 + 0x54) = param_2;
  if (*(int *)(param_1 + 0x1c) != 0) {
    mnt_table_set_cache(*(int *)(param_1 + 0x1c),param_2);
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    mnt_table_set_cache(*(int *)(param_1 + 0x18),param_2);
  }
  return 0;
}
