// 功能：实现 CsrBtAncsAppHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、ap_is_log_enable、get_log_level、__android_log_print、CsrBtAncsAppHandleCmPrim，使用字符串 "gatt eventType:%x"，并访问全局量 LAB_002c9ad4，根据条件分支处理。
// 名称：CsrBtAncsAppHandler
// 地址：0x2c9ab0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAncsAppHandler(undefined4 *param_1)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined2 *puVar6;
  uint uVar7;
  int iVar8;
  short *psVar9;
  bool bVar10;
  ushort local_1e;
  int local_1c;

  param_1 = (undefined4 *)*param_1;
  local_1c = __stack_chk_guard;
  if (*(char *)(param_1 + 4) == '\0') {
    CsrSchedMessageGet(&local_1e,param_1 + 7);
LAB_002c9ad4:
    iVar3 = ap_is_log_enable();
    if (iVar3 == 0) goto LAB_002c9ada;
LAB_002c9b3c:
    iVar3 = get_log_level();
    if (iVar3 < 2) goto LAB_002c9ada;
    __android_log_print(4,&DAT_002fd634,"gatt eventType:%x",local_1e);
    bVar10 = false;
    if (local_1e == 0x1a0) goto LAB_002c9b60;
LAB_002c9ae4:
    if (local_1e < 0x1a0 || bVar10) {
      if (local_1e == 0x104) {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,&DAT_002fd634,"BT_CM_PRIM");
        }
        CsrBtAncsAppHandleCmPrim(param_1);
        uVar4 = param_1[7];
        goto LAB_002c9afe;
      }
      if (local_1e == 0x131) {
        CsrBtAncsAppHandleAncsPrim(param_1);
        uVar4 = param_1[7];
        goto LAB_002c9afe;
      }
LAB_002c9bdc:
      CsrGeneralExceptionWithInfo
                ("CSR_BT_ANCS_APP",0,*(undefined2 *)param_1[7],
                 "####### default in CsrBtRsccAppHandler,",
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/gatt/ancs/csr_bt_gatt_ancs_app.c"
                 ,0x274);
    }
    else if (local_1e == 0x1b8) {
      psVar9 = (short *)param_1[7];
      if (*psVar9 == 0) {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,&DAT_002fd634,"BT_ANCS_APP_REGISTER_REQ");
        }
        if (*(char *)((int)param_1 + 0x11) == '\0') {
          CsrMessageQueuePush(param_1 + 3,0x1ab,param_1[7]);
          param_1[7] = 0;
          uVar4 = 0;
        }
        else {
          sVar1 = *(short *)(param_1 + 2);
          *(undefined2 *)((int)param_1 + 6) = *(undefined2 *)(param_1[7] + 2);
          if (sVar1 == -1) {
            CsrGeneralExceptionWithInfo
                      ("CSR_ANCS_APP",0,*psVar9,"No CsrBtAncs profile Queue Handle Available",
                       "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/gatt/ancs/csr_bt_gatt_ancs_app.c"
                       ,0x216);
            uVar4 = param_1[7];
          }
          else {
            uVar2 = *(undefined2 *)(param_1[7] + 2);
            puVar6 = (undefined2 *)CsrPmemAlloc(6);
            puVar6[1] = sVar1;
            *puVar6 = 1;
            *(undefined1 *)(puVar6 + 2) = 1;
            CsrSchedMessagePut(uVar2,0x1b8);
            uVar4 = param_1[7];
          }
        }
        goto LAB_002c9afe;
      }
      if (*psVar9 == 1) {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,&DAT_002fd634,"BT_ANCS_APP_REGISTER_CFM");
        }
        pcVar5 = (char *)CsrPmemAlloc(0x11);
        sprintf(pcVar5,"Ancs Client %04X",(uint)*(ushort *)(param_1 + 5));
        *param_1 = pcVar5;
        *(undefined1 *)((int)param_1 + 0x11) = 1;
        uVar4 = param_1[7];
        goto LAB_002c9afe;
      }
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,"BT_ANCS_APP_PRIM unkown:%x",*psVar9);
        uVar4 = param_1[7];
        goto LAB_002c9afe;
      }
    }
    else {
      if (local_1e != 0x6a1) goto LAB_002c9bdc;
      psVar9 = (short *)param_1[7];
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"APP_PRIM");
      }
      sVar1 = *psVar9;
      if (sVar1 == -0x7fff) {
        CsrSchedTaskQueueGet();
        uVar4 = CsrBtGapAppGetSelectedDeviceReq_struct();
        CsrSchedMessagePut(CSR_BT_GAP_APP_IFACEQUEUE,0x1a0,uVar4);
        uVar4 = param_1[7];
        goto LAB_002c9afe;
      }
      if (sVar1 != -0x8000) {
        CsrGeneralExceptionWithInfo
                  ("CSR_BT_ANCS_APP",0,sVar1,
                   "####### Unhandled CSR_APP_PRIM in CsrBtAncsAppHandler,",
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/gatt/ancs/csr_bt_gatt_ancs_app.c"
                   ,0x269);
        uVar4 = param_1[7];
        goto LAB_002c9afe;
      }
    }
  }
  else {
    iVar3 = CsrMessageQueuePop(param_1 + 3,&local_1e,param_1 + 7);
    if (iVar3 != 0) goto LAB_002c9ad4;
    *(undefined1 *)(param_1 + 4) = 0;
    CsrSchedMessageGet(&local_1e,param_1 + 7);
    iVar3 = ap_is_log_enable();
    if (iVar3 != 0) goto LAB_002c9b3c;
LAB_002c9ada:
    bVar10 = local_1e == 0x1a0;
    if (!bVar10) goto LAB_002c9ae4;
LAB_002c9b60:
    psVar9 = (short *)param_1[7];
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"BT_GAP_APP_PRIM");
    }
    if (*psVar9 != -0x8000) {
      CsrGeneralExceptionWithInfo
                ("CSR_BT_RSCC_APP",0,*psVar9,
                 "####### Unhandled CSR_BT_GAP_APP_PRIM in CsrBtRsccAppHandler,",
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/gatt/ancs/csr_bt_gatt_ancs_app.c"
                 ,0x252);
      uVar4 = param_1[7];
      goto LAB_002c9afe;
    }
    iVar8 = param_1[7];
    uVar4 = *(undefined4 *)(iVar8 + 4);
    uVar2 = *(undefined2 *)(iVar8 + 10);
    *(undefined1 *)(param_1 + 10) = *(undefined1 *)(iVar8 + 8);
    uVar7 = *(uint *)(iVar8 + 0xc);
    param_1[9] = uVar4;
    *(undefined2 *)((int)param_1 + 0x2a) = uVar2;
    *(char *)(param_1 + 8) = (char)((uVar7 & 0x3f) >> 5);
    param_1[0xf] = *(undefined4 *)(iVar8 + 0xc);
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      if (*(char *)(param_1 + 8) == '\x01') {
        pcVar5 = "Random";
      }
      else {
        pcVar5 = "Public";
      }
      __android_log_print(4,&DAT_002fd634,"Received selected DeviceAddr: %04X:%02X:%06X (%s)",
                          *(undefined2 *)(iVar8 + 10),*(undefined1 *)(iVar8 + 8),
                          *(undefined4 *)(iVar8 + 4),pcVar5);
      uVar4 = param_1[7];
      goto LAB_002c9afe;
    }
  }
  uVar4 = param_1[7];
LAB_002c9afe:
  CsrPmemFree(uVar4);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
