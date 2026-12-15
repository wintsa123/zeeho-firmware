// 功能：实现 CsrBtGattConnFsmCentralReq：处理相关业务逻辑；调用 CsrCmnListSearch、ap_is_log_enable、get_log_level、__android_log_print、CsrStateEventExceptionWithInfo，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtGattConnFsmCentralReq
// 地址：0x2d721c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmCentralReq(int *param_1,int *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int local_3c;
  short local_32;
  undefined4 local_30;
  int local_2c;

  iVar13 = *param_1;
  local_30 = 0x10000;
  local_2c = __stack_chk_guard;
  iVar6 = CsrCmnListSearch(iVar13 + 0x10,CsrBtGattQueueFindBtConnId,&local_30);
  iVar7 = ap_is_log_enable();
  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
    __android_log_print(4,&DAT_002fd634,"%s","CsrBtGattConnFsmCentralReq");
  }
  if ((iVar6 == 0) || (iVar7 = *(int *)(iVar6 + 0x10), iVar7 == 0)) {
    CsrStateEventExceptionWithInfo
              ("no qElem",0x131,8,0,
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_conn.c"
               ,0x573);
    iVar11 = 9;
    goto LAB_002d73d4;
  }
  iVar8 = CsrCmnListSearch(iVar13 + 0x28,CsrBtGattAppInstFindGattId,iVar7 + 4);
  if (iVar8 == 0) {
    CsrBtGattQueueRestoreHandler(iVar13,iVar6);
    CsrStateEventExceptionWithInfo
              ("appElement not found",0x131,0,0,
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_conn.c"
               ,0x56d);
    iVar11 = 9;
    goto LAB_002d73d4;
  }
  iVar11 = *(int *)(iVar7 + 0x14);
  param_2[9] = *(int *)(iVar7 + 4);
  if (iVar11 << 0x1f < 0) {
    *(undefined1 *)(iVar7 + 8) = 0;
    *(undefined1 *)(iVar7 + 9) = 0;
    *(undefined1 *)(iVar7 + 10) = 0;
    *(undefined1 *)(iVar7 + 0xb) = 0;
    *(undefined1 *)(iVar7 + 0xc) = 0;
    *(undefined1 *)(iVar7 + 0xd) = 0;
    *(undefined1 *)(iVar7 + 0xe) = 0;
    *(undefined1 *)(iVar7 + 0xf) = 0;
    *(undefined1 *)(iVar7 + 0x10) = 0;
    *(undefined1 *)(iVar7 + 0x11) = 0;
    *(undefined1 *)(iVar7 + 0x12) = 0;
    *(undefined1 *)(iVar7 + 0x13) = 0;
    uVar5 = *(ushort *)(iVar8 + 0x54);
    *(undefined2 *)(param_2 + 6) = 0xc;
    *(ushort *)(iVar8 + 0x54) = uVar5 | 0x101;
LAB_002d72b0:
    piVar12 = *(int **)(iVar13 + 0x40);
    if (piVar12 != (int *)0x0) {
      do {
        if (((param_2 != piVar12) && ((short)piVar12[2] == 3)) &&
           (piVar12[9] == *(int *)(iVar7 + 4))) {
          iVar11 = tbdaddr_eq(iVar7 + 8,piVar12 + 3);
          if (((iVar11 != 0) ||
              (((iVar11 = CsrBtBdAddrEqZero(iVar7 + 0xc), iVar11 != 0 &&
                (*(char *)(iVar7 + 8) == '\0')) &&
               (iVar11 = CsrCmnListSearch(iVar8 + 0x2c,CsrBtGattWhiteListFindAddr,piVar12 + 3),
               iVar11 != 0)))) ||
             (((iVar11 = CsrBtBdAddrEqZero(piVar12 + 4), iVar11 != 0 && ((char)piVar12[3] == '\0'))
              && (iVar11 = CsrCmnListSearch(iVar8 + 0x2c,CsrBtGattWhiteListFindAddr,iVar7 + 8),
                 iVar11 != 0)))) {
            local_32 = 0x12;
            goto LAB_002d732a;
          }
        }
        piVar12 = (int *)*piVar12;
      } while (piVar12 != (int *)0x0);
    }
    local_32 = 0;
  }
  else {
    iVar11 = CsrBtBdAddrEqZero(iVar7 + 0xc);
    local_32 = 1;
    if (iVar11 == 0) {
      uVar5 = *(ushort *)(iVar8 + 0x54);
      *(undefined2 *)(param_2 + 6) = 8;
      *(ushort *)(iVar8 + 0x54) = uVar5 | 1;
      goto LAB_002d72b0;
    }
  }
