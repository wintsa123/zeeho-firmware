// 功能：实现 CsrBtRsccAppHandleRsccPrim：解析输入并执行相应处理流程；调用 ap_is_log_enable、get_log_level、__android_log_print、memset、uuid_to_str，使用字符串 "BT_GATT_REGISTER_CFM gattId:0x%x resultcode:%…"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：CsrBtRsccAppHandleRsccPrim
// 地址：0x2cd838
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtRsccAppHandleRsccPrim(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  size_t sVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  void *pvVar8;
  undefined4 uVar9;
  short sVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  uint uVar14;
  ushort uVar15;
  short *psVar16;
  undefined2 *puVar17;
  ushort uVar18;
  short sVar19;
  undefined2 *puVar20;
  byte *pbVar21;
  uint uVar22;
  int iVar23;
  undefined4 local_cc;
  uint local_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  char acStack_ac [60];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50;
  int local_2c;

  puVar20 = *(undefined2 **)(param_1 + 0x1c);
  local_2c = __stack_chk_guard;
  switch(*puVar20) {
  case 0x8000:
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,
                          "BT_GATT_REGISTER_CFM gattId:0x%x resultcode:%x context:0x%x",
                          *(undefined4 *)(puVar20 + 2),puVar20[4],puVar20[6]);
    }
    if (puVar20[4] == 0) {
      *(undefined1 *)(param_1 + 4) = 2;
      sVar10 = puVar20[6];
      uVar7 = *(undefined4 *)(puVar20 + 2);
      *(undefined4 *)(param_1 + 0x18) = uVar7;
      if ((sVar10 == -1) && (*(char *)(param_1 + 0x8e) == '\0')) {
        memset(acStack_ac,0,0x3c);
        memset(&local_70,0,0x41);
        uuid_to_str(param_1 + 0x79,&local_70);
        sprintf(acStack_ac,"%d,%d,%s",*(int *)(puVar20 + 2),0,(char *)&local_70);
        if (ap_send_le_scan_ind != (code *)0x0) {
          (*ap_send_le_scan_ind)(2,acStack_ac);
        }
      }
      else {
        ap_send_le_client_register(uVar7,0,param_1 + 0x79,*(undefined1 *)(param_1 + 0x78));
      }
    }
    else {
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,"gatt reg fail :%x",puVar20[4]);
      }
      *(undefined1 *)(param_1 + 4) = 0;
    }
    break;
  case 0x8001:
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_UNREGISTER_CFM rsccData->gattId %x",
                          *(undefined4 *)(param_1 + 0x18));
    }
    iVar6 = *(int *)(param_1 + 0x1c);
    if ((*(char *)(param_1 + 0x8e) == '\0') && (*(short *)(param_1 + 0x12) == -1)) {
      memset(acStack_ac,0,0x3c);
      memset(&local_70,0,0x41);
      uuid_to_str(param_1 + 0x79,&local_70);
      sprintf(acStack_ac,"%d,%d,%s",*(int *)(iVar6 + 4),1,(char *)&local_70);
      if (ap_send_le_scan_ind != (code *)0x0) {
        (*ap_send_le_scan_ind)(2,acStack_ac);
      }
    }
    else {
      ap_send_le_client_unregister(*(undefined4 *)(param_1 + 0x18),0);
    }
    *(undefined1 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    gattAppClearHandles(param_1);
    break;
  case 0x8002:
    if (puVar20[4] == 0) {
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,"\n++++++++++++++++++++++++++++++++++++++++++++++\n");
      }
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,
                            "BT_GATT_DB_ALLOC_CFM CsrBtGenericSrvDbCreate starthandle:%x,endhandle:%x"
                            ,puVar20[6],puVar20[7]);
      }
      iVar6 = Client_DbCreate(*(undefined4 *)(puVar20 + 2),puVar20[6]);
      if (iVar6 == 0) {
        iVar6 = ap_is_log_enable(0,0);
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
          __android_log_print(4,&DAT_002fd634,"db create err");
        }
      }
      else {
        uVar7 = CsrBtGattDbAddReq_struct(*(undefined4 *)(puVar20 + 2));
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar7);
        uVar2 = puVar20[7];
        *(undefined2 *)(param_1 + 0x8a) = puVar20[6];
        *(undefined2 *)(param_1 + 0x8c) = uVar2;
      }
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,"\n-----------------------------------------------\n");
      }
    }
    break;
  default:
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"CsrBtRsccAppHandleRsccPrim unkown:0x%x result code:%04X",
                          *puVar20,puVar20[4]);
    }
    CsrBtGattFreeUpstreamMessageContents(0x131,*(undefined4 *)(param_1 + 0x1c));
    break;
  case 0x8004:
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"\nxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx\n");
    }
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_DB_ADD_CFM");
    }
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    }
    uVar7 = CsrBtGattParamConnectionReq_struct
                      (*(undefined4 *)(param_1 + 0x18),0x60,0x30,0x18,0x28,6,0x800,0x40,0x30,0x50,
                       499,10,0xc80);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar7);
    local_c4 = (local_c4 >> 8 & 0xff) << 8;
    uVar7 = CsrBtGattPeripheralReq_struct
                      (*(undefined4 *)(param_1 + 0x18),local_cc,0,local_c4,2,0,0,0,0,0);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar7);
    gattGetGattDb_By_Gattid(*(undefined4 *)(param_1 + 0x18));
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"GATT_DB_ADD_CFM over");
    }
    break;
  case 0x8006:
    uVar14 = *(int *)(param_1 + 0x98) - *(int *)(param_1 + 0x9c);
    if (uVar14 == 0) {
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
        __android_log_print(6,&DAT_002fd634,"le zero data");
      }
      uVar14 = 1;
    }
    uVar22 = (uint)(ushort)puVar20[8];
    if ((int)uVar14 <= (int)(uint)(ushort)puVar20[8]) {
      uVar22 = uVar14;
    }
    uVar7 = 0;
    if (uVar22 != 0) {
      uVar7 = CsrPmemAlloc(uVar22);
    }
    __kfifo_out(param_1 + 0x98,uVar7,uVar22);
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"Read from: %04X:%02X:%06X  Handle:0x%X valuelength:%d",
                          puVar20[0x11],*(undefined1 *)(puVar20 + 0x10),
                          *(undefined4 *)(puVar20 + 0xe),puVar20[6],uVar22);
    }
    uVar7 = CsrBtGattDbAccessRes_struct
                      (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x38),puVar20[6],0,
                       uVar22 & 0xffff,uVar7);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar7);
    if ((*(char *)(profile_config_logcal_setting + 0x1ac) != '\0') &&
       (iVar6 = CsrCmnListElementGetFirst(param_1 + 0x44), iVar6 != 0)) {
      for (piVar12 = (int *)CsrCmnListElementGetFirst(iVar6 + 0x20); piVar12 != (int *)0x0;
          piVar12 = (int *)*piVar12) {
        iVar6 = ap_is_log_enable();
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
          __android_log_print(4,&DAT_002fd634,
                              "CSR_BT_GATT_DB_ACCESS_READ_IND 1 valueHandle : 0x%x descriptorHandle:0x%x"
                              ,*(undefined2 *)(piVar12 + 7),*(undefined2 *)(piVar12 + 2));
        }
        if (puVar20[6] == *(short *)(piVar12 + 7)) {
          ap_send_le_notify_data
                    (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x38),puVar20 + 0xe,
                     puVar20[6],0,uVar22,2);
        }
        for (piVar4 = (int *)CsrCmnListElementGetFirst(piVar12 + 9); piVar4 != (int *)0x0;
            piVar4 = (int *)*piVar4) {
          iVar6 = ap_is_log_enable();
          if ((iVar6 == 0) || (iVar6 = get_log_level(), iVar6 < 2)) {
            sVar10 = puVar20[6];
            if (sVar10 == *(short *)(piVar12 + 2)) goto LAB_002ce2ea;
          }
          else {
            __android_log_print(4,&DAT_002fd634,
                                "CSR_BT_GATT_DB_ACCESS_READ_IND 2 valueHandle : 0x%x descriptorHandle:0x%x"
                                ,*(undefined2 *)(piVar4 + 7),*(undefined2 *)((int)piVar4 + 0x1a));
            sVar10 = puVar20[6];
            if (sVar10 == *(short *)(piVar12 + 2)) {
LAB_002ce2ea:
              ap_send_le_notify_data
                        (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x38),
                         puVar20 + 0xe,sVar10,0,uVar22,3);
            }
          }
        }
      }
    }
    break;
  case 0x8007:
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      puVar17 = *(undefined2 **)(puVar20 + 0x12);
      __android_log_print(4,&DAT_002fd634,
                          "generic server write: gattid:0x%x,handle=0x%X unitcount:%d len:%d value[0]:0x%X"
                          ,*(undefined4 *)(param_1 + 0x18),*puVar17,puVar20[0x10],puVar17[2],
                          **(undefined1 **)(puVar17 + 4));
    }
    uVar7 = CsrBtGattDbAccessRes_struct
                      (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(puVar20 + 4),
                       **(undefined2 **)(puVar20 + 0x12),0,0,0);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar7);
    if (*(char *)(profile_config_logcal_setting + 0x1ac) == '\0') {
      puVar17 = *(undefined2 **)(puVar20 + 0x12);
      ap_send_le_notify_data
                (*(undefined4 *)(puVar20 + 2),*(undefined4 *)(puVar20 + 4),puVar20 + 0xc,*puVar17,
                 *(undefined4 *)(puVar17 + 4),puVar17[2],0);
    }
    else {
      piVar12 = (int *)CsrCmnListElementGetFirst(param_1 + 0x44);
      if (piVar12 == (int *)0x0) {
        iVar6 = ap_is_log_enable();
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
          __android_log_print(6,&DAT_002fd634,"%s not found service","CsrBtRsccAppHandleRsccPrim");
        }
      }
      else {
        do {
          for (piVar4 = (int *)CsrCmnListElementGetFirst(piVar12 + 8); piVar4 != (int *)0x0;
              piVar4 = (int *)*piVar4) {
            iVar6 = ap_is_log_enable();
            if ((iVar6 == 0) || (iVar6 = get_log_level(), iVar6 < 2)) {
              psVar16 = *(short **)(puVar20 + 0x12);
              sVar10 = *psVar16;
              if (*(short *)(piVar4 + 2) == sVar10) goto LAB_002ce46e;
LAB_002cdf18:
              if (*(short *)(piVar4 + 7) == sVar10) {
LAB_002ce49c:
                pvVar8 = (void *)CsrPmemAlloc(psVar16[2]);
                memcpy(pvVar8,*(void **)(*(int *)(puVar20 + 0x12) + 8),
                       (uint)*(ushort *)(*(int *)(puVar20 + 0x12) + 4));
                ap_send_le_read_characteristic
                          (*(undefined4 *)(puVar20 + 2),*(undefined4 *)(puVar20 + 4),puVar20 + 0xc,0
                           ,*(undefined2 *)(piVar4 + 7),pvVar8,
                           *(undefined2 *)(*(int *)(puVar20 + 0x12) + 4));
                CsrPmemFree(pvVar8);
              }
            }
            else {
              __android_log_print(4,&DAT_002fd634,
                                  "CSR_BT_GATT_DB_ACCESS_WRITE_IND 1 valueHandle : 0x%x declarationHandle:0x%x"
                                  ,*(undefined2 *)(piVar4 + 7),*(undefined2 *)(piVar4 + 2));
              psVar16 = *(short **)(puVar20 + 0x12);
              sVar10 = *psVar16;
              if (*(short *)(piVar4 + 2) != sVar10) goto LAB_002cdf18;
LAB_002ce46e:
              ap_send_le_notify_data
                        (*(undefined4 *)(puVar20 + 2),*(undefined4 *)(puVar20 + 4),puVar20 + 0xc,
                         *(undefined2 *)(piVar4 + 7),*(undefined4 *)(psVar16 + 4),psVar16[2],4);
              psVar16 = *(short **)(puVar20 + 0x12);
              if (*(short *)(piVar4 + 7) == *psVar16) goto LAB_002ce49c;
            }
            piVar5 = (int *)CsrCmnListElementGetFirst(piVar4 + 9);
joined_r0x002cdf2a:
            if (piVar5 != (int *)0x0) {
              do {
                iVar6 = ap_is_log_enable();
                if ((iVar6 == 0) || (iVar6 = get_log_level(), iVar6 < 2)) {
                  psVar16 = *(short **)(puVar20 + 0x12);
                  sVar10 = *psVar16;
                  if (sVar10 == *(short *)((int)piVar5 + 0x1a)) goto LAB_002cdf66;
                }
                else {
                  __android_log_print(4,&DAT_002fd634,
                                      "CSR_BT_GATT_DB_ACCESS_WRITE_IND 2 valueHandle : 0x%x descriptorHandle:0x%x"
                                      ,(short)piVar5[7],*(undefined2 *)((int)piVar5 + 0x1a));
                  psVar16 = *(short **)(puVar20 + 0x12);
                  sVar10 = *psVar16;
                  if (sVar10 == *(short *)((int)piVar5 + 0x1a)) goto LAB_002cdf66;
                }
                piVar5 = (int *)*piVar5;
                if (piVar5 == (int *)0x0) break;
              } while( true );
            }
          }
          piVar12 = (int *)*piVar12;
        } while (piVar12 != (int *)0x0);
      }
    }
    CsrPmemFree(*(undefined4 *)(*(int *)(puVar20 + 0x12) + 8));
    CsrPmemFree(*(undefined4 *)(puVar20 + 0x12));
    *(undefined4 *)(puVar20 + 0x12) = 0;
    break;
  case 0x8008:
  case 0x800d:
    break;
  case 0x8009:
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_CENTRAL_CFM");
    }
    if (((*(short *)(*(int *)(param_1 + 0x1c) + 8) != 0) && (iVar6 = ap_is_log_enable(), iVar6 != 0)
        ) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"gatt central fail");
    }
    break;
  case 0x800a:
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,
                          "GATT_PERIPHERAL_CFM start exchange mtu gattid:%d,btConnId:0x%x",
                          *(undefined4 *)(puVar20 + 2),*(undefined4 *)(puVar20 + 6));
    }
    break;
  case 0x800b:
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(puVar20 + 6);
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_CONNECT_IND");
    }
    if (*(undefined4 **)(puVar20 + 4) == &DAT_002e0000) {
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,"Successfully Connected with: %04X:%02X:%06X",
                            puVar20[0xf],*(undefined1 *)(puVar20 + 0xe),
                            *(undefined4 *)(puVar20 + 0xc));
      }
      uVar7 = *(undefined4 *)(puVar20 + 0xc);
      uVar1 = *(undefined1 *)(puVar20 + 0xe);
      uVar2 = puVar20[0xf];
      *(undefined1 *)(param_1 + 4) = 4;
      *(undefined1 *)(param_1 + 0x34) = uVar1;
      *(undefined2 *)(param_1 + 0x36) = uVar2;
      *(undefined4 *)(param_1 + 0x30) = uVar7;
      if (*(char *)(puVar20 + 0xe) != '\0' || (puVar20[0xf] != 0 || *(int *)(puVar20 + 0xc) != 0)) {
        ap_send_le_client_connect
                  (*(undefined4 *)(puVar20 + 2),*(undefined4 *)(puVar20 + 6),0,puVar20 + 0xc);
      }
      iVar6 = get_gatt_isClient_by_gattid(*(undefined4 *)(puVar20 + 2));
      if (iVar6 == 0) {
        uVar2 = get_gatt_by_connId(*(undefined4 *)(puVar20 + 6));
        DAT_00489240 = iVar6;
        discover_server_tid = CsrSchedTimerSet("izeof",0x2c9e55,uVar2,0);
      }
      else {
        uVar7 = CsrBtGattParamConnectionReq_struct
                          (*(undefined4 *)(param_1 + 0x18),0x60,0x30,0x18,0x28,6,0x800,0x40,0x30,
                           0x50,499,10,0xc80);
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar7);
        pvVar8 = (void *)CsrPmemAlloc(0x400);
        pvVar8 = memset(pvVar8,0,0x400);
        *(void **)(param_1 + 0x90) = pvVar8;
        __kfifo_init(param_1 + 0x98,pvVar8,0x400,1);
        gattGetGattDb(*(undefined4 *)(puVar20 + 6));
      }
    }
    else {
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,
                            "Failed to connect with: %04X:%02X:%06X, resultCode=%d, resultSupplier=%d"
                            ,puVar20[0xf],*(undefined1 *)(puVar20 + 0xe),
                            *(undefined4 *)(puVar20 + 0xc),puVar20[4],puVar20[5]);
      }
      if (*(char *)(puVar20 + 0xe) != '\0' || (puVar20[0xf] != 0 || *(int *)(puVar20 + 0xc) != 0)) {
        ap_send_le_client_connect
                  (*(undefined4 *)(puVar20 + 2),*(undefined4 *)(puVar20 + 6),1,puVar20 + 0xc);
      }
    }
    break;
  case 0x800c:
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_DISCONNECT_IND reasonCode:0x%x",puVar20[4]);
    }
    iVar6 = *(int *)(param_1 + 0x1c);
    if (discover_server_tid != 0) {
      CsrSchedTimerCancel(discover_server_tid,0);
      discover_server_tid = 0;
    }
    iVar11 = ap_is_log_enable();
    if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
      __android_log_print(4,&DAT_002fd634,"Disconnected from: %04X:%02X:%06X",
                          *(undefined2 *)(iVar6 + 0x1a),*(undefined1 *)(iVar6 + 0x18),
                          *(undefined4 *)(iVar6 + 0x14));
    }
    *(undefined4 *)(param_1 + 0x38) = 0xff;
    if (*(char *)(param_1 + 0x8e) == '\0') {
      gattAppClearHandles(param_1);
    }
    if (*(int *)(param_1 + 0x90) != 0) {
      CsrPmemFree();
      *(undefined4 *)(param_1 + 0x90) = 0;
    }
    iVar11 = get_gatt_by_gattId(*(undefined4 *)(iVar6 + 4));
    if (*(short *)(iVar6 + 8) == 0x80c) {
      iVar11 = *(int *)(gattDataInst + iVar11 * 4);
      if (((*(char *)(param_1 + 0x8e) != '\0') || (*(char *)(iVar11 + 4) == '\x06')) ||
         (9 < DAT_00489240)) goto LAB_002cd932;
      DAT_00489240 = DAT_00489240 + 1;
      gattConnect(*(undefined4 *)(iVar6 + 0x10),*(undefined4 *)(iVar6 + 0x14),
                  *(undefined4 *)(iVar6 + 0x18),*(undefined4 *)(iVar6 + 4),0);
    }
    else {
      iVar11 = *(int *)(gattDataInst + iVar11 * 4);
LAB_002cd932:
      *(undefined1 *)(iVar11 + 4) = 0xb;
    }
    if (*(char *)(iVar6 + 0x18) != '\0' ||
        (*(short *)(iVar6 + 0x1a) != 0 || *(int *)(iVar6 + 0x14) != 0)) {
      ap_send_le_client_disconnect
                (*(undefined4 *)(iVar6 + 4),*(undefined4 *)(iVar6 + 0xc),0,iVar6 + 0x14);
    }
    if (*(char *)(param_1 + 0x8e) != '\0') {
      uVar7 = CsrBtGattParamConnectionReq_struct
                        (*(undefined4 *)(iVar6 + 4),0x60,0x30,0x18,0x28,6,0x800,0x40,0x30,0x50,499,
                         10,0xc80);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar7);
      local_c4._1_3_ = (uint3)(local_c4 >> 8) & 0xff;
      local_c4 = (uint)local_c4._1_3_ << 8;
      uVar7 = CsrBtGattPeripheralReq_struct
                        (*(undefined4 *)(iVar6 + 4),local_cc,0,local_c4,2,0,0,0,0,0);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar7);
    }
    break;
  case 0x800e:
    le_search_resault(puVar20);
    break;
  case 0x800f:
    if (puVar20[4] == 0) {
      ap_send_le_adver_status(*(undefined1 *)(puVar20 + 2),*(char *)(param_1 + 4) + -7,0,0xfe,0,0);
    }
    break;
  case 0x8010:
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"MTU_CHANGED:  mtu size:%d",puVar20[6]);
    }
    ap_send_mtu_change_cb(*(undefined4 *)(puVar20 + 4),puVar20[6]);
    gatt_send_mtu_to_ap(param_1 + 0x30,puVar20);
    break;
  case 0x8011:
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_DISCOVER_SERVICES_IND start:0x%x,end:0x%x",
                          puVar20[6],puVar20[7]);
    }
    iVar6 = CsrCmnListSearch(param_1 + 0x44,CsrBtGattAppDbFindPrimServiceByUuid,puVar20 + 8);
    if (iVar6 == 0) {
      iVar6 = CsrCmnListElementAddLast(param_1 + 0x44,0x38);
      uVar7 = *(undefined4 *)(puVar20 + 8);
      uVar9 = *(undefined4 *)(puVar20 + 10);
      uVar13 = *(undefined4 *)(puVar20 + 0xe);
      *(undefined4 *)(iVar6 + 0x12) = *(undefined4 *)(puVar20 + 0xc);
      *(undefined4 *)(iVar6 + 10) = uVar7;
      *(undefined4 *)(iVar6 + 0xe) = uVar9;
      *(undefined4 *)(iVar6 + 0x16) = uVar13;
      *(undefined1 *)(iVar6 + 0x1a) = *(undefined1 *)(puVar20 + 0x10);
      sVar10 = *(short *)(param_1 + 0x5c);
      uVar2 = puVar20[7];
      *(undefined2 *)(iVar6 + 0x1c) = puVar20[6];
      *(undefined2 *)(iVar6 + 0x1e) = uVar2;
      *(short *)(param_1 + 0x5c) = sVar10 + 1;
      *(short *)(iVar6 + 8) = sVar10;
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        uVar7 = uuid128_to_str((char *)((int)puVar20 + 0x11));
        sVar3 = strlen((char *)((int)puVar20 + 0x11));
        __android_log_print(4,&DAT_002fd634,"add new primSerivce uuid :%s uuid_len:%d,count:%d",
                            uVar7,sVar3,*(undefined2 *)(param_1 + 0x5c));
      }
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        __android_log_print(4,&DAT_002fd634,"add new primSerivce start:0x%x,end:0x%x",
                            *(undefined2 *)(iVar6 + 0x1c),*(undefined2 *)(iVar6 + 0x1e));
      }
    }
    break;
  case 0x8012:
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_DISCOVER_SERVICES_CFM result:0x%x",puVar20[4]);
    }
    if (puVar20[4] != 0) break;
    piVar12 = (int *)CsrCmnListElementGetFirst(param_1 + 0x44);
    *(int **)(param_1 + 0x60) = piVar12;
    if (piVar12 == (int *)0x0) break;
    sVar10 = (short)piVar12[7];
    sVar19 = *(short *)((int)piVar12 + 0x1e);
    if (sVar10 == sVar19) {
      do {
        piVar12 = (int *)*piVar12;
        if (piVar12 == (int *)0x0) {
          *(undefined4 *)(param_1 + 0x60) = 0;
          goto switchD_002cd862_caseD_8008;
        }
        sVar10 = *(short *)(piVar12 + 7);
        sVar19 = *(short *)((int)piVar12 + 0x1e);
      } while (sVar10 == sVar19);
LAB_002ce636:
      *(int **)(param_1 + 0x60) = piVar12;
    }
    goto LAB_002ce638;
  case 0x8013:
    iVar6 = CsrCmnListElementAddLast(*(int *)(param_1 + 0x60) + 0x20,0x3c);
    iVar23 = *(int *)(param_1 + 0x1c);
    iVar11 = ap_is_log_enable();
    if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
      __android_log_print(4,&DAT_002fd634,
                          "BT_GATT_DISCOVER_CHARAC_IND declarationHandle:0x%x valueHandle:0x%x,property:0x%x"
                          ,*(undefined2 *)(iVar23 + 0xc),*(undefined2 *)(iVar23 + 0x20),
                          *(undefined1 *)(iVar23 + 0xe));
    }
    uVar2 = *(undefined2 *)(iVar23 + 0xc);
    *(undefined2 *)(iVar6 + 0x1c) = *(undefined2 *)(iVar23 + 0x20);
    *(undefined2 *)(iVar6 + 8) = uVar2;
    *(undefined1 *)(iVar6 + 10) = *(undefined1 *)(iVar23 + 0xe);
    uVar13 = *(undefined4 *)(iVar23 + 0x13);
    uVar7 = *(undefined4 *)(iVar23 + 0x17);
    uVar9 = *(undefined4 *)(iVar23 + 0x1b);
    *(undefined4 *)(iVar6 + 0xb) = *(undefined4 *)(iVar23 + 0xf);
    *(undefined4 *)(iVar6 + 0xf) = uVar13;
    *(undefined4 *)(iVar6 + 0x13) = uVar7;
    *(undefined4 *)(iVar6 + 0x17) = uVar9;
    *(undefined1 *)(iVar6 + 0x1b) = *(undefined1 *)(iVar23 + 0x1f);
    break;
  case 0x8014:
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_DISCOVER_CHARAC_CFM cfm->resultCode:%d",
                          puVar20[4]);
    }
    if (puVar20[4] != 0) break;
    piVar12 = (int *)**(int **)(param_1 + 0x60);
    *(int **)(param_1 + 0x60) = piVar12;
    if (piVar12 == (int *)0x0) {
LAB_002cdbec:
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,"service and charac read over");
      }
      iVar6 = CsrCmnListElementGetFirst(param_1 + 0x44);
      *(int *)(param_1 + 0x60) = iVar6;
      while (iVar6 != 0) {
        iVar6 = ap_is_log_enable();
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
          __android_log_print(4,&DAT_002fd634,"while service start:0x%x end:0x%x",
                              *(undefined2 *)(*(int *)(param_1 + 0x60) + 0x1c),
                              *(undefined2 *)(*(int *)(param_1 + 0x60) + 0x1e));
        }
        iVar6 = CsrCmnListElementGetFirst(*(int *)(param_1 + 0x60) + 0x20);
        *(int *)(param_1 + 100) = iVar6;
        if (iVar6 != 0) {
LAB_002cdc56:
          iVar6 = ap_is_log_enable();
          if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
            __android_log_print(4,&DAT_002fd634,"while declarationHandle:0x%x valueHandle:0x%x",
                                *(undefined2 *)(*(int *)(param_1 + 100) + 8),
                                *(undefined2 *)(*(int *)(param_1 + 100) + 0x1c));
          }
          sVar10 = (short)(*(int **)(param_1 + 100))[7];
          uVar18 = sVar10 + 1;
          uVar15 = sVar10 + 2;
          if (uVar15 <= uVar18) goto code_r0x002cdc4c;
          iVar6 = ap_is_log_enable();
          if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
            __android_log_print(4,&DAT_002fd634,"get desriptoer startHandle:%x,endHandle:%x",uVar18,
                                uVar15);
          }
