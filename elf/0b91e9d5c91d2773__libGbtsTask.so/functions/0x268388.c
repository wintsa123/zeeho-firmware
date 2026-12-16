// 功能：实现 dm_acl_write_cached_page_mode：设置、写入或发送数据；调用 block、FUN_00268310、__stack_chk_fail、DM_SendBDADDRCommandComplete，根据条件分支处理，读写参数对象字段。
// 名称：dm_acl_write_cached_page_mode
// 地址：0x268388
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00260320) */

void dm_acl_write_cached_page_mode(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = FUN_00268310(1,param_1 + 4,0,*(undefined1 *)(param_1 + 0xd));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendBDADDRCommandComplete(0x342,uVar2,0);
  return;
}
