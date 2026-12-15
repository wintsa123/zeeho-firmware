// 功能：实现 dm_sync_num_connections：执行同步、等待或加解锁操作；调用 block，包含循环遍历。
// 名称：dm_sync_num_connections
// 地址：0x25a418
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0025a45a) */

void dm_sync_num_connections(void)

{
  int *piVar1;
  int *piVar2;

  for (piVar1 = (int *)p_acl_list; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    for (piVar2 = (int *)piVar1[0x29]; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    }
  }
  return;
}
