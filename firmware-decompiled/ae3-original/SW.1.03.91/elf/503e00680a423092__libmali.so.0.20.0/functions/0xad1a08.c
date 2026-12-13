// 功能：功能未能确认；通过 *plVar28 + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00ad1a08
// address: 0xad1a08
// body: available
// range: 0xad1a08-0xad283b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

char FUN_00ad1a08(long param_1,long param_2,undefined8 *param_3,undefined1 *param_4)

{
  undefined1 **ppuVar1;
  ulong *puVar2;
  uint *puVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  short sVar6;
  ushort uVar7;
  bool bVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  long *plVar16;
  ulong uVar17;
  ulong *puVar18;
  uint *puVar19;
  long *plVar20;
  long lVar21;
  undefined8 uVar22;
  ulong uVar23;
  undefined8 *puVar24;
  long lVar25;
  uint uVar26;
  code *pcVar27;
  long *plVar28;
  long lVar29;
  int iVar30;
  short *psVar31;
  short *psVar32;
  undefined1 *puVar33;
  undefined8 uVar34;
  long lVar35;
  ulong uVar36;
  undefined1 auVar37 [16];
  long local_130;
  undefined1 auStack_e8 [3];
  undefined1 local_e5;
  uint local_e4;
  undefined1 *local_e0;
  long local_d8;
  undefined1 *local_d0;
  uint local_c8;
  uint local_c4;
  undefined1 local_c0 [16];
  undefined8 local_b0;
  undefined8 local_a8;
  code *local_a0;
  undefined *local_98;
  undefined1 *local_90;
  uint local_88;
  uint local_84;
  undefined1 auStack_80 [128];
  
  *param_4 = 0;
  if (*(char *)(param_2 + 0x1a) == '\0') {
    local_e4 = *(uint *)(param_2 + 0xc);
    iVar30 = *(int *)(param_2 + 0x14);
    uVar26 = *(uint *)(param_2 + 8);
    uVar15 = *(uint *)(param_2 + 0x10);
  }
  else {
    local_e4 = *(uint *)(param_2 + 8);
    iVar30 = *(int *)(param_2 + 0x10);
    uVar26 = *(uint *)(param_2 + 0xc);
    uVar15 = *(uint *)(param_2 + 0x14);
  }
  if (0 < (int)local_e4) {
    return '\0';
  }
  uVar36 = (ulong)uVar26;
  plVar16 = (long *)FUN_009ecf78(*(undefined8 *)(param_1 + 0x98),local_e4);
  uVar17 = FUN_009ec9b0(*(undefined8 *)(*(long *)(param_1 + 0x98) + 0x98),param_3);
  uVar17 = uVar17 & 0xfffffffffffffff8;
  puVar18 = (ulong *)FUN_009f8ac0(plVar16,uVar17);
  puVar2 = (ulong *)(*plVar16 + (ulong)*(uint *)(plVar16 + 1) * 0x18);
  if (puVar18 == puVar2) {
    return '\0';
  }
  if (*(uint *)(uVar17 + 0x18) <
      (*(uint *)((*puVar18 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar18 >> 1) & 3)) {
    return '\0';
  }
  uVar23 = puVar18[2];
  if (((uVar17 != (puVar18[1] & 0xfffffffffffffff8)) || (puVar2 != puVar18 + 3)) &&
     (uVar17 == *(ulong *)(uVar23 + 8))) {
    return '\0';
  }
  if (uVar23 == 0) {
    return '\0';
  }
  if ((*(ulong *)(uVar23 + 8) >> 1 & 3) == 0) {
    return '\0';
  }
  uVar17 = *(ulong *)(uVar23 + 8) & 0xfffffffffffffff8;
  if (uVar17 == 0) {
    return '\0';
  }
  lVar35 = *(long *)(uVar17 + 0x10);
  if (lVar35 == 0) {
    return '\0';
  }
  sVar6 = **(short **)(lVar35 + 0x18);
  if (sVar6 == 0xf || sVar6 == 10) {
    *param_4 = 1;
    return '\0';
  }
  pcVar27 = *(code **)(**(long **)(param_1 + 0x90) + 0x98);
  if (pcVar27 == (code *)&LAB_00661f24) {
    if (((*(ushort *)(lVar35 + 0x36) & 0xc) == 0) || ((*(ushort *)(lVar35 + 0x36) & 4) != 0)) {
      uVar12 = (uint)(*(ulong *)(*(short **)(lVar35 + 0x18) + 4) >> 0x1b) & 1;
    }
    else {
      uVar12 = FUN_00a59d64(lVar35,0x8000000,2);
      uVar12 = uVar12 & 0xff;
    }
  }
  else {
    uVar12 = (*pcVar27)(*(long **)(param_1 + 0x90),lVar35);
    uVar12 = uVar12 & 0xff;
  }
  if (uVar12 == 0) {
    return '\0';
  }
  plVar28 = *(long **)(param_1 + 0x90);
  uVar34 = *(undefined8 *)(param_1 + 0xa8);
  if (**(short **)(lVar35 + 0x18) != 9) {
    if (((uint)*(undefined8 *)(*(short **)(lVar35 + 0x18) + 4) >> 0x1a & 1) == 0) {
      return '\0';
    }
    if (((*(code **)(*plVar28 + 0x10) == (code *)&LAB_006615b0) ||
        (cVar9 = (**(code **)(*plVar28 + 0x10))(plVar28,lVar35,uVar34), cVar9 == '\0')) &&
       (cVar9 = FUN_00b275c4(plVar28,lVar35,uVar34), cVar9 == '\0')) {
      return '\0';
    }
  }
  puVar19 = *(uint **)(lVar35 + 0x28);
  puVar3 = puVar19 + (ulong)*(uint *)(lVar35 + 0x30) * 8;
  while( true ) {
    if (puVar19 == puVar3) {
      return '\0';
    }
    if (((((char)*puVar19 == '\0') && ((*(byte *)((long)puVar19 + 3) & 1) != 0)) &&
        (local_e4 == puVar19[1])) &&
       (((*puVar19 >> 8 & 0xfff) == 0 || ((*(byte *)((long)puVar19 + 3) >> 4 & 1) != 0)))) break;
    puVar19 = puVar19 + 8;
  }
  local_e5 = 0;
  cVar9 = FUN_00a5bf68(lVar35,*(undefined8 *)(param_1 + 0xa8));
  if (cVar9 == '\0') {
    return '\0';
  }
  if (*(char *)(*(long *)(lVar35 + 0x18) + 4) != '\x01') {
    return '\0';
  }
  puVar19 = (uint *)param_3[5];
  uVar12 = puVar19[1];
  if (((*puVar19 >> 8 & 0xfff) != 0) && ((*(byte *)((long)puVar19 + 3) >> 4 & 1) == 0)) {
    return '\0';
  }
  puVar19 = *(uint **)(lVar35 + 0x28);
  puVar3 = puVar19 + (ulong)*(uint *)(lVar35 + 0x30) * 8;
  while ((cVar10 = '\0', puVar19 != puVar3 &&
         (((((char)*puVar19 != '\0' || ((*(byte *)((long)puVar19 + 3) & 1) == 0)) ||
           (local_e4 != puVar19[1])) ||
          (((*puVar19 >> 8 & 0xfff) == 0 ||
           (cVar10 = cVar9, (*(byte *)((long)puVar19 + 3) >> 4 & 1) == 0))))))) {
    puVar19 = puVar19 + 8;
  }
  if (uVar15 != 0 && iVar30 != 0) {
    return '\0';
  }
  plVar28 = (long *)FUN_00b257ec(*(undefined8 *)(param_1 + 0x90),*(long *)(lVar35 + 0x18),0,
                                 *(undefined8 *)(param_1 + 0x88),*(undefined8 *)(param_1 + 0x78));
  if ((**(short **)(lVar35 + 0x18) != 9) && (0 < (int)uVar26)) {
    plVar20 = *(long **)(param_1 + 0x88);
    uVar13 = **(uint **)(lVar35 + 0x28) >> 8 & 0xfff;
    if (*(uint *)(param_2 + 0x14) == 0) {
LAB_00ad2470:
      uVar17 = (ulong)uVar26;
      if (uVar13 != 0) {
        plVar20 = *(long **)(param_1 + 0x88);
        goto LAB_00ad1d64;
      }
    }
    else {
      if (uVar13 != 0) {
        uVar13 = (**(code **)(*plVar20 + 0x80))();
        goto LAB_00ad2470;
      }
      uVar13 = *(uint *)(param_2 + 0x14);
LAB_00ad1d64:
      uVar17 = FUN_00f8fb54(plVar20 + 1,uVar36,uVar13);
    }
    uVar23 = uVar17 >> 3 & 0x1fffffff;
    if ((uint)*(ushort *)(*plVar28 + 0x16) <= (uint)uVar23) {
      return '\0';
    }
    if (((int)(uint)*(byte *)(*(long *)(*plVar28 + 8) + uVar23) >> ((uint)uVar17 & 7) & 1U) == 0) {
      return '\0';
    }
  }
  local_e0 = (undefined1 *)param_3[9];
  FUN_00620e6c(&local_e0);
  uVar34 = param_3[4];
  puVar24 = param_3;
  if (((uint)*param_3 >> 2 & 1) == 0) {
    while ((*(ushort *)((long)puVar24 + 0x36) >> 3 & 1) != 0) {
      puVar24 = (undefined8 *)puVar24[1];
    }
  }
  lVar29 = puVar24[1];
  (**(code **)(**(long **)(param_1 + 0x90) + 0xa8))
            (*(long **)(param_1 + 0x90),uVar34,lVar29,uVar36,iVar30,lVar35,
             *(undefined8 *)(param_1 + 0x88));
  local_d8 = lVar29;
  FUN_005e1edc();
  lVar35 = local_d8;
  local_90 = local_e0;
  ppuVar1 = (undefined1 **)(local_d8 + 0x48);
  FUN_00620e6c(&local_90);
  if (ppuVar1 == &local_90) {
LAB_00ad2480:
    if (local_90 != (undefined1 *)0x0) {
      FUN_00ef1b74(&local_90);
    }
  }
  else {
    if (*(long *)(lVar35 + 0x48) != 0) {
      FUN_00ef1b74(ppuVar1);
    }
    *(undefined1 **)(lVar35 + 0x48) = local_90;
    if (local_90 == (undefined1 *)0x0) goto LAB_00ad2480;
    FUN_00ef4ba0(&local_90,local_90,ppuVar1);
  }
  local_130 = *(long *)(param_2 + 0x20);
  if (uVar15 == 0) {
    uVar15 = 0;
  }
  else {
    puVar19 = *(uint **)(lVar35 + 0x28);
    if (uVar15 == (*puVar19 >> 8 & 0xfff)) {
      lVar29 = FUN_00b37528(*(undefined8 *)(param_1 + 0x88),plVar28,
                            *(ulong *)(*(long *)(*(long *)(param_1 + 0x80) + 0x18) +
                                      (uVar36 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8,0xffffffff)
      ;
      if (lVar29 != 0) {
        uVar13 = *puVar19;
        uVar15 = 0;
        *puVar19 = uVar13 & 0xfff000ff;
        *(byte *)((long)puVar19 + 3) = (byte)(uVar13 >> 0x18) & 0xef;
        local_130 = lVar29;
      }
    }
  }
  lVar29 = param_3[3];
  local_90 = auStack_80;
  local_88 = 0;
  local_84 = 4;
  iVar30 = *(int *)(param_3 + 6);
  uVar13 = iVar30 - (uint)*(ushort *)(lVar29 + 2);
  if (4 < uVar13) {
    FUN_00ffe354(&local_90,local_90,uVar13,0x20);
    lVar29 = param_3[3];
    iVar30 = *(int *)(param_3 + 6);
  }
  for (uVar17 = (ulong)*(ushort *)(lVar29 + 2); (int)uVar17 != iVar30;
      uVar17 = (ulong)((int)uVar17 + 1)) {
    puVar24 = (undefined8 *)(param_3[5] + uVar17 * 0x20);
    if ((*(char *)(param_3[5] + uVar17 * 0x20) == '\0') && (0 < *(int *)((long)puVar24 + 4))) {
      if (local_84 <= local_88) {
        FUN_00ffe354(&local_90,auStack_80,0,0x20);
      }
      uVar22 = puVar24[1];
      puVar4 = (undefined8 *)(local_90 + (ulong)local_88 * 0x20);
      *puVar4 = *puVar24;
      puVar4[1] = uVar22;
      uVar22 = puVar24[3];
      puVar4[2] = puVar24[2];
      puVar4[3] = uVar22;
      local_88 = local_88 + 1;
    }
  }
  FUN_00ad16a8(*(undefined8 *)(*(long *)(param_1 + 0x98) + 0x98),param_3,lVar35);
  FUN_00a5a078(param_3);
  FUN_00acfadc(&local_b0,param_1 + 0x1d8,param_3);
  local_c8 = 0;
  local_c4 = 4;
  iVar30 = *(int *)(lVar35 + 0x30);
  puVar19 = *(uint **)(lVar35 + 0x28);
  local_d0 = local_c0;
  for (uVar17 = (ulong)*(ushort *)(*(long *)(lVar35 + 0x18) + 2); (int)uVar17 != iVar30;
      uVar17 = (ulong)((int)uVar17 + 1)) {
    if (((char)puVar19[uVar17 * 8] == '\0') &&
       ((*(byte *)((long)puVar19 + uVar17 * 0x20 + 3) & 1) != 0)) {
      local_b0 = (void *)CONCAT44(local_b0._4_4_,puVar19[uVar17 * 8 + 1]);
      if (local_c4 <= local_c8) {
        FUN_00ffe354(&local_d0,local_c0,0,4);
      }
      *(undefined4 *)(local_d0 + (ulong)local_c8 * 4) = (undefined4)local_b0;
      puVar19 = *(uint **)(lVar35 + 0x28);
      local_c8 = local_c8 + 1;
    }
  }
  if ((int)uVar26 < 0) {
    uVar17 = (ulong)(*puVar19 >> 8) & 0xfff;
    iVar30 = (int)uVar17;
    if (plVar28 != (long *)0x0) {
      if (iVar30 == 0) {
        local_130 = FUN_00b37528(*(undefined8 *)(param_1 + 0x88),local_130,plVar28,0xffffffff);
      }
      else {
        local_130 = (**(code **)(**(long **)(param_1 + 0x88) + 0x68))
                              (*(long **)(param_1 + 0x88),local_130,plVar28,uVar17);
      }
    }
    lVar29 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x98),uVar26);
    for (lVar21 = *(long *)(lVar29 + 0x68); lVar21 != 0; lVar21 = *(long *)(lVar21 + 0x68)) {
      uVar14 = *(undefined4 *)(lVar21 + 0x70);
      if (uVar15 != 0) {
        uVar14 = (**(code **)(**(long **)(param_1 + 0x88) + 0x88))
                           (*(long **)(param_1 + 0x88),uVar15);
      }
      *(undefined4 *)(lVar21 + 0x70) = uVar14;
    }
    FUN_00a80714(*(undefined8 *)(param_1 + 0x80),uVar26,local_130);
    FUN_00ad0c28(param_1,uVar26,uVar36,uVar15);
    uVar15 = **(uint **)(lVar35 + 0x28);
    **(uint **)(lVar35 + 0x28) = uVar15 & 0xfff00000 | uVar15 & 0xff | iVar30 << 8;
    if ((iVar30 == 0) &&
       (*(byte *)(*(long *)(lVar35 + 0x28) + 3) = *(byte *)(*(long *)(lVar35 + 0x28) + 3) & 0xef,
       *(long *)(lVar29 + 0x68) != 0)) {
      uVar23 = FUN_009ec9b0(*(undefined8 *)(*(long *)(param_1 + 0x98) + 0x98),lVar35);
      uVar15 = 2;
      if ((*(byte *)(*(long *)(lVar35 + 0x28) + 3) & 0x40) != 0) {
        uVar15 = 1;
      }
      uVar23 = (ulong)uVar15 << 1 | uVar23 & 0xfffffffffffffff8;
      uVar15 = FUN_00a811e8(*(undefined8 *)(param_1 + 0x80),uVar36);
      lVar21 = *(long *)(param_1 + 0x98) + 0xb0;
      for (lVar25 = *(long *)(lVar29 + 0x68); lVar25 != 0; lVar25 = *(long *)(lVar25 + 0x68)) {
        cVar11 = FUN_00accdb0(lVar25,uVar23);
        if (cVar11 == '\0') {
          FUN_009ffc48(lVar25,uVar23,lVar21);
        }
        uVar15 = uVar15 & (*(uint *)(lVar25 + 0x70) ^ 0xffffffff);
      }
      if (uVar15 != 0) {
        uVar22 = FUN_00acfd70(lVar29,lVar21,uVar15);
        FUN_009ffc48(uVar22,uVar23,lVar21);
      }
    }
    cVar11 = '\0';
    if (*(char *)(*(long *)(param_1 + 0x80) + 0x10) != '\0') {
      cVar11 = *(char *)(local_130 + 0x1d);
    }
    if (cVar10 == '\0') {
      if (iVar30 != 0) {
LAB_00ad2830:
        lVar21 = *(long *)(lVar29 + 0x68);
        if (lVar21 != 0) goto LAB_00ad2700;
      }
    }
    else {
      lVar21 = *(long *)(lVar29 + 0x68);
      if (lVar21 == 0) {
        if ((cVar11 != '\0') && (iVar30 != 0)) {
          lVar21 = *(long *)(param_1 + 0x98) + 0xb0;
          uVar14 = FUN_00a811e8(*(long *)(param_1 + 0x80),uVar36);
          FUN_00ad0168(lVar29,lVar21,uVar14,lVar29);
          uVar14 = *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x88) + 0xe8) + uVar17 * 4);
          local_a0 = (code *)0x0;
          local_b0 = operator_new(1);
          local_98 = &DAT_00acb090;
          local_a0 = FUN_00acb26c;
          FUN_009fadec(lVar29,lVar21,uVar14,&local_b0);
          if (local_a0 != (code *)0x0) {
            (*local_a0)(&local_b0,&local_b0,3);
          }
          goto LAB_00ad2830;
        }
      }
      else if (iVar30 != 0) {
LAB_00ad2700:
        bVar8 = false;
        uVar23 = FUN_009ec9b0(*(undefined8 *)(*(long *)(param_1 + 0x98) + 0x98),lVar35);
        uVar15 = *(uint *)(*(long *)(*(long *)(param_1 + 0x88) + 0xe8) + uVar17 * 4);
        for (; lVar21 != 0; lVar21 = *(long *)(lVar21 + 0x68)) {
          if (((uVar15 & *(uint *)(lVar21 + 0x70)) == 0) &&
             (lVar25 = FUN_009ecefc(lVar21,uVar23 & 0xfffffffffffffff8 | 4), lVar25 != 0)) {
            bVar8 = true;
            FUN_009f96a8(lVar21,lVar25);
          }
        }
        if (bVar8) {
          FUN_009fb678(lVar29);
          puVar19 = *(uint **)(lVar35 + 0x28);
          goto LAB_00ad2138;
        }
      }
    }
