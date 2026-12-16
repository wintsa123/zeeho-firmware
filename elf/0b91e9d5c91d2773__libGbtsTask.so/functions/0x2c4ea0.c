// 功能：实现 CsrBtLeBrowserAppHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrGeneralExceptionWithInfo、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "CSR_BT_LE_BROWSER_APP"，并访问全局量 LAB_002c4ec4，根据条件分支处理。
// 名称：CsrBtLeBrowserAppHandler
// 地址：0x2c4ea0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtLeBrowserAppHandler(undefined4 *param_1)

{
  short sVar1;
  short *psVar2;
  char *pcVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  bool bVar8;
  ushort local_1e;
  int local_1c;

  param_1 = (undefined4 *)*param_1;
  local_1c = __stack_chk_guard;
  if (*(char *)(param_1 + 3) == '\0') {
    CsrSchedMessageGet(&local_1e,param_1 + 6);
LAB_002c4ec4:
    bVar8 = local_1e == 0x1a0;
    if (!bVar8) goto LAB_002c4ece;
LAB_002c4f3e:
    psVar2 = (short *)param_1[6];
    if (*psVar2 != -0x8000) {
      CsrGeneralExceptionWithInfo
                ("CSR_BT_LE_BROWSER_APP",0,*psVar2,
                 "####### Unhandled CSR_BT_GAP_APP_PRIM in CsrBtLeBrowserAppHandler,",
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/gatt/le_browser/csr_bt_gatt_le_browser_app.c"
                 ,0x1f0);
      psVar2 = (short *)param_1[6];
      goto LAB_002c4fc8;
    }
    uVar6 = *(undefined4 *)(psVar2 + 2);
    sVar1 = psVar2[5];
    *(char *)(param_1 + 9) = (char)psVar2[4];
    uVar7 = *(uint *)(psVar2 + 6);
    param_1[8] = uVar6;
    *(short *)((int)param_1 + 0x26) = sVar1;
    *(char *)(param_1 + 7) = (char)((uVar7 & 0x3f) >> 5);
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      if (*(char *)(param_1 + 7) == '\x01') {
        pcVar3 = "Random";
      }
      else {
        pcVar3 = "Public";
      }
      __android_log_print(4,&DAT_002fd634,"Received selected DeviceAddr: %04X:%02X:%06X (%s)",
                          psVar2[5],(char)psVar2[4],*(undefined4 *)(psVar2 + 2),pcVar3);
      psVar2 = (short *)param_1[6];
      goto LAB_002c4fc8;
    }
  }
  else {
    iVar4 = CsrMessageQueuePop(param_1 + 2,&local_1e,param_1 + 6);
    if (iVar4 != 0) goto LAB_002c4ec4;
    *(undefined1 *)(param_1 + 3) = 0;
    CsrSchedMessageGet(&local_1e,param_1 + 6);
    bVar8 = false;
    if (local_1e == 0x1a0) goto LAB_002c4f3e;
LAB_002c4ece:
    if (local_1e < 0x1a0 || bVar8) {
      if (local_1e == 0x131) {
        CsrBtLeBrowserAppHandleLeBrowserPrim(param_1);
        psVar2 = (short *)param_1[6];
        goto LAB_002c4fc8;
      }
    }
    else {
      if (local_1e == 0x1b1) {
        psVar2 = (short *)param_1[6];
        if (*psVar2 == 0) {
          if (*(char *)((int)param_1 + 0xd) == '\0') {
            CsrMessageQueuePush(param_1 + 2,0x1ab);
            param_1[6] = 0;
            psVar2 = (short *)0x0;
          }
          else {
            sVar1 = psVar2[1];
            *(short *)(param_1 + 1) = sVar1;
            puVar5 = (undefined2 *)CsrPmemAlloc(6);
            puVar5[1] = 0;
            *puVar5 = 1;
            *(undefined1 *)(puVar5 + 2) = 1;
            CsrSchedMessagePut(sVar1,0x1b1);
            psVar2 = (short *)param_1[6];
          }
          goto LAB_002c4fc8;
        }
        if (*psVar2 != 1) goto LAB_002c4fc8;
        pcVar3 = (char *)CsrPmemAlloc(0xb);
        builtin_strncpy(pcVar3,"LE Browser",0xb);
        *(undefined1 *)(param_1[0xe] + 0x28) = 1;
        *param_1 = pcVar3;
        *(undefined1 *)((int)param_1 + 0xd) = 1;
        iVar4 = ap_is_log_enable();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          __android_log_print(4,&DAT_002fd634,"le browser app registered");
          psVar2 = (short *)param_1[6];
          goto LAB_002c4fc8;
        }
        goto LAB_002c4ff8;
      }
      if (local_1e == 0x6a1) {
        psVar2 = (short *)param_1[6];
        sVar1 = *psVar2;
        if (sVar1 == -0x7fff) {
          CsrSchedTaskQueueGet();
          uVar6 = CsrBtGapAppGetSelectedDeviceReq_struct();
          CsrSchedMessagePut(CSR_BT_GAP_APP_IFACEQUEUE,0x1a0,uVar6);
          psVar2 = (short *)param_1[6];
        }
        else if (sVar1 != -0x8000) {
          CsrGeneralExceptionWithInfo
                    ("CSR_BT_LE_BROWSER_APP",0,sVar1,
                     "####### Unhandled CSR_APP_PRIM in CsrBtLeBrowserAppHandler,",
                     "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/gatt/le_browser/csr_bt_gatt_le_browser_app.c"
                     ,0x206);
          psVar2 = (short *)param_1[6];
        }
        goto LAB_002c4fc8;
      }
    }
    CsrGeneralExceptionWithInfo
              ("CSR_BT_LE_BROWSER_APP",0,*(undefined2 *)param_1[6],
               "####### default in CsrBtLeBrowserAppHandler,",
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/gatt/le_browser/csr_bt_gatt_le_browser_app.c"
               ,0x211);
  }
LAB_002c4ff8:
  psVar2 = (short *)param_1[6];
LAB_002c4fc8:
  CsrPmemFree(psVar2);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
