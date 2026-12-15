// 功能：实现 CsrAmStreamConfigCfm：处理相关业务逻辑；调用 CsrAmGetBcValue、CsrAmGetEndpointToConfig、CsrAmIssueBccmdConfigStream、CsrAmIssueBccmdStreamTransStart、CsrCmnListElementGetFirst，根据条件分支处理，读写参数对象字段。
// 名称：CsrAmStreamConfigCfm
// 地址：0x2992ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmStreamConfigCfm(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  short *psVar5;
  int iVar6;
  undefined2 local_1a;
  int local_18;
  undefined2 local_12;

  local_12 = CsrAmGetBcValue(*(undefined4 *)(param_1 + 8));
  psVar5 = *(short **)(param_1 + 0xc);
  if (*psVar5 == 4) {
    iVar6 = *(int *)(param_1 + 8);
    iVar2 = CsrAmGetEndpointToConfig(*(undefined4 *)(param_1 + 0x1c),&local_12,psVar5[3],1);
    if ((*(short *)(iVar6 + 8) == 0) && (iVar2 != 0)) {
      iVar6 = *(byte *)(iVar2 + 0x18) + 0x1fffffff;
      CsrAmIssueBccmdConfigStream
                (local_12,*(undefined4 *)(*(int *)(iVar2 + 0x1c) + iVar6 * 8),
                 *(undefined4 *)(*(int *)(iVar2 + 0x1c) + iVar6 * 8 + 4));
    }
    else if ((*(char *)(param_1 + 0x3e) == '\0') && (*(char *)(param_1 + 0x5d) != '\0')) {
      CsrAmIssueBccmdStreamTransStart();
      *(code **)(param_1 + 0x38) = CsrAmStreamTransStartCfm;
    }
    else {
      iVar6 = *(int *)(param_1 + 0x1c);
      iVar2 = CsrCmnListElementGetFirst(iVar6 + 0x38);
      *(int *)(iVar6 + 0x34) = iVar2;
      CsrAmIssueBccmdStreamConnect(*(undefined2 *)(iVar6 + 0x18),*(undefined2 *)(iVar2 + 8));
      *(code **)(param_1 + 0x38) = CsrAmStreamConnectCfm;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x1c);
    if (*(char *)(iVar2 + 0x28) == '\0') {
      uVar4 = 1;
    }
    else {
      uVar1 = *(undefined2 *)(iVar2 + 0x18);
      *(char *)(iVar2 + 0x28) = *(char *)(iVar2 + 0x28) + -1;
      if ((char)psVar5[0xb] == '\0') {
        *(char *)(psVar5 + 5) = (char)psVar5[5] + -1;
      }
      else {
        *(char *)(psVar5 + 0xb) = (char)psVar5[0xb] + -1;
      }
      if ((char)psVar5[0xb] != '\0') {
        uVar1 = *(undefined2 *)(iVar2 + 0x1a);
      }
      if (*(byte *)(iVar2 + 0x28) != 0) {
        iVar6 = *(byte *)(iVar2 + 0x28) + 0x1fffffff;
        CsrAmIssueBccmdConfigStream
                  (uVar1,*(undefined4 *)(*(int *)(iVar2 + 0x2c) + iVar6 * 8),
                   *(undefined4 *)(*(int *)(iVar2 + 0x2c) + iVar6 * 8 + 4));
        return;
      }
      CsrPmemFree(*(undefined4 *)(iVar2 + 0x2c));
      uVar4 = 0;
      *(undefined4 *)(iVar2 + 0x2c) = 0;
    }
    iVar2 = CsrAmFindNewSinkToConfig(param_1,uVar4,&local_1a);
    if (iVar2 == 0) {
      puVar3 = (undefined2 *)CsrAmGetNewSinkToAlloc(param_1);
      if (puVar3 == (undefined2 *)0x0) {
        *(char *)(param_1 + 0x5c) = *(char *)(param_1 + 0x5c) + '\x01';
        CsrAmAddNewSinkToStreamSinkList(param_1);
        if (*(char *)(*(int *)(param_1 + 0x1c) + 0xc) != '\0') {
          iVar2 = CsrAmNeedToSyncEndpoints(param_1,&local_18);
          if (iVar2 == 0) {
            if ((*(char *)(param_1 + 0x3e) == '\0') && (*(char *)(param_1 + 0x5d) != '\0')) {
              CsrAmIssueBccmdStreamTransStart();
              *(code **)(param_1 + 0x38) = CsrAmStreamTransStartCfm;
            }
            else {
              CsrAmFindAndDoSinkToAlias(param_1);
            }
          }
          else {
            CsrAmIssueBccmdStreamSyncEndpoints
                      (*(undefined2 *)(local_18 + 8),*(undefined2 *)(local_18 + 10));
            *(code **)(param_1 + 0x38) = CsrAmStreamSyncSidCfm;
          }
        }
      }
      else {
        CsrAmIssueBccmdSetSink(*puVar3,puVar3[1],puVar3[2]);
        *(code **)(param_1 + 0x38) = CsrAmSinkAllocCfm;
      }
    }
    else {
      iVar6 = *(byte *)(iVar2 + 0x18) + 0x1fffffff;
      CsrAmIssueBccmdConfigStream
                (local_1a,*(undefined4 *)(*(int *)(iVar2 + 0x1c) + iVar6 * 8),
                 *(undefined4 *)(*(int *)(iVar2 + 0x1c) + iVar6 * 8 + 4));
    }
  }
  return;
}
