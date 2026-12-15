// 功能：实现 CsrBtPanAppHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrBtPanAppHandlePanPrim、CsrGeneralExceptionWithInfo、CsrSchedTaskQueueGet、CsrBtGapAppGetSelectedDeviceReq_struct，使用字符串 "CSR_BT_PAN_APP"，并访问全局量 LAB_0010632c，根据条件分支处理。
// 名称：CsrBtPanAppHandler
// 地址：0x106300
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPanAppHandler(undefined4 *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined4 uVar6;
  ushort uVar7;
  char *pcVar8;
  short *psVar9;
  char cVar10;
  ushort local_26;
  int local_24;

  pcVar8 = (char *)*param_1;
  local_26 = 0;
  local_24 = __stack_chk_guard;
  if (pcVar8[0xc] == '\0') {
    CsrSchedMessageGet(&local_26,pcVar8 + 0x14);
LAB_0010632c:
    if (local_26 == 0x1a0) goto LAB_001063b8;
LAB_00106336:
    if (local_26 < 0x1a0) {
      if (local_26 == 0x112) {
        puVar2 = *(ushort **)(pcVar8 + 0x14);
        if (1 < *puVar2 - 0x8007) {
          CsrBtPanAppHandlePanPrim(pcVar8);
          puVar2 = *(ushort **)(pcVar8 + 0x14);
        }
        goto LAB_00106378;
      }
LAB_00106416:
      CsrGeneralExceptionWithInfo
                ("CSR_BT_PAN_APP",0,**(undefined2 **)(pcVar8 + 0x14),
                 "####### default in CsrBtPanAppHandler,",
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/pan/csr_bt_pan_app.c"
                 ,0x13f);
      puVar2 = *(ushort **)(pcVar8 + 0x14);
      goto LAB_00106378;
    }
    if (local_26 != 0x1b5) {
      if (local_26 == 0x6a1) {
        puVar2 = *(ushort **)(pcVar8 + 0x14);
        uVar7 = *puVar2;
        if (uVar7 == 0x8001) {
          CsrSchedTaskQueueGet();
          uVar6 = CsrBtGapAppGetSelectedDeviceReq_struct();
          CsrSchedMessagePut(CSR_BT_GAP_APP_IFACEQUEUE,0x1a0,uVar6);
          puVar2 = *(ushort **)(pcVar8 + 0x14);
        }
        else if (uVar7 != 0x8000) {
          CsrGeneralExceptionWithInfo
                    ("CSR_BT_PAN_APP",0,uVar7,
                     "####### Unhandled CSR_APP_PRIM in CsrBtPanAppHandler,",
                     "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/pan/csr_bt_pan_app.c"
                     ,0x138);
          puVar2 = *(ushort **)(pcVar8 + 0x14);
        }
        goto LAB_00106378;
      }
      goto LAB_00106416;
    }
    puVar2 = *(ushort **)(pcVar8 + 0x14);
    if (*puVar2 != 0) {
      if (*puVar2 == 1) {
        uVar7 = puVar2[1];
        pcVar8[0xd] = '\x01';
        *(ushort *)(pcVar8 + 0x10) = uVar7;
      }
      goto LAB_00106378;
    }
    if (pcVar8[0xd] == '\0') {
      CsrMessageQueuePush(pcVar8 + 8,0x1b5,puVar2);
      pcVar8[0x14] = '\0';
      pcVar8[0x15] = '\0';
      pcVar8[0x16] = '\0';
      pcVar8[0x17] = '\0';
      puVar2 = (ushort *)0x0;
      goto LAB_00106378;
    }
    uVar7 = 0;
    if (*pcVar8 == '\0') {
LAB_001064c0:
      CsrGeneralExceptionWithInfo
                ("CSR_PAN_DEMO_APP",0,uVar7,"No CsrBtPan profile Queue Handle Available",
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/pan/csr_bt_pan_app.c"
                 ,0xf8);
    }
    else {
      puVar3 = *(ushort **)(pcVar8 + 4);
      if (*puVar3 == 0xffff) {
        cVar10 = '\0';
      }
      else {
        cVar10 = '\0';
        do {
          puVar3 = puVar3 + 2;
          cVar10 = cVar10 + '\x01';
          if (cVar10 == *pcVar8) goto LAB_001064c0;
        } while (*puVar3 != 0xffff);
      }
      uVar7 = puVar3[1];
      uVar1 = puVar2[1];
      *puVar3 = uVar1;
      if (uVar7 == 0xffff) {
        uVar7 = *puVar2;
        goto LAB_001064c0;
      }
      puVar4 = (undefined2 *)CsrPmemAlloc(6);
      *puVar4 = 1;
      puVar4[1] = uVar7;
      *(char *)(puVar4 + 2) = cVar10;
      CsrSchedMessagePut(uVar1,0x1b5,puVar4);
    }
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,"Received CSR_BT_PAN_APP_REGISTER_REQ from phandle = %d",
                          puVar2[1]);
      puVar2 = *(ushort **)(pcVar8 + 0x14);
      goto LAB_00106378;
    }
  }
  else {
    iVar5 = CsrMessageQueuePop(pcVar8 + 8,&local_26,pcVar8 + 0x14);
    if (iVar5 != 0) goto LAB_0010632c;
    pcVar8[0xc] = '\0';
    CsrSchedMessageGet(&local_26,pcVar8 + 0x14);
    if (local_26 != 0x1a0) goto LAB_00106336;
LAB_001063b8:
    psVar9 = *(short **)(pcVar8 + 0x14);
    if (*psVar9 != -0x8000) {
      CsrGeneralExceptionWithInfo
                ("CSR_BT_PAN_APP",0,*psVar9,
                 "####### Unhandled CSR_BT_GAP_APP_PRIM in CsrBtPanAppHandler,",
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/pan/csr_bt_pan_app.c"
                 ,0x125);
      puVar2 = *(ushort **)(pcVar8 + 0x14);
      goto LAB_00106378;
    }
    uVar6 = *(undefined4 *)(psVar9 + 4);
    *(undefined4 *)(pcVar8 + 0x18) = *(undefined4 *)(psVar9 + 2);
    *(undefined4 *)(pcVar8 + 0x1c) = uVar6;
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,"Received selected DeviceAddr: %04X:%02X:%06X",psVar9[5],
                          (char)psVar9[4],*(undefined4 *)(psVar9 + 2));
    }
  }
  puVar2 = *(ushort **)(pcVar8 + 0x14);
LAB_00106378:
  CsrPmemFree(puVar2);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
