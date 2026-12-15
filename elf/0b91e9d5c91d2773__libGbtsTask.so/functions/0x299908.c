// 功能：实现 CsrAmStreamConnectCfm：初始化、分配或创建对象并建立所需关联；调用 CsrAmGetBcValue、CsrAmIssueBccmdStreamConnect、CsrAmFindAndDoSinkToAlias、CsrAmIssueBccmdStreamTransComplete、CsrAmGenerateAppConnId，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrAmStreamConnectCfm
// 地址：0x299908
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmStreamConnectCfm(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;

  uVar1 = CsrAmGetBcValue(*(undefined4 *)(param_1 + 8));
  iVar2 = *(int *)(param_1 + 0x1c);
  if (*(short *)(iVar2 + 0x50) == -1) {
    *(undefined2 *)(iVar2 + 0x50) = uVar1;
    if ((*(char *)(iVar2 + 0xc) != '\0') && (*(short *)(iVar2 + 0x1a) != -1)) {
      CsrAmIssueBccmdStreamConnect
                (*(short *)(iVar2 + 0x1a),*(undefined2 *)(*(int *)(iVar2 + 0x34) + 10));
    }
  }
  else {
    *(undefined2 *)(iVar2 + 0x52) = uVar1;
  }
  if ((*(short *)(iVar2 + 0x50) != -1) &&
     ((*(short *)(iVar2 + 0x52) != -1 || (*(char *)(iVar2 + 0xc) == '\0')))) {
    puVar3 = *(undefined2 **)(param_1 + 0xc);
    switch(*puVar3) {
    case 1:
    case 2:
      iVar2 = CsrAmFindAndDoSinkToAlias(param_1);
      if (iVar2 == 0) {
        if ((*(char *)(param_1 + 0x3e) != '\0') && (*(char *)(param_1 + 0x5d) != '\0')) {
          CsrAmIssueBccmdStreamTransComplete();
          *(code **)(param_1 + 0x38) = CsrAmStreamTransCompleteCfm;
          return;
        }
        iVar2 = CsrAmGenerateAppConnId(param_1);
        if (iVar2 == 0xffff) {
          CsrAmAudioPathConnectCfmSend(param_1,0xffff,0xffff);
        }
        else {
          CsrAmAudioPathConnectCfmSend(param_1,0,iVar2);
        }
        CsrAmRestoreSavedMessages(param_1);
        CsrAmFreeOperationMessage(param_1);
      }
      break;
    case 3:
      if ((*(char *)(param_1 + 0x3e) == '\0') || (*(char *)(param_1 + 0x5d) == '\0')) {
        CsrAmAudioPathRemoveSinkCfmSend(param_1,0,puVar3[2]);
        CsrAmRestoreSavedMessages(param_1);
        CsrAmFreeOperationMessage(param_1);
        return;
      }
      CsrAmIssueBccmdStreamTransComplete();
      *(code **)(param_1 + 0x38) = CsrAmStreamTransCompleteCfm;
      return;
    case 4:
      iVar2 = CsrAmFindAndDoSinkToAlias(param_1);
      if (iVar2 == 0) {
        if ((*(char *)(param_1 + 0x3e) == '\0') || (*(char *)(param_1 + 0x5d) == '\0')) {
          CsrAmAudioPathConfigCfmSend(param_1,0,puVar3[2]);
          CsrAmRestoreSavedMessages(param_1);
          CsrAmFreeOperationMessage(param_1);
          return;
        }
        CsrAmIssueBccmdStreamTransComplete();
        *(code **)(param_1 + 0x38) = CsrAmStreamTransCompleteCfm;
        return;
      }
    }
  }
  return;
}
