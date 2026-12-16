// 功能：实现 CsrBtAvrcpCtAddToNowPlayingReqHandler：设置、写入或发送数据；调用 CsrBtAvrcpCtAddToNowPlayingCfmBuild、CsrCmnListSearchOffsetUint8、CsrBtAvrcpCtUtilCheckRemoteRdy、CsrBtAvrcpCtUtilMsgQueueAdd、CsrBtCopyBackwards，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtAddToNowPlayingReqHandler
// 地址：0x16fa38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtAddToNowPlayingReqHandler(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_2c [8];
  int local_24;

  iVar6 = *(int *)(param_1 + 0xc);
  local_24 = __stack_chk_guard;
  iVar2 = CsrBtAvrcpCtAddToNowPlayingCfmBuild
                    (*(undefined1 *)(iVar6 + 4),*(undefined1 *)(iVar6 + 5),iVar6 + 8);
  uVar3 = CsrCmnListSearchOffsetUint8(param_1 + 0x4c,0x10,*(undefined1 *)(iVar6 + 4));
  iVar4 = CsrBtAvrcpCtUtilCheckRemoteRdy(uVar3,0x104,1);
  if (iVar4 == 0x8000) {
    uVar5 = CsrBtAvrcpCtUtilMsgQueueAdd(uVar3,iVar2,*(undefined2 *)(iVar6 + 2),0x17);
    CsrBtCopyBackwards(auStack_2c,iVar6 + 8,8);
    iVar4 = CsrBtAvrcpCtAddToNPLCmdSend
                      (uVar3,uVar5,*(undefined1 *)(iVar6 + 5),*(undefined2 *)(iVar6 + 6),auStack_2c)
    ;
    if (iVar4 == 0) {
      *(undefined2 *)(iVar2 + 0xc) = 0x800e;
      *(undefined2 *)(iVar2 + 0xe) = 0x11;
      CsrBtAvrcpCtCompletePendingMsg(uVar5);
    }
  }
  else {
    *(short *)(iVar2 + 0xc) = (short)iVar4;
    uVar1 = *(undefined2 *)(iVar6 + 2);
    *(undefined2 *)(iVar2 + 0xe) = 0x11;
    CsrBtAvrcpMessagePut(uVar1,iVar2);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
