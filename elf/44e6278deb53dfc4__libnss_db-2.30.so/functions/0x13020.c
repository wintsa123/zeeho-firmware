// 功能：实现 _nss_db_endsgent：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_000139ac、__pthread_mutex_unlock，操作全局量 DAT_000261c8、DAT_000261e0，返回处理结果。
// 名称：_nss_db_endsgent
// 地址：0x13020
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_db_endsgent(void)

{
  __pthread_mutex_lock(&DAT_000261c8);
  FUN_000139ac(&DAT_000261e0);
  DAT_000261e8 = 0;
  __pthread_mutex_unlock(&DAT_000261c8);
  return 1;
}
