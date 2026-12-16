// 功能：实现 CsrAmAudioPathConfigReqHandler：处理相关业务逻辑；调用 CsrAmFindStreamByAppConnId、CsrAmAudioPathConfigCfmSend、CsrAmFreeOperationMessage、CsrAmChangeState、CsrPmemAlloc，使用字符串 "/media/soldier/work/LOCAL_CODE/GBTS/GBTS_Prof…"，按多分支选择处理路径，包含循环遍历。
// 名称：CsrAmAudioPathConfigReqHandler
// 地址：0x298148
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmAudioPathConfigReqHandler(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  undefined2 local_1a;

  iVar5 = *(int *)(param_1 + 0xc);
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(iVar5 + 2);
  iVar1 = CsrAmFindStreamByAppConnId(param_1,*(undefined2 *)(iVar5 + 4));
  *(int *)(param_1 + 0x1c) = iVar1;
  if (iVar1 == 0) {
    CsrAmAudioPathConfigCfmSend(param_1,7,*(undefined2 *)(iVar5 + 4));
    CsrAmFreeOperationMessage(param_1);
  }
  else {
    switch(*(undefined2 *)(iVar5 + 6)) {
    case 0:
    case 1:
    case 2:
      CsrAmChangeState("/media/soldier/work/LOCAL_CODE/GBTS/GBTS_Profile/jni/gsp/bluecore/am/csr_am_sef.c"
                       ,0x19b,param_1,"inst->myState",2,"AM_BUSY_STATE");
      *(char *)(*(int *)(param_1 + 0x1c) + 0x28) = (char)((*(ushort *)(iVar5 + 10) & 0x7ff) >> 3);
      iVar1 = *(int *)(param_1 + 0x1c);
      uVar3 = CsrPmemAlloc(*(undefined2 *)(iVar5 + 10));
      *(undefined4 *)(iVar1 + 0x2c) = uVar3;
      memcpy(*(void **)(*(int *)(param_1 + 0x1c) + 0x2c),*(void **)(iVar5 + 0xc),
             (uint)*(ushort *)(iVar5 + 10));
      break;
    case 3:
    case 4:
    case 5:
      iVar1 = CsrAmGetEndpointToConfigBySinkType(iVar1 + 0x38,*(undefined2 *)(iVar5 + 8));
      if (iVar1 == 0) {
        CsrAmAudioPathConfigCfmSend(param_1,5,*(undefined2 *)(iVar5 + 4));
        CsrAmFreeOperationMessage(param_1);
        return;
      }
      CsrAmChangeState("/media/soldier/work/LOCAL_CODE/GBTS/GBTS_Profile/jni/gsp/bluecore/am/csr_am_sef.c"
                       ,0x1a9,param_1,"inst->myState",2,"AM_BUSY_STATE");
      *(char *)(iVar1 + 0x18) = (char)((*(ushort *)(iVar5 + 10) & 0x7ff) >> 3);
      pvVar4 = (void *)CsrPmemAlloc(*(undefined2 *)(iVar5 + 10));
      *(void **)(iVar1 + 0x1c) = pvVar4;
      memcpy(pvVar4,*(void **)(iVar5 + 0xc),(uint)*(ushort *)(iVar5 + 10));
      break;
    case 6:
    case 7:
    case 8:
      piVar2 = (int *)CsrCmnListElementGetFirst(iVar1 + 0x38);
      if (piVar2 == (int *)0x0) {
        CsrAmAudioPathConfigCfmSend(param_1,0xffff,*(undefined2 *)(iVar5 + 4));
        CsrAmFreeOperationMessage(param_1);
        return;
      }
      CsrAmChangeState("/media/soldier/work/LOCAL_CODE/GBTS/GBTS_Profile/jni/gsp/bluecore/am/csr_am_sef.c"
                       ,0x1c4,param_1,"inst->myState",2,"AM_BUSY_STATE");
      do {
        *(char *)(piVar2 + 6) = (char)((*(ushort *)(iVar5 + 10) & 0x7ff) >> 3);
        pvVar4 = (void *)CsrPmemAlloc(*(undefined2 *)(iVar5 + 10));
        piVar2[7] = (int)pvVar4;
        memcpy(pvVar4,*(void **)(iVar5 + 0xc),(uint)*(ushort *)(iVar5 + 10));
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
      break;
    case 9:
    case 10:
    case 0xb:
      piVar2 = (int *)CsrCmnListElementGetFirst(iVar1 + 0x38);
      CsrAmChangeState("/media/soldier/work/LOCAL_CODE/GBTS/GBTS_Profile/jni/gsp/bluecore/am/csr_am_sef.c"
                       ,0x1d5,param_1,"inst->myState",2,"AM_BUSY_STATE");
      *(char *)(*(int *)(param_1 + 0x1c) + 0x28) = (char)((*(ushort *)(iVar5 + 10) & 0x7ff) >> 3);
      iVar1 = *(int *)(param_1 + 0x1c);
      uVar3 = CsrPmemAlloc(*(undefined2 *)(iVar5 + 10));
      *(undefined4 *)(iVar1 + 0x2c) = uVar3;
      memcpy(*(void **)(*(int *)(param_1 + 0x1c) + 0x2c),*(void **)(iVar5 + 0xc),
             (uint)*(ushort *)(iVar5 + 10));
      for (; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        *(char *)(piVar2 + 6) = (char)((*(ushort *)(iVar5 + 10) & 0x7ff) >> 3);
        pvVar4 = (void *)CsrPmemAlloc(*(undefined2 *)(iVar5 + 10));
        piVar2[7] = (int)pvVar4;
        memcpy(pvVar4,*(void **)(iVar5 + 0xc),(uint)*(ushort *)(iVar5 + 10));
      }
    }
    iVar1 = CsrAmNonAudioGainConfigPresent(*(undefined2 *)(iVar5 + 10),*(undefined4 *)(iVar5 + 0xc))
    ;
    if (iVar1 == 0) {
      if ((*(char *)(param_1 + 0x3e) == '\0') && (*(char *)(param_1 + 0x5d) != '\0')) {
        CsrAmIssueBccmdStreamTransStart();
        *(code **)(param_1 + 0x38) = CsrAmStreamTransStartCfm;
      }
      else {
        iVar1 = CsrAmGetEndpointToConfig
                          (*(undefined4 *)(param_1 + 0x1c),&local_1a,*(undefined2 *)(iVar5 + 6),0);
        if (iVar1 == 0) {
          CsrAmAudioPathConfigCfmSend(param_1,0xffff,*(undefined2 *)(iVar5 + 4));
          CsrAmFreeOperationMessage(param_1);
        }
        else {
          iVar5 = *(byte *)(iVar1 + 0x18) + 0x1fffffff;
          CsrAmIssueBccmdConfigStream
                    (local_1a,*(undefined4 *)(*(int *)(iVar1 + 0x1c) + iVar5 * 8),
                     *(undefined4 *)(*(int *)(iVar1 + 0x1c) + iVar5 * 8 + 4));
          *(code **)(param_1 + 0x38) = CsrAmStreamConfigCfm;
        }
      }
    }
    else if ((*(char *)(param_1 + 0x3e) == '\0') && (*(char *)(param_1 + 0x5d) != '\0')) {
      CsrAmIssueBccmdStreamTransStart();
      *(code **)(param_1 + 0x38) = CsrAmStreamTransStartCfm;
    }
    else {
      CsrAmIssueBccmdStreamDisconnect(*(undefined2 *)(*(int *)(param_1 + 0x1c) + 0x50));
      *(code **)(param_1 + 0x38) = CsrAmStreamDisconnectCfm;
    }
  }
  return;
}
