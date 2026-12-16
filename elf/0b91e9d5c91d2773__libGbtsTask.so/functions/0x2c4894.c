// 功能：实现 CsrBtLeBrowserAppHandleLeBrowserPrim：解析输入并执行相应处理流程；调用 CsrBtGattDiscoverService、ap_is_log_enable、get_log_level、__android_log_print、CsrBtGattParamConnectionReq_struct，使用字符串 "discoverService read failed"，并访问全局量 LAB_002c48b8，按多分支选择处理路径。
// 名称：CsrBtLeBrowserAppHandleLeBrowserPrim
// 地址：0x2c4894
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtLeBrowserAppHandleLeBrowserPrim(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  undefined2 *puVar12;
  bool bVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  uint local_1c;

  iVar6 = *(int *)(param_1 + 0x38);
  puVar12 = *(undefined2 **)(param_1 + 0x18);
  local_1c = __stack_chk_guard;
  if (*(char *)(iVar6 + 0x28) == '\x01') {
    uVar15 = CsrBtGattDiscoverService
                       (iVar6,puVar12,*(undefined4 *)(param_1 + 0x14),
                        *(undefined4 *)(param_1 + 0x34));
    param_2 = (undefined4)(uVar15 >> 0x20);
    iVar6 = (int)uVar15;
    if (-1 < iVar6 << 0x1f) goto LAB_002c48b8;
    if ((uVar15 & 0xe) == 0) {
      if (iVar6 << 0x1b < 0) {
        uVar14 = ap_is_log_enable();
        uVar15 = uVar14 & 0xffffffff00000000;
        if (((int)uVar14 != 0) && (uVar15 = get_log_level(), 1 < (int)uVar15)) {
          uVar8 = local_1c;
          if (local_1c == __stack_chk_guard) {
            uVar7 = 4;
            pcVar9 = "discoverService read failed";
            uVar8 = __stack_chk_guard;
            goto LAB_000dff8c;
          }
          goto LAB_002c4df2;
        }
      }
      else if (*(char *)(*(int *)(param_1 + 0x38) + 0x28) == '\0') {
        uVar14 = ap_is_log_enable();
        uVar15 = uVar14 & 0xffffffff00000000;
        if (((int)uVar14 != 0) && (uVar15 = get_log_level(), 1 < (int)uVar15)) {
          uVar8 = local_1c;
          if (local_1c != __stack_chk_guard) goto LAB_002c4df2;
          uVar7 = 4;
          pcVar9 = "gatt traversingDb done";
          uVar8 = __stack_chk_guard;
          goto LAB_000dff8c;
        }
      }
      else {
        uVar14 = ap_is_log_enable();
        uVar15 = uVar14 & 0xffffffff00000000;
        if (((int)uVar14 != 0) && (uVar15 = get_log_level(), 1 < (int)uVar15)) {
          uVar8 = local_1c;
          if (local_1c == __stack_chk_guard) {
            uVar7 = 4;
            pcVar9 = "no error";
            uVar8 = __stack_chk_guard;
            goto LAB_000dff8c;
          }
          goto LAB_002c4df2;
        }
      }
    }
    goto LAB_002c4928;
  }
LAB_002c48b8:
  uVar15 = CONCAT44(param_2,iVar6);
  switch(*puVar12) {
  case 0x8000:
    if (*(short *)(*(int *)(param_1 + 0x18) + 8) == 0) {
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(*(int *)(param_1 + 0x18) + 4);
      uVar14 = ap_is_log_enable();
      uVar15 = uVar14 & 0xffffffff00000000;
      if (((int)uVar14 != 0) && (uVar15 = get_log_level(), 1 < (int)uVar15)) {
        uVar15 = __android_log_print(4,&DAT_002fd634,"gatt register succeed gattid:%d",
                                     *(undefined4 *)(param_1 + 0x14));
      }
      if (*(short *)(param_1 + 0x10) == CSR_BT_LE_BROWSER_APP_IFACEQUEUE) {
        iVar6 = ap_is_log_enable();
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
          __android_log_print(4,&DAT_002fd634,"setting gatt connection param");
        }
        uVar8 = CsrBtGattParamConnectionReq_struct
                          (*(undefined4 *)(param_1 + 0x14),0x60,0x30,0x18,0x28,6,0x800,0x40,0xa0,
                           0xa0,499,10,0xc80);
        goto LAB_002c499a;
      }
    }
    else {
      uVar14 = ap_is_log_enable();
      uVar15 = uVar14 & 0xffffffff00000000;
      if (((int)uVar14 != 0) && (uVar15 = get_log_level(), 0 < (int)uVar15)) {
        uVar8 = local_1c;
        if (local_1c == __stack_chk_guard) {
          uVar7 = 6;
          pcVar9 = "gatt register failed";
          uVar8 = __stack_chk_guard;
          goto LAB_000dff8c;
        }
        goto LAB_002c4df2;
      }
    }
    break;
  case 0x8001:
    uVar14 = ap_is_log_enable();
    uVar15 = uVar14 & 0xffffffff00000000;
    if (((int)uVar14 != 0) && (uVar15 = get_log_level(), 1 < (int)uVar15)) {
      uVar8 = local_1c;
      if (local_1c == __stack_chk_guard) {
        uVar7 = 4;
        pcVar9 = "gatt unregister cfm";
        uVar8 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
      goto LAB_002c4df2;
    }
    break;
  default:
    uVar14 = ap_is_log_enable();
    uVar15 = uVar14 & 0xffffffff00000000;
    if (((int)uVar14 != 0) && (uVar15 = get_log_level(), 1 < (int)uVar15)) {
      uVar15 = __android_log_print(4,&DAT_002fd634,"####### default in gatt prim handler 0x%04x,",
                                   *puVar12);
    }
    uVar8 = local_1c;
    if (local_1c == __stack_chk_guard) {
      CsrBtGattFreeUpstreamMessageContents(0x131,*(undefined4 *)(param_1 + 0x18));
      return;
    }
    goto LAB_002c4df2;
  case 0x8009:
    if (*(short *)(*(int *)(param_1 + 0x18) + 8) != 0) {
      uVar14 = ap_is_log_enable();
      uVar15 = uVar14 & 0xffffffff00000000;
      if (((int)uVar14 != 0) && (uVar15 = get_log_level(), 0 < (int)uVar15)) {
        uVar8 = local_1c;
        if (local_1c == __stack_chk_guard) {
          uVar7 = 6;
          pcVar9 = "gatt central cfm: failed";
          uVar8 = __stack_chk_guard;
          goto LAB_000dff8c;
        }
        goto LAB_002c4df2;
      }
    }
    break;
  case 0x800b:
    iVar6 = *(int *)(param_1 + 0x18);
    uVar7 = *(undefined4 *)(iVar6 + 0xc);
    *(undefined1 *)(param_1 + 0xe) = 1;
    *(undefined4 *)(param_1 + 0x34) = uVar7;
    if (*(undefined4 **)(iVar6 + 8) == &DAT_002e0000) {
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        __android_log_print(4,&DAT_002fd634,"Successfully Connected with: %04X:%02X:%06X",
                            *(undefined2 *)(iVar6 + 0x1e),*(undefined1 *)(iVar6 + 0x1c),
                            *(undefined4 *)(iVar6 + 0x18));
      }
      uVar7 = *(undefined4 *)(iVar6 + 0x18);
      uVar1 = *(undefined1 *)(iVar6 + 0x1c);
      *(undefined2 *)(param_1 + 0x32) = *(undefined2 *)(iVar6 + 0x1e);
      *(undefined4 *)(param_1 + 0x2c) = uVar7;
      *(undefined1 *)(param_1 + 0x30) = uVar1;
      *(undefined1 *)(*(int *)(param_1 + 0x38) + 0x28) = 1;
      memset((void *)((int)&local_30 + 1),0,0x10);
      uVar7 = local_30;
      local_30 = CONCAT31(local_30._1_3_,2);
      uVar5 = local_30;
      local_30._3_1_ = SUB41(uVar7,3);
      local_30._0_3_ = CONCAT12(0x28,(short)uVar5);
      uVar8 = CsrBtGattDiscoverServicesReq_struct
                        (*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x34),local_30,
                         uStack_2c,local_28,uStack_24,uStack_20);
LAB_002c499a:
      uVar15 = CONCAT44(local_1c,uVar8);
      if (local_1c == __stack_chk_guard) {
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131);
        return;
      }
      goto LAB_002c4df2;
    }
    uVar14 = ap_is_log_enable();
    uVar15 = uVar14 & 0xffffffff00000000;
    if (((int)uVar14 != 0) && (uVar15 = get_log_level(), 1 < (int)uVar15)) {
      uVar15 = __android_log_print(4,&DAT_002fd634,
                                   "Failed to connect with: %04X:%02X:%06X, resultCode=%d, resultSupplier=%d"
                                   ,*(undefined2 *)(iVar6 + 0x1e),*(undefined1 *)(iVar6 + 0x1c),
                                   *(undefined4 *)(iVar6 + 0x18),*(undefined2 *)(iVar6 + 8),
                                   *(undefined2 *)(iVar6 + 10));
    }
    break;
  case 0x800c:
    iVar10 = *(int *)(param_1 + 0x18);
    *(undefined1 *)(param_1 + 0xe) = 0;
    iVar11 = ap_is_log_enable();
    iVar6 = 0;
    if ((iVar11 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      iVar6 = __android_log_print(4,&DAT_002fd634,"Disconnected from: %04X:%02X:%06X",
                                  *(undefined2 *)(iVar10 + 0x1a),*(undefined1 *)(iVar10 + 0x18),
                                  *(undefined4 *)(iVar10 + 0x14));
    }
    uVar4 = __stack_chk_guard;
    uVar15 = CONCAT44(0xff,iVar6);
    *(undefined4 *)(param_1 + 0x34) = 0xff;
    uVar8 = local_1c;
    if (local_1c == uVar4) {
      local_1c = __stack_chk_guard;
      CsrCmnListInit(*(undefined4 *)(param_1 + 0x38),0,CsrBtGattAppInitDbPrimList,
                     CsrBtGattAppFreeDbPrimList);
      bVar13 = local_1c != __stack_chk_guard;
      *(undefined2 *)(*(int *)(param_1 + 0x38) + 0x18) = 0;
      if (bVar13) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    goto LAB_002c4df2;
  case 0x800f:
    iVar6 = *(int *)(param_1 + 0x18);
    uVar14 = ap_is_log_enable();
    uVar15 = uVar14 & 0xffffffff00000000;
    if (((int)uVar14 != 0) && (uVar15 = get_log_level(), 1 < (int)uVar15)) {
      uVar15 = __android_log_print(4,&DAT_002fd634,"BT_GATT_ADVERTISE_CFM cmd:%d resultCode:%d",
                                   *(undefined4 *)(param_1 + 0xa0),*(undefined2 *)(iVar6 + 8));
    }
    *(undefined4 *)(param_1 + 0xa0) = 5;
    break;
  case 0x8019:
    iVar6 = *(int *)(param_1 + 0x18);
    if (*(short *)(iVar6 + 8) == 0) {
      uVar14 = ap_is_log_enable();
      uVar15 = uVar14 & 0xffffffff00000000;
      if (((int)uVar14 != 0) && (uVar15 = get_log_level(), 1 < (int)uVar15)) {
        uVar15 = __android_log_print(4,&DAT_002fd634,"gatt read succeed len:%d",
                                     *(undefined2 *)(iVar6 + 0x10));
      }
      uVar8 = local_1c;
      if (local_1c == __stack_chk_guard) {
        CsrPmemFree(*(undefined4 *)(iVar6 + 0x14));
        return;
      }
      goto LAB_002c4df2;
    }
    uVar14 = ap_is_log_enable();
    uVar15 = uVar14 & 0xffffffff00000000;
    if (((int)uVar14 != 0) && (uVar15 = get_log_level(), 0 < (int)uVar15)) {
      uVar8 = local_1c;
      if (local_1c != __stack_chk_guard) goto LAB_002c4df2;
      uVar7 = 6;
      uVar3 = *(ushort *)(iVar6 + 8);
      pcVar9 = "gatt read failed result:0x%X";
      goto LAB_002c4ad4;
    }
    break;
  case 0x8024:
    if (*(short *)(*(int *)(param_1 + 0x18) + 8) == 0) {
      uVar14 = ap_is_log_enable();
      uVar15 = uVar14 & 0xffffffff00000000;
      if (((int)uVar14 != 0) && (uVar15 = get_log_level(), 1 < (int)uVar15)) {
        uVar8 = local_1c;
        if (local_1c == __stack_chk_guard) {
          uVar7 = 4;
          pcVar9 = "gatt write succeed";
          uVar8 = __stack_chk_guard;
          goto LAB_000dff8c;
        }
        goto LAB_002c4df2;
      }
    }
    else {
      uVar14 = ap_is_log_enable();
      uVar15 = uVar14 & 0xffffffff00000000;
      if (((int)uVar14 != 0) && (uVar15 = get_log_level(), 0 < (int)uVar15)) {
        uVar8 = local_1c;
        if (local_1c != __stack_chk_guard) goto LAB_002c4df2;
        uVar7 = 6;
        pcVar9 = "gatt write failed";
        uVar8 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
    }
    break;
  case 0x8025:
    iVar11 = *(int *)(param_1 + 0x18);
    iVar6 = CsrBtGattAppDbFindCharacByValueHandle(*(undefined4 *)(param_1 + 0x38),iVar11 + 0x18);
    if (iVar6 != 0) {
      if (*(int *)(iVar6 + 0x20) != 0) {
        CsrPmemFree();
      }
      uVar2 = *(undefined2 *)(iVar11 + 0x1a);
      *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar11 + 0x1c);
      *(undefined2 *)(iVar6 + 0x1e) = uVar2;
    }
    uVar14 = ap_is_log_enable();
    uVar15 = uVar14 & 0xffffffff00000000;
    if (((int)uVar14 != 0) && (uVar15 = get_log_level(), 1 < (int)uVar15)) {
      uVar15 = __android_log_print(4,&DAT_002fd634,
                                   "gatt notification ind, handle:0x%X valueLength:%d",
                                   *(undefined2 *)(iVar11 + 0x18),*(undefined2 *)(iVar11 + 0x1a));
    }
    break;
  case 0x8029:
    iVar6 = *(int *)(param_1 + 0x18);
    uVar14 = ap_is_log_enable();
    uVar15 = uVar14 & 0xffffffff00000000;
    if (((int)uVar14 != 0) && (uVar15 = get_log_level(), 1 < (int)uVar15)) {
      uVar8 = local_1c;
      if (local_1c != __stack_chk_guard) goto LAB_002c4df2;
      uVar7 = 4;
      uVar3 = *(ushort *)(iVar6 + 8);
      pcVar9 = "CSR_BT_GATT_PARAM_ADVERTISE_CFM:%x";
LAB_002c4ad4:
      uVar8 = (uint)uVar3;
LAB_000dff8c:
      __android_log_print(uVar7,&DAT_002fd634,pcVar9,uVar8);
      return;
    }
  }
LAB_002c4928:
  uVar8 = local_1c;
  if (local_1c == __stack_chk_guard) {
    return;
  }
LAB_002c4df2:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail((int)uVar15,(int)(uVar15 >> 0x20),uVar8);
}
