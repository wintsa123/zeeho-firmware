// 功能：实现 CsrBtAvrcpCtPassThroughCmdSend：设置、写入或发送数据；调用 CsrBtAvrcpCtResetPendingMsg、CsrPmemAlloc、CsrBtAvrcpDataInsertAvctpHeader、CsrBtAvrcpDataInsertAvcCommonHeader、CsrBtAvrcpDataInsertAvcPassThroughHeader，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtPassThroughCmdSend
// 地址：0x16ffcc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtPassThroughCmdSend
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtAvrcpCtResetPendingMsg(param_1 + 0x18,param_2,100000);
  if (iVar2 != 0) {
    uVar3 = CsrPmemAlloc(8);
    CsrBtAvrcpDataInsertAvctpHeader(uVar3,*(undefined1 *)(param_1 + 0x1f),0);
    CsrBtAvrcpDataInsertAvcCommonHeader(uVar3,0);
    CsrBtAvrcpDataInsertAvcPassThroughHeader(uVar3,param_4,param_3);
    CsrBtAvrcpControlDataSend(param_1,8,uVar3);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 != 0);
  }
  return;
}
