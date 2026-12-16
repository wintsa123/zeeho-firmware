// 功能：实现 CsrBtSdGattDbSearchHandler：查询、读取或获取所需数据；调用 FUN_00194884、CsrCmnListElementGetFirst、CsrBtGattFindInclServicesReq_struct、CsrCmnListElementAddLast、FUN_00194af0，使用字符串 "Changing currentDevice->gattDbState state fro…"，并访问全局量 LAB_000e4fc8，按多分支选择处理路径。
// 名称：CsrBtSdGattDbSearchHandler
// 地址：0x194eac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdGattDbSearchHandler(undefined4 *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  ushort uVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  short sVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  ushort *puVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined1 uVar19;
  undefined4 uStack_3c;
  undefined1 local_38;
  undefined1 uStack_37;
  undefined1 uStack_36;
  undefined1 uStack_35;
  undefined4 uStack_34;
  uint uStack_30;
  int local_2c;
  uint uStack_28;

  puVar16 = (ushort *)*param_1;
  iVar11 = param_1[4];
  iVar13 = *(int *)(iVar11 + 0xc4);
  local_2c = __stack_chk_guard;
  uVar15 = *(undefined4 *)(iVar11 + 0xb4);
  iVar8 = *puVar16 - 0x8011;
  uVar14 = param_1[0x2e];
  switch(iVar8) {
  case 0:
    FUN_00194884(iVar13,*(undefined4 *)(puVar16 + 8),*(undefined4 *)(puVar16 + 10),
                 *(undefined4 *)(puVar16 + 0xc),*(undefined4 *)(puVar16 + 0xe),
                 *(uint *)(puVar16 + 0x10) & 0xff,puVar16[6],puVar16[7],0);
    break;
  case 1:
    uVar5 = puVar16[4];
    if (uVar5 != 0) {
      uVar7 = puVar16[5];
      goto LAB_000e4fc8;
    }
    for (piVar4 = (int *)CsrCmnListElementGetFirst(iVar13); piVar4 != (int *)0x0;
        piVar4 = (int *)*piVar4) {
      if ((piVar4[9] == 0) && (piVar4[0xf] == 0)) {
        *(int **)(iVar13 + 0x30) = piVar4;
        param_1 = (undefined4 *)
                  CsrBtGattFindInclServicesReq_struct
                            (uVar14,uVar15,*(undefined2 *)((int)piVar4 + 0x1a),
                             *(undefined2 *)(piVar4 + 0x13));
        goto LAB_001950fa;
      }
    }
    iVar11 = param_1[4];
    *(undefined4 *)(iVar13 + 0x30) = 0;
    goto LAB_00195002;
  case 2:
    iVar8 = CsrCmnListElementAddLast(*(int *)(iVar13 + 0x30) + 0x1c,0x40);
    uVar5 = puVar16[6];
    *(ushort *)(iVar8 + 0x1a) = puVar16[0x10];
    *(ushort *)(iVar8 + 0x1c) = uVar5;
    *(char *)(iVar8 + 0x1e) = (char)puVar16[7];
    uVar12 = *(undefined4 *)((int)puVar16 + 0x1b);
    uVar14 = *(undefined4 *)((int)puVar16 + 0x13);
    uVar15 = *(undefined4 *)((int)puVar16 + 0x17);
    *(undefined4 *)(iVar8 + 8) = *(undefined4 *)((int)puVar16 + 0xf);
    *(undefined4 *)(iVar8 + 0xc) = uVar14;
    *(undefined4 *)(iVar8 + 0x10) = uVar15;
    *(undefined4 *)(iVar8 + 0x14) = uVar12;
    *(undefined1 *)(iVar8 + 0x18) = *(undefined1 *)((int)puVar16 + 0x1f);
    break;
  case 3:
    if (*(undefined4 **)(puVar16 + 4) == &DAT_002e0000 ||
        *(undefined4 **)(puVar16 + 4) == (undefined4 *)((int)&DAT_002d0008 + 2)) {
      uVar12 = CsrCmnListElementGetFirst(*(int *)(iVar13 + 0x30) + 0x1c);
      *(undefined4 *)(iVar13 + 0x34) = uVar12;
      iVar8 = FUN_00194af0(iVar13 + 0x30,uVar12,uVar14,uVar15);
      goto LAB_00194f42;
    }
    uVar5 = puVar16[4];
    uVar7 = puVar16[5];
    if ((uVar5 != 0) || (uVar7 != 0xf)) goto LAB_000e4fc8;
LAB_00195002:
    cVar2 = *(char *)(iVar11 + 200);
    if (cVar2 == '\x02') {
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
        __android_log_print(4,&DAT_002fd634,
                            "Changing currentDevice->gattDbState state from %d to %d",
                            *(undefined1 *)(iVar11 + 200),5);
      }
      *(undefined1 *)(iVar11 + 200) = 5;
    }
    else if (cVar2 == '\x03') {
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
        __android_log_print(4,&DAT_002fd634,
                            "Changing currentDevice->gattDbState state from %d to %d",
                            *(undefined1 *)(iVar11 + 200),2);
      }
      *(undefined1 *)(iVar11 + 200) = 2;
    }
    else if (cVar2 == '\x01') {
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
        __android_log_print(4,&DAT_002fd634,
                            "Changing currentDevice->gattDbState state from %d to %d",
                            *(undefined1 *)(iVar11 + 200),4);
      }
      *(undefined1 *)(iVar11 + 200) = 4;
    }
    iVar8 = __stack_chk_guard;
    if (local_2c != __stack_chk_guard) goto LAB_001951d2;
    iVar11 = param_1[4];
    iVar13 = *(int *)(iVar11 + 0xc4);
    switch(*(undefined1 *)(iVar11 + 200)) {
    case 1:
    case 4:
      if (*(int **)(iVar13 + 0x3c) == (int *)0x0) {
        iVar6 = *(int *)(iVar13 + 0x18);
        *(int *)(iVar13 + 0x3c) = iVar6;
      }
      else {
        iVar6 = **(int **)(iVar13 + 0x3c);
        *(int *)(iVar13 + 0x3c) = iVar6;
      }
      if (iVar6 == 0) {
        iVar11 = 0;
        if (iVar8 != __stack_chk_guard) goto LAB_00194e8c;
        goto LAB_00194ddc;
      }
      if (*(char *)(iVar6 + 8) == '\x02') {
        uVar1 = *(undefined2 *)(iVar6 + 9);
        memset(&uStack_37,0,0x10);
        uVar14 = param_1[0x2e];
        uStack_36 = (undefined1)((ushort)uVar1 >> 8);
        uVar15 = *(undefined4 *)(iVar11 + 0xb4);
        uStack_37 = (undefined1)uVar1;
        uVar19 = (undefined1)uStack_28;
        local_38 = 2;
      }
      else {
        uVar12 = *(undefined4 *)(iVar6 + 9);
        uVar14 = param_1[0x2e];
        uVar15 = *(undefined4 *)(iVar11 + 0xb4);
        uStack_30._0_1_ = (undefined1)((uint)*(undefined4 *)(iVar6 + 0xd) >> 0x18);
        uStack_30 = CONCAT31((int3)*(undefined4 *)(iVar6 + 0x11),(undefined1)uStack_30);
        local_2c._1_3_ = (undefined3)*(undefined4 *)(iVar6 + 0x15);
        local_2c = CONCAT31(local_2c._1_3_,(char)((uint)*(undefined4 *)(iVar6 + 0x11) >> 0x18));
        uStack_28._0_1_ = (undefined1)((uint)*(undefined4 *)(iVar6 + 0x15) >> 0x18);
        local_38 = 0x10;
        uStack_37 = (undefined1)uVar12;
        uStack_36 = (undefined1)((uint)uVar12 >> 8);
        uStack_35 = (undefined1)((uint)uVar12 >> 0x10);
        uStack_34._0_1_ = (undefined1)((uint)uVar12 >> 0x18);
        uStack_34 = CONCAT31((int3)*(undefined4 *)(iVar6 + 0xd),(undefined1)uStack_34);
        uVar19 = (undefined1)uStack_28;
      }
      uVar14 = CsrBtGattDiscoverServicesReq_struct
                         (uVar14,uVar15,
                          CONCAT13(uStack_35,CONCAT12(uStack_36,CONCAT11(uStack_37,local_38))),
                          uStack_34,uStack_30,local_2c,uVar19);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar14);
      uVar17 = ap_is_log_enable();
      uVar18 = uVar17 & 0xffffffff00000000;
      if (((int)uVar17 != 0) && (uVar18 = get_log_level(), 1 < (int)uVar18)) {
        uVar18 = __android_log_print(4,&DAT_002fd634,
                                     "Changing currentDevice->gattDbState state from %d to %d",
                                     *(undefined1 *)(iVar11 + 200),1);
      }
      *(undefined1 *)(iVar11 + 200) = 1;
      break;
    case 3:
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,
                            "Changing currentDevice->gattDbState state from %d to %d",
                            *(undefined1 *)(iVar11 + 200),2);
      }
      *(undefined1 *)(iVar11 + 200) = 2;
    case 2:
      memset(&uStack_37,0,0x10);
      uStack_36 = 0x28;
      uVar14 = CsrBtGattDiscoverServicesReq_struct
                         (param_1[0x2e],*(undefined4 *)(iVar11 + 0xb4),
                          CONCAT13(uStack_35,CONCAT12(0x28,CONCAT11(uStack_37,2))),uStack_34,
                          uStack_30,local_2c,uStack_28 & 0xff);
      uVar18 = CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar14);
      *(undefined4 *)(iVar13 + 0x3c) = 0;
      break;
    case 5:
