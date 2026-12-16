// 功能：实现 CsrBtCmWriteDmLinkSuperVisionTimeoutHandler：执行同步、等待或加解锁操作；调用 CsrPmemAlloc、CsrBtUtilBllCreateNewEntry、dm_hci_write_link_superv_timeout、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmWriteDmLinkSuperVisionTimeoutHandler
// 地址：0x1a5bc8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmWriteDmLinkSuperVisionTimeoutHandler
               (int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_24;

  uStack_2c = param_5;
  local_24 = __stack_chk_guard;
  local_30 = param_4;
  puVar1 = (undefined2 *)CsrPmemAlloc(0xc);
  *puVar1 = param_2;
  puVar1[1] = (short)param_3;
  *(undefined4 *)(puVar1 + 2) = local_30;
  *(undefined4 *)(puVar1 + 4) = uStack_2c;
  if (*(int *)(param_1 + 0x59c) == 0) {
    uVar2 = CsrBtUtilBllCreateNewEntry(0,puVar1,0xc);
    *(undefined4 *)(param_1 + 0x59c) = uVar2;
    dm_hci_write_link_superv_timeout(&local_30,param_3,0);
  }
  else {
    uVar2 = CsrBtUtilBllCreateNewEntry(*(int *)(param_1 + 0x59c),puVar1,0xc);
    *(undefined4 *)(param_1 + 0x59c) = uVar2;
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
