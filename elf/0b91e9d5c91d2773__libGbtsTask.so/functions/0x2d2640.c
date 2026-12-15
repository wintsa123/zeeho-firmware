// 功能：实现 CsrBtGattAttReadByTypeCfmHandler：查询、读取或获取所需数据；调用 CsrCmnListSearch、CsrBtGattValidateBtConnIdByMtu、CsrBtGattCheckSecurity、memset、memcpy，使用字符串 "CSR_BT_GATT_DISCOVER_CHARAC_REQ prim->handle:…"，并访问全局量 LAB_002d28e0，按多分支选择处理路径。
// 名称：CsrBtGattAttReadByTypeCfmHandler
// 地址：0x2d2640
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAttReadByTypeCfmHandler(int *param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined2 uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  undefined4 *puVar9;
  char cVar10;
  void *__src;
  short sVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined2 *puVar15;
  undefined2 *puVar16;
  uint __n;
  undefined1 auStack_4e [2];
  undefined2 local_4c;
  undefined2 local_4a;
  uint local_48;
  undefined1 local_44;
  undefined4 local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  undefined1 uStack_30;
  int local_2c;

  puVar15 = (undefined2 *)param_1[3];
  local_2c = __stack_chk_guard;
  iVar5 = CsrCmnListSearch(param_1 + 4,CsrBtGattQueueFindCid,puVar15 + 2);
  if ((iVar5 == 0) || (*(int *)(iVar5 + 0x10) == 0)) goto switchD_002d26cc_caseD_f;
  iVar6 = CsrBtGattValidateBtConnIdByMtu
                    (param_1,*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 8),auStack_4e);
  iVar7 = CsrBtGattCheckSecurity(param_1,puVar15[4],iVar5);
  if ((iVar7 != 0) || (iVar6 == 0)) goto switchD_002d26cc_caseD_f;
  cVar10 = *(char *)(iVar5 + 0x14);
  uVar12 = (uint)(ushort)puVar15[4];
  if ((cVar10 == '\x04') && ((uVar12 + 0x87 & 0xffff) < 2)) goto switchD_002d26cc_caseD_f;
  puVar16 = *(undefined2 **)(iVar5 + 0x10);
  switch(*puVar16) {
  case 0xe:
    if (uVar12 == 10) {
      if (cVar10 != '\x03') goto LAB_002d28e0;
      uVar13 = 0x2e;
      uVar12 = 0;
      sVar11 = 10;
    }
    else {
      if (uVar12 < 0xb) {
        if (uVar12 == 0) {
          if (cVar10 != '\x04') goto LAB_002d27ee;
          break;
        }
LAB_002d28e0:
        uVar13 = 0x2d;
      }
      else {
        if (1 < uVar12 - 0xff79) goto LAB_002d28e0;
LAB_002d27ee:
        uVar12 = (uint)(ushort)puVar15[5];
        if (uVar12 == 5 || uVar12 == 0x13) {
          pvVar8 = (void *)((int)&local_40 + 1);
          __n = uVar12 - 3 & 0xff;
          local_40 = CONCAT31(local_40._1_3_,(char)(uVar12 - 3));
          memset(pvVar8,0,0x10);
          iVar6 = *(int *)(puVar15 + 6);
          memcpy(pvVar8,(void *)(iVar6 + 3),__n);
          if (((*(byte *)(puVar16 + 6) == 2) && (*(short *)((int)puVar16 + 0xd) == 0x2803)) ||
             ((__n == *(byte *)(puVar16 + 6) &&
              (iVar7 = memcmp((void *)((int)puVar16 + 0xd),pvVar8,__n), iVar7 == 0)))) {
            CsrBtGattDiscoverCharacIndSend
                      (iVar5,*(undefined4 *)(puVar16 + 4),puVar15[3],local_40,local_3c,local_38,
                       local_34,uStack_30,iVar6);
          }
        }
        if ((ushort)puVar15[3] < (ushort)puVar16[0x10]) {
          uVar12 = (uint)(ushort)puVar15[4];
          if (uVar12 != 0) goto switchD_002d26cc_caseD_f;
          local_40 = 0x2803;
          uVar1 = *(undefined2 *)(*(int *)(puVar15 + 6) + 1);
          local_3c = uVar12;
          local_38 = uVar12;
          local_34 = uVar12;
          iVar5 = ap_is_log_enable();
          if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
            __android_log_print(4,&DAT_002fd634,
                                "CSR_BT_GATT_DISCOVER_CHARAC_REQ prim->handle:%d,valueHandle:%d, reqMsg->startHandle:%d, reqMsg->endGroupHandle:%d"
                                ,puVar15[3],uVar1,puVar16[0xf],puVar16[0x10]);
          }
          sVar11 = puVar15[3];
          uVar3 = puVar16[0x10];
          uVar1 = puVar15[2];
LAB_002d299a:
          attlib_read_by_type_req(CSR_BT_GATT_IFACEQUEUE,uVar1,sVar11 + 1,uVar3,1,&local_40,0);
          goto switchD_002d26cc_caseD_f;
        }
        cVar10 = *(char *)(iVar5 + 0x14);
        uVar13 = 0x2e;
        uVar12 = 0;
      }
      if (cVar10 == '\x04') break;
      sVar11 = puVar15[4];
    }
    if (sVar11 == 0 && cVar10 != '\x03') {
      uVar13 = 0x2d;
      uVar12 = 10;
    }
    CsrBtGattStdBtConnIdCfmSend
              (0x8014,*(undefined4 *)(iVar5 + 0xc),uVar12,uVar13,*(undefined4 *)(puVar16 + 4));
    break;
  case 0xf:
    goto switchD_002d26cc_caseD_f;
  case 0x10:
    uVar2 = puVar16[7];
    if (uVar12 == 10) {
      if (cVar10 != '\x03') goto LAB_002d28d0;
      uVar13 = 0x2e;
      uVar12 = 0;
    }
    else {
      if (uVar12 < 0xb) {
        if (uVar12 == 0) {
          if (cVar10 == '\x04') break;
          goto LAB_002d2790;
        }
LAB_002d28d0:
        uVar13 = 0x2d;
      }
      else {
        if (1 < uVar12 - 0xff79) goto LAB_002d28d0;
LAB_002d2790:
        if (puVar15[5] != 6) {
          if (!(uVar12 == 0 && 3 < (ushort)puVar15[5])) {
            if ((ushort)puVar15[3] < uVar2) goto LAB_002d29aa;
            if (cVar10 == '\x03') {
              uVar13 = 0x2e;
              uVar12 = 0;
              goto LAB_002d27c4;
            }
            uVar13 = 0x2d;
            uVar12 = 4;
            goto LAB_002d27c0;
          }
          *(undefined2 *)(iVar5 + 0x16) = puVar15[3];
          pvVar8 = (void *)CsrPmemAlloc(0x14);
          puVar9 = memset(pvVar8,0,0x14);
          puVar14 = *(undefined4 **)(puVar15 + 6);
          *(undefined4 **)(iVar5 + 0x18) = puVar9;
          *(undefined2 *)(iVar5 + 0x1c) = 4;
          *puVar9 = *puVar14;
          if (**(short **)(puVar15 + 6) != 0) {
            attlib_read_req(CSR_BT_GATT_IFACEQUEUE,puVar15[2],**(short **)(puVar15 + 6),0);
            goto switchD_002d26cc_caseD_f;
          }
          break;
        }
        CsrBtGattFindInclServicesIndSend(iVar5,puVar15[3],6,*(undefined4 *)(puVar15 + 6));
        if ((ushort)puVar15[3] < uVar2) {
          uVar12 = (uint)(ushort)puVar15[4];
LAB_002d29aa:
          if (uVar12 != 0) goto switchD_002d26cc_caseD_f;
          local_40 = 0x2802;
          sVar11 = puVar15[3];
          uVar3 = puVar16[7];
          uVar1 = puVar15[2];
          local_3c = 0;
          local_38 = 0;
          local_34 = 0;
          goto LAB_002d299a;
        }
        cVar10 = *(char *)(iVar5 + 0x14);
        uVar13 = 0x2e;
        uVar12 = 0;
      }
LAB_002d27c0:
      if (cVar10 == '\x04') break;
    }