LAB_00194ddc:
      uVar5 = 0;
      uVar7 = 0xf;
LAB_000e4fc8:
      CsrBtSdGattDbCloseSearch(param_1,uVar5,uVar7);
      return;
    default:
      param_1 = (undefined4 *)
                CsrBtGattDisconnectReq_struct(param_1[0x2e],*(undefined4 *)(iVar11 + 0xb4));
      iVar11 = iVar8;
      if (iVar8 == __stack_chk_guard) {
LAB_000dfd6c:
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,param_1);
        return;
      }
      goto LAB_00194e8c;
    }
    iVar11 = (int)(uVar18 >> 0x20);
    param_1 = (undefined4 *)uVar18;
    if (iVar8 == __stack_chk_guard) {
      return;
    }
LAB_00194e8c:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1,iVar11);
  case 4:
    iVar8 = CsrCmnListElementAddLast(*(int *)(iVar13 + 0x34) + 0x28,0x24);
    uVar1 = *(undefined2 *)(*(int *)(iVar13 + 0x34) + 0x1a);
    *(ushort *)(iVar8 + 0x1c) = puVar16[0xf];
    *(undefined2 *)(iVar8 + 0x1a) = uVar1;
    uVar14 = *(undefined4 *)(puVar16 + 8);
    uVar15 = *(undefined4 *)(puVar16 + 10);
    uVar12 = *(undefined4 *)(puVar16 + 0xc);
    *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(puVar16 + 6);
    *(undefined4 *)(iVar8 + 0xc) = uVar14;
    *(undefined4 *)(iVar8 + 0x10) = uVar15;
    *(undefined4 *)(iVar8 + 0x14) = uVar12;
    *(char *)(iVar8 + 0x18) = (char)*(undefined4 *)(puVar16 + 0xe);
    break;
  case 5:
    uVar12 = CsrCmnListElementGetFirst(*(int *)(iVar13 + 0x34) + 0x28);
    *(undefined4 *)(iVar13 + 0x38) = uVar12;
    iVar8 = FUN_00194b70(iVar13,uVar14,uVar15);
    goto LAB_00194f42;
  case 6:
    uVar14 = FUN_00194884(iVar13,*(undefined4 *)(puVar16 + 9),*(undefined4 *)(puVar16 + 0xb),
                          *(undefined4 *)(puVar16 + 0xd),*(undefined4 *)(puVar16 + 0xf),
                          (char)puVar16[0x11],puVar16[7],puVar16[8],1);
    iVar8 = CsrCmnListElementAddLast(*(int *)(iVar13 + 0x30) + 0x34,0xc);
    *(undefined4 *)(iVar8 + 8) = uVar14;
    break;
  case 7:
    memset((void *)((int)register0x00000054 + -0x3f),0,0x10);
    param_1 = (undefined4 *)
              CsrBtGattDiscoverCharacReq_struct
                        (uVar14,uVar15,0x280302,uStack_3c,
                         CONCAT13(uStack_35,CONCAT12(uStack_36,CONCAT11(uStack_37,local_38))),
                         uStack_34,uStack_30 & 0xff,*(undefined2 *)(*(int *)(iVar13 + 0x30) + 0x1a),
                         *(undefined2 *)(*(int *)(iVar13 + 0x30) + 0x4c));
