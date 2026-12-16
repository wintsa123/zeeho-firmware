// 功能：实现 CsrBtAvrcpCtGetPlayStatusReqHandler：查询、读取或获取所需数据；调用 CsrBtAvrcpCtGetPlayStatusCfmBuild、CsrCmnListSearchOffsetUint8、CsrBtAvrcpCtUtilCheckRemoteRdy、CsrBtAvrcpCtUtilMsgQueueAdd、CsrBtAvrcpCtGetPlayStatusCmdSend，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtGetPlayStatusReqHandler
// 地址：0x16ef2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtGetPlayStatusReqHandler(int param_1)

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
  iVar3 = CsrBtAvrcpCtGetPlayStatusCfmBuild(*(undefined1 *)(iVar7 + 4));
  uVar4 = CsrCmnListSearchOffsetUint8(param_1 + 0x4c,0x10,*(undefined1 *)(iVar7 + 4));
  iVar5 = CsrBtAvrcpCtUtilCheckRemoteRdy(uVar4,0x103,1);
  iVar2 = __stack_chk_guard;
  if (iVar5 == 0x8000) {
    uVar6 = CsrBtAvrcpCtUtilMsgQueueAdd(uVar4,iVar3,*(undefined2 *)(iVar7 + 2),0x17);
    iVar5 = CsrBtAvrcpCtGetPlayStatusCmdSend(uVar4,uVar6);
    iVar2 = __stack_chk_guard;
    if (iVar5 == 0) {
      *(undefined2 *)(iVar3 + 0xe) = 0x800e;
      *(undefined2 *)(iVar3 + 0x10) = 0x11;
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
    *(short *)(iVar3 + 0xe) = (short)iVar5;
    *(undefined2 *)(iVar3 + 0x10) = 0x11;
    if (iVar1 == iVar2) {
      CsrBtAvrcpMessagePut(*(undefined2 *)(iVar7 + 2),iVar3);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
