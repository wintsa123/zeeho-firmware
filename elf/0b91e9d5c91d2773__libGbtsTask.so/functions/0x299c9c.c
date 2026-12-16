// 功能：实现 CsrAmSinkDeallocCfm：清理、释放相关资源或注销对象；调用 CsrAmGetBcValue、CsrAmFindEndPointBySinkId、CsrPmemFree、CsrAmIssueBccmdCloseSink、CsrCmnListElementRemove，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrAmSinkDeallocCfm
// 地址：0x299c9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmSinkDeallocCfm(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  short sVar5;
  ushort *puVar6;
  int iVar7;
  bool bVar8;

  uVar2 = CsrAmGetBcValue(*(undefined4 *)(param_1 + 8));
  puVar6 = *(ushort **)(param_1 + 0xc);
  if ((ushort)(*puVar6 - 1) < 2) {
    iVar7 = param_1 + 0x44;
  }
  else {
    iVar7 = *(int *)(param_1 + 0x1c) + 0x38;
  }
  iVar3 = CsrAmFindEndPointBySinkId(iVar7,uVar2);
  if ((iVar3 == 0) && (*puVar6 == 1)) {
    iVar7 = *(int *)(param_1 + 0x1c) + 0x38;
    iVar3 = CsrAmFindEndPointBySinkId(iVar7,uVar2);
  }
  if (iVar3 != 0) {
    if (*(ushort *)(iVar3 + 8) == uVar2) {
      *(undefined2 *)(iVar3 + 8) = 0xffff;
    }
    else if (*(ushort *)(iVar3 + 10) == uVar2) {
      *(undefined2 *)(iVar3 + 10) = 0xffff;
    }
    if (*(char *)(iVar3 + 0x18) != '\0') {
      *(undefined1 *)(iVar3 + 0x18) = 0;
      CsrPmemFree(*(undefined4 *)(iVar3 + 0x1c));
      *(undefined4 *)(iVar3 + 0x1c) = 0;
    }
    if (*(short *)(iVar3 + 10) != -1) {
      CsrAmIssueBccmdCloseSink();
      *(code **)(param_1 + 0x38) = CsrAmSinkDeallocCfm;
      return;
    }
    uVar1 = *puVar6;
    sVar5 = uVar1 - 1;
    bVar8 = 4 < uVar1;
    if (uVar1 != 5) {
      bVar8 = sVar5 != 0;
    }
    if (bVar8 && (uVar1 != 5 && sVar5 != 1)) {
      CsrCmnListElementRemove(iVar7,iVar3,uVar1,sVar5,param_4);
      iVar7 = 0;
    }
    else {
      CsrCmnListElementRemove(iVar7,iVar3,uVar1,sVar5,param_4);
      iVar7 = CsrCmnListElementGetFirst(iVar7);
    }
    if (iVar7 != 0) {
      CsrAmIssueBccmdCloseSink(*(undefined2 *)(iVar7 + 8));
      *(code **)(param_1 + 0x38) = CsrAmSinkDeallocCfm;
      return;
    }
    if ((*(char *)(param_1 + 0x3e) != '\0') && (*(char *)(param_1 + 0x5d) != '\0')) {
      CsrAmIssueBccmdStreamTransComplete();
      *(code **)(param_1 + 0x38) = CsrAmStreamTransCompleteCfm;
      return;
    }
    switch(*puVar6) {
    case 1:
      CsrAmDestroyLinkOfSinksToAdd(param_1);
      CsrCmnListElementRemove(param_1 + 0x20,*(undefined4 *)(param_1 + 0x1c));
      CsrAmAudioPathConnectCfmSend(param_1,0xffff,puVar6[2]);
      CsrAmFreeOperationMessage(param_1);
      CsrAmRestoreSavedMessages(param_1);
      break;
    case 2:
      CsrAmDestroyLinkOfSinksToAdd(param_1);
      CsrAmAudioPathAddSinkCfmSend(param_1,0xffff,puVar6[2]);
      CsrAmFreeOperationMessage(param_1);
      CsrAmRestoreSavedMessages(param_1);
      return;
    case 3:
      iVar3 = *(int *)(param_1 + 0x1c);
      CsrAmFindAndRemoveSinkFromSinkList(iVar3,*(undefined4 *)(puVar6 + 3),puVar6[5]);
      iVar7 = CsrCmnListElementGetFirst(iVar3 + 0x38);
      *(int *)(iVar3 + 0x34) = iVar7;
      if (iVar7 == 0) {
        CsrAmIssueBccmdCloseSource(*(undefined2 *)(iVar3 + 0x18));
        *(code **)(param_1 + 0x38) = CsrAmSrcDeallocCfm;
        return;
      }
      if (*(char *)(param_1 + 0x5d) != '\0') {
        CsrAmIssueBccmdStreamTransStart();
        *(code **)(param_1 + 0x38) = CsrAmStreamTransStartCfm;
        return;
      }
      if (*(short *)(*(int *)(param_1 + 0x1c) + 0x50) == -1) {
        iVar7 = CsrCmnListElementGetFirst(*(int *)(param_1 + 0x1c) + 0x38);
        CsrAmIssueBccmdStreamConnect
                  (*(undefined2 *)(*(int *)(param_1 + 0x1c) + 0x18),*(undefined2 *)(iVar7 + 8));
        *(code **)(param_1 + 0x38) = CsrAmStreamConnectCfm;
        return;
      }
      CsrAmIssueBccmdStreamDisconnect();
      *(code **)(param_1 + 0x38) = CsrAmStreamDisconnectCfm;
      return;
    case 5:
      iVar7 = *(int *)(param_1 + 0x1c);
      uVar4 = CsrCmnListElementGetFirst(iVar7 + 0x38);
      *(undefined4 *)(iVar7 + 0x34) = uVar4;
      iVar7 = *(int *)(*(int *)(param_1 + 0x1c) + 0x34);
      if (iVar7 == 0) {
        CsrAmAudioPathReleaseCfmSend(param_1,0,*(undefined2 *)(*(int *)(param_1 + 0x1c) + 0x54));
        CsrCmnListElementRemove(param_1 + 0x20,*(undefined4 *)(param_1 + 0x1c));
        CsrAmRestoreSavedMessages(param_1);
        CsrAmFreeOperationMessage(param_1);
        return;
      }
      CsrAmIssueBccmdCloseSink(*(undefined2 *)(iVar7 + 8));
      *(code **)(param_1 + 0x38) = CsrAmSinkDeallocCfm;
      return;
    }
  }
  return;
}
