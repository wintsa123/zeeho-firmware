// 功能：实现 CsrBtAncsAppHandleAncsPrim：解析输入并执行相应处理流程；调用 block、ap_is_log_enable、get_log_level、__android_log_print、ap_send_le_client_register，使用字符串 "CsrBtAncsAppHandleAncsPrim:%x"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：CsrBtAncsAppHandleAncsPrim
// 地址：0x2c82f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002c685c) */
/* WARNING: Heritage AFTER dead removal. Example location: r0x0048babe : 0x002c8e00 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void CsrBtAncsAppHandleAncsPrim(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  uint3 uVar4;
  char *pcVar5;
  char *pcVar6;
  size_t __n;
  undefined *__dest;
  int iVar7;
  undefined4 uVar8;
  void *pvVar9;
  undefined4 *__s;
  undefined4 uVar10;
  char *pcVar11;
  uint uVar12;
  char *pcVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  undefined2 *puVar17;
  int *piVar18;
  short sVar19;
  uint uVar20;
  bool bVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  undefined4 local_4c;
  uint local_44;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  char *local_2c;
  undefined2 uStack_28;
  undefined1 uStack_26;

  puVar17 = *(undefined2 **)(param_1 + 0x1c);
  local_2c = __stack_chk_guard;
  iVar7 = ap_is_log_enable();
  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
    __android_log_print(4,&DAT_002fd634,"CsrBtAncsAppHandleAncsPrim:%x",*puVar17);
  }
  uVar4 = (uint3)(local_44 >> 8);
  switch(*puVar17) {
  case 0x8000:
    iVar16 = *(int *)(param_1 + 0x1c);
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_REGISTER_CFM gattId:0x%x resultcode:%x",
                          *(undefined4 *)(iVar16 + 4),*(undefined2 *)(iVar16 + 8));
    }
    if (*(short *)(iVar16 + 8) == 0) {
      *(undefined1 *)(param_1 + 4) = 2;
      uVar8 = *(undefined4 *)(iVar16 + 4);
      bVar21 = local_2c == __stack_chk_guard;
      *(undefined4 *)(param_1 + 0x18) = uVar8;
      if (bVar21) {
        ap_send_le_client_register(uVar8,0,param_1 + 0x79,*(undefined1 *)(param_1 + 0x78));
        return;
      }
      goto LAB_002c8802;
    }
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"gatt reg fail :%x",*(undefined2 *)(iVar16 + 8));
    }
    *(undefined1 *)(param_1 + 4) = 0;
    break;
  case 0x8001:
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_UNREGISTER_CFM");
    }
    pcVar13 = __stack_chk_guard;
    *(undefined1 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    pcVar11 = __stack_chk_guard;
    if (local_2c == pcVar13) {
      CsrCmnListInit(param_1 + 0x44,0,CsrBtGattAppInitDbPrimList,CsrBtGattAppFreeDbPrimList);
      pcVar13 = __stack_chk_guard;
      *(undefined2 *)(param_1 + 0x5c) = 0;
      *(undefined4 *)(param_1 + 100) = 0;
      *(undefined4 *)(param_1 + 0x60) = 0;
      if (pcVar11 != pcVar13) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    goto LAB_002c8802;
  case 0x8002:
    iVar7 = *(int *)(param_1 + 0x1c);
    if (*(short *)(iVar7 + 8) == 0) {
      iVar16 = ap_is_log_enable();
      if ((iVar16 != 0) && (iVar16 = get_log_level(), 1 < iVar16)) {
        __android_log_print(4,&DAT_002fd634,"\n++++++++++++++++++++++++++++++++++++++++++++++\n");
      }
      iVar16 = ap_is_log_enable();
      if ((iVar16 != 0) && (iVar16 = get_log_level(), 1 < iVar16)) {
        __android_log_print(4,&DAT_002fd634,
                            "BT_GATT_DB_ALLOC_CFM CsrBtGenericSrvDbCreate starthandle:%x,endhandle:%x"
                            ,*(undefined2 *)(iVar7 + 0xc),*(undefined2 *)(iVar7 + 0xe));
      }
      iVar16 = ancs_DbCreate(*(undefined4 *)(iVar7 + 4),*(undefined2 *)(iVar7 + 0xc));
      if (iVar16 == 0) {
        iVar7 = ap_is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
          __android_log_print(4,&DAT_002fd634,"db create err");
        }
      }
      else {
        uVar8 = CsrBtGattDbAddReq_struct(*(undefined4 *)(iVar7 + 4),iVar16);
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar8);
        uVar3 = *(undefined2 *)(iVar7 + 0xe);
        *(undefined2 *)(param_1 + 0x8a) = *(undefined2 *)(iVar7 + 0xc);
        *(undefined2 *)(param_1 + 0x8c) = uVar3;
      }
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
        if (local_2c == __stack_chk_guard) {
          pcVar11 = "\n-----------------------------------------------\n";
          pcVar13 = __stack_chk_guard;
          goto LAB_000dff8c;
        }
        goto LAB_002c8802;
      }
    }
    break;
  default:
    iVar16 = *(int *)(param_1 + 0x1c);
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"CsrBtAncsAppHandleRsccPrim unkown:0x%x result code:%04X",
                          *puVar17,*(undefined2 *)(iVar16 + 8));
    }
    if (local_2c == __stack_chk_guard) {
      CsrBtGattFreeUpstreamMessageContents(0x131,*(undefined4 *)(param_1 + 0x1c));
      return;
    }
    goto LAB_002c8802;
  case 0x8004:
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"\nxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx\n");
    }
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_DB_ADD_CFM");
    }
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    }
    uVar8 = CsrBtGattParamConnectionReq_struct
                      (*(undefined4 *)(param_1 + 0x18),0x60,0x30,0x18,0x28,6,0x800,0x40,0x30,0x50,
                       499,10,0xc80);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar8);
    local_44 = (local_44 >> 8 & 0xff) << 8;
    uVar8 = CsrBtGattPeripheralReq_struct
                      (*(undefined4 *)(param_1 + 0x18),local_4c,0,local_44,2,0,0,0,0,0);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar8);
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      if (local_2c == __stack_chk_guard) {
        pcVar11 = "ancs server: set to peripheral role";
        pcVar13 = __stack_chk_guard;
LAB_000dff8c:
        __android_log_print(4,&DAT_002fd634,pcVar11,pcVar13);
        return;
      }
      goto LAB_002c8802;
    }
    break;
  case 0x8006:
    iVar7 = *(int *)(param_1 + 0x1c);
    uVar12 = *(int *)(param_1 + 0x94) - *(int *)(param_1 + 0x98);
    if (uVar12 == 0) {
      iVar16 = ap_is_log_enable();
      if ((iVar16 != 0) && (iVar16 = get_log_level(), 0 < iVar16)) {
        __android_log_print(6,&DAT_002fd634,"le zero data");
      }
      uVar12 = 1;
    }
    uVar20 = (uint)*(ushort *)(iVar7 + 0x10);
    if ((int)uVar12 <= (int)(uint)*(ushort *)(iVar7 + 0x10)) {
      uVar20 = uVar12;
    }
    uVar8 = 0;
    if (uVar20 != 0) {
      uVar8 = CsrPmemAlloc(uVar20);
    }
    __kfifo_out(param_1 + 0x94,uVar8,uVar20);
    iVar16 = ap_is_log_enable();
    if ((iVar16 != 0) && (iVar16 = get_log_level(), 1 < iVar16)) {
      __android_log_print(4,&DAT_002fd634,"Read from: %04X:%02X:%06X  Handle:0x%X maxLen:%d",
                          *(undefined2 *)(iVar7 + 0x22),*(undefined1 *)(iVar7 + 0x20),
                          *(undefined4 *)(iVar7 + 0x1c),*(undefined2 *)(iVar7 + 0xc),
                          *(undefined2 *)(iVar7 + 0x10));
    }
    uVar8 = CsrBtGattDbAccessRes_struct
                      (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x38),
                       *(undefined2 *)(iVar7 + 0xc),0,uVar20 & 0xffff,uVar8);
LAB_002c844e:
    if (local_2c == __stack_chk_guard) {
LAB_000dfd6c:
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar8);
      return;
    }
    goto LAB_002c8802;
  case 0x8007:
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"%s CSR_BT_GATT_DB_ACCESS_WRITE_IND",
                          "CsrBtAncsAppHandleAncsPrim");
    }
    iVar16 = *(int *)(param_1 + 0x1c);
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"generic server write: handle=0x%X len:%d",
                          **(undefined2 **)(iVar16 + 0x24),(*(undefined2 **)(iVar16 + 0x24))[2]);
    }
    uVar8 = CsrBtGattDbAccessRes_struct
                      (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(iVar16 + 8),
                       **(undefined2 **)(iVar16 + 0x24),0,0,0);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar8);
    puVar17 = *(undefined2 **)(iVar16 + 0x24);
    ap_send_le_notify_data
              (*(undefined4 *)(iVar16 + 4),*(undefined4 *)(iVar16 + 8),iVar16 + 0x18,*puVar17,
               *(undefined4 *)(puVar17 + 4),puVar17[2],0);
    CsrPmemFree(*(undefined4 *)(iVar16 + 0x24));
    *(undefined4 *)(iVar16 + 0x24) = 0;
    break;
  case 0x8009:
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_CENTRAL_CFM");
    }
    if (((*(short *)(*(int *)(param_1 + 0x1c) + 8) != 0) && (iVar7 = ap_is_log_enable(), iVar7 != 0)
        ) && (iVar7 = get_log_level(), 1 < iVar7)) {
      if (local_2c == __stack_chk_guard) {
        pcVar11 = "gatt central fail";
        pcVar13 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
      goto LAB_002c8802;
    }
    break;
  case 0x800b:
    iVar16 = *(int *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(iVar16 + 0xc);
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_CONNECT_IND");
    }
    if (*(undefined4 **)(iVar16 + 8) == &DAT_002e0000) {
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
        __android_log_print(4,&DAT_002fd634,"Successfully Connected with: %04X:%02X:%06X",
                            *(undefined2 *)(iVar16 + 0x1e),*(undefined1 *)(iVar16 + 0x1c),
                            *(undefined4 *)(iVar16 + 0x18));
      }
      uVar8 = *(undefined4 *)(iVar16 + 0x18);
      uVar2 = *(undefined1 *)(iVar16 + 0x1c);
      *(undefined2 *)(param_1 + 0x36) = *(undefined2 *)(iVar16 + 0x1e);
      *(undefined4 *)(param_1 + 0x30) = uVar8;
      *(undefined1 *)(param_1 + 0x34) = uVar2;
      *(undefined1 *)(param_1 + 4) = 4;
      if (*(char *)(param_1 + 0x8e) == '\x01') {
        uVar8 = CsrBtGattParamConnectionReq_struct
                          (*(undefined4 *)(param_1 + 0x18),0x60,0x30,0x18,0x28,6,0x800,0x40,0x30,
                           0x50,499,10,0xc80);
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar8);
        local_44._1_3_ = uVar4 & 0xff;
        local_44 = (uint)local_44._1_3_ << 8;
        uVar8 = CsrBtGattPeripheralReq_struct
                          (*(undefined4 *)(param_1 + 0x18),local_4c,0,local_44,2,0,0,0,0,0);
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar8);
        iVar7 = ap_is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
          __android_log_print(4,&DAT_002fd634,"generic server: set to peripheral role");
        }
        pvVar9 = (void *)CsrPmemAlloc(0x400);
        pvVar9 = memset(pvVar9,0,0x400);
        *(void **)(param_1 + 0x90) = pvVar9;
        __kfifo_init(param_1 + 0x94,pvVar9,0x400,1);
        ancs_gattGetGattDb(*(undefined4 *)(iVar16 + 0xc));
      }
      get_gatt_by_connId(*(undefined4 *)(iVar16 + 0xc));
      for (piVar18 = (int *)CsrCmnListElementGetFirst(ancs_gattDataInst + 0x44);
          piVar18 != (int *)0x0; piVar18 = (int *)*piVar18) {
        print_hex("conenct_uuid: ",(void *)((int)piVar18 + 0xb),*(undefined1 *)((int)piVar18 + 10));
        iVar7 = memcmp((void *)((int)piVar18 + 0xb),ancs_server_little,
                       (uint)*(byte *)((int)piVar18 + 10));
        if (iVar7 == 0) {
          DAT_00478540 = '\x01';
          uVar8 = CsrBtGattSecurityReq_struct
                            (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(iVar16 + 0xc),1);
          CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar8);
          ap_send_ancs_connected(iVar16 + 0x18,"ancs");
          g_ancs_connectid = *(int *)(iVar16 + 0xc);
          DAT_00489220 = '\x01';
          goto LAB_002c83de;
        }
      }
      if (local_2c == __stack_chk_guard) {
        uVar8 = 0;
        goto LAB_000e7fa8;
      }
    }
    else {
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
        __android_log_print(4,&DAT_002fd634,
                            "Failed to connect with: %04X:%02X:%06X, resultCode=%d, resultSupplier=%d"
                            ,*(undefined2 *)(iVar16 + 0x1e),*(undefined1 *)(iVar16 + 0x1c),
                            *(undefined4 *)(iVar16 + 0x18),*(undefined2 *)(iVar16 + 8),
                            *(undefined2 *)(iVar16 + 10));
      }
      if (local_2c == __stack_chk_guard) {
        uVar8 = 1;
LAB_000e7fa8:
        ap_send_le_client_connect
                  (*(undefined4 *)(iVar16 + 4),*(undefined4 *)(iVar16 + 0xc),uVar8,iVar16 + 0x18);
        return;
      }
    }
    goto LAB_002c8802;
  case 0x800c:
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_DISCONNECT_IND");
    }
    iVar16 = *(int *)(param_1 + 0x1c);
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"Disconnected from: %04X:%02X:%06X",
                          *(undefined2 *)(iVar16 + 0x1a),*(undefined1 *)(iVar16 + 0x18),
                          *(undefined4 *)(iVar16 + 0x14));
    }
    *(undefined4 *)(param_1 + 0x38) = 0xff;
    if (*(int *)(param_1 + 0x90) != 0) {
      CsrPmemFree();
      *(undefined4 *)(param_1 + 0x90) = 0;
    }
    if ((*(int *)(iVar16 + 0xc) == g_ancs_connectid) && (DAT_00489220 != '\0')) {
      DAT_00478540 = '\x01';
      ap_send_ancs_disconnected(iVar16 + 0x14);
    }
    else {
      ap_send_le_client_disconnect
                (*(undefined4 *)(iVar16 + 4),*(int *)(iVar16 + 0xc),0,iVar16 + 0x14);
    }
    if (*(char *)(param_1 + 0x8e) != '\0') {
      uVar8 = CsrBtGattParamConnectionReq_struct
                        (*(undefined4 *)(iVar16 + 4),0x60,0x30,0x18,0x28,6,0x800,0x40,0x30,0x50,499,
                         10,0xc80);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar8);
      local_44._1_3_ = uVar4 & 0xff;
      local_44 = (uint)local_44._1_3_ << 8;
      uVar8 = CsrBtGattPeripheralReq_struct
                        (*(undefined4 *)(iVar16 + 4),local_4c,0,local_44,2,0,0,0,0,0);
      if (local_2c != __stack_chk_guard) goto LAB_002c8802;
      goto LAB_000dfd6c;
    }
    break;
  case 0x800f:
    if (*(short *)(*(int *)(param_1 + 0x1c) + 8) == 0) {
      ap_send_le_adver_status
                (*(undefined1 *)(*(int *)(param_1 + 0x1c) + 4),*(char *)(param_1 + 4) + -7,0,0xfe,0,
                 0);
    }
    break;
  case 0x8010:
    iVar16 = *(int *)(param_1 + 0x1c);
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      if (local_2c == __stack_chk_guard) {
        pcVar11 = "MTU_CHANGED:  mtu size:%d";
        pcVar13 = (char *)(uint)*(ushort *)(iVar16 + 0xc);
        goto LAB_000dff8c;
      }
      goto LAB_002c8802;
    }
    break;
  case 0x8011:
    iVar16 = *(int *)(param_1 + 0x1c);
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,
                          "BT_GATT_DISCOVER_SERVICES_IND start:0x%x,end:0x%x gattId:%x btConnId:%x",
                          *(undefined2 *)(iVar16 + 0xc),*(undefined2 *)(iVar16 + 0xe),
                          *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x38));
    }
    print_hex("primUuid: ",iVar16 + 0x11,0x10);
    iVar7 = CsrCmnListSearch(param_1 + 0x44,CsrBtGattAppDbFindPrimServiceByUuid,
                             (undefined4 *)(iVar16 + 0x10));
    if (iVar7 == 0) {
      iVar7 = CsrCmnListElementAddLast(param_1 + 0x44,0x38);
      uVar8 = *(undefined4 *)(iVar16 + 0x10);
      uVar10 = *(undefined4 *)(iVar16 + 0x14);
      uVar15 = *(undefined4 *)(iVar16 + 0x1c);
      *(undefined4 *)(iVar7 + 0x12) = *(undefined4 *)(iVar16 + 0x18);
      *(undefined4 *)(iVar7 + 10) = uVar8;
      *(undefined4 *)(iVar7 + 0xe) = uVar10;
      *(undefined4 *)(iVar7 + 0x16) = uVar15;
      *(undefined1 *)(iVar7 + 0x1a) = *(undefined1 *)(iVar16 + 0x20);
      sVar19 = *(short *)(param_1 + 0x5c);
      uVar3 = *(undefined2 *)(iVar16 + 0xe);
      *(undefined2 *)(iVar7 + 0x1c) = *(undefined2 *)(iVar16 + 0xc);
      *(undefined2 *)(iVar7 + 0x1e) = uVar3;
      *(short *)(param_1 + 0x5c) = sVar19 + 1;
      *(short *)(iVar7 + 8) = sVar19;
    }
    break;
  case 0x8012:
    iVar16 = *(int *)(param_1 + 0x1c);
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_DISCOVER_SERVICES_CFM cfm->resultCode:%d",
                          *(undefined2 *)(iVar16 + 8));
    }
    if (*(short *)(iVar16 + 8) == 0) {
      iVar7 = CsrCmnListElementGetFirst(param_1 + 0x44);
      *(int *)(param_1 + 0x60) = iVar7;
      if (iVar7 != 0) {
        do {
          print_hex("serveruuid: ",iVar7 + 0xb,*(undefined1 *)(iVar7 + 10));
          piVar18 = *(int **)(param_1 + 0x60);
          iVar7 = memcmp((void *)((int)piVar18 + 0xb),ancs_server,(uint)*(byte *)((int)piVar18 + 10)
                        );
          if (iVar7 == 0) {
            iVar7 = ap_is_log_enable();
            if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
              __android_log_print(4,&DAT_002fd634,
                                  "gattId:%x  btConnId:%x startHandle:%x  endHandle:%x",
                                  *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x38),
                                  *(undefined2 *)(*(int *)(param_1 + 0x60) + 0x1c),
                                  *(undefined2 *)(*(int *)(param_1 + 0x60) + 0x1e));
            }
            memset(&uStack_3f,0,0x10);
            uStack_3f = 3;
            uStack_3e = 0x28;
            uVar8 = CsrBtGattDiscoverCharacReq_struct
                              (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x38),
                               CONCAT13(uStack_3d,0x280302),uStack_3c,uStack_38,uStack_34,
                               uStack_30 & 0xff,*(undefined2 *)(*(int *)(param_1 + 0x60) + 0x1c),
                               *(undefined2 *)(*(int *)(param_1 + 0x60) + 0x1e));
            goto LAB_002c844e;
          }
          iVar7 = *piVar18;
          *(int *)(param_1 + 0x60) = iVar7;
        } while (iVar7 != 0);
      }
    }
    break;
  case 0x8013:
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"CSR_BT_GATT_DISCOVER_CHARAC_IND");
    }
    iVar7 = CsrCmnListElementAddLast(*(int *)(param_1 + 0x60) + 0x20,0x3c);
    iVar14 = *(int *)(param_1 + 0x1c);
    iVar16 = ap_is_log_enable();
    if ((iVar16 != 0) && (iVar16 = get_log_level(), 1 < iVar16)) {
      __android_log_print(4,&DAT_002fd634,
                          "BT_GATT_DISCOVER_CHARAC_IND declarationHandle:0x%x valueHandle:0x%x,property:0x%x"
                          ,*(undefined2 *)(iVar14 + 0xc),*(undefined2 *)(iVar14 + 0x20),
                          *(undefined1 *)(iVar14 + 0xe));
    }
    print_hex("cUuid: ",iVar14 + 0x10,*(undefined1 *)(iVar14 + 0xf));
    uVar3 = *(undefined2 *)(iVar14 + 0xc);
    *(undefined2 *)(iVar7 + 0x1c) = *(undefined2 *)(iVar14 + 0x20);
    *(undefined2 *)(iVar7 + 8) = uVar3;
    *(undefined1 *)(iVar7 + 10) = *(undefined1 *)(iVar14 + 0xe);
    uVar15 = *(undefined4 *)(iVar14 + 0x13);
    uVar8 = *(undefined4 *)(iVar14 + 0x17);
    uVar10 = *(undefined4 *)(iVar14 + 0x1b);
    *(undefined4 *)(iVar7 + 0xb) = *(undefined4 *)(iVar14 + 0xf);
    *(undefined4 *)(iVar7 + 0xf) = uVar15;
    *(undefined4 *)(iVar7 + 0x13) = uVar8;
    *(undefined4 *)(iVar7 + 0x17) = uVar10;
    *(undefined1 *)(iVar7 + 0x1b) = *(undefined1 *)(iVar14 + 0x1f);
    break;
  case 0x8014:
    iVar16 = *(int *)(param_1 + 0x1c);
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_DISCOVER_CHARAC_CFM cfm->resultCode:%d",
                          *(undefined2 *)(iVar16 + 8));
    }
    if (*(short *)(iVar16 + 8) == 0) {
      iVar7 = *(int *)(param_1 + 0x60);
      while (iVar7 != 0) {
        iVar7 = ap_is_log_enable();
        if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
          __android_log_print(4,&DAT_002fd634,
                              "CSR_BT_GATT_DISCOVER_CHARAC_CFM startHandle:%x endHandle:%x",
                              *(undefined2 *)(*(int *)(param_1 + 0x60) + 0x1c),
                              *(undefined2 *)(*(int *)(param_1 + 0x60) + 0x1e));
        }
        print_hex("charac_cfm_currentPrimService: ",*(int *)(param_1 + 0x60) + 0xb,
                  *(undefined1 *)(*(int *)(param_1 + 0x60) + 10));
        iVar7 = CsrCmnListElementGetFirst(*(int *)(param_1 + 0x60) + 0x20);
        *(int *)(param_1 + 100) = iVar7;
        if (iVar7 != 0) {
          do {
            while( true ) {
              print_hex("charac_cfm_currentCharac: ",iVar7 + 0xc,*(undefined1 *)(iVar7 + 0xb));
              piVar18 = *(int **)(param_1 + 100);
              iVar7 = memcmp(piVar18 + 3,ancs_data,(uint)*(byte *)((int)piVar18 + 0xb));
              if (iVar7 != 0) break;
              iVar7 = ap_is_log_enable();
              if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                __android_log_print(4,&DAT_002fd634,"declarationHandle:0x%x valueHandle:0x%x",
                                    *(undefined2 *)(*(int *)(param_1 + 100) + 8),
                                    *(undefined2 *)(*(int *)(param_1 + 100) + 0x1c));
              }
              sVar19 = *(short *)(*(int *)(param_1 + 100) + 0x1c);
              uVar8 = CsrBtGattDiscoverCharacDescriptorsReq_struct
                                (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x38),
                                 sVar19,sVar19 + 1);
              CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar8);
              iVar7 = **(int **)(param_1 + 100);
              *(int *)(param_1 + 100) = iVar7;
              if (iVar7 == 0) goto LAB_002c8c6e;
            }
            iVar7 = *piVar18;
            *(int *)(param_1 + 100) = iVar7;
          } while (iVar7 != 0);
        }
LAB_002c8c6e:
        iVar7 = **(int **)(param_1 + 0x60);
        *(int *)(param_1 + 0x60) = iVar7;
      }
    }
    break;
  case 0x8015:
    iVar16 = *(int *)(param_1 + 0x1c);
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,
                          "BT_GATT_DISCOVER_CHARAC_DESCRIPTORS_IND ind->btConnId:%x,ind->gattId:%x,ind->startHandle:%d ind->endHandle:%d"
                          ,*(undefined4 *)(iVar16 + 8),*(undefined4 *)(iVar16 + 4),
                          *(undefined2 *)(iVar16 + 0xc),*(undefined2 *)(iVar16 + 0xe));
    }
    print_hex("descriptor value: ",*(undefined4 *)(iVar16 + 0x10),*(undefined1 *)(iVar16 + 0x14));
    if (**(char **)(iVar16 + 0x10) == '\0') {
      uVar8 = CsrBtGattWriteClientConfigurationReq_struct
                        (*(undefined4 *)(iVar16 + 4),*(undefined4 *)(iVar16 + 8),0,0,0,
                         *(undefined2 *)(iVar16 + 0xe),*(undefined2 *)(iVar16 + 0xc),1,0);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar8);
      if (*(int *)(iVar16 + 0x10) == 0) break;
    }
    if (local_2c == __stack_chk_guard) {
      CsrPmemFree();
      return;
    }
    goto LAB_002c8802;
  case 0x8016:
    iVar16 = *(int *)(param_1 + 0x1c);
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_DISCOVER_CHARAC_DESCRIPTORS_CFM");
    }
    sVar19 = *(short *)(iVar16 + 8);
    if (sVar19 == 0 || sVar19 == 0xe) {
      iVar7 = CsrCmnListElementGetFirst(param_1 + 0x44);
      *(int *)(param_1 + 0x60) = iVar7;
      if (iVar7 != 0) {
        do {
          iVar7 = ap_is_log_enable();
          if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
            __android_log_print(4,&DAT_002fd634,
                                "CSR_BT_GATT_DISCOVER_CHARAC_CFM startHandle:%x endHandle:%x",
                                *(undefined2 *)(*(int *)(param_1 + 0x60) + 0x1c),
                                *(undefined2 *)(*(int *)(param_1 + 0x60) + 0x1e));
          }
          print_hex("currentPrimService: ",*(int *)(param_1 + 0x60) + 0xb,
                    *(undefined1 *)(*(int *)(param_1 + 0x60) + 10));
          iVar7 = CsrCmnListElementGetFirst(*(int *)(param_1 + 0x60) + 0x20);
          *(int *)(param_1 + 100) = iVar7;
          if (iVar7 != 0) {
            do {
              print_hex("currentCharac: ",iVar7 + 0xc,*(undefined1 *)(iVar7 + 0xb));
              piVar18 = *(int **)(param_1 + 100);
              iVar7 = memcmp(piVar18 + 3,ancs_notifi,(uint)*(byte *)((int)piVar18 + 0xb));
              if ((iVar7 == 0) && (DAT_00478540 == '\x01')) {
                iVar7 = ap_is_log_enable();
                if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
                  __android_log_print(4,&DAT_002fd634,"declarationHandle:0x%x valueHandle:0x%x",
                                      *(undefined2 *)(*(int *)(param_1 + 100) + 8),
                                      *(undefined2 *)(*(int *)(param_1 + 100) + 0x1c));
                }
                sVar19 = *(short *)(*(int *)(param_1 + 100) + 0x1c);
                DAT_00478540 = '\0';
                uVar8 = CsrBtGattDiscoverCharacDescriptorsReq_struct
                                  (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x38),
                                   sVar19,sVar19 + 1);
                CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar8);
                piVar18 = *(int **)(param_1 + 100);
              }
              iVar7 = *piVar18;
              *(int *)(param_1 + 100) = iVar7;
            } while (iVar7 != 0);
          }
          iVar7 = **(int **)(param_1 + 0x60);
          *(int *)(param_1 + 0x60) = iVar7;
        } while (iVar7 != 0);
      }
    }
    else {
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
        if (local_2c == __stack_chk_guard) {
          pcVar11 = "BT_GATT_DISCOVER_CHARAC_DESCRIPTORS_CFM err:%d";
          pcVar13 = (char *)(uint)*(ushort *)(iVar16 + 8);
          goto LAB_000dff8c;
        }
        goto LAB_002c8802;
      }
    }
    break;
  case 0x8019:
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_READ_CFM");
    }
    iVar7 = *(int *)(param_1 + 0x1c);
    if (*(short *)(iVar7 + 8) == 0) {
      iVar16 = *(int *)(param_1 + 100);
      uVar3 = *(undefined2 *)(iVar7 + 0x10);
      *(undefined4 *)(iVar16 + 0x20) = *(undefined4 *)(iVar7 + 0x14);
      *(undefined2 *)(iVar16 + 0x1e) = uVar3;
    }
    break;
  case 0x8020:
    iVar16 = *(int *)(param_1 + 0x1c);
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_READ_SERVER_CONFIGURATION_CFM len:%d",
                          *(undefined2 *)(iVar16 + 0x12));
    }
    print_hex("value:",*(undefined4 *)(iVar16 + 0x14),*(undefined2 *)(iVar16 + 0x12));
    ap_send_le_read_descriptor
              (*(undefined4 *)(iVar16 + 4),*(undefined4 *)(iVar16 + 0xc),0,
               *(undefined2 *)(iVar16 + 0x10),0,*(undefined2 *)(iVar16 + 0x12),
               *(undefined4 *)(iVar16 + 0x14));
    break;
  case 0x8024:
    iVar16 = *(int *)(param_1 + 0x1c);
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_WRITE_CFM cfm->resultCode:%x",
                          *(undefined2 *)(iVar16 + 8));
    }
    if (*(short *)(iVar16 + 8) == 0) {
      if (*(char *)(param_1 + 0x76) == '\0') {
        *(bool *)(param_1 + 0x73) = *(char *)(param_1 + 0x73) == '\0';
      }
      else {
        if (*(char *)(param_1 + 0x75) != '\0') {
          *(undefined1 *)(param_1 + 0x75) = 0;
          ap_send_le_write_characteristic
                    (*(undefined4 *)(iVar16 + 4),*(undefined4 *)(iVar16 + 0xc),0,
                     *(undefined2 *)(iVar16 + 0x10));
          if (*(char *)(param_1 + 0x74) == '\0') {
            *(undefined1 *)(param_1 + 0x74) = 1;
          }
          else {
            *(undefined1 *)(param_1 + 0x74) = 0;
          }
        }
        *(undefined1 *)(param_1 + 0x76) = 0;
      }
    }
    else if (*(short *)(iVar16 + 8) == 0x81) {
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
        if (local_2c == __stack_chk_guard) {
          pcVar11 = "BT_GATT_WRITE res err:0x%x";
          pcVar13 = (char *)(uint)*(ushort *)(iVar16 + 8);
          goto LAB_000dff8c;
        }
        goto LAB_002c8802;
      }
    }
    else {
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
        if (local_2c == __stack_chk_guard) {
          pcVar11 = "BT_GATT_WRITE err:0x%x";
          pcVar13 = (char *)(uint)*(ushort *)(iVar16 + 8);
          goto LAB_000dff8c;
        }
        goto LAB_002c8802;
      }
    }
    break;
  case 0x8025:
    iVar16 = *(int *)(param_1 + 0x1c);
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_NOTIFICATION_IND valueHandle: %d",
                          *(undefined2 *)(iVar16 + 0x18));
    }
    print_hex("rcv_noti: ",*(undefined4 *)(iVar16 + 0x1c),*(undefined2 *)(iVar16 + 0x1a));
    iVar7 = CsrCmnListElementGetFirst(param_1 + 0x44);
    *(int *)(param_1 + 0x60) = iVar7;
    while (iVar7 != 0) {
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
        __android_log_print(4,&DAT_002fd634,
                            "CSR_BT_GATT_DISCOVER_CHARAC_CFM startHandle:%x endHandle:%x",
                            *(undefined2 *)(*(int *)(param_1 + 0x60) + 0x1c),
                            *(undefined2 *)(*(int *)(param_1 + 0x60) + 0x1e));
      }
      piVar18 = *(int **)(param_1 + 0x60);
      iVar7 = memcmp((void *)((int)piVar18 + 0xb),ancs_server,(uint)*(byte *)((int)piVar18 + 10));
      if (iVar7 == 0) {
        DAT_00489224 = 0x10;
        DAT_00489225 = ancs_notifi._0_4_;
        DAT_00489229 = ancs_notifi._4_4_;
        _DAT_0048922d = ancs_notifi._8_4_;
        register0x0000002c = ancs_notifi._12_4_;
        iVar7 = CsrCmnListSearch(piVar18 + 8,CsrBtGattAppDbFindCharacByUuid);
        sVar19 = 0;
        if (iVar7 != 0) {
          sVar19 = *(short *)(iVar7 + 0x1c);
        }
        piVar18 = (int *)CsrCmnListElementGetFirst(*(int *)(param_1 + 0x60) + 0x20);
        *(int **)(param_1 + 100) = piVar18;
        if (piVar18 != (int *)0x0) goto LAB_002c903a;
        goto LAB_002c83de;
      }
      iVar7 = *piVar18;
      *(int *)(param_1 + 0x60) = iVar7;
    }
    ap_send_le_notify_data
              (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x38),iVar16 + 0x10,
               *(undefined2 *)(iVar16 + 0x18),*(undefined4 *)(iVar16 + 0x1c),
               *(undefined2 *)(iVar16 + 0x1a),1);
    CsrPmemFree(*(undefined4 *)(iVar16 + 0x1c));
    *(undefined4 *)(iVar16 + 0x1c) = 0;
    break;
  case 0x8026:
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      if (local_2c == __stack_chk_guard) {
        pcVar11 = "BT_GATT_BREDR_CONNECT_CFM";
        pcVar13 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
      goto LAB_002c8802;
    }
    break;
  case 0x802a:
    iVar16 = *(int *)(param_1 + 0x1c);
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      if (local_2c == __stack_chk_guard) {
        pcVar11 = "generic server:  param connection cfm,result:0x%X";
        pcVar13 = (char *)(uint)*(ushort *)(iVar16 + 8);
        goto LAB_000dff8c;
      }
      goto LAB_002c8802;
    }
    break;
  case 0x8031:
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"\n&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&&\n");
    }
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,"BT_GATT_SET_EVENT_MASK_CFM gen");
    }
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      if (local_2c == __stack_chk_guard) {
        pcVar11 = "\n$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$$\n";
        pcVar13 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
      goto LAB_002c8802;
    }
    break;
  case 0x8032:
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      if (local_2c == __stack_chk_guard) {
        pcVar11 = "BT_GATT_PHYSICAL_LINK_STATUS_IND";
        pcVar13 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
      goto LAB_002c8802;
    }
    break;
  case 0x8037:
    iVar16 = *(int *)(param_1 + 0x1c);
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      __android_log_print(4,&DAT_002fd634,
                          "BT_GATT_SECURITY_CFM ind->resultSupplier:%x ind->resultCode:%x",
                          *(undefined2 *)(iVar16 + 10),*(undefined2 *)(iVar16 + 8));
    }
    if (*(undefined4 **)(iVar16 + 8) == &DAT_002e0000) {
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
        __android_log_print(4,&DAT_002fd634,"ind->gattId:%x, ind->btConnId:%x",
                            *(undefined4 *)(iVar16 + 4),*(undefined4 *)(iVar16 + 0xc));
      }
      uStack_38._0_1_ = ancs_server[7];
      uStack_38 = CONCAT31(ancs_server._8_3_,(undefined1)uStack_38);
      uStack_34._1_3_ = ancs_server._12_3_;
      uStack_34 = CONCAT31(uStack_34._1_3_,ancs_server[0xb]);
      uStack_30._0_1_ = ancs_server[0xf];
      uStack_3f = ancs_server[0];
      uStack_3e = ancs_server[1];
      uStack_3d = ancs_server[2];
      uStack_3c._0_1_ = ancs_server[3];
      uStack_3c = CONCAT31(ancs_server._4_3_,(undefined1)uStack_3c);
      uVar8 = CsrBtGattDiscoverServicesReq_struct
                        (*(undefined4 *)(iVar16 + 4),*(undefined4 *)(iVar16 + 0xc),
                         CONCAT13(uStack_3d,CONCAT12(uStack_3e,CONCAT11(uStack_3f,0x10))),uStack_3c,
                         uStack_38,uStack_34,(undefined1)uStack_30);
      goto LAB_002c844e;
    }
  }
LAB_002c83de:
  if (local_2c == __stack_chk_guard) {
    return;
  }
LAB_002c8802:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
  while( true ) {
    piVar18 = (int *)*piVar18;
    *(int **)(param_1 + 100) = piVar18;
    if (piVar18 == (int *)0x0) break;
LAB_002c903a:
    bVar1 = *(byte *)((int)piVar18 + 0xb);
    iVar7 = memcmp(piVar18 + 3,ancs_control,(uint)bVar1);
    if ((iVar7 == 0) && (*(short *)(iVar16 + 0x18) == sVar19)) {
      uVar8 = little_endian_read_32(*(undefined4 *)(iVar16 + 0x1c),4);
      notif_uid[0] = (undefined1)uVar8;
      notif_uid[1] = (undefined1)((uint)uVar8 >> 8);
      notif_uid[2] = (undefined1)((uint)uVar8 >> 0x10);
      _DAT_00478544 = CONCAT12(notif_uid[1],CONCAT11(notif_uid[0],DAT_00478544));
      _DAT_00478544 = CONCAT13(notif_uid[2],_DAT_00478544);
      notif_uid[3] = (undefined1)((uint)uVar8 >> 0x18);
      DAT_00478548 = CONCAT31(DAT_00478548._1_3_,notif_uid[3]);
      DAT_00489238 = iVar7;
      pvVar9 = (void *)CsrPmemAlloc();
      __s = memset(pvVar9,0,0x11);
      memset(__s,0,0x11);
      uVar2 = DAT_00478554;
      uVar15 = DAT_00478550;
      uVar10 = DAT_0047854c;
      uVar8 = DAT_00478548;
      *__s = _DAT_00478544;
      __s[3] = uVar15;
      __s[1] = uVar8;
      *(undefined1 *)(__s + 4) = uVar2;
      __s[2] = uVar10;
      print_hex("data :",__s,0x11);
      puVar17 = (undefined2 *)CsrPmemAlloc(0xc);
      uVar10 = *(undefined4 *)(param_1 + 0x38);
      uVar8 = *(undefined4 *)(param_1 + 0x18);
      uVar3 = *(undefined2 *)(*(int *)(param_1 + 100) + 0x1c);
      puVar17[2] = 0x11;
      puVar17[1] = 0;
      *puVar17 = uVar3;
      *(undefined4 **)(puVar17 + 4) = __s;
      uVar8 = CsrBtGattWriteReq_struct(uVar8,uVar10,0,1,puVar17);
      goto LAB_002c844e;
    }
    iVar7 = memcmp(piVar18 + 3,ancs_data,(uint)bVar1);
    pcVar13 = __stack_chk_guard;
    if ((iVar7 == 0) && ((short)piVar18[7] == *(short *)(iVar16 + 0x18))) {
      if (local_2c != __stack_chk_guard) goto LAB_002c8802;
      uVar12 = (uint)*(ushort *)(iVar16 + 0x1a);
      pcVar11 = *(char **)(iVar16 + 0x1c);
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
        uStack_30 = (uint)ancs_msg_continue;
        __android_log_print(4,&DAT_002fd634,"ancs_msg_rebuild:%d ancs_msg_continue:%d",
                            ancs_msg_rebuild);
      }
      pcVar6 = pcVar13;
      if (((pcVar11[2] == '\0') && (pcVar11[3] == '\0')) && (pcVar11[4] == '\0')) {
        if (ancs_msg_continue == 1) {
          ancs_msg_continue = 0;
        }
LAB_002c75b2:
        if (ancs_msg_rebuild == '\x01') {
          memset(&DAT_00488608,0,0x800);
          memcpy(&DAT_00488608,pcVar11,uVar12);
          __n = strlen(&DAT_00488e08);
          __dest = &DAT_00488608 + uVar12;
          uVar12 = uVar12 + __n;
          memcpy(__dest,&DAT_00488e08,__n);
          ancs_msg_rebuild = '\0';
        }
        else {
          memset(&DAT_00488608,0,0x800);
          memcpy(&DAT_00488608,pcVar11,uVar12);
        }
        uVar23 = get_ancs_attribute_value(&DAT_00488608,5,uVar12);
        if (ancs_msg_continue == 0) {
          iVar7 = ap_is_log_enable();
          if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
            __android_log_print(4,&DAT_002fd634,"recv notify over,will send data to ap");
          }
          pcVar6 = (char *)strlen(&DAT_004871fc);
          uVar23 = CONCAT44(pcVar13,pcVar6);
          if (pcVar13 == __stack_chk_guard) {
            if (DAT_004865ec == (code *)0x0) {
              return;
            }
                    /* WARNING: Could not recover jumptable at 0x002c684e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_004865ec)();
            return;
          }
          goto LAB_002c773c;
        }
      }
      else {
        if (ancs_msg_continue == 1) goto LAB_002c75b2;
        uStack_28 = 0xf05;
        uStack_26 = 0;
        if (((*pcVar11 == '\x0f') && (pcVar11[1] == '\0')) ||
           (pcVar5 = strstr(pcVar11,(char *)&uStack_28), pcVar5 != (char *)0x0 || uVar12 < 0xf)) {
          ancs_msg_rebuild = '\0';
          uVar22 = ap_is_log_enable();
          uVar23 = uVar22 & 0xffffffff00000000;
          if (((int)uVar22 != 0) && (uVar23 = get_log_level(), 1 < (int)uVar23)) {
            if (pcVar13 != __stack_chk_guard) goto LAB_002c773c;
            pcVar11 = "data report err,ignore this message";
            pcVar13 = __stack_chk_guard;
            goto LAB_000dff8c;
          }
        }
        else {
          memset(&DAT_00488e08,0,0x400);
          memcpy(&DAT_00488e08,pcVar11,uVar12);
          ancs_msg_rebuild = '\x01';
          uVar22 = ap_is_log_enable();
          uVar23 = uVar22 & 0xffffffff00000000;
          if (((int)uVar22 != 0) && (uVar23 = get_log_level(), 1 < (int)uVar23)) {
            if (pcVar13 != __stack_chk_guard) goto LAB_002c773c;
            pcVar11 = "%s save noti data";
            pcVar13 = "ancs_handle";
            goto LAB_000dff8c;
          }
        }
      }
      if (pcVar13 == __stack_chk_guard) {
        return;
      }
LAB_002c773c:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail((int)uVar23,(int)(uVar23 >> 0x20),pcVar6);
    }
  }
  goto LAB_002c83de;
}
