// 功能：功能未能确认；可见对 mnt_ref_table、mnt_unref_table 的调用。
// 名称：mnt_context_set_fstab
// 地址：0x26c88
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_context_set_fstab(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  mnt_ref_table(param_2);
  mnt_unref_table(*(undefined4 *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return 0;
}
