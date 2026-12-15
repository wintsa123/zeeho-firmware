// 功能：实现 CsrBtCmReadEncryptionKeySizeReqHandler：查询、读取或获取所需数据；调用 CsrPmemAlloc、CsrSchedMessagePut、dm_hci_read_encryption_key_size、CsrBtCmCallbackSendSimpleBlock、__stack_chk_fail，操作全局量 DAT_0019a7a1，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmReadEncryptionKeySizeReqHandler
// 地址：0x19a820
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmReadEncryptionKeySizeReqHandler(int *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int local_24;

  iVar4 = *param_1;
  local_24 = __stack_chk_guard;
  if ((param_1[2] == 0xe) || (*(byte *)(param_1 + 0x17) < 5)) {
    local_30 = *(undefined4 *)(iVar4 + 4);
    uStack_2c = *(undefined4 *)(iVar4 + 8);
    uStack_28 = *(undefined4 *)(iVar4 + 0xc);
    uVar1 = *(undefined2 *)(iVar4 + 2);
    uVar2 = *(undefined2 *)(iVar4 + 0x10);
    puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
    *puVar3 = 0x8746;
    *(undefined4 *)(puVar3 + 2) = local_30;
    *(undefined4 *)(puVar3 + 4) = uStack_2c;
    *(undefined4 *)(puVar3 + 6) = uStack_28;
    puVar3[9] = uVar2;
    puVar3[8] = 0;
    puVar3[10] = 0xe;
    puVar3[0xb] = 0xc;
    CsrSchedMessagePut(uVar1,0x104,puVar3);
  }
  else {
    dm_hci_read_encryption_key_size(iVar4 + 8,&local_30);
    CsrBtCmCallbackSendSimpleBlock(param_1,DM_IFACEQUEUE,4,0x1408,iVar4,local_30,&DAT_0019a7a1);
    *param_1 = 0;
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
