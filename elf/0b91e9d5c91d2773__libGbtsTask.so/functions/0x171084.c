// 功能：实现 CsrBtAvrcpCtSubUnitInfoCmdSend：设置、写入或发送数据；调用 CsrBtAvrcpCtResetPendingMsg、CsrPmemAlloc、CsrBtAvrcpDataInsertAvctpHeader、memset、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtSubUnitInfoCmdSend
// 地址：0x171084
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtSubUnitInfoCmdSend(int param_1,undefined4 param_2,size_t param_3,void *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtAvrcpCtResetPendingMsg(param_1 + 0x18,param_2,100000);
  if (iVar2 != 0) {
    iVar3 = CsrPmemAlloc(param_3 + 0xb);
    CsrBtAvrcpDataInsertAvctpHeader(iVar3,*(undefined1 *)(param_1 + 0x1f),0);
    *(undefined1 *)(iVar3 + 4) = 0xff;
    *(undefined1 *)(iVar3 + 5) = 0x31;
    *(undefined1 *)(iVar3 + 3) = 1;
    memset((void *)(iVar3 + 6),0xff,5);
    memcpy((void *)(iVar3 + 0xb),param_4,param_3);
    CsrBtAvrcpControlDataSend(param_1,param_3 + 0xb & 0xffff,iVar3);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 != 0);
  }
  return;
}
