// 功能：实现 CsrBtCmDmWriteAuthPayloadTimeoutReqHandler：执行同步、等待或加解锁操作；调用 dm_sm_write_authenticated_payload_timeout、CsrPmemAlloc、CsrBtCmDmLocalQueueHandler、CsrSchedMessagePut、__stack_chk_fail，操作全局量 LAB_0019c920、LAB_0019c90a，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmWriteAuthPayloadTimeoutReqHandler
// 地址：0x19c890
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmWriteAuthPayloadTimeoutReqHandler(int *param_1)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  int local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int local_1c;

  iVar3 = *param_1;
  local_1c = __stack_chk_guard;
  returnAclConnectionElement
            (param_1,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),&local_30);
  if (local_30 != 0) {
    if (*(int *)(iVar3 + 0x10) == 0) {
      if (*(short *)(local_30 + 0x70) == 2) goto LAB_0019c920;
    }
    else if ((*(int *)(iVar3 + 0x10) == 1) && (*(short *)(local_30 + 0x70) == 1)) {
LAB_0019c920:
      uVar1 = *(undefined2 *)(iVar3 + 0x14);
      *(undefined2 *)(param_1 + 4) = *(undefined2 *)(iVar3 + 2);
      dm_sm_write_authenticated_payload_timeout(iVar3 + 4,uVar1,1,0);
      goto LAB_0019c90a;
    }
  }
  uVar1 = *(undefined2 *)(iVar3 + 2);
  local_2c = *(undefined4 *)(iVar3 + 4);
  uStack_28 = *(undefined4 *)(iVar3 + 8);
  uStack_24 = *(undefined4 *)(iVar3 + 0xc);
  uStack_20 = *(undefined4 *)(iVar3 + 0x10);
  puVar2 = (undefined2 *)CsrPmemAlloc(0x18);
  CsrBtCmDmLocalQueueHandler();
  *puVar2 = 0x8752;
  *(undefined4 *)(puVar2 + 2) = local_2c;
  *(undefined4 *)(puVar2 + 4) = uStack_28;
  *(undefined4 *)(puVar2 + 6) = uStack_24;
  *(undefined4 *)(puVar2 + 8) = uStack_20;
  puVar2[10] = 1;
  puVar2[0xb] = 0xc;
  CsrSchedMessagePut(uVar1,0x104,puVar2);
LAB_0019c90a:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
