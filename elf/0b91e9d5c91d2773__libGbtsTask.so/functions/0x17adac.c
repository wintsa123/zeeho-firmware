// 功能：实现 CsrBtHfXStateHfSubscriberReqHandler：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut、CsrStrDup、CsrBtHfHsSendCmDataReq，使用字符串 "AT+CNUM\r"，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfXStateHfSubscriberReqHandler
// 地址：0x17adac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfXStateHfSubscriberReqHandler(undefined2 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 8);
  if (((*(char *)(param_1 + 6) != '\x01') ||
      (iVar3 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8,
      *(char *)(iVar3 + 0xf) != '\x01')) || (1 < *(byte *)(iVar3 + 4) - 2)) {
    puVar2 = (undefined2 *)CsrPmemAlloc(0xc);
    iVar3 = __stack_chk_guard;
    uVar5 = *(undefined4 *)(iVar4 + 4);
    *puVar2 = 0x8012;
    puVar2[4] = 3;
    *(undefined4 *)(puVar2 + 2) = uVar5;
    if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    CsrSchedMessagePut(*param_1,0x10e);
    return;
  }
  uVar5 = CsrStrDup("AT+CNUM\r");
  iVar4 = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8;
  if (*(int *)(iVar4 + 0x88) == 0) {
    *(undefined4 *)(iVar4 + 0x88) = 0xd;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHfHsSendCmDataReq(param_1,8,uVar5);
  return;
}
