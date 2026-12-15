// 功能：实现 CsrBtAvrcpCtAddToNPLCmdSend：设置、写入或发送数据；调用 CsrBtAvrcpCtResetPendingMsg、CsrPmemAlloc、CsrBtAvrcpDataInsertControlHeader、CsrBtAvrcpControlDataSend、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtAddToNPLCmdSend
// 地址：0x170e7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtAddToNPLCmdSend
               (int param_1,int param_2,undefined1 param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtAvrcpCtResetPendingMsg(param_1 + 0x18,param_2,200000);
  if (iVar2 != 0) {
    iVar3 = CsrPmemAlloc(0x18);
    CsrBtAvrcpDataInsertControlHeader(iVar3,*(undefined1 *)(param_2 + 8),0,0,9,0,0,0x90,0xb);
    *(undefined1 *)(iVar3 + 0xd) = param_3;
    *(char *)(iVar3 + 0x17) = (char)param_4;
    *(char *)(iVar3 + 0x16) = (char)((uint)param_4 >> 8);
    uVar4 = param_5[1];
    *(undefined4 *)(iVar3 + 0xe) = *param_5;
    *(undefined4 *)(iVar3 + 0x12) = uVar4;
    CsrBtAvrcpControlDataSend(param_1,0x18,iVar3);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 != 0);
  }
  return;
}
