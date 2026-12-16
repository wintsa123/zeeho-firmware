// 功能：实现 CsrBtAvHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrMessageQueuePop、CsrStateEventExceptionWithInfo、CsrBtAvFreeDownstreamMessageContents、CsrBtAvClearStream，操作全局量 PTR_CsrBtAvSaveMessage_004665c8、LAB_001648fc，根据条件分支处理，包含循环遍历。
// 名称：CsrBtAvHandler
// 地址：0x164890
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvHandler(int *param_1)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  short local_2a;
  ushort *local_28;
  int local_24;

  iVar6 = *param_1;
  local_2a = 0;
  local_24 = __stack_chk_guard;
  local_28 = (ushort *)0x0;
  if (*(char *)(iVar6 + 0x799) == '\0') {
    CsrSchedMessageGet(&local_2a,&local_28);
  }
  else {
    iVar2 = CsrMessageQueuePop(iVar6 + 0x77c,&local_2a,&local_28);
    if (iVar2 == 0) {
      *(undefined1 *)(iVar6 + 0x799) = 0;
      CsrSchedMessageGet(&local_2a,&local_28);
    }
  }
  *(ushort **)(iVar6 + 0x774) = local_28;
  puVar1 = local_28;
  if (local_2a == 0x11a) {
    uVar4 = (uint)*local_28;
    if (uVar4 < 0x27) {
      uVar3 = *(uint *)(iVar6 + 0x770);
      if ((code *)(&PTR_CsrBtAvSaveMessage_004665c8)[uVar3 * 0x27 + uVar4] != (code *)0x0) {
        (*(code *)(&PTR_CsrBtAvSaveMessage_004665c8)[uVar3 * 0x27 + uVar4])(iVar6);
        puVar1 = *(ushort **)(iVar6 + 0x774);
        goto LAB_001648fc;
      }
    }
    else {
      if (uVar4 == 0x8027) goto LAB_001648fc;
      uVar3 = *(uint *)(iVar6 + 0x770);
    }
    CsrStateEventExceptionWithInfo(0x312b50,0x11a,uVar4,uVar3 & 0xffff,0x312b54,0x1f2);
    CsrBtAvFreeDownstreamMessageContents(0x11a,*(undefined4 *)(iVar6 + 0x774));
    puVar1 = *(ushort **)(iVar6 + 0x774);
    goto LAB_001648fc;
  }
  if (local_2a == -1) {
    if (*local_28 != 0) {
      CsrStateEventExceptionWithInfo
                (0x312b50,0xffff,*local_28,*(undefined2 *)(iVar6 + 0x770),0x312b54,0x27e);
      puVar1 = *(ushort **)(iVar6 + 0x774);
      goto LAB_001648fc;
    }
    if (local_28[1] != *(ushort *)(iVar6 + 0x78e)) goto LAB_001648fc;
    if ((*(int *)(iVar6 + 0x6f8) == 0) && (*(int *)(iVar6 + 0x730) == 0)) {
      if (*(int *)(iVar6 + 0x770) == 2) goto LAB_00164ac4;
    }
    else {
      *(undefined4 *)(iVar6 + 0x770) = 2;
LAB_00164ac4:
      uVar4 = 0;
      do {
        uVar3 = uVar4 & 0xff;
        uVar4 = uVar4 + 1;
        CsrBtAvClearStream(iVar6,uVar3);
      } while (uVar4 != 4);
      iVar2 = iVar6;
      do {
        if (*(int *)(iVar2 + 0x6f8) == 3) {
          CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(iVar2 + 0x714),0);
          CsrBtCmPutMessageDownstream();
          *(undefined4 *)(iVar2 + 0x6f8) = 4;
        }
        iVar2 = iVar2 + 0x38;
      } while (iVar2 != iVar6 + 0x70);
    }
    iVar2 = getNumActivations(iVar6 + 0x784);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar6 + 0x770) = 2;
      if (*(char *)(iVar6 + 0x79b) != '\0') {
        CsrBtCml2caCancelConnectAcceptReq_struct(CSR_BT_AV_IFACEQUEUE,0x19,0);
        CsrBtCmPutMessageDownstream();
      }
      pcVar7 = (char *)(iVar6 + 0x783);
      puVar8 = (undefined4 *)(iVar6 + 0x760);
      do {
        pcVar7 = pcVar7 + 1;
        if (*pcVar7 != '\0') {
          CsrBtCmSdsUnRegisterExtReqSend(CSR_BT_AV_IFACEQUEUE,*puVar8,0);
          *pcVar7 = '\0';
        }
        puVar8 = puVar8 + 1;
      } while (pcVar7 != (char *)(iVar6 + 0x787));
    }
  }
  else {
    if (local_2a == 0x104) {
      uVar4 = (uint)(ushort)(*local_28 + 0x7f00);
      if (uVar4 < 9) {
        pcVar5 = *(code **)(&DAT_0046679c + (uVar4 + *(int *)(iVar6 + 0x770) * 9) * 4);
        if (pcVar5 == (code *)0x0) {
          iVar2 = CsrBtUtilSdcVerifyCmMsg();
          if (iVar2 == 0) {
            CsrBtCmFreeUpstreamMessageContents(0x104,*(undefined4 *)(iVar6 + 0x774));
            puVar1 = *(ushort **)(iVar6 + 0x774);
          }
          else {
            CsrBtUtilSdcCmMsgHandler
                      (iVar6,*(undefined4 *)(iVar6 + 0x778),*(undefined4 *)(iVar6 + 0x774));
            puVar1 = *(ushort **)(iVar6 + 0x774);
          }
          goto LAB_001648fc;
        }
      }
      else {
        uVar4 = (uint)(ushort)(*local_28 + 0x7e00);
        if ((0xd < uVar4) ||
           (pcVar5 = *(code **)(&DAT_00466808 + (uVar4 + *(int *)(iVar6 + 0x770) * 0xe) * 4),
           pcVar5 == (code *)0x0)) {
          CsrBtCmFreeUpstreamMessageContents(0x104,local_28);
          puVar1 = *(ushort **)(iVar6 + 0x774);
          goto LAB_001648fc;
        }
      }
      (*pcVar5)(iVar6);
      puVar1 = *(ushort **)(iVar6 + 0x774);
      goto LAB_001648fc;
    }
    CsrStateEventExceptionWithInfo
              (0x312b50,local_2a,0,*(undefined2 *)(iVar6 + 0x770),0x312b54,0x28c);
  }
  puVar1 = *(ushort **)(iVar6 + 0x774);
LAB_001648fc:
  CsrPmemFree(puVar1);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
