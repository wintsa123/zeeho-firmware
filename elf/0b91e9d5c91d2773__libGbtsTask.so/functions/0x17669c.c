// 功能：实现 CsrBtHfConnectedStateHfAudioReqHandler：处理相关业务逻辑；调用 CsrBtCmScoCancelReq_struct、CsrBtCmPutMessageDownstream、CsrBtHfSendAtBcc、CsrBtHfSendHfAudioInd、CsrBtHfSendCmScoConnectReq，操作全局量 LAB_001766ea、LAB_0017680e，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfConnectedStateHfAudioReqHandler
// 地址：0x17669c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfConnectedStateHfAudioReqHandler(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  short local_40 [2];
  int local_3c;
  int local_38;
  short local_34;
  short local_32;
  char local_30;
  undefined1 local_2e;
  undefined1 local_2d;
  int local_2c;

  iVar11 = *(int *)(param_1 + 0x10);
  iVar10 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  local_2c = __stack_chk_guard;
  if ((*(int *)(iVar10 + 0x68) << 0x16 < 0) && (*(int *)(param_1 + 0x48) << 0x18 < 0)) {
    CsrBtCmScoCancelReq_struct(CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(iVar10 + 8));
    CsrBtCmPutMessageDownstream();
    *(undefined1 *)(iVar10 + 0xa7) = 0;
    CsrBtHfSendAtBcc(param_1);
    goto LAB_001766ea;
  }
  iVar7 = *(int *)(iVar10 + 0xb0);
  uVar1 = *(undefined1 *)(iVar11 + 0x10);
  sVar4 = *(short *)(iVar10 + 0xb6);
  sVar5 = *(short *)(iVar10 + 0xa8);
  uVar2 = *(undefined1 *)(iVar11 + 0x11);
  cVar3 = *(char *)(iVar10 + 0xb8);
  *(short *)(iVar10 + 0x8e) = sVar5;
  iVar8 = *(int *)(iVar10 + 0xac);
  *(undefined1 *)(iVar10 + 0x8d) = 1;
  sVar6 = *(short *)(iVar10 + 0xb4);
  if (*(char *)(iVar10 + 0x8c) != '\0') goto LAB_001766ea;
  if (*(short *)(iVar10 + 0x10) != -1) {
    CsrBtHfSendHfAudioInd(param_1,*(undefined1 *)(iVar10 + 0x98),0,0,0,0,0,0,0,0xdead,0x10);
    goto LAB_001766ea;
  }
  *(undefined1 *)(iVar10 + 0x99) = uVar2;
  *(undefined1 *)(iVar10 + 0x98) = uVar1;
  CsrBtCmScoCancelReq_struct(CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(iVar10 + 8));
  CsrBtCmPutMessageDownstream();
  if (((sVar5 == 0 && iVar8 == 0) && (iVar7 == 0 && sVar6 == 0)) && (sVar4 == 0 && cVar3 == '\0')) {
    psVar9 = (short *)0x0;
    if (*(ushort *)(iVar10 + 0x96) < 0x105) {
      CsrBtHfSendCmScoConnectReq(iVar10,1,0);
    }
    else {
LAB_0017680e:
      CsrBtHfSendCmScoConnectReq(iVar10,6,psVar9);
    }
  }
  else {
    local_2e = *(undefined1 *)(iVar10 + 0x98);
    psVar9 = local_40;
    local_40[0] = sVar5;
    local_3c = iVar8;
    local_38 = iVar7;
    local_34 = sVar6;
    local_32 = sVar4;
    local_30 = cVar3;
    local_2d = uVar2;
    if (0x104 < *(ushort *)(iVar10 + 0x96)) goto LAB_0017680e;
    CsrBtHfSendCmScoConnectReq(iVar10,1,psVar9);
  }
  *(undefined1 *)(iVar10 + 0x8c) = 1;
LAB_001766ea:
  CsrPmemFree(*(undefined4 *)(iVar11 + 0xc));
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