LAB_002d732a:
  iVar11 = ap_is_log_enable();
  if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
    __android_log_print(4,&DAT_002fd634,
                        "%s csrBtGattPrivateCentralSetL2capFlags result:%d maxWhiteListSize:%d",
                        "CsrBtGattConnFsmCentralReq",local_32,*(undefined2 *)(iVar13 + 0xb0));
  }
  if ((local_32 == 0) && (*(short *)(iVar13 + 0xb0) != 0)) {
    iVar11 = *(int *)(iVar7 + 0x14);
    local_32 = 1;
    param_2[7] = iVar11;
    if (iVar11 << 0x1f < 0) {
      piVar12 = *(int **)(iVar8 + 0x2c);
      if (piVar12 == (int *)0x0) {
        iVar11 = 9;
      }
      else {
        local_3c = 9;
        do {
          iVar11 = FUN_002d6578(iVar13,piVar12[2],piVar12[3],piVar12[4],*(undefined4 *)(iVar7 + 4),
                                param_2,0,1,1,&local_32);
          if (iVar11 == 0x3fff) {
            local_3c = 0x3fff;
          }
          else if (iVar11 != 0x14) goto LAB_002d7516;
          piVar12 = (int *)*piVar12;
        } while (piVar12 != (int *)0x0);
        if (iVar11 == 0x14) {
          if (local_3c == 0x3fff) {
            iVar11 = 0x3fff;
          }
          else {
            iVar11 = 9;
            local_32 = 0x11;
          }
        }
      }
    }
    else {
      iVar11 = ap_is_log_enable();
      if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
        __android_log_print(4,&DAT_002fd634,"%s csrBtGattCheckConnections  prim->gattId:%d",
                            "CsrBtGattConnFsmCentralReq",*(undefined4 *)(iVar7 + 4));
      }
      iVar11 = FUN_002d6578(iVar13,*(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 0xc),
                            *(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 4),param_2,0,1,0,
                            &local_32);
    }
LAB_002d7516:
    iVar9 = ap_is_log_enable();
    if ((iVar9 != 0) && (iVar9 = get_log_level(), 1 < iVar9)) {
      __android_log_print(4,&DAT_002fd634,
                          "%s before CsrBtGattStdBtConnIdCfmSend result:%d maxWhiteListSize:%d btConnId:0x%x"
                          ,"CsrBtGattConnFsmCentralReq",local_32,*(undefined2 *)(iVar13 + 0xb0),
                          param_2[8]);
    }
    iVar9 = *(int *)(iVar8 + 0x4c);
    if (iVar9 != 0) {
      uVar1 = *(undefined2 *)(iVar9 + 6);
      uVar2 = *(undefined2 *)(iVar9 + 0x12);
      *(undefined2 *)((int)param_2 + 0x32) = *(undefined2 *)(iVar9 + 4);
      uVar3 = *(undefined2 *)(iVar9 + 0x14);
      uVar4 = *(undefined2 *)(iVar9 + 0x16);
      *(undefined2 *)(param_2 + 0xd) = uVar1;
      *(undefined2 *)((int)param_2 + 0x36) = uVar2;
      *(undefined2 *)(param_2 + 0xe) = uVar3;
      *(undefined2 *)((int)param_2 + 0x3a) = uVar4;
    }
    uVar10 = *(undefined4 *)(iVar7 + 4);
    *(undefined2 *)((int)param_2 + 0x2a) = *(undefined2 *)(iVar7 + 0x18);
    CsrBtGattStdBtConnIdCfmSend(0x8009,uVar10,local_32,0x2e,param_2[8]);
    if (iVar11 == 0x3fff) {
      if (*(int *)(iVar7 + 0x14) << 0x1d < 0) {
        FUN_002d66c4(iVar13,param_2,iVar8 + 0x4c,3);
      }
      FUN_002d5b8c(iVar13,0);
      iVar11 = 0x3fff;
    }
    else {
      CsrBtGattQueueRestoreHandler(iVar13,iVar6);
    }
  }
  else {
    iVar11 = ap_is_log_enable();
    if ((iVar11 != 0) && (iVar11 = get_log_level(), 1 < iVar11)) {
      __android_log_print(4,&DAT_002fd634,"%s result:0x%x maxWhiteListSize:%d",
                          "CsrBtGattConnFsmCentralReq",local_32,*(undefined2 *)(iVar13 + 0xb0));
    }
    if (*(short *)(iVar13 + 0xb0) == 0) {
      CsrBtGattStdBtConnIdCfmSend(0x8009,*(undefined4 *)(iVar7 + 4),9,0xc,0);
    }
    else {
      CsrBtGattStdBtConnIdCfmSend(0x8009,*(undefined4 *)(iVar7 + 4),local_32,0x2e,0);
    }
    CsrBtGattQueueRestoreHandler(iVar13,iVar6);
    iVar11 = 9;
  }
LAB_002d73d4:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar11);
  }
  return;
}
