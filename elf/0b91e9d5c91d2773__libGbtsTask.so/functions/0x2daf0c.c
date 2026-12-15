// 功能：实现 CsrBtGattSdReadDeviceInfoCfmHandler：查询、读取或获取所需数据；调用 CsrCmnListSearch、CsrPmemAlloc、attlib_access_rsp、CsrCmnListIterate、CsrStateEventExceptionWithInfo，使用字符串 "CSR_BT_SD_READ_DEVICE_INFO_CFM invalid contex…"，并访问全局量 LAB_002daf6c，根据条件分支处理。
// 名称：CsrBtGattSdReadDeviceInfoCfmHandler
// 地址：0x2daf0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattSdReadDeviceInfoCfmHandler(uint param_1)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  short sVar7;
  uint uVar8;
  undefined2 *puVar9;
  uint local_50;
  uint local_4c;
  uint uStack_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint uStack_38;
  uint local_34;
  short local_30;
  undefined2 local_2e;
  int local_2c;

  puVar9 = *(undefined2 **)(param_1 + 0xc);
  local_50 = CONCAT31(local_50._1_3_,*(undefined1 *)(puVar9 + 0x11));
  local_4c = *(uint *)(puVar9 + 4);
  uStack_48 = *(uint *)(puVar9 + 6);
  local_2c = __stack_chk_guard;
  if (((puVar9[2] == 0xf) && (puVar9[1] == 0)) && (*(int *)(puVar9 + 0xe) << 0x1e < 0)) {
    sVar7 = puVar9[0x10];
    if (sVar7 == 1) goto LAB_002daf6c;
    if (sVar7 != 0) {
LAB_002daf4e:
      if (sVar7 == 2) {
        iVar2 = CsrCmnListSearch(param_1 + 0x40,CsrBtGattFindConnectedConnInstFromAddress,&local_50)
        ;
        if ((iVar2 != 0) && (*(short *)(iVar2 + 0x52) == 0x100)) {
          puVar3 = (undefined1 *)CsrPmemAlloc(2);
          *puVar3 = (char)puVar9[0x14];
          puVar3[1] = (char)((ushort)puVar9[0x14] >> 8);
          attlib_access_rsp(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(iVar2 + 0x44),0xb,0,2,puVar3,0);
          local_44 = CONCAT22(puVar9[0x14],*(undefined2 *)(iVar2 + 0x44)) | 0x100000;
          CsrCmnListIterate(param_1 + 0x40,CsrBtGattConnInstUpdateClientConfigVal,&local_44);
        }
      }
      else {
        CsrStateEventExceptionWithInfo
                  ("CSR_BT_SD_READ_DEVICE_INFO_CFM invalid context",0x11e,*puVar9,0,
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_sd_sef.c"
                   ,0xb6);
      }
      goto LAB_002daf6c;
    }
    bVar1 = true;
  }
  else {
    sVar7 = puVar9[0x10];
    if (sVar7 == 1) {
      local_2e = 0xffff;
      local_3c = local_50;
      local_40 = 0;
      local_44 = param_1;
      uStack_38 = local_4c;
      local_34 = uStack_48;
      local_30 = sVar7;
      CsrCmnListIterate(param_1 + 0x28,CsrBtGattServiceChangedIndSendHandler,&local_44);
      goto LAB_002daf6c;
    }
    if (sVar7 != 0) goto LAB_002daf4e;
    bVar1 = false;
  }
  iVar2 = param_1 + 0x40;
  uVar4 = CsrCmnListSearch(iVar2,CsrBtGattFindConnectedConnInstFromAddress,&local_50);
  if (uVar4 == 0) goto LAB_002daf6c;
  iVar5 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattQueueFindCid,uVar4 + 0x44);
  uVar8 = (uint)*(ushort *)(uVar4 + 0x52);
  if (uVar8 == 0x100) {
    puVar3 = (undefined1 *)CsrPmemAlloc(2);
    *puVar3 = (char)puVar9[0x14];
    puVar3[1] = (char)((ushort)puVar9[0x14] >> 8);
    attlib_access_rsp(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(uVar4 + 0x44),0xb,0,2,puVar3,0);
LAB_002db11c:
    local_44 = CONCAT22(puVar9[0x14],*(undefined2 *)(uVar4 + 0x44)) | 0x100000;
    CsrCmnListIterate(iVar2,CsrBtGattConnInstUpdateClientConfigVal,&local_44);
  }
  else if ((uVar8 == 0x1000) || ((int)(uVar8 << 0x1b) < 0)) goto LAB_002db11c;
  if (iVar5 == 0) {
    bVar1 = false;
  }
  if ((bVar1) && (*(int *)(iVar5 + 0x28) != 0)) {
    *(undefined1 *)(iVar5 + 0x14) = 7;
    puVar6 = (undefined2 *)CsrPmemAlloc(0x18);
    *puVar6 = 0x25;
    puVar6[2] = 0x1000;
    puVar6[1] = CSR_BT_GATT_IFACEQUEUE;
    tbdaddr_copy(puVar6 + 4,uVar4 + 0xc);
    puVar6[10] = *(undefined2 *)(uVar4 + 0x18);
    CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar6);
    if (*(uint *)(puVar9 + 0x12) != 0) {
      local_44 = CONCAT22(local_44._2_2_,*(undefined2 *)(uVar4 + 0x44));
      local_3c = CONCAT31(local_3c._1_3_,2);
      local_40 = *(uint *)(puVar9 + 0x12);
      CsrCmnListIterate(iVar2,CsrBtGattConnInstUpdateServiceHandle,&local_44);
    }
  }
  else {
    if (((*(ushort *)(uVar4 + 0x52) & 0xf) == 2) && (puVar9[0x15] != 0)) {
      CsrBtGattServiceChangedIndicationSend(param_1,uVar4,puVar9[0x15],puVar9[0x16]);
    }
    local_40 = *(uint *)(puVar9 + 0x12);
    local_44 = CONCAT22(local_44._2_2_,*(undefined2 *)(uVar4 + 0x44));
    local_3c = local_3c & 0xffffff00;
    CsrCmnListIterate(iVar2,CsrBtGattConnInstUpdateServiceHandle,&local_44);
    if (*(int *)(puVar9 + 0x12) == 0) {
      local_3c = local_50;
      uStack_38 = local_4c;
      local_34 = uStack_48;
      local_30 = 1;
      local_2e = 0xffff;
      local_44 = param_1;
      local_40 = uVar4;
      CsrCmnListIterate(param_1 + 0x28,CsrBtGattServiceChangedIndSendHandler,&local_44);
      uVar4 = 0;
    }
    local_40 = local_50;
    local_3c = local_4c;
    uStack_38 = uStack_48;
    local_44 = param_1;
    local_34 = uVar4;
    CsrCmnListIterateAllowRemove(param_1 + 0x70,CsrBtGattFindServiceHandleInstFromAddress,&local_44)
    ;
    CsrBtGattQueueRestoreHandler(param_1,iVar5);
  }
LAB_002daf6c:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
