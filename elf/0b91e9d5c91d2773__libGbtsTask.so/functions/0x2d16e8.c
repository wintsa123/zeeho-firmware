// 功能：实现 CsrBtGattAttAddCfmHandler：设置、写入或发送数据；调用 CsrCmnListSearch、CsrStateEventExceptionWithInfo、CsrBtCmLeGetControllerInfoReq_struct、CsrBtCmPutMessageDownstream、CsrPmemAlloc，使用字符串 "ATT_ADD_CFM received with no qElem"，并访问全局量 LAB_002d1828，根据条件分支处理。
// 名称：CsrBtGattAttAddCfmHandler
// 地址：0x2d16e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAttAddCfmHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  void *__s;
  short *psVar3;
  undefined4 uVar4;
  short sVar5;
  undefined2 *puVar6;
  short sVar7;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  int *local_3c;
  short local_38;
  short local_36;
  undefined2 local_34;
  int local_24;

  puVar6 = (undefined2 *)param_1[3];
  local_4c = 0x10000;
  local_24 = __stack_chk_guard;
  iVar1 = CsrCmnListSearch(param_1 + 4,CsrBtGattQueueFindBtConnId,&local_4c);
  if (iVar1 == 0) {
    CsrStateEventExceptionWithInfo
              ("ATT_ADD_CFM received with no qElem",0x12,*puVar6,0,
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
               ,0x385);
    goto LAB_002d1828;
  }
  if (*(int *)(iVar1 + 0xc) == *param_1) {
    if (puVar6[2] != 0) {
      CsrStateEventExceptionWithInfo
                ("ATT_ADD_CFM with Error",0x12,*puVar6,0,
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
                 ,0x33f);
    }
    sVar7 = -1;
    sVar5 = 1;
    CsrBtCmLeGetControllerInfoReq_struct(CSR_BT_GATT_IFACEQUEUE,0);
    CsrBtCmPutMessageDownstream();
LAB_002d17b4:
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    __s = (void *)CsrPmemAlloc(0x24);
    puVar6 = memset(__s,0,0x24);
    *puVar6 = 0x11;
    *(undefined4 *)(puVar6 + 2) = local_44;
    *(undefined4 *)(puVar6 + 4) = local_40;
    *(undefined1 *)(puVar6 + 10) = 0;
    puVar6[0xf] = sVar5;
    puVar6[0x10] = sVar7;
    *(undefined4 *)(puVar6 + 8) = 0x20;
    CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar6);
  }
  else {
    sVar5 = puVar6[2];
    if (sVar5 == 0) {
      local_48 = (uint)local_48._1_3_ << 8;
      iVar2 = CsrCmnListSearch(param_1 + 0x16,CsrBtGattSdpInstFindState,&local_48);
      if (iVar2 != 0) {
        CsrCmnListIterate(param_1 + 0x16,CsrBtGattSdpInstChangeFromInitToPendingState,0);
        CsrBtGattSdsRequestHandler(param_1,0x12);
      }
      psVar3 = *(short **)(iVar1 + 0x18);
      if (psVar3 != (short *)0x0) {
        sVar5 = *psVar3;
        sVar7 = psVar3[1];
        local_34 = 0;
        local_3c = param_1;
        local_38 = sVar5;
        local_36 = sVar7;
        CsrCmnListIterate(param_1 + 0x10,CsrBtGattConnInstSendServiceChanged,&local_3c);
        CsrBtGattStdCfmSend(0x8004,*(undefined4 *)(iVar1 + 0xc),0,0x2e);
        CsrBtGattQueueRestoreHandler(param_1,iVar1);
        if (sVar5 == 0) goto LAB_002d1828;
        goto LAB_002d17b4;
      }
      uVar4 = 0x2e;
      sVar5 = 0;
    }
    else {
      local_48 = (uint)local_48._1_3_ << 8;
      CsrCmnListIterateAllowRemove(param_1 + 0x16,CsrBtGattSdpInstFindState,&local_48);
      uVar4 = 0x2d;
    }
    CsrBtGattStdCfmSend(0x8004,*(undefined4 *)(iVar1 + 0xc),sVar5,uVar4);
    CsrBtGattQueueRestoreHandler(param_1,iVar1);
  }
LAB_002d1828:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
