// 功能：实现 CsrBtCmDmHciRemoteNameCompleteHandler：处理相关业务逻辑；调用 FUN_001a060c、CsrPmemAlloc、CsrUtf8StrDup、CsrSchedMessagePut、csrBtCmReadRemoteNameStopTimer，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtCmDmHciRemoteNameCompleteHandler
// 地址：0x1a09f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmHciRemoteNameCompleteHandler(int *param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  char local_50 [52];
  int local_1c;

  iVar4 = *param_1;
  local_1c = __stack_chk_guard;
  if ((*(char *)(iVar4 + 4) == '\0') &&
     ((short)param_1[4] != (short)param_1[0x16e] && (short)param_1[0x16e] != -1)) {
    FUN_001a060c(iVar4,local_50);
    if (local_50[0] != '\0') {
      puVar1 = (undefined2 *)CsrPmemAlloc(0x10);
      *puVar1 = 0x8704;
      uVar2 = *(undefined4 *)(iVar4 + 0xc);
      *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(iVar4 + 8);
      *(undefined4 *)(puVar1 + 4) = uVar2;
      uVar2 = CsrUtf8StrDup(local_50);
      *(undefined4 *)(puVar1 + 6) = uVar2;
      CsrSchedMessagePut((short)param_1[0x16e],0x104,puVar1);
    }
  }
  if (*(char *)((int)param_1 + 0xe1) == '\x01') {
    csrBtCmReadRemoteNameStopTimer(param_1);
    uVar2 = 0xc;
    if (*(char *)(iVar4 + 4) != '\0') {
      uVar2 = 0;
    }
    puVar3 = (undefined4 *)(iVar4 + 0xc);
    CsrBtCmReadRemoteNameCfmSend
              (param_1,(short)param_1[4],*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc),
               *(char *)(iVar4 + 4),uVar2);
    do {
      puVar3 = puVar3 + 1;
      CsrPmemFree(*puVar3);
    } while (puVar3 != (undefined4 *)(iVar4 + 0x2c));
    *(undefined1 *)((int)param_1 + 0xe1) = 0;
    CsrBtCmDmUpdateAndClearCachedParamDirect
              (param_1,*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc));
  }
  else {
    CsrBtCmDmLocalQueueHandler();
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
