// 功能：实现 CsrBtCmReadEncryptionStatusReqHandler：查询、读取或获取所需数据；调用 CsrPmemAlloc、CsrSchedMessagePut、CsrBtCmDmLocalQueueHandler、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtCmReadEncryptionStatusReqHandler
// 地址：0x1a1804
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmReadEncryptionStatusReqHandler(int *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  int local_20;
  int local_1c;

  iVar4 = *param_1;
  local_1c = __stack_chk_guard;
  returnAclConnectionElement
            (param_1,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8),&local_20);
  uVar1 = *(undefined2 *)(iVar4 + 2);
  if (local_20 == 0) {
    puVar3 = (undefined2 *)CsrPmemAlloc(8);
    puVar3[1] = 0;
    puVar3[2] = 4;
    puVar3[3] = 0xc;
    *puVar3 = 0x8712;
    CsrSchedMessagePut(uVar1,0x104,puVar3);
  }
  else {
    uVar2 = *(undefined2 *)(local_20 + 0x70);
    puVar3 = (undefined2 *)CsrPmemAlloc(8);
    *puVar3 = 0x8712;
    puVar3[2] = 0;
    puVar3[1] = uVar2;
    puVar3[3] = 0xc;
    CsrSchedMessagePut(uVar1,0x104,puVar3);
  }
  CsrBtCmDmLocalQueueHandler();
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
