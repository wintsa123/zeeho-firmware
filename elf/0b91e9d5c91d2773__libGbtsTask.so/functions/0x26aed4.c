// 功能：发送 dm_sm_io_capability_request_ind。
// 名称：send_dm_sm_io_capability_request_ind
// 地址：0x26aed4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void send_dm_sm_io_capability_request_ind(undefined4 *param_1)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = sm_check_smp_timeout();
  if (iVar3 == 0) {
    *param_1 = 1;
    iVar4 = sm_acl_from_pairing(param_1);
    iVar3 = __stack_chk_guard;
    if (iVar1 == __stack_chk_guard) {
      __s = (void *)CsrPmemAlloc(0x1c);
      puVar2 = memset(__s,0,0x1c);
      *(undefined4 *)(puVar2 + 8) = 1;
      *puVar2 = 0x3cc;
      tbdaddr_copy(puVar2 + 2,iVar4 + 8);
      iVar1 = __stack_chk_guard;
      puVar2[0xc] = 2;
      if (iVar3 != iVar1) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      DM_SendMessageAMphandle(puVar2);
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
