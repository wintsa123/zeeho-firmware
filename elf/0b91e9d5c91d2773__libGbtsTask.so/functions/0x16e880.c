// 功能：实现 CsrBtAvrcpCtPasSetReqHandler：设置、写入或发送数据；调用 CsrBtAvrcpCtPasSetCfmBuild、CsrCmnListSearchOffsetUint8、CsrBtAvrcpCtUtilCheckRemoteRdy、CsrBtAvrcpCtUtilMsgQueueAdd、CsrBtAvrcpCtPasSetValCmdSend，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtPasSetReqHandler
// 地址：0x16e880
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtPasSetReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0xc);
  iVar2 = CsrBtAvrcpCtPasSetCfmBuild(*(undefined1 *)(iVar6 + 4));
  uVar3 = CsrCmnListSearchOffsetUint8(param_1 + 0x4c,0x10,*(undefined1 *)(iVar6 + 4));
  iVar4 = CsrBtAvrcpCtUtilCheckRemoteRdy(uVar3,0x103,1);
  if (iVar4 == 0x8000) {
    uVar5 = CsrBtAvrcpCtUtilMsgQueueAdd(uVar3,iVar2,*(undefined2 *)(iVar6 + 2),0x17);
    iVar4 = CsrBtAvrcpCtPasSetValCmdSend
                      (uVar3,uVar5,*(undefined1 *)(iVar6 + 5),*(undefined4 *)(iVar6 + 8));
    if (iVar4 == 0) {
      *(undefined2 *)(iVar2 + 4) = 0x800e;
      *(undefined2 *)(iVar2 + 6) = 0x11;
      CsrBtAvrcpCtCompletePendingMsg(uVar5);
    }
  }
  else {
    *(short *)(iVar2 + 4) = (short)iVar4;
    *(undefined2 *)(iVar2 + 6) = 0x11;
    CsrBtAvrcpMessagePut(*(undefined2 *)(iVar6 + 2),iVar2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(iVar6 + 8));
  return;
}
