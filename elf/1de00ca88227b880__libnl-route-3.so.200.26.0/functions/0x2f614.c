// 功能：实现 rtnl_link_af_ops_lookup：查询、读取或获取所需数据；调用 pthread_rwlock_wrlock、pthread_rwlock_unlock，操作全局量 DAT_000733c0、DAT_000733e0，根据条件分支处理，读写参数对象字段。
// 名称：rtnl_link_af_ops_lookup
// 地址：0x2f614
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_af_ops_lookup(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 - 1U < 0x2c) {
    pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_000733c0);
    iVar2 = (&DAT_000733e0)[param_1];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_000733c0);
    uVar1 = (&DAT_000733e0)[param_1];
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
