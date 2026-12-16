// 功能：实现 CsrBtAvrcpHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrMessageQueuePop、CsrStateEventExceptionWithInfo、CsrBtAvrcpFreeDownstreamMessageContents、CsrBtCmFreeUpstreamMessageContents，使用字符串 "AVRCP"，并访问全局量 PTR_CsrBtAvrcpConfiqReqIdleState_004668b0，根据条件分支处理。
// 名称：CsrBtAvrcpHandler
// 地址：0x174164
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpHandler(int *param_1)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ushort local_22;
  ushort *local_20;
  int local_1c;

  iVar3 = *param_1;
  local_22 = 0;
  local_1c = __stack_chk_guard;
  local_20 = (ushort *)0x0;
  if (*(char *)(iVar3 + 0x10) == '\0') {
    CsrSchedMessageGet(&local_22,&local_20);
  }
  else {
    iVar2 = CsrMessageQueuePop(iVar3 + 8,&local_22,&local_20);
    if (iVar2 == 0) {
      *(undefined1 *)(iVar3 + 0x10) = 0;
      CsrSchedMessageGet(&local_22,&local_20);
    }
  }
  *(ushort **)(iVar3 + 0xc) = local_20;
  if (local_22 == 0x11b) {
    uVar4 = (uint)*local_20;
    if (uVar4 < 8) {
      (*(code *)(&PTR_CsrBtAvrcpConfiqReqIdleState_004668b0)[uVar4 + (uint)*(byte *)(iVar3 + 2) * 8]
      )(iVar3);
      puVar1 = *(ushort **)(iVar3 + 0xc);
    }
    else if ((uVar4 - 0x200 & 0xffff) < 0x1a) {
      (*(code *)(&PTR_CsrBtAvrcpCtInformDispCharsetReqHandler_004668f0)[uVar4 - 0x200])(iVar3);
      puVar1 = *(ushort **)(iVar3 + 0xc);
    }
    else {
      if (uVar4 != 0xeeee) {
        CsrStateEventExceptionWithInfo
                  ("AVRCP",0x11b,uVar4,*(undefined1 *)(iVar3 + 2),
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/avrcp/code/csr_bt_avrcp_main.c"
                   ,0x1a0);
      }
      CsrBtAvrcpFreeDownstreamMessageContents(0x11b,local_20);
      puVar1 = *(ushort **)(iVar3 + 0xc);
    }
    goto LAB_001741b0;
  }
  if (local_22 < 0x11c) {
    if (local_22 != 0x104) goto LAB_00174268;
    uVar4 = (uint)*local_20;
    if ((uVar4 + 0x7e00 & 0xffff) < 0xe) {
      if (*(code **)(&DAT_00466958 + (uVar4 - 0x8200) * 4) == (code *)0x0) {
        CsrBtCmFreeUpstreamMessageContents(0x104,local_20);
        puVar1 = *(ushort **)(iVar3 + 0xc);
      }
      else {
        (**(code **)(&DAT_00466958 + (uVar4 - 0x8200) * 4))(iVar3);
        puVar1 = *(ushort **)(iVar3 + 0xc);
      }
      goto LAB_001741b0;
    }
    iVar2 = CsrBtUtilSdcVerifyCmMsg();
    if (iVar2 == 0) {
      if (8 < (uVar4 + 0x7f00 & 0xffff)) {
        CsrBtCmFreeUpstreamMessageContents(0x104,*(undefined4 *)(iVar3 + 0xc));
        puVar1 = *(ushort **)(iVar3 + 0xc);
        goto LAB_001741b0;
      }
      if (uVar4 == 0x8107) {
        CsrBtAvrcpCmSdsRegisterCfmHandler(iVar3);
        puVar1 = *(ushort **)(iVar3 + 0xc);
        goto LAB_001741b0;
      }
      if (uVar4 == 0x8108) {
        CsrBtAvrcpCmSdsUnregisterCfmHandler(iVar3);
        puVar1 = *(ushort **)(iVar3 + 0xc);
        goto LAB_001741b0;
      }
    }
    else {
      iVar2 = CsrBtUtilSdcCmMsgHandler
                        (iVar3,*(undefined4 *)(iVar3 + 0x24),*(undefined4 *)(iVar3 + 0xc));
      if (iVar2 != 0) {
        CsrBtAvrcpSdpRestartSearch(iVar3);
        puVar1 = *(ushort **)(iVar3 + 0xc);
        goto LAB_001741b0;
      }
    }
  }
  else {
    puVar1 = local_20;
    if (local_22 == 0x138) {
      if ((ushort)(*local_20 + 0x7e00) < 2) {
        CsrBtAvrcpImagingClientUpstreamHandler(iVar3);
        puVar1 = *(ushort **)(iVar3 + 0xc);
      }
      goto LAB_001741b0;
    }
    if (local_22 == 0xffff) goto LAB_001741b0;
LAB_00174268:
    CsrStateEventExceptionWithInfo
              ("AVRCP",local_22,0,*(undefined1 *)(iVar3 + 2),
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/avrcp/code/csr_bt_avrcp_main.c"
               ,0x1f0);
  }
  puVar1 = *(ushort **)(iVar3 + 0xc);
LAB_001741b0:
  CsrPmemFree(puVar1);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
