// 功能：实现 CsrBtAvrcpCtSetBrowsedPlayerReqHandler：设置、写入或发送数据；调用 CsrBtAvrcpCtSetBrowsedPlayerCfmBuild、CsrCmnListSearchOffsetUint8、CsrBtAvrcpCtUtilCheckRemoteRdy、CsrBtAvrcpCtUtilMsgQueueAdd、CsrBtAvrcpCtSetBrowsedPlayerCmdSend，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtSetBrowsedPlayerReqHandler
// 地址：0x16f938
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtSetBrowsedPlayerReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 0xc);
  iVar3 = CsrBtAvrcpCtSetBrowsedPlayerCfmBuild
                    (*(undefined1 *)(iVar7 + 4),*(undefined4 *)(iVar7 + 8));
  uVar4 = CsrCmnListSearchOffsetUint8(param_1 + 0x4c,0x10,*(undefined1 *)(iVar7 + 4));
  iVar5 = CsrBtAvrcpCtUtilCheckRemoteRdy(uVar4,0x104,0);
  iVar2 = __stack_chk_guard;
  if (iVar5 == 0x8000) {
    uVar6 = CsrBtAvrcpCtUtilMsgQueueAdd(uVar4,iVar3,*(undefined2 *)(iVar7 + 2),0x1b);
    iVar5 = CsrBtAvrcpCtSetBrowsedPlayerCmdSend(uVar4,uVar6,*(undefined2 *)(iVar7 + 8));
    iVar2 = __stack_chk_guard;
    if (iVar5 == 0) {
      *(undefined2 *)(iVar3 + 0x18) = 0x800e;
      *(undefined2 *)(iVar3 + 0x1a) = 0x11;
      if (iVar1 == iVar2) {
        CsrBtAvrcpCtCompletePendingMsg(uVar6);
        return;
      }
    }
    else if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    *(short *)(iVar3 + 0x18) = (short)iVar5;
    *(undefined2 *)(iVar3 + 0x1a) = 0x11;
    if (iVar1 == iVar2) {
      CsrBtAvrcpMessagePut(*(undefined2 *)(iVar7 + 2),iVar3);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
