// 功能：实现 dm_sync_acl_opened：执行同步、等待或加解锁操作；调用 block、dm_sync_acl_closed、dm_acl_set_active_mode，根据条件分支处理，读写参数对象字段。
// 名称：dm_sync_acl_opened
// 地址：0x25aefc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0025af52) */

void dm_sync_acl_opened(int param_1,int param_2)

{
  if (param_2 != 0) {
    dm_sync_acl_closed();
    return;
  }
  if ((*(int *)(param_1 + 0xa4) == 0) || (*(char *)(*(int *)(param_1 + 0xa4) + 0x1e) != '\0')) {
    return;
  }
  *(ushort *)(param_1 + 0x1a) = *(ushort *)(param_1 + 0x1a) | 0x100;
  dm_acl_set_active_mode(param_1,3);
  return;
}