LAB_00ad2360:
    puVar19 = *(uint **)(lVar35 + 0x28);
  }
  else if (uVar12 != puVar19[1]) {
    *(byte *)((long)puVar19 + 3) = *(byte *)((long)puVar19 + 3) | 4;
    local_a8 = 0;
    local_b0 = (void *)CONCAT44(uVar12,0x3000000);
    local_a0 = (code *)0x0;
    local_98 = (undefined *)0x0;
    FUN_00a627bc(lVar35,&local_b0);
    uVar17 = FUN_009ec9b0(*(undefined8 *)(*(long *)(param_1 + 0x98) + 0x98),lVar35);
    lVar29 = *(long *)(param_1 + 0x88);
    uVar15 = *(uint *)(*(long *)(lVar35 + 0x28) + 4);
    if (lVar29 == 0) {
LAB_00ad2120:
                    /* WARNING: Does not return */
      pcVar27 = (code *)SoftwareBreakpoint(1000,0xad2128);
      (*pcVar27)();
    }
    uVar12 = *(uint *)(*(long *)(lVar29 + 8) + (ulong)uVar15 * 0x18 + 0x10);
    lVar21 = (ulong)(uVar12 >> 4) * 2;
    uVar7 = *(short *)(*(long *)(lVar29 + 0x38) + lVar21) + (short)uVar15 * ((ushort)uVar12 & 0xf);
    psVar31 = (short *)(*(long *)(lVar29 + 0x38) + lVar21 + 2);
    while (psVar31 != (short *)0x0) {
      lVar29 = *(long *)(*(long *)(*(long *)(param_1 + 0x98) + 0x228) + (ulong)uVar7 * 8);
      if (lVar29 != 0) {
        FUN_009ffc48(lVar29,uVar17 & 0xfffffffffffffff8 | 4,*(long *)(param_1 + 0x98) + 0xb0);
      }
      psVar32 = psVar31 + 1;
      uVar7 = *psVar31 + uVar7;
      if (*psVar31 == 0) {
        psVar32 = (short *)0x0;
      }
      psVar31 = psVar32;
    }
    goto LAB_00ad2360;
  }
