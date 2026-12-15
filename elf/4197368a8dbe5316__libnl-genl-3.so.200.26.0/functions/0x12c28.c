// 功能：实现 genl_mngt_resolve：解析输入并执行相应处理流程；调用 genl_ctrl_alloc_cache、FUN_00012938、nl_cache_free，操作全局量 DAT_000242f8，根据条件分支处理，包含循环遍历。
// 名称：genl_mngt_resolve
// 地址：0x12c28
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int genl_mngt_resolve(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_14;

  iVar2 = genl_ctrl_alloc_cache(param_1,&local_14);
  puVar1 = DAT_000242f8;
  if (-1 < iVar2) {
    for (; (undefined4 **)puVar1 != &DAT_000242f8; puVar1 = (undefined4 *)*puVar1) {
      iVar2 = FUN_00012938(local_14,puVar1 + -6);
    }
    nl_cache_free(local_14);
  }
  return iVar2;
}
