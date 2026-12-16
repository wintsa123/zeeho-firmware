// 功能：实现 dm_acl_lp_write_powerstates_req：设置、写入或发送数据；调用 CsrPmemFree、CsrPmemAlloc、__stack_chk_fail、DM_SendMessageAMphandle，根据条件分支处理，读写参数对象字段。
// 名称：dm_acl_lp_write_powerstates_req
// 地址：0x261614
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_lp_write_powerstates_req(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  CsrPmemFree(*(undefined4 *)(param_1 + 0x10));
  puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
  *(undefined1 *)(puVar3 + 2) = 4;
  *puVar3 = 0x345;
  iVar2 = __stack_chk_guard;
  uVar4 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(puVar3 + 6) = uVar4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessageAMphandle(puVar3);
  return;
}
