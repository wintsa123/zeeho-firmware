// 功能：实现 dm_sync_num_connections_acl：执行同步、等待或加解锁操作；调用 dm_acl_find_by_handle、__stack_chk_fail，根据条件分支处理，包含循环遍历。
// 名称：dm_sync_num_connections_acl
// 地址：0x25ae2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sync_num_connections_acl(void)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int *piVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = dm_acl_find_by_handle();
  sVar2 = 0;
  if (iVar3 != 0) {
    piVar4 = *(int **)(iVar3 + 0xa4);
    if (piVar4 == (int *)0x0) {
      sVar2 = 0;
    }
    else {
      sVar2 = 0;
      do {
        piVar4 = (int *)*piVar4;
        sVar2 = sVar2 + 1;
      } while (piVar4 != (int *)0x0);
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(sVar2);
  }
  return;
}
