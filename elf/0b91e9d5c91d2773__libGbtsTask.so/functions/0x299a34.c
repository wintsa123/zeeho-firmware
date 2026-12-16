// 功能：实现 CsrAmStreamAliasAddCfm：设置、写入或发送数据；调用 CsrCmnListElementGetFirst、CsrAmFindAndDoSinkToAlias、CsrAmIssueBccmdStreamConnect、CsrAmIssueBccmdStreamTransComplete、CsrAmAudioPathAddSinkCfmSend，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrAmStreamAliasAddCfm
// 地址：0x299a34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmStreamAliasAddCfm(int param_1)

{
  short sVar1;
  bool bVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  short *psVar6;
  int iVar7;

  puVar4 = (undefined4 *)CsrCmnListElementGetFirst(*(int *)(param_1 + 0x1c) + 0x38);
  psVar6 = *(short **)(param_1 + 0xc);
  bVar3 = 0;
  do {
    if (*(char *)((int)puVar4 + 0x21) == '\0') {
      bVar3 = 1;
      *(undefined1 *)((int)puVar4 + 0x21) = 1;
    }
    else if (*(char *)((int)puVar4 + 0x22) == '\0') {
      bVar3 = 1;
      *(undefined1 *)((int)puVar4 + 0x22) = 1;
    }
    else {
      puVar4 = (undefined4 *)*puVar4;
    }
    bVar2 = (bool)(bVar3 ^ 1);
    if (puVar4 == (undefined4 *)0x0) {
      bVar2 = false;
    }
  } while (bVar2);
  iVar5 = CsrAmFindAndDoSinkToAlias(param_1);
  if (iVar5 == 0) {
    sVar1 = *psVar6;
    if (sVar1 == 1) {
      iVar7 = *(int *)(param_1 + 0x1c);
      iVar5 = CsrCmnListElementGetFirst(iVar7 + 0x38);
      *(int *)(iVar7 + 0x34) = iVar5;
      CsrAmIssueBccmdStreamConnect(*(undefined2 *)(iVar7 + 0x18),*(undefined2 *)(iVar5 + 8));
      *(code **)(param_1 + 0x38) = CsrAmStreamConnectCfm;
      return;
    }
    if ((*(char *)(param_1 + 0x3e) != '\0') && (*(char *)(param_1 + 0x5d) != '\0')) {
      CsrAmIssueBccmdStreamTransComplete();
      *(code **)(param_1 + 0x38) = CsrAmStreamTransCompleteCfm;
      return;
    }
    if (sVar1 == 2) {
      CsrAmAudioPathAddSinkCfmSend(param_1,0,psVar6[2]);
    }
    else if (sVar1 == 4) {
      CsrAmAudioPathConfigCfmSend(param_1,0,psVar6[2]);
      CsrAmRestoreSavedMessages(param_1);
      CsrAmFreeOperationMessage(param_1);
    }
    else {
      iVar5 = CsrAmGenerateAppConnId(param_1);
      if (iVar5 == 0xffff) {
        CsrAmAudioPathConnectCfmSend(param_1,0xffff,0xffff);
      }
      else {
        CsrAmAudioPathConnectCfmSend(param_1,0,iVar5);
      }
    }
    CsrAmRestoreSavedMessages(param_1);
    CsrAmFreeOperationMessage(param_1);
  }
  return;
}