LAB_002ce59c:
          uVar7 = CsrBtGattDiscoverCharacDescriptorsReq_struct
                            (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x38),uVar18,
                             uVar15);
          goto LAB_002cdd8a;
        }
LAB_002ce67a:
        iVar6 = **(int **)(param_1 + 0x60);
        *(int *)(param_1 + 0x60) = iVar6;
      }
      ap_send_le_service_search_complete
                (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x38));
      break;
    }
    sVar10 = (short)piVar12[7];
    sVar19 = *(short *)((int)piVar12 + 0x1e);
    if (sVar10 == sVar19) {
      do {
        piVar12 = (int *)*piVar12;
        if (piVar12 == (int *)0x0) {
          *(undefined4 *)(param_1 + 0x60) = 0;
          goto LAB_002cdbec;
        }
        sVar10 = *(short *)(piVar12 + 7);
        sVar19 = *(short *)((int)piVar12 + 0x1e);
      } while (sVar10 == sVar19);
      goto LAB_002ce636;
    }
LAB_002ce638:
    memset((void *)((int)&local_c0 + 1),0,0x10);
    local_c0 = CONCAT13(local_c0._3_1_,0x280000);
    local_c0 = CONCAT22(local_c0._2_2_,0x300);
    local_c0 = CONCAT31(local_c0._1_3_,2);
    uVar7 = CsrBtGattDiscoverCharacReq_struct
                      (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x38),local_c0,
                       uStack_bc,local_b8,uStack_b4,uStack_b0,sVar10,sVar19);
