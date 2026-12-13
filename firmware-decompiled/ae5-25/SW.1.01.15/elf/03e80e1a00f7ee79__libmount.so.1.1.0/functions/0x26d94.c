// 功能：功能未能确认；可见对 mnt_context_is_nocanonicalize、mnt_new_cache 的调用。
// 名称：mnt_context_get_cache
// 地址：0x26d94
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_context_get_cache(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = mnt_context_is_nocanonicalize();
  if (iVar1 != 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x54) == 0) {
    uVar2 = mnt_new_cache();
    mnt_context_set_cache(param_1,uVar2);
    mnt_unref_cache(uVar2);
    return *(int *)(param_1 + 0x54);
  }
  return *(int *)(param_1 + 0x54);
}