LAB_00ad2138:
  if ((*puVar19 >> 8 & 0xfff) != 0) {
    *(byte *)((long)puVar19 + 3) = *(byte *)((long)puVar19 + 3) | 0x10;
  }
  puVar5 = local_90 + (ulong)local_88 * 0x20;
  for (puVar33 = local_90; puVar33 != puVar5; puVar33 = puVar33 + 0x20) {
    FUN_00a627bc(lVar35,puVar33);
  }
  lVar29 = 0;
  uVar17 = FUN_009ec9b0(*(undefined8 *)(*(long *)(param_1 + 0x98) + 0x98),lVar35);
  uVar23 = (ulong)local_c8;
  while (lVar29 != uVar23 << 2) {
    lVar21 = *(long *)(param_1 + 0x88);
    if (lVar21 == 0) goto LAB_00ad2120;
    uVar15 = *(uint *)(*(long *)(lVar21 + 8) + (ulong)*(uint *)(local_d0 + lVar29) * 0x18 + 0x10);
    lVar25 = (ulong)(uVar15 >> 4) * 2;
    psVar31 = (short *)(*(long *)(lVar21 + 0x38) + lVar25 + 2);
    uVar7 = *(short *)(*(long *)(lVar21 + 0x38) + lVar25) +
            (short)*(uint *)(local_d0 + lVar29) * ((ushort)uVar15 & 0xf);
    if (psVar31 == (short *)0x0) {
LAB_00ad2228:
      lVar29 = lVar29 + 4;
    }
    else {
      do {
        lVar21 = *(long *)(*(long *)(*(long *)(param_1 + 0x98) + 0x228) + (ulong)uVar7 * 8);
        if (lVar21 != 0) {
          FUN_009ffc48(lVar21,uVar17 & 0xfffffffffffffff8 | 4,*(long *)(param_1 + 0x98) + 0xb0);
        }
        uVar7 = *psVar31 + uVar7;
        if (*psVar31 == 0) goto LAB_00ad2228;
        psVar31 = psVar31 + 1;
      } while (psVar31 != (short *)0x0);
      lVar29 = lVar29 + 4;
    }
  }
  FUN_007a21bc(&PTR_s_regalloc_013bb300);
  uVar15 = local_e4;
  lVar29 = *(long *)(param_1 + 0x80);
  uVar17 = (ulong)local_e4;
  cVar10 = FUN_0062fcdc(lVar29,uVar17);
  if (cVar10 == '\0') goto LAB_00ad2268;
  if ((int)uVar15 < 0) {
    lVar29 = *(long *)(*(long *)(lVar29 + 0x18) + (uVar17 & 0x7fffffff) * 0x10 + 8);
  }
  else {
    lVar29 = *(long *)(*(long *)(lVar29 + 0xf8) + (ulong)uVar15 * 8);
  }
  if (lVar29 == 0) {
LAB_00ad241c:
    lVar29 = 0;
  }
  else if ((*(byte *)(lVar29 + 3) & 1) != 0) {
    for (lVar29 = *(long *)(lVar29 + 0x18); lVar29 != 0; lVar29 = *(long *)(lVar29 + 0x18)) {
      if ((*(byte *)(lVar29 + 3) & 1) == 0) goto LAB_00ad2420;
    }
    goto LAB_00ad241c;
  }
