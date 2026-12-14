// 功能：实现 mnt_context_get_cache：查询、读取或获取所需数据；调用 mnt_context_is_nocanonicalize、mnt_new_cache、mnt_context_set_cache、mnt_unref_cache，根据条件分支处理，读写参数对象字段，返回处理结果。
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
