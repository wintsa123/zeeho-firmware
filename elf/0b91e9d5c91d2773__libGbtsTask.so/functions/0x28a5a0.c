// 功能：实现 dm_sync_renegotiate_req：执行同步、等待或加解锁操作；调用 CsrPmemAlloc、memset、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：dm_sync_renegotiate_req
// 地址：0x28a5a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sync_renegotiate_req
               (undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  void *__s;
  undefined2 *puVar4;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
  __s = (void *)CsrPmemAlloc(0x10);
  puVar4 = memset(__s,0,0x10);
  iVar2 = __stack_chk_guard;
  *(undefined2 **)(puVar3 + 4) = puVar4;
  *puVar4 = param_2;
  puVar4[1] = param_3;
  puVar4[2] = param_4;
  puVar3[1] = param_1;
  *puVar3 = 0x285;
  puVar3[2] = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar3);
  return;
}