LAB_002d27c4:
    CsrBtGattStdBtConnIdCfmSend
              (0x8018,*(undefined4 *)(iVar5 + 0xc),uVar12,uVar13,*(undefined4 *)(iVar5 + 8));
    break;
  default:
    CsrStateEventExceptionWithInfo
              ("ATT_READ_BY_TYPE_CFM received with invalid request type ",0x12,*puVar15,0,
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
               ,0x64b);
    goto switchD_002d26cc_caseD_f;
  case 0x12:
    uVar2 = puVar16[7];
    if (*(char *)(puVar16 + 8) == '\x02') {
      bVar4 = *(short *)((int)puVar16 + 0x11) == 0x2a00;
    }
    else {
      bVar4 = false;
    }
    if (uVar12 == 10) {
      if (cVar10 != '\x03') goto LAB_002d28ac;
      uVar13 = 0x2e;
      uVar12 = 0;
LAB_002d28b2:
      if (*(int *)(iVar5 + 0xc) == *param_1) {
        if (!bVar4) {
          uVar12 = (uint)(ushort)puVar15[4];
          goto LAB_002d273c;
        }
      }
      else {
        CsrBtGattReadByUuidCfmSend
                  (*(int *)(iVar5 + 0xc),uVar12,uVar13,*(undefined4 *)(iVar5 + 8),puVar16 + 8);
      }
    }
    else if (uVar12 < 0xb) {
      if (uVar12 == 0) {
        if (cVar10 == '\x04') break;
        if (iVar6 + -4 <= (int)(uint)(ushort)puVar15[5]) {
          pvVar8 = (void *)CsrPmemAlloc(0x205);
          pvVar8 = memset(pvVar8,0,0x205);
          uVar2 = puVar15[5];
          __src = *(void **)(puVar15 + 6);
          *(undefined2 *)(iVar5 + 0x16) = puVar15[3];
          *(void **)(iVar5 + 0x18) = pvVar8;
          *(ushort *)(iVar5 + 0x1c) = uVar2;
          memcpy(pvVar8,__src,(uint)uVar2);
          if (*(int *)(iVar5 + 0x28) != 0) {
            *(undefined **)(iVar5 + 0x28) = &DAT_002d1571;
          }
          attlib_read_blob_req
                    (CSR_BT_GATT_IFACEQUEUE,puVar15[2],*(undefined2 *)(iVar5 + 0x16),
                     *(undefined2 *)(iVar5 + 0x1c),0);
          goto switchD_002d26cc_caseD_f;
        }
        goto LAB_002d2726;
      }
LAB_002d28ac:
      uVar13 = 0x2d;
LAB_002d28ae:
      if (cVar10 != '\x04') goto LAB_002d28b2;
    }
    else {
      if (1 < uVar12 - 0xff79) goto LAB_002d28ac;
LAB_002d2726:
      if (bVar4) {
        local_4c = puVar15[2];
        local_48 = *(uint *)(puVar15 + 6);
        local_4a = puVar15[5];
        CsrCmnListIterate(param_1 + 0x10,CsrBtGattConnInstUpdateRemoteName,&local_4c);
        iVar6 = *(int *)(iVar5 + 0xc);
        if (iVar6 != *param_1) goto LAB_002d2936;
        if (*(short *)(iVar5 + 0x1e) == 0) break;
        CsrBtGattReadRemoteLeNameCfmSend
                  (*(short *)(iVar5 + 0x1e),puVar15[5],*(undefined4 *)(puVar15 + 6));
        uVar13 = 0x2e;
        *(undefined4 *)(puVar15 + 6) = 0;
        uVar12 = 0;
        cVar10 = *(char *)(iVar5 + 0x14);
        goto LAB_002d28ae;
      }
      iVar6 = *(int *)(iVar5 + 0xc);
      if (iVar6 != *param_1) {
LAB_002d2936:
        *(undefined1 *)(iVar5 + 0x14) = 3;
        CsrBtGattReadByUuidIndSend
                  (iVar6,*(undefined4 *)(iVar5 + 8),puVar15[3],puVar15[5],
                   *(undefined4 *)(puVar15 + 6));
        *(undefined4 *)(puVar15 + 6) = 0;
        if ((ushort)puVar15[3] < uVar2) {
          if (puVar15[4] == 0) {
            CsrBtGattGetAttUuid(*(undefined4 *)(puVar16 + 8),*(undefined4 *)(puVar16 + 10),
                                *(undefined4 *)(puVar16 + 0xc),*(undefined4 *)(puVar16 + 0xe),
                                *(undefined1 *)(puVar16 + 0x10),&local_40,&local_4c);
            sVar11 = puVar15[3];
            uVar1 = puVar15[2];
            uVar3 = puVar16[7];
            *(short *)(iVar5 + 0x16) = sVar11 + 1;
            *(code **)(iVar5 + 0x28) = CsrBtGattReadByUuidSecurityHandler;
            attlib_read_by_type_req
                      (CSR_BT_GATT_IFACEQUEUE,uVar1,sVar11 + 1,uVar3,local_4c,&local_40,0);
          }
          goto switchD_002d26cc_caseD_f;
        }
        uVar12 = 0;
        uVar13 = 0x2e;
        cVar10 = *(char *)(iVar5 + 0x14);
        goto LAB_002d28ae;
      }
      if (cVar10 == '\x04') break;
LAB_002d273c:
      if (((uVar12 & 0xfffd) == 0) && (local_48 = (uint)(ushort)puVar15[3], local_48 != 0)) {
        local_4c = puVar15[2];
        local_44 = 1;
        CsrCmnListIterate(param_1 + 0x10,CsrBtGattConnInstUpdateServiceHandle,&local_4c);
        attlib_find_info_req(CSR_BT_GATT_IFACEQUEUE,puVar15[2],puVar15[3] + 1,0xffff,0);
        goto switchD_002d26cc_caseD_f;
      }
      local_4c = puVar15[2];
      local_44 = 0;
      local_48 = 0x10000;
      CsrCmnListIterate(param_1 + 0x10,CsrBtGattConnInstUpdateServiceHandle,&local_4c);
    }
  }
  CsrBtGattQueueRestoreHandler(param_1,iVar5);
switchD_002d26cc_caseD_f:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
