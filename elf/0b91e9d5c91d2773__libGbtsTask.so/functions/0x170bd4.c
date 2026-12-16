// 功能：实现 CsrBtAvrcpCtChangePathCmdSend：设置、写入或发送数据；调用 CsrBtAvrcpCtResetPendingMsg、CsrPmemAlloc、CsrBtAvrcpDataInsertBrowsingHeader、CsrBtCopyBackwards、CsrBtAvrcpBrowsingDataSend，操作全局量 DAT_000f4240，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtChangePathCmdSend
// 地址：0x170bd4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtChangePathCmdSend
               (int param_1,int param_2,undefined4 param_3,undefined1 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtAvrcpCtResetPendingMsg(param_1 + 0x3c,param_2,&DAT_000f4240);
  if (iVar2 != 0) {
    iVar3 = CsrPmemAlloc(0x11);
    CsrBtAvrcpDataInsertBrowsingHeader(iVar3,*(undefined1 *)(param_2 + 8),0,0x72,0xb);
    *(undefined1 *)(iVar3 + 8) = param_4;
    *(char *)(iVar3 + 6) = (char)((uint)param_3 >> 8);
    *(char *)(iVar3 + 7) = (char)param_3;
    CsrBtCopyBackwards(iVar3 + 9,param_5,8);
    CsrBtAvrcpBrowsingDataSend(param_1,0x11,iVar3);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 != 0);
  }
  return;
}
