// 功能：实现 CsrSchedTaskInit：初始化、分配或创建对象并建立所需关联；调用 CsrBtAppTaskInitFw、CsrBtAppTaskInitBt、CsrSchedRegisterTask、ap_has_ble、ap_has_spp，使用字符串 "CSR_BT_APP_HOGH"，并访问全局量 DAT_0030e384，根据条件分支处理。
// 名称：CsrSchedTaskInit
// 地址：0x13c284
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrSchedTaskInit(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;

  iVar1 = __stack_chk_guard;
  if (transportType == 1) {
    CSR_TM_BLUECORE_TRANSPORT_INIT = CsrTmBlueCoreBcspInit;
  }
  else if (transportType == 3) {
    CSR_TM_BLUECORE_TRANSPORT_INIT = CsrTmBlueCoreH4Init;
  }
  CsrBtAppTaskInitFw(param_1);
  CsrBtAppTaskInitBt(param_1);
  CsrSchedRegisterTask
            (&CSR_BT_BNEP_IFACEQUEUE,CsrBtBnepInit,CsrBtBnepDeinit,CsrBtBnepHandler,0x30e360,param_1
             ,0);
  CsrSchedRegisterTask(&ATT_IFACEQUEUE,att_init,att_deinit,att_handler,0x30e36c,param_1,0);
  CsrSchedRegisterTask
            (&CSR_BT_GATT_IFACEQUEUE,CsrBtGattInit,CsrBtGattDeinit,CsrBtGattInterfaceHandler,
             0x30e378,param_1,0);
  CsrSchedRegisterTask
            (&CSR_BT_HOGH_IFACEQUEUE,CsrBtHoghInit,CsrBtHoghDeinit,CsrBtHoghHandler,&DAT_0030e384,
             param_1,0);
  CsrSchedRegisterTask
            (&CSR_BT_HOGH_APP_IFACEQUEUE,CsrBtHoghAppInit,CsrBtHoghAppDeinit,CsrBtHoghAppHandler,
             "CSR_BT_APP_HOGH",param_1,0);
  CsrSchedRegisterTask
            (&CSR_BT_LE_BROWSER_APP_IFACEQUEUE,CsrBtLeBrowserAppInit,CsrBtLeBrowserAppDeinit,
             CsrBtLeBrowserAppHandler,"CSR_BT_APP_LE_BROWSER",param_1,0);
  iVar2 = ap_has_ble();
  if (iVar2 != 0) {
    sVar3 = 3;
    CsrSchedRegisterTask
              (&CSR_BT_RSCC_APP_IFACEQUEUE,CsrBtRsccAppInit,CsrBtRsccAppDeinit,CsrBtRsccAppHandler,
               "CSR_BT_APP_RSCC",param_1,0);
    do {
      sVar3 = sVar3 + -1;
      CsrSchedRegisterTask
                (&CSR_BT_RSCC_APP_EXTRA_IFACEQUEUE,CsrBtRsccAppInit,CsrBtRsccAppDeinit,
                 CsrBtRsccAppHandler,"CSR_BT_APP_RSCC_EXTRA",param_1,0);
    } while (sVar3 != 0);
  }
  iVar2 = ap_has_ble();
  if (iVar2 != 0) {
    CsrSchedRegisterTask
              (&CSR_BT_ANCS_APP_IFACEQUEUE,CsrBtAncsAppInit,CsrBtAncsAppDeinit,CsrBtAncsAppHandler,
               "CSR_BT_APP_ANCS",param_1,0);
  }
  CsrSchedRegisterTask
            (&CSR_BT_GAP_APP_IFACEQUEUE,CsrBtGapInit,CsrBtGapDeinit,CsrBtGapHandler,"CSR_BT_APP_GAP"
             ,param_1,0);
  iVar2 = ap_has_spp();
  if (iVar2 != 0) {
    sVar3 = 8;
    CsrSchedRegisterTask
              (&CSR_BT_SPP_IFACEQUEUE,CsrBtSppInit,CsrBtSppDeinit,CsrBtSppHandler,"CSR_BT_SPP",
               param_1,0);
    CsrSchedRegisterTask
              (&CSR_BT_SPP_APP_IFACEQUEUE,CsrBtSppAppInit,CsrBtSppAppDeinit,CsrBtSppAppHandler,
               "CSR_BT_APP_SPP",param_1,0);
    do {
      sVar3 = sVar3 + -1;
      CsrSchedRegisterTask
                (&CSR_BT_SPP_EXTRA_IFACEQUEUE,CsrBtSppInit,CsrBtSppDeinit,CsrBtSppHandler,
                 "CSR_BT_SPP_EXTRA",param_1,0);
      CsrSchedRegisterTask
                (&CSR_BT_SPP_APP_EXTRA_IFACEQUEUE,CsrBtSppAppInit,CsrBtSppAppDeinit,
                 CsrBtSppAppHandler,"CSR_BT_APP_SPP_EXTRA",param_1,0);
    } while (sVar3 != 0);
  }
  iVar2 = ap_has_pan();
  if (iVar2 != 0) {
    CsrSchedRegisterTask
              (&CSR_BT_BSL_IFACEQUEUE,CsrBtBslInit,CsrBtBslDeinit,CsrBtBslHandler,"CSR_BT_BSL",
               param_1,0);
    CsrSchedRegisterTask
              (&CSR_BT_PAN_APP_IFACEQUEUE,CsrBtPanAppInit,CsrBtPanAppDeinit,CsrBtPanAppHandler,
               "CSR_BT_APP_PAN",param_1,0);
  }
  iVar2 = ap_has_hid();
  if (iVar2 != 0) {
    CsrSchedRegisterTask
              (&CSR_BT_HIDH_IFACEQUEUE,CsrBtHidhInit,CsrBtHidhDeinit,CsrBtHidhHandler,"CSR_BT_HIDH",
               param_1,0);
    CsrSchedRegisterTask
              (&CSR_BT_HIDH_APP_IFACEQUEUE,CsrBtHidhAppInit,CsrBtHidhAppDeinit,CsrBtHidhAppHandler,
               "CSR_BT_HIDH_APP",param_1,0);
  }
  iVar2 = ap_has_hid();
  if (iVar2 != 0) {
    CsrSchedRegisterTask
              (&CSR_BT_HIDD_IFACEQUEUE,CsrBtHiddInit,CsrBtHiddDeinit,CsrBtHiddHandler,"CSR_BT_HIDD",
               param_1,0);
    CsrSchedRegisterTask
              (&CSR_BT_HIDD_APP_IFACEQUEUE,CsrBtHiddAppInit,CsrBtHiddAppDeinit,CsrBtHiddAppHandler,
               "CSR_BT_HIDD_APP",param_1,0);
  }
  CsrSchedRegisterTask
            (&SC_APP_QUEUE,CsrBtScAppInit,CsrBtScAppDeinit,CsrBtScAppHandler,"CSR_BT_APP_SC",param_1
             ,0);
  CsrSchedRegisterTask(&GOC_APP_QUEUE,GocAppInit,GocAppDeinit,GocAppHandler,"GOC_APP",param_1,0);
  iVar2 = ap_has_hf();
  if (iVar2 != 0) {
    CsrSchedRegisterTask
              (&CSR_BT_HF_IFACEQUEUE,CsrBtHfInit,CsrBtHfDeinit,CsrBtHfHandler,"CSR_BT_HF",param_1,0)
    ;
    CsrSchedRegisterTask
              (&CSR_BT_HF_APP_IFACEQUEUE,CsrBtHfAppInit,CsrBtHfAppDeinit,CsrBtHfAppHandler,
               "CSR_BT_APP_HF",param_1,0);
  }
  CsrSchedRegisterTask
            (&CSR_BT_AVRCP_IFACEQUEUE,CsrBtAvrcpInit,CsrBtAvrcpDeinit,CsrBtAvrcpHandler,
             "CSR_BT_AVRCP",param_1,0);
  CsrSchedRegisterTask
            (&CSR_BT_AVRCP_IMAGING_IFACEQUEUE,CsrBtAvrcpImagingInit,CsrBtAvrcpImagingDeinit,
             CsrBtAvrcpImagingHandler,"CSR_BT_AVRCP_IMAGING",param_1,0);
  CsrSchedRegisterTask
            (&CSR_BT_AVRCP_APP_IFACEQUEUE,CsrBtAvrcpAppInit,CsrBtAvrcpAppDeinit,CsrBtAvrcpAppHandler
             ,"CSR_BT_APP_AVRCP",param_1,0);
  iVar2 = ap_has_a2dp();
  if (iVar2 != 0) {
    CsrSchedRegisterTask
              (&CSR_BT_AV_IFACEQUEUE,CsrBtAvInit,CsrBtAvDeinit,CsrBtAvHandler,"CSR_BT_AV",param_1,0)
    ;
    CsrSchedRegisterTask
              (&CSR_BT_AV_APP_IFACEQUEUE,CsrBtAvAppInit,CsrBtAvAppDeinit,CsrBtAvAppHandler,
               "CSR_BT_APP_AV",param_1,0);
  }
  iVar2 = ap_has_pbap();
  if (iVar2 != 0) {
    CsrSchedRegisterTask
              (&CSR_BT_PAC_IFACEQUEUE,CsrBtPacInit,CsrBtPacDeinit,CsrBtPacHandler,"CSR_BT_PAC",
               param_1,0);
    CsrSchedRegisterTask
              (&CSR_BT_PAC_APP_IFACEQUEUE,CsrBtPacAppInit,CsrBtPacAppDeinit,CsrBtPacAppHandler,
               "CSR_BT_APP_PAC",param_1,0);
  }
  CsrSchedRegisterTask
            (&CSR_BT_OPC_IFACEQUEUE,CsrBtOpcInit,CsrBtOpcDeinit,CsrBtOpcHandler,"CSR_BT_OPC",param_1
             ,0);
  CsrSchedRegisterTask
            (&CSR_BT_OPS_IFACEQUEUE,CsrBtOpsInit,CsrBtOpsDeinit,CsrBtOpsHandler,"CSR_BT_OPC",param_1
             ,0);
  iVar2 = ap_has_map();
  if (iVar2 != 0) {
    CsrSchedRegisterTask
              (&CSR_BT_MAPC_IFACEQUEUE,CsrBtMapcInit,CsrBtMapcDeinit,CsrBtMapcHandler,"CSR_BT_MAPC",
               param_1,0);
    CsrSchedRegisterTask
              (&CSR_BT_MAPC_EXTRA_IFACEQUEUE,CsrBtMapcInit,CsrBtMapcDeinit,CsrBtMapcHandler,
               "CSR_BT_MAPC",param_1,0);
    CsrSchedRegisterTask
              (&CSR_BT_MAPC_APP_IFACEQUEUE,CsrBtMapcAppInit,CsrBtMapcAppDeinit,CsrBtMapcAppHandler,
               "CSR_BT_MAPC_APP",param_1,0);
  }
  iVar2 = ap_has_opp();
  if (iVar2 != 0) {
    CsrSchedRegisterTask
              (&CSR_BT_OPPC_APP_IFACEQUEUE,CsrBtOppcAppInit,CsrBtOppcAppDeinit,CsrBtOppcAppHandler,
               "CSR_BT_OPC_APP",param_1,0);
    CsrSchedRegisterTask
              (&CSR_BT_OPPS_APP_IFACEQUEUE,CsrBtOppsAppInit,CsrBtOppsAppDeinit,CsrBtOppsAppHandler,
               "CSR_BT_OPS_APP",param_1,0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
