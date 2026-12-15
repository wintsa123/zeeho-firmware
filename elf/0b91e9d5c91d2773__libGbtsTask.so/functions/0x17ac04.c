// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __stack_chk_fail、CsrBtHfSendHfGeneralCfmMsg、CsrPmemAlloc、CsrSchedMessagePut、CsrStrDup，使用字符串 "AT+BINP=?\r"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0017ac04
// 地址：0x17ac04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0017ac04(undefined2 *param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char in_NG;
  char in_OV;

  iVar1 = __stack_chk_guard;
  if (in_NG != in_OV) {
    if (param_2 != *param_4) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    CsrBtHfSendHfGeneralCfmMsg(param_3,3,0x8018);
    return;
  }
  iVar4 = *(int *)(param_1 + 8);
  if (((*(char *)(param_1 + 6) != '\x01') ||
      (iVar3 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8,
      *(char *)(iVar3 + 0xf) != '\x01')) || (1 < *(byte *)(iVar3 + 4) - 2)) {
    puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
    iVar3 = __stack_chk_guard;
    uVar5 = *(undefined4 *)(iVar4 + 4);
    *puVar2 = 0x801c;
    *(undefined4 *)(puVar2 + 4) = 0;
    *(undefined4 *)(puVar2 + 2) = uVar5;
    puVar2[6] = 3;
    if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    CsrSchedMessagePut(*param_1,0x10e);
    return;
  }
  uVar5 = *(undefined4 *)(iVar4 + 8);
  iVar4 = CsrStrDup("AT+BINP=?\r");
  *(char *)(iVar4 + 8) = (char)uVar5 + '0';
  iVar3 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8;
  if (*(int *)(iVar3 + 0x88) == 0) {
    *(undefined4 *)(iVar3 + 0x88) = 0x12;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHfHsSendCmDataReq(param_1,10,iVar4);
  return;
}
