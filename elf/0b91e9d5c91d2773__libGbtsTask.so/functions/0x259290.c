// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 sdp_uint16_r、store_service_record_handle、FUN_00258d0c、build_attr_srch_resp、FUN_002578d8，操作全局量 LAB_00259334、DAT_00476988，根据条件分支处理，包含循环遍历。
// 名称：FUN_00259290
// 地址：0x259290
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00259290(void)

{
  int iVar1;
  undefined2 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  ushort uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  bool bVar13;

  iVar1 = __stack_chk_guard;
  iVar4 = sdscb;
  pcVar3 = *(char **)(sdscb + 0x18);
  cVar7 = *pcVar3;
  if (cVar7 == '\x04') {
    uVar2 = sdp_uint16_r(pcVar3 + 1,0);
    iVar10 = sdscb;
    *(undefined2 *)(iVar4 + 0x28) = uVar2;
    *(undefined4 *)(iVar10 + 0x3c) = 0xffffffff;
    store_service_record_handle(*(int *)(iVar10 + 0x18) + 5);
    iVar4 = FUN_00258d0c();
    if (iVar4 != 0) {
      cVar7 = *(char *)(sdscb + 0x5e);
      iVar4 = sdscb;
joined_r0x00259452:
      if (cVar7 != '\0') goto LAB_00259334;
      uVar9 = *(ushort *)(iVar4 + 0x14);
      if (DAT_00476988 <= *(ushort *)(iVar4 + 0x14)) {
        uVar9 = DAT_00476988;
      }
      if ((ushort)(uVar9 - 10) < *(ushort *)(iVar4 + 0x38)) {
        *(ushort *)(iVar4 + 0x38) = uVar9 - 10;
      }
      *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(iVar4 + 0x40);
      build_attr_srch_resp(1);
      FUN_002578d8();
      cVar7 = *(char *)(sdscb + 0x5e);
      goto LAB_002592be;
    }
    if (*(char *)(sdscb + 0x5e) != '\0') goto LAB_00259334;
LAB_0025942c:
    free_attribute_list();
    FUN_00259224();
LAB_00259434:
    FUN_002578d8();
    FUN_00257890();
    *(undefined2 *)(sdscb + 0x38) = 0;
    FUN_00257820();
LAB_00259444:
    cVar7 = *(char *)(sdscb + 0x5e);
LAB_002592be:
    if (cVar7 == '\0') {
      if (iVar1 == __stack_chk_guard) {
        return;
      }
      goto LAB_002594de;
    }
  }
  else {
    if (cVar7 == '\x06') {
      uVar2 = sdp_uint16_r(pcVar3 + 1,0);
      iVar10 = sdscb;
      *(undefined2 *)(iVar4 + 0x28) = uVar2;
      iVar10 = *(int *)(iVar10 + 0x18);
      iVar4 = FUN_00257928(*(undefined1 *)(iVar10 + 5));
      FUN_00258a00(iVar10 + (iVar4 + 5U & 0xffff));
      iVar4 = sdscb;
      uVar2 = sdp_uint16_r(*(undefined4 *)(sdscb + 0x18),*(short *)(sdscb + 0x1c) + -3);
      iVar10 = sdscb;
      *(undefined2 *)(iVar4 + 0x38) = uVar2;
      iVar12 = *(int *)(iVar10 + 0x18);
      *(undefined4 *)(iVar10 + 0x3c) = 0xffffffff;
      *(uint *)(iVar10 + 0x18) = (*(ushort *)(iVar10 + 0x1c) - 0xc) + iVar12;
      *(ushort *)(iVar10 + 0x1c) = (*(short *)(iVar10 + 0x1e) + 0xc) - *(ushort *)(iVar10 + 0x1c);
      puVar11 = *(undefined4 **)(iVar10 + 0x2c);
      if (*(short *)(iVar10 + 0x30) == 0) {
        free_handle_list();
        iVar4 = sdscb;
        *(int *)(sdscb + 0x18) = iVar12;
      }
      else {
        bVar13 = false;
        uVar9 = 0;
        do {
          uVar9 = uVar9 + 1;
          iVar4 = FUN_00258d0c(*puVar11);
          puVar11 = (undefined4 *)puVar11[1];
          if (iVar4 == 1) {
            bVar13 = true;
          }
        } while (uVar9 < *(ushort *)(sdscb + 0x30));
        free_handle_list();
        iVar4 = sdscb;
        *(int *)(sdscb + 0x18) = iVar12;
        if (bVar13) {
          cVar7 = *(char *)(iVar4 + 0x5e);
          goto joined_r0x00259452;
        }
      }
      if (*(char *)(iVar4 + 0x5e) == '\0') {
        free_handle_list();
        goto LAB_0025942c;
      }
      goto LAB_00259444;
    }
    if (cVar7 != '\x02') {
      cVar7 = *(char *)(sdscb + 0x5e);
      goto LAB_002592be;
    }
    uVar2 = sdp_uint16_r(pcVar3 + 1,0);
    iVar10 = sdscb;
    *(undefined2 *)(iVar4 + 0x28) = uVar2;
    iVar10 = *(int *)(iVar10 + 0x18);
    iVar4 = FUN_00257928(*(undefined1 *)(iVar10 + 5));
    iVar10 = FUN_00258a00(iVar10 + (iVar4 + 5U & 0xffff));
    iVar4 = sdscb;
    if (iVar10 == 0) {
      if (*(char *)(sdscb + 0x5e) == '\0') {
        free_handle_list();
        iVar4 = sdscb;
        *(undefined2 *)(sdscb + 0x24) = 10;
        uVar5 = CsrPmemAlloc(10);
        *(undefined4 *)(iVar4 + 0x20) = uVar5;
        SDS_create_pdu_header(3,5);
        iVar4 = sdscb;
        *(undefined1 *)(*(int *)(sdscb + 0x20) + 5) = 0;
        *(undefined1 *)(*(int *)(iVar4 + 0x20) + 6) = 0;
        *(undefined1 *)(*(int *)(iVar4 + 0x20) + 7) = 0;
        *(undefined1 *)(*(int *)(iVar4 + 0x20) + 8) = 0;
        *(undefined1 *)(*(int *)(iVar4 + 0x20) + 9) = 0;
        goto LAB_00259434;
      }
    }
    else if (*(char *)(sdscb + 0x5e) == '\0') {
      uVar9 = DAT_00476988;
      if (*(ushort *)(sdscb + 0x14) <= DAT_00476988) {
        uVar9 = *(ushort *)(sdscb + 0x14);
      }
      uVar6 = (uint)(ushort)(*(short *)(sdscb + 0x38) << 2);
      *(undefined4 *)(sdscb + 0x34) = *(undefined4 *)(sdscb + 0x2c);
      uVar8 = (uint)(ushort)(uVar9 - 0xc);
      if (uVar6 <= (ushort)(uVar9 - 0xc)) {
        uVar8 = uVar6;
      }
      *(short *)(iVar4 + 0x38) = (short)(uVar8 >> 2);
      FUN_00259148();
      FUN_002578d8();
      cVar7 = *(char *)(sdscb + 0x5e);
      goto LAB_002592be;
    }
  }
LAB_00259334:
  free_handle_list();
  free_attribute_list();
  FUN_00258f00(*(undefined2 *)(sdscb + 0x60));
  FUN_002578d8();
  FUN_00257890();
  bVar13 = iVar1 == __stack_chk_guard;
  *(undefined2 *)(sdscb + 0x38) = 0;
  if (bVar13) {
    FUN_00257820();
    return;
  }
LAB_002594de:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
