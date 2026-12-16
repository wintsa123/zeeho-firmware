// 功能：实现 CsrBtHfXStateHfSetExtErrorReqHandler：输出日志或调试信息；调用 block、CsrBtHfSendHfGeneralCfmMsg、CsrStrDup、__stack_chk_fail、CsrBtHfHsSendCmDataReq，使用字符串 "AT+CMEE=?\r"，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfXStateHfSetExtErrorReqHandler
// 地址：0x17ab24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0017ab8a) */

void CsrBtHfXStateHfSetExtErrorReqHandler(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = __stack_chk_guard;
  if (((*(char *)(param_1 + 0xc) != '\x01') ||
      (iVar3 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8,
      *(char *)(iVar3 + 0xf) != '\x01')) || (1 < *(byte *)(iVar3 + 4) - 2)) {
    CsrBtHfSendHfGeneralCfmMsg(param_1,3,0x8015);
    return;
  }
  cVar1 = *(char *)(*(int *)(param_1 + 0x10) + 8);
  iVar3 = CsrStrDup("AT+CMEE=?\r");
  if (cVar1 == '\0') {
    *(undefined1 *)(iVar3 + 8) = 0x30;
  }
  else {
    *(undefined1 *)(iVar3 + 8) = 0x31;
  }
  iVar4 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(int *)(iVar4 + 0x88) == 0) {
    *(undefined4 *)(iVar4 + 0x88) = 0x10;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHfHsSendCmDataReq(param_1,10,iVar3);
  return;
}
