// 功能：实现 CsrBtBslHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrMessageQueuePop、CsrGeneralExceptionWithInfo、CsrBtBslFreeDownstreamMessageContents、CsrBtBslRegisterStateCmReadLocalBdAddrCfmHandler，使用字符串 "Unhandled EVENT class in BSL main"，并访问全局量 PTR_CsrBtBslIgnoreMessag…
// 名称：CsrBtBslHandler
// 地址：0x1baaec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslHandler(int *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  short local_22;
  ushort *local_20;
  int local_1c;

  iVar7 = *param_1;
  local_22 = 0;
  local_1c = __stack_chk_guard;
  local_20 = (ushort *)0x0;
  if (*(char *)(iVar7 + 0xf3) == '\0') {
    CsrSchedMessageGet(&local_22,&local_20);
  }
  else {
    iVar3 = CsrMessageQueuePop(iVar7 + 0xb4,&local_22,&local_20);
    if (iVar3 == 0) {
      *(undefined1 *)(iVar7 + 0xf3) = 0;
      CsrSchedMessageGet(&local_22,&local_20);
    }
  }
  *(ushort **)(iVar7 + 0xb8) = local_20;
  puVar2 = local_20;
  if (local_22 == 0x112) {
    uVar5 = (uint)*local_20;
    if (uVar5 < 0xb) {
      uVar4 = (uint)*(byte *)(iVar7 + 0xf2);
      pcVar6 = (code *)(&PTR_CsrBtBslIgnoreMessage_004678f0)[uVar4 * 0xb + uVar5];
      if (pcVar6 != (code *)0x0) goto LAB_001babe2;
    }
    else {
      if (uVar5 == 0xb) goto LAB_001bab54;
      uVar4 = (uint)*(byte *)(iVar7 + 0xf2);
    }
    CsrGeneralExceptionWithInfo(0x318e68,uVar4,uVar5,&DAT_00318e48,0x318e6c,0x125);
    CsrBtBslFreeDownstreamMessageContents(local_22,local_20);
    puVar2 = *(ushort **)(iVar7 + 0xb8);
  }
  else {
    if (local_22 == -1) goto LAB_001bab54;
    if (local_22 != 0x104) {
      CsrGeneralExceptionWithInfo
                (0x318e68,*(undefined1 *)(iVar7 + 0xf2),local_22,"Unhandled EVENT class in BSL main"
                 ,0x318e6c,0x16a);
      puVar2 = *(ushort **)(iVar7 + 0xb8);
      goto LAB_001bab54;
    }
    uVar1 = *local_20;
    if (uVar1 == 0x8501) {
      CsrBtBslRegisterStateCmReadLocalBdAddrCfmHandler(iVar7);
      puVar2 = *(ushort **)(iVar7 + 0xb8);
      goto LAB_001bab54;
    }
    if (uVar1 == 0x8100) {
      CsrBtBslBusyStateCmSdcSearchIndHandler(iVar7);
      puVar2 = *(ushort **)(iVar7 + 0xb8);
      goto LAB_001bab54;
    }
    if (uVar1 == 0x8101) {
      CsrBtBslBusyStateCmSdcSearchCfmHandler(iVar7);
      puVar2 = *(ushort **)(iVar7 + 0xb8);
      goto LAB_001bab54;
    }
    if (uVar1 == 0x8104) {
      CsrBtBslBusyStateCmSdcAttributeCfmHandler(iVar7);
      puVar2 = *(ushort **)(iVar7 + 0xb8);
      goto LAB_001bab54;
    }
    if (uVar1 == 0x8105) {
      CsrBtBslBusyStateCmSdcCloseIndHandler(iVar7);
      puVar2 = *(ushort **)(iVar7 + 0xb8);
      goto LAB_001bab54;
    }
    if (uVar1 == 0x8107) {
      CsrBtBslSdsRegisterStateCmSdsRegisterCfmHandler(iVar7);
      puVar2 = *(ushort **)(iVar7 + 0xb8);
      goto LAB_001bab54;
    }
    if (uVar1 == 0x8108) {
      CsrBtBslSdsRegisterStateCmSdsUnregisterCfmHandler(iVar7);
      puVar2 = *(ushort **)(iVar7 + 0xb8);
      goto LAB_001bab54;
    }
    if ((7 < (ushort)(uVar1 + 32000)) ||
       (pcVar6 = *(code **)(&DAT_004679a0 +
                           ((uint)(ushort)(uVar1 + 32000) + (uint)*(byte *)(iVar7 + 0xf2) * 8) * 4),
       pcVar6 == (code *)0x0)) {
      CsrGeneralExceptionWithInfo
                (0x318e68,(uint)*(byte *)(iVar7 + 0xf2),uVar1,"Unhandled CM prim in BSL main",
                 0x318e6c,0x15a);
      CsrBtCmFreeUpstreamMessageContents(local_22,*(undefined4 *)(iVar7 + 0xb8));
      puVar2 = *(ushort **)(iVar7 + 0xb8);
      goto LAB_001bab54;
    }
LAB_001babe2:
    (*pcVar6)(iVar7);
    puVar2 = *(ushort **)(iVar7 + 0xb8);
  }
LAB_001bab54:
  CsrPmemFree(puVar2);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
