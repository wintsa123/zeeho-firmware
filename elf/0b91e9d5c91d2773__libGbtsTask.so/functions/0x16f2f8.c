// 功能：实现 CsrBtAvrcpCtGetFolderItemsReqHandler：查询、读取或获取所需数据；调用 CsrBtAvrcpCtGetFolderItemsCfmBuild、CsrCmnListSearchOffsetUint8、CsrBtAvrcpCtUtilCheckRemoteRdy、CsrBtAvrcpCtUtilMsgQueueAdd、CsrBtAvrcpCtGetFolderItemsCmdSend，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtGetFolderItemsReqHandler
// 地址：0x16f2f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtGetFolderItemsReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;

  iVar1 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0xc);
  iVar2 = CsrBtAvrcpCtGetFolderItemsCfmBuild
                    (*(undefined1 *)(iVar6 + 4),*(undefined1 *)(iVar6 + 5),
                     *(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 0xc));
  iVar3 = CsrCmnListSearchOffsetUint8(param_1 + 0x4c,0x10,*(undefined1 *)(iVar6 + 4));
  iVar4 = CsrBtAvrcpCtUtilCheckRemoteRdy(iVar3,0x104,0);
  iVar5 = __stack_chk_guard;
  if (iVar4 == 0x8000) {
    iVar5 = CsrBtAvrcpCtUtilMsgQueueAdd(iVar3,iVar2,*(undefined2 *)(iVar6 + 2),0x1b);
    if ((*(short *)(iVar3 + 0xd0) == 0) || (*(char *)(iVar3 + 0xd2) == '\x05')) {
      iVar4 = CsrBtAvrcpCtGetFolderItemsCmdSend
                        (iVar3,iVar5,*(undefined1 *)(iVar6 + 5),*(undefined4 *)(iVar6 + 8),
                         *(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 0x10));
      iVar3 = __stack_chk_guard;
      if (iVar4 == 0) {
        *(undefined2 *)(iVar2 + 0x18) = 0x800e;
        *(undefined2 *)(iVar2 + 0x1a) = 0x11;
        if (iVar1 == iVar3) {
          CsrBtAvrcpCtCompletePendingMsg(iVar5);
          return;
        }
      }
      else if (iVar1 == __stack_chk_guard) {
        return;
      }
    }
    else {
      *(int *)(iVar5 + 0x24) = iVar6;
      *(undefined4 *)(param_1 + 0xc) = 0;
      bVar7 = iVar1 == __stack_chk_guard;
      *(undefined1 *)(iVar5 + 0x20) = *(undefined1 *)(iVar3 + 0x10);
      if (bVar7) {
        CsrBtAvrcpCtInitiateImagingConnection(param_1,iVar3);
        return;
      }
    }
  }
  else {
    *(short *)(iVar2 + 0x18) = (short)iVar4;
    *(undefined2 *)(iVar2 + 0x1a) = 0x11;
    if (iVar1 == iVar5) {
      CsrBtAvrcpMessagePut(*(undefined2 *)(iVar6 + 2),iVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
