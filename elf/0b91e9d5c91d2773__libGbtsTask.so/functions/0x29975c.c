// 功能：实现 CsrAmStreamTransCompleteCfm：处理相关业务逻辑；调用 CsrAmAudioPathAddSinkCfmSend、CsrAmGenerateAppConnId、CsrAmAudioPathConnectCfmSend、CsrAmRestoreSavedMessages、CsrAmFreeOperationMessage，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：CsrAmStreamTransCompleteCfm
// 地址：0x29975c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmStreamTransCompleteCfm(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  undefined2 local_1a [3];

  psVar5 = *(short **)(param_1 + 0xc);
  *(undefined1 *)(param_1 + 0x3e) = 0;
  switch(*psVar5) {
  case 1:
  case 2:
    if (*psVar5 == 2) {
      CsrAmAudioPathAddSinkCfmSend(param_1,0,psVar5[2]);
    }
    else {
      iVar4 = CsrAmGenerateAppConnId();
      if (iVar4 == 0xffff) {
        CsrAmAudioPathConnectCfmSend(param_1,0xffff,0xffff);
      }
      else {
        CsrAmAudioPathConnectCfmSend(param_1,0,iVar4);
      }
    }
    CsrAmRestoreSavedMessages(param_1);
    CsrAmFreeOperationMessage(param_1);
    break;
  case 3:
    iVar4 = *(int *)(param_1 + 0x1c);
    uVar2 = CsrCmnListElementGetFirst(iVar4 + 0x38);
    *(undefined4 *)(iVar4 + 0x34) = uVar2;
    iVar4 = CsrAmFindEndPointBySinkType
                      (*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x34),*(undefined4 *)(psVar5 + 3),
                       psVar5[5]);
    if (iVar4 == 0) {
      iVar4 = CsrCmnListElementGetFirst(*(int *)(param_1 + 0x1c) + 0x38);
      iVar6 = *(int *)(param_1 + 0x1c);
      if (((*(short *)(iVar6 + 0x50) == -1) && (iVar4 != 0)) && (*(char *)(param_1 + 0x5d) != '\0'))
      {
        CsrAmIssueBccmdStreamTransStart();
        *(code **)(param_1 + 0x38) = CsrAmStreamTransStartCfm;
      }
      else {
        CsrAmAudioPathRemoveSinkCfmSend(param_1,0,psVar5[2]);
        if ((*(short *)(iVar6 + 0x18) == -1) &&
           ((*(short *)(iVar6 + 0x1a) == -1 || (*(char *)(*(int *)(param_1 + 0x1c) + 0xc) == '\0')))
           ) {
          CsrAmAudioPathReleaseIndSend(param_1,psVar5[2]);
          CsrCmnListElementRemove(param_1 + 0x20,*(undefined4 *)(param_1 + 0x1c));
        }
        CsrAmRestoreSavedMessages(param_1);
        CsrAmFreeOperationMessage(param_1);
      }
    }
    else {
      CsrAmIssueBccmdCloseSink(*(undefined2 *)(iVar4 + 8));
      *(code **)(param_1 + 0x38) = CsrAmSinkDeallocCfm;
    }
    break;
  case 4:
    if (*(short *)(*(int *)(param_1 + 0x1c) + 0x50) == -1) {
      piVar3 = (int *)CsrAmGetEndpointToConfig(*(int *)(param_1 + 0x1c),local_1a,psVar5[3],0);
      if (piVar3 == (int *)0x0) {
        iVar6 = *(int *)(param_1 + 0x1c);
        iVar4 = CsrCmnListElementGetFirst(iVar6 + 0x38);
        *(int *)(iVar6 + 0x34) = iVar4;
        CsrAmIssueBccmdStreamConnect(*(undefined2 *)(iVar6 + 0x18),*(undefined2 *)(iVar4 + 8));
        *(code **)(param_1 + 0x38) = CsrAmStreamConnectCfm;
      }
      else {
        iVar4 = piVar3[7];
        bVar1 = *(byte *)(piVar3 + 6);
        do {
          *(undefined1 *)((int)piVar3 + 0x21) = 0;
          *(undefined1 *)((int)piVar3 + 0x22) = 0;
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
        CsrAmIssueBccmdConfigStream
                  (local_1a[0],*(undefined4 *)(iVar4 + (bVar1 + 0x1fffffff) * 8),
                   *(undefined4 *)(iVar4 + (bVar1 + 0x1fffffff) * 8 + 4));
        *(code **)(param_1 + 0x38) = CsrAmStreamConfigCfm;
      }
    }
    else {
      CsrAmAudioPathConfigCfmSend(param_1,0,psVar5[2]);
      CsrAmRestoreSavedMessages(param_1);
      CsrAmFreeOperationMessage(param_1);
    }
    break;
  case 5:
    CsrAmIssueBccmdCloseSource(*(undefined2 *)(*(int *)(param_1 + 0x1c) + 0x18));
    *(code **)(param_1 + 0x38) = CsrAmSrcDeallocCfm;
  }
  return;
}
