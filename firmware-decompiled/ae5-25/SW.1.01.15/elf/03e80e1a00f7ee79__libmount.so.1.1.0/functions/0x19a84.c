// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：mnt_ref_cache
// 地址：0x19a84
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_ref_cache(int param_1)

{
  if (param_1 != 0) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  return;
}
