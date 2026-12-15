// 功能：实现 CsrBtGattInterfaceHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrBtGattDispatchSc、CsrBtScFreeUpstreamMessageContents、CsrStateEventExceptionWithInfo、dm_free_upstream_primitive，使用字符串 "GATT handler - unknown ATT primitive"，并访问全局量 LAB_002da9c0，根据条件分支处理。
// 名称：CsrBtGattInterfaceHandler
// 地址：0x2da958
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattInterfaceHandler(int *param_1)

{
  int iVar1;
  ushort *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  ushort local_1e;
  int local_1c;

  iVar5 = *param_1;
  local_1e = 0;
  local_1c = __stack_chk_guard;
  iVar1 = CsrSchedMessageGet(&local_1e,iVar5 + 0xc);
  if (iVar1 == 0) goto LAB_002da9c0;
  puVar2 = *(ushort **)(iVar5 + 0xc);
  uVar4 = (uint)*puVar2;
  if (local_1e == 0x102) {
    CsrBtGattDispatchSc(iVar5);
    CsrBtScFreeUpstreamMessageContents(0x102,*(undefined4 *)(iVar5 + 0xc));
    uVar3 = *(undefined4 *)(iVar5 + 0xc);
  }
  else if (local_1e < 0x103) {
    if (local_1e == 4) {
      if (uVar4 != 0x3d5) {
        CsrStateEventExceptionWithInfo
                  ("GATT handler - unknown ATT primitive",4,uVar4,0,
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_main.c"
                   ,0xb5);
        puVar2 = *(ushort **)(iVar5 + 0xc);
      }
      dm_free_upstream_primitive(puVar2);
      uVar3 = 0;
      *(undefined4 *)(iVar5 + 0xc) = 0;
    }
    else if (local_1e == 0x12) {
      if (uVar4 < 0x998) {
        if (*(code **)(&DAT_004685e4 + (uVar4 - 0x980 & 0xffff) * 4) == (code *)0x0)
        goto LAB_002daadc;
        (**(code **)(&DAT_004685e4 + (uVar4 - 0x980 & 0xffff) * 4))(iVar5);
      }
      else {
LAB_002daadc:
        CsrStateEventExceptionWithInfo
                  ("GATT handler - unknown ATT primitive",0x12,uVar4,0,
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_main.c"
                   ,0x8c);
      }
      attlib_free(*(undefined4 *)(iVar5 + 0xc));
      uVar3 = 0;
      *(undefined4 *)(iVar5 + 0xc) = 0;
    }
    else {
LAB_002da9a4:
      CsrStateEventExceptionWithInfo
                ("GATT handler - unknown event class/type",local_1e,uVar4,0,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_main.c"
                 ,0xca);
      uVar3 = *(undefined4 *)(iVar5 + 0xc);
    }
  }
  else if (local_1e == 0x11e) {
    if (uVar4 == 0x8000) {
      CsrBtGattSdReadDeviceInfoCfmHandler(iVar5);
    }
    else {
      CsrStateEventExceptionWithInfo
                ("GATT handler - unknown SD primitive",0x11e,uVar4,0,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_main.c"
                 ,0xc3);
    }
    CsrBtSdFreeUpstreamMessageContents(0x11e,*(undefined4 *)(iVar5 + 0xc));
    CsrBtSdPrivateFreeUpstreamMessageContents(0x11e,*(undefined4 *)(iVar5 + 0xc));
    uVar3 = *(undefined4 *)(iVar5 + 0xc);
  }
  else if (local_1e == 0x131) {
    if (uVar4 < 0x26) {
      iVar1 = (*(code *)(&PTR_CsrBtGattRegisterReqHandler_0046854c)[uVar4])(iVar5);
      if (iVar1 == 0) {
        CsrStateEventExceptionWithInfo
                  ("No Gatt owner",local_1e,uVar4,0,
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_main.c"
                   ,0x71);
      }
    }
    else if (uVar4 == 0x104) {
      CsrBtGattReadRemoteLeNameReqHandler(iVar5);
    }
    else {
      CsrStateEventExceptionWithInfo
                ("GATT handler - unknown GATT primitive",0x131,uVar4,0,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_main.c"
                 ,0x7a);
    }
    uVar3 = 0;
    if (*(int *)(iVar5 + 0xc) != 0) {
      CsrBtGattFreeDownstreamMessageContents(local_1e,*(int *)(iVar5 + 0xc));
      uVar3 = *(undefined4 *)(iVar5 + 0xc);
    }
  }
  else {
    if (local_1e != 0x104) goto LAB_002da9a4;
    iVar1 = CsrBtUtilSdcVerifyCmMsg();
    if (iVar1 == 0) {
      CsrBtGattDispatchCm(iVar5);
      uVar3 = 0;
      if (*(int *)(iVar5 + 0xc) != 0) {
        CsrBtCmFreeUpstreamMessageContents(0x104,*(int *)(iVar5 + 0xc));
        uVar3 = *(undefined4 *)(iVar5 + 0xc);
      }
    }
    else {
      CsrBtUtilSdcCmMsgHandler(iVar5,*(undefined4 *)(iVar5 + 0xa0),*(undefined4 *)(iVar5 + 0xc));
      uVar3 = *(undefined4 *)(iVar5 + 0xc);
    }
  }
  CsrPmemFree(uVar3);
LAB_002da9c0:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