LAB_00ad2420:
  while (lVar29 != 0) {
    lVar21 = *(long *)(lVar29 + 8);
    if (**(short **)(lVar21 + 0x18) == 0xc) {
      if ((int)uVar26 < 1) {
        FUN_00a78440(lVar29,uVar36);
      }
      else {
        FUN_00a785a0(lVar29,uVar36,*(undefined8 *)(param_1 + 0x88));
      }
      FUN_005df224(uVar34,*(undefined8 *)(lVar35 + 8),*(undefined8 *)(lVar21 + 0x20),lVar21);
    }
    do {
      lVar29 = *(long *)(lVar29 + 0x18);
      if (lVar29 == 0) goto LAB_00ad2268;
    } while ((*(byte *)(lVar29 + 3) & 1) != 0);
  }
LAB_00ad2268:
  cVar10 = FUN_008c11a4(param_1 + 0x2b8,&local_e4,&local_b0);
  if (cVar10 == '\0') {
    auVar37 = FUN_00ace024(*(undefined8 *)(param_1 + 0x80),local_e4);
    lVar35 = auVar37._0_8_;
    uVar26 = 0;
LAB_00ad22d0:
    if (auVar37._8_8_ != lVar35) {
      sVar6 = **(short **)(*(long *)(lVar35 + 8) + 0x18);
      if ((sVar6 == 0xf) || (sVar6 == 10)) {
        uVar26 = uVar26 + 1;
      }
      do {
        lVar35 = *(long *)(lVar35 + 0x18);
        if (lVar35 == 0) break;
      } while ((*(byte *)(lVar35 + 3) & 0x81) != 0);
      goto LAB_00ad22d0;
    }
    if (uVar26 < DAT_013ed4e8) {
      FUN_00acb570(param_1 + 0x98,plVar16,param_1 + 0x238);
      if (*(int *)(param_1 + 0x240) != 0) {
        FUN_00acb888(param_1);
      }
    }
    else {
      FUN_00a9cbe8(&local_b0,param_1 + 0x2b8,&local_e4,auStack_e8);
    }
  }
  if (local_d0 != local_c0) {
    free(local_d0);
  }
  if (local_90 != auStack_80) {
    free(local_90);
  }
  if (local_e0 == (undefined1 *)0x0) {
    return cVar9;
  }
  FUN_00ef1b74(&local_e0);
  return cVar9;
}

