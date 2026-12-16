// 功能：实现 nl_cache_ops_lookup_safe：查询、读取或获取所需数据；调用 pthread_rwlock_wrlock、FUN_00019f9c、nl_cache_ops_get、pthread_rwlock_unlock，操作全局量 DAT_000353e4，根据条件分支处理，返回处理结果。
// 名称：nl_cache_ops_lookup_safe
// 地址：0x19ffc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_cache_ops_lookup_safe(undefined4 param_1)

{
  int iVar1;

  pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_000353e4);
  iVar1 = FUN_00019f9c(param_1);
  if (iVar1 != 0) {
    nl_cache_ops_get();
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_000353e4);
  return iVar1;
}
