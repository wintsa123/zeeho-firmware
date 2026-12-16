// 功能：实现 CsrBtScHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrBtScIgnoreMessage、CsrBtCmFreeUpstreamMessageContents、CsrBtSdFreeUpstreamMessageContents、CsrBtSdPrivateFreeUpstreamMessageContents，操作全局量 LAB_00189050、PTR_CsrBtScRegisterReqHandler_00467428，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScHandler
// 地址：0x188f78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScHandler(int *param_1)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  ushort local_22;
  ushort *local_20;
  int local_1c;

  iVar4 = *param_1;
  local_22 = 0;
  local_1c = __stack_chk_guard;
  local_20 = (ushort *)0x0;
  if (*(char *)(iVar4 + 0x2c) == '\0') {
    CsrSchedMessageGet(&local_22,&local_20);
    iVar1 = CsrBtScIgnoreMessage(iVar4 + 0x28,local_22,*local_20);
    if (iVar1 != 0) {
      if (local_22 == 0x104) {
        CsrBtCmFreeUpstreamMessageContents(0x104,local_20);
      }
      else if (local_22 == 0x11e) {
        CsrBtSdFreeUpstreamMessageContents(0x11e,local_20);
        CsrBtSdPrivateFreeUpstreamMessageContents(local_22,local_20);
      }
      CsrPmemFree(local_20);
      goto LAB_00189050;
    }
  }
  else {
    iVar1 = CsrMessageQueuePop(iVar4 + 0x24,&local_22,&local_20);
    if (iVar1 == 0) {
      *(undefined1 *)(iVar4 + 0x2c) = 0;
      CsrSchedMessageGet(&local_22,&local_20);
    }
  }
  *(ushort *)(iVar4 + 0x1c) = local_22;
  *(ushort **)(iVar4 + 0x20) = local_20;
  if (local_22 == 0x104) {
    CsrBtScCmPrimHandler(iVar4);
    puVar2 = *(ushort **)(iVar4 + 0x20);
  }
  else if (local_22 < 0x105) {
    if (local_22 == 4) {
      CsrBtScDmPrimHandler(iVar4);
      puVar2 = *(ushort **)(iVar4 + 0x20);
    }
    else if (local_22 == 0x102) {
      if (((*local_20 < 0x27) &&
          ((code *)(&PTR_CsrBtScRegisterReqHandler_00467428)[*local_20] != (code *)0x0)) &&
         (iVar1 = (*(code *)(&PTR_CsrBtScRegisterReqHandler_00467428)[*local_20])(iVar4), iVar1 == 0
         )) {
        CsrBtScSaveMessage(iVar4);
      }
      CsrBtScFreeDownstreamMessageContents(local_22,local_20);
      puVar2 = *(ushort **)(iVar4 + 0x20);
    }
    else {
LAB_001890ba:
      puVar2 = local_20;
    }
  }
  else if (local_22 == 0x11e) {
    if (*local_20 == 0x8000) {
      uVar3 = (uint)*(byte *)(iVar4 + 4);
      bVar5 = 7 < uVar3;
      if (uVar3 != 8) {
        bVar5 = 3 < uVar3 - 2;
      }
      if (!bVar5 || (uVar3 == 8 || uVar3 - 2 == 4)) {
        CsrBtScSdReadDeviceInfoCfmUiS(iVar4);
      }
    }
    CsrBtSdFreeUpstreamMessageContents(local_22,local_20);
    CsrBtSdPrivateFreeUpstreamMessageContents(local_22,local_20);
    puVar2 = *(ushort **)(iVar4 + 0x20);
  }
  else {
    if (local_22 != 0x131) goto LAB_001890ba;
    CsrBtScGattHandler(iVar4);
    CsrBtGattFreeUpstreamMessageContents(local_22,local_20);
    CsrBtGattPrivateFreeUpstreamMessageContents(local_22,local_20);
    puVar2 = *(ushort **)(iVar4 + 0x20);
  }
  CsrPmemFree(puVar2);
  *(undefined4 *)(iVar4 + 0x20) = 0;
LAB_00189050:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