LAB_002cdd8a:
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar7);
    break;
  case 0x8015:
    iVar6 = CsrCmnListElementAddLast(*(int *)(param_1 + 100) + 0x24);
    iVar23 = *(int *)(param_1 + 0x1c);
    iVar11 = ap_is_log_enable();
    if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_DISCOVER_CHARAC_DESCRIPTORS_IND handle:0x%x",
                          *(undefined2 *)(iVar23 + 0x1e));
    }
    pbVar21 = (byte *)(iVar6 + 8);
    *(undefined2 *)(iVar6 + 0x1a) = *(undefined2 *)(iVar23 + 0x1e);
    uVar7 = *(undefined4 *)(iVar23 + 0x10);
    uVar9 = *(undefined4 *)(iVar23 + 0x14);
    uVar13 = *(undefined4 *)(iVar23 + 0x18);
    *(undefined4 *)pbVar21 = *(undefined4 *)(iVar23 + 0xc);
    *(undefined4 *)(iVar6 + 0xc) = uVar7;
    *(undefined4 *)(iVar6 + 0x10) = uVar9;
    *(undefined4 *)(iVar6 + 0x14) = uVar13;
    *(char *)(iVar6 + 0x18) = (char)*(undefined4 *)(iVar23 + 0x1c);
    local_70 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    if (*(char *)(iVar6 + 8) != '\0') {
      iVar11 = 0;
      do {
        iVar11 = iVar11 + 1;
        sVar3 = strlen((char *)&local_70);
        pbVar21 = pbVar21 + 1;
        sprintf((char *)((int)&local_70 + sVar3),"%02x",(uint)*pbVar21);
      } while (iVar11 < (int)(uint)*(byte *)(iVar6 + 8));
    }
    iVar11 = ap_is_log_enable();
    if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
      __android_log_print(4,&DAT_002fd634,"descriptor ind descriptorHandle:%x,uuid:%s",
                          *(undefined2 *)(iVar6 + 0x1a),&local_70);
    }
    iVar6 = memcmp(&local_70,&DAT_00436f1c,4);
    if (iVar6 != 0) break;
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634," Connected addr: %04X:%02X:%06X",
                          *(undefined2 *)(param_1 + 0x36),*(undefined1 *)(param_1 + 0x34),
                          *(undefined4 *)(param_1 + 0x30));
    }
    uVar7 = CsrBtGattSubscriptionReq_struct
                      (*(undefined4 *)(iVar23 + 4),*(undefined4 *)(param_1 + 0x2c),
                       *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),
                       *(short *)(iVar23 + 0x1e) + -1,1,1);
    goto LAB_002cdd8a;
  case 0x8016:
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_DISCOVER_CHARAC_DESCRIPTORS_CFM");
    }
    if (puVar20[4] == 0 || (puVar20[4] & 0xfffb) == 10) {
      iVar6 = *(int *)(param_1 + 0x60);
      if ((iVar6 != 0) && (*(undefined4 **)(param_1 + 100) != (undefined4 *)0x0)) {
        *(undefined4 *)(param_1 + 100) = **(undefined4 **)(param_1 + 100);
      }
      while (iVar6 != 0) {
        iVar6 = ap_is_log_enable();
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
          __android_log_print(4,&DAT_002fd634,"service start:0x%x end:0x%x",
                              *(undefined2 *)(*(int *)(param_1 + 0x60) + 0x1c),
                              *(undefined2 *)(*(int *)(param_1 + 0x60) + 0x1e));
        }
        iVar6 = *(int *)(param_1 + 100);
        while (iVar6 != 0) {
          iVar6 = ap_is_log_enable();
          if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
            iVar6 = *(int *)(param_1 + 100);
            __android_log_print(4,&DAT_002fd634,
                                "des cfm declarationHandle:0x%x valueHandle:0x%x property:0x%x",
                                *(undefined2 *)(iVar6 + 8),*(undefined2 *)(iVar6 + 0x1c),
                                *(undefined1 *)(iVar6 + 10));
          }
          sVar10 = (short)(*(int **)(param_1 + 100))[7];
          uVar18 = sVar10 + 1;
          uVar15 = sVar10 + 2;
          if (uVar18 < uVar15) {
            iVar6 = ap_is_log_enable();
            if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
              __android_log_print(4,&DAT_002fd634,"des get desriptoer startHandle:%x,endHandle:%x",
                                  uVar18,uVar15);
            }
            goto LAB_002ce59c;
          }
          iVar6 = **(int **)(param_1 + 100);
          *(int *)(param_1 + 100) = iVar6;
        }
        if (*(int **)(param_1 + 0x60) == (int *)0x0) break;
        iVar6 = **(int **)(param_1 + 0x60);
        *(int *)(param_1 + 0x60) = iVar6;
        if (iVar6 == 0) break;
        uVar7 = CsrCmnListElementGetFirst(iVar6 + 0x20);
        iVar6 = *(int *)(param_1 + 0x60);
        *(undefined4 *)(param_1 + 100) = uVar7;
      }
      ap_send_le_service_search_complete
                (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x38),0);
      gattGetGattDb_By_Gattid(*(undefined4 *)(param_1 + 0x18));
    }
    else {
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,"BT_GATT_DISCOVER_CHARAC_DESCRIPTORS_CFM err:%d",
                            puVar20[4]);
      }
    }
    break;
  case 0x8019:
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_READ_CFM");
    }
    iVar6 = *(int *)(param_1 + 0x1c);
    if (*(short *)(iVar6 + 8) == 0) {
      iVar11 = *(int *)(param_1 + 100);
      uVar2 = *(undefined2 *)(iVar6 + 0x10);
      *(undefined4 *)(iVar11 + 0x20) = *(undefined4 *)(iVar6 + 0x14);
      *(undefined2 *)(iVar11 + 0x1e) = uVar2;
      print_hex("charac read value: ");
      ap_send_le_read_characteristic
                (*(undefined4 *)(iVar6 + 0xc),0,*(undefined2 *)(iVar6 + 0x18),0,
                 *(undefined4 *)(iVar6 + 0x14),*(undefined2 *)(iVar6 + 0x10));
    }
    break;
  case 0x8020:
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_READ_SERVER_CONFIGURATION_CFM len:%d",puVar20[9])
      ;
    }
    print_hex("value:",*(undefined4 *)(puVar20 + 10),puVar20[9]);
    ap_send_le_read_descriptor
              (*(undefined4 *)(puVar20 + 2),*(undefined4 *)(puVar20 + 6),0,puVar20[8],0,puVar20[9],
               *(undefined4 *)(puVar20 + 10));
    break;
  case 0x8024:
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_WRITE_CFM cfm->resultCode:0x%x handle:0x%x",
                          puVar20[4],puVar20[8]);
    }
    if (puVar20[4] == 0) {
      if (*(char *)(param_1 + 0x76) == '\0') {
        if (*(char *)(param_1 + 0x73) == '\0') {
          *(undefined1 *)(param_1 + 0x73) = 1;
        }
        else {
          *(undefined1 *)(param_1 + 0x73) = 0;
        }
      }
      else {
        if (*(char *)(param_1 + 0x75) != '\0') {
          *(undefined1 *)(param_1 + 0x75) = 0;
          *(bool *)(param_1 + 0x74) = *(char *)(param_1 + 0x74) == '\0';
        }
        *(undefined1 *)(param_1 + 0x76) = 0;
      }
      ap_send_le_write_characteristic
                (*(undefined4 *)(puVar20 + 2),*(undefined4 *)(puVar20 + 6),0,puVar20[8]);
    }
    else if (puVar20[4] == 0x81) {
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,"BT_GATT_WRITE res err:0x%x",puVar20[4]);
      }
    }
    else {
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,"BT_GATT_WRITE err:0x%x",puVar20[4]);
      }
    }
    break;
  case 0x8025:
    ap_send_le_notify_data
              (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x38),puVar20 + 8,
               puVar20[0xc],*(undefined4 *)(puVar20 + 0xe),puVar20[0xd],1);
    CsrPmemFree(*(undefined4 *)(puVar20 + 0xe));
    *(undefined4 *)(puVar20 + 0xe) = 0;
    break;
  case 0x8026:
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_BREDR_CONNECT_CFM");
    }
    break;
  case 0x802a:
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"generic server:  param connection cfm,result:0x%X",
                          puVar20[4]);
    }
    break;
  case 0x8030:
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_SUBSCRIPTION_CFM");
    }
    iVar6 = get_gatt_by_gattId(*(undefined4 *)(puVar20 + 2));
    ap_send_le_register_notification
              (*(undefined4 *)(puVar20 + 2),
               *(undefined4 *)(*(int *)(gattDataInst + iVar6 * 4) + 0x38),
               *(undefined1 *)(puVar20 + 0xb),0,puVar20[10]);
    break;
  case 0x8031:
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"\n&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&\n");
    }
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_SET_EVENT_MASK_CFM gen");
    }
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"\n$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$\n");
    }
    break;
  case 0x8032:
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_PHYSICAL_LINK_STATUS_IND");
    }
  }
switchD_002cd862_caseD_8008:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
code_r0x002cdc4c:
  iVar6 = **(int **)(param_1 + 100);
  *(int *)(param_1 + 100) = iVar6;
  if (iVar6 == 0) goto LAB_002ce67a;
  goto LAB_002cdc56;
LAB_002cdf66:
  ap_send_le_notify_data
            (*(undefined4 *)(puVar20 + 2),*(undefined4 *)(puVar20 + 4),puVar20 + 0xc,sVar10,
             *(undefined4 *)(psVar16 + 4),psVar16[2],5);
  piVar5 = (int *)*piVar5;
  goto joined_r0x002cdf2a;
}