LAB_001950fa:
    if (local_2c == __stack_chk_guard) goto LAB_000dfd6c;
    goto LAB_001951d2;
  case 8:
    if (*(undefined4 **)(puVar16 + 4) == &DAT_002e0000) {
      iVar8 = *(int *)(iVar13 + 0x34);
      uVar5 = puVar16[8];
      *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(puVar16 + 10);
      *(ushort *)(iVar8 + 0x20) = uVar5;
      puVar16[10] = 0;
      puVar16[0xb] = 0;
    }
    iVar8 = __stack_chk_guard;
    iVar11 = **(int **)(iVar13 + 0x34);
    if (iVar11 == 0) {
      if (**(int **)(iVar13 + 0x30) == 0) {
        sVar9 = -1;
      }
      else {
        sVar9 = *(short *)(**(int **)(iVar13 + 0x30) + 0x1a) + -1;
      }
    }
    else {
      sVar9 = *(short *)(iVar11 + 0x1c) + -1;
    }
    param_1 = (undefined4 *)
              CsrBtGattDiscoverCharacDescriptorsReq_struct
                        (uVar14,uVar15,*(short *)((int)*(int **)(iVar13 + 0x34) + 0x1a) + 1,sVar9);
    if (iVar8 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    goto LAB_000dfd6c;
  default:
    uVar7 = 0xf;
    uVar5 = 10;
    goto LAB_000e4fc8;
  case 0x12:
    puVar10 = *(undefined4 **)(iVar13 + 0x38);
    puVar3 = param_1;
    if (*(undefined4 **)(puVar16 + 4) == &DAT_002e0000) {
      iVar8 = *(int *)(puVar16 + 10);
      param_2 = 0;
      puVar3 = (undefined4 *)(uint)puVar16[8];
    }
    uVar12 = *puVar10;
    if (*(undefined4 **)(puVar16 + 4) == &DAT_002e0000) {
      puVar10[8] = iVar8;
      *(short *)((int)puVar10 + 0x1e) = (short)puVar3;
      *(undefined4 *)(puVar16 + 10) = param_2;
    }
    *(undefined4 *)(iVar13 + 0x38) = uVar12;
    iVar8 = FUN_00194b70(iVar13,uVar14,uVar15);
LAB_00194f42:
    if (iVar8 == 0) {
      iVar11 = param_1[4];
      goto LAB_00195002;
    }
  }
  if (local_2c == __stack_chk_guard) {
    return;
  }
LAB_001951d2:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
