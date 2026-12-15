// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c8e988
// address: 0xc8e988
// body: available
// range: 0xc8e988-0xc90aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_00c8e988(undefined8 *param_1,long *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  code *pcVar21;
  bool bVar22;
  char cVar23;
  ushort uVar24;
  uint uVar25;
  undefined4 uVar28;
  uint uVar29;
  undefined4 uVar26;
  int iVar27;
  undefined8 **ppuVar30;
  long lVar31;
  long lVar32;
  long *plVar33;
  long lVar34;
  long lVar35;
  undefined8 uVar36;
  char cVar37;
  int iVar38;
  long lVar39;
  undefined8 **ppuVar40;
  long lVar41;
  undefined8 **ppuVar42;
  long lVar43;
  undefined8 *puVar44;
  ulong uVar45;
  long lVar46;
  ulong uVar47;
  undefined8 **ppuVar48;
  long lVar49;
  long *plVar50;
  undefined8 uVar51;
  undefined8 **ppuVar52;
  long *plVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [12];
  undefined1 auVar56 [12];
  long *local_170;
  undefined4 local_148;
  int local_144;
  undefined8 **local_140;
  long *local_138;
  undefined8 local_130;
  undefined8 *local_128;
  undefined8 *local_120;
  undefined8 *local_118;
  undefined8 *local_110;
  int local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  int local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  int local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  int local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined1 auStack_c8 [8];
  undefined8 **local_c0;
  undefined1 local_b8 [16];
  undefined1 local_a8 [16];
  long *local_98;
  undefined8 **local_90;
  undefined8 local_88;
  undefined8 *local_80;
  undefined8 local_78;
  long *local_70;
  undefined8 uStack_68;
  
  ppuVar48 = (undefined8 **)param_2[-6];
  ppuVar30 = (undefined8 **)param_2[-9];
  lVar31 = *param_2;
  ppuVar52 = (undefined8 **)param_2[-3];
  if ((*(char *)(ppuVar48 + 2) == '\t') || (*(char *)(ppuVar52 + 2) == '\t')) {
    for (lVar32 = param_2[1]; lVar32 != 0; lVar32 = *(long *)(lVar32 + 8)) {
      lVar34 = FUN_00f0b6b8(lVar32);
      if ((*(char *)(lVar34 + 0x10) == 'L') &&
         ((*(ushort *)(lVar34 + 0x12) & 0xffff7fff) - 0x20 < 2)) {
        return (long *)0x0;
      }
    }
  }
  local_90 = (undefined8 **)param_1[9];
  local_88 = (undefined8 **)param_1[10];
  uStack_68 = param_1[0xe];
  local_80 = (undefined8 *)param_1[0xb];
  local_78 = param_1[0xc];
  local_70 = param_2;
  lVar32 = thunk_FUN_00da58ec(ppuVar30,ppuVar48,ppuVar52,&local_90);
  if (lVar32 != 0) goto LAB_00c8ea28;
  plVar33 = (long *)param_2[-9];
  if ((*(char *)(*plVar33 + 8) == '\x10') && (*(byte *)(plVar33 + 2) < 0x11)) {
    uVar45 = *(ulong *)(*plVar33 + 0x20);
    local_90 = &local_80;
    uVar47 = uVar45 & 0xffffffff;
    local_88 = (undefined8 **)0x1000000000;
    iVar27 = (int)uVar45;
    if (0x10 < uVar47) {
      FUN_00ffe354(&local_90,local_90,uVar47,8);
    }
    uVar47 = 0;
    FUN_00f0e9b0(plVar33);
    uVar51 = FUN_00f04f3c();
    if (iVar27 == 0) {
      iVar38 = (uint)local_88;
    }
    else {
      do {
        lVar32 = FUN_00e98888(plVar33,uVar47 & 0xffffffff);
        if (lVar32 == 0) {
LAB_00c8ee00:
          plVar33 = (long *)0x0;
          if (local_90 == &local_80) goto LAB_00c8ea70;
          goto LAB_00c8ee14;
        }
        cVar23 = FUN_00e900c0();
        if (cVar23 == '\0') {
          cVar23 = FUN_00e8e9b0(lVar32);
          if (cVar23 == '\0') goto LAB_00c8ee00;
          local_a8._0_8_ = FUN_00e985c8(uVar51,iVar27 + (int)uVar47,0);
          if (local_88._4_4_ <= (uint)local_88) goto LAB_00c8ede4;
        }
        else {
          local_a8._0_8_ = FUN_00e985c8(uVar51,uVar47,0);
          if (local_88._4_4_ <= (uint)local_88) {
LAB_00c8ede4:
            FUN_00ffe354(&local_90,&local_80,0,8);
          }
        }
        uVar47 = uVar47 + 1;
        local_90[(uint)local_88] = (undefined8 *)local_a8._0_8_;
        iVar38 = (uint)local_88 + 1;
        local_88 = (undefined8 **)CONCAT44(local_88._4_4_,iVar38);
      } while (iVar27 != (int)uVar47);
    }
    lVar32 = param_2[-6];
    lVar34 = param_2[-3];
    uVar51 = FUN_00e98150(local_90,iVar38);
    local_98 = (long *)CONCAT62(local_98._2_6_,0x101);
    plVar33 = (long *)FUN_00f0bbf8(0x38,3);
    FUN_00ed36dc(plVar33,lVar32,lVar34,uVar51,local_a8,0);
    if (local_90 == &local_80) {
      return plVar33;
    }
LAB_00c8ee14:
    free(local_90);
    if (plVar33 != (long *)0x0) {
      return plVar33;
    }
  }
LAB_00c8ea70:
  if (((ppuVar30[1] != (undefined8 *)0x0) && (ppuVar30[1][1] == 0)) &&
     (*(char *)(ppuVar30 + 2) == 'L')) {
    switch(*(ushort *)((long)ppuVar30 + 0x12) & 0x7fff) {
    case 3:
    case 5:
    case 6:
    case 0x21:
    case 0x23:
    case 0x25:
    case 0x27:
    case 0x29:
      uVar24 = FUN_00ed5eb0();
      *(ushort *)((long)ppuVar30 + 0x12) = uVar24 | *(ushort *)((long)ppuVar30 + 0x12) & 0x8000;
      FUN_00780f44(param_2 + -6,ppuVar52);
      FUN_00780f44(param_2 + -3,ppuVar48);
      FUN_00ecf40c(param_2);
      FUN_00c16ffc(param_1[1],ppuVar30);
      return param_2;
    }
  }
  lVar32 = lVar31;
  if (*(char *)(lVar31 + 8) == '\x10') {
    lVar32 = **(long **)(lVar31 + 0x10);
  }
  cVar23 = FUN_00f04408(lVar32,1);
  if ((cVar23 != '\0') && (*ppuVar48 == *ppuVar30)) {
    cVar23 = FUN_009be04c(&local_90,ppuVar48);
    if (cVar23 != '\0') {
      uVar51 = 0x1c;
      goto LAB_00c8f304;
    }
    cVar23 = FUN_00c894a8(ppuVar48);
    if (cVar23 != '\0') {
      uVar51 = param_1[2];
      local_a8 = FUN_00f0c9c8(ppuVar30);
      local_90 = (undefined8 **)&LAB_012a6bf8;
      local_88 = (undefined8 **)local_a8;
      local_80 = (undefined8 *)CONCAT62(local_80._2_6_,0x500);
      local_80 = (undefined8 *)CONCAT71(local_80._1_7_,3);
      ppuVar30 = (undefined8 **)FUN_00c21a94(uVar51,ppuVar30,&local_90);
      uVar51 = 0x1b;
      goto LAB_00c8f304;
    }
    cVar23 = FUN_00c894a8(ppuVar52);
    if (cVar23 != '\0') {
      uVar51 = 0x1b;
      ppuVar52 = ppuVar48;
      goto LAB_00c8f304;
    }
    cVar23 = FUN_009be04c(&local_90,ppuVar52);
    if (cVar23 != '\0') {
      uVar51 = param_1[2];
      local_a8 = FUN_00f0c9c8(ppuVar30);
      local_90 = (undefined8 **)&LAB_012a6bf8;
      local_88 = (undefined8 **)local_a8;
      local_80 = (undefined8 *)CONCAT62(local_80._2_6_,0x500);
      local_80 = (undefined8 *)CONCAT71(local_80._1_7_,3);
      ppuVar30 = (undefined8 **)FUN_00c21a94(uVar51,ppuVar30,&local_90);
      uVar51 = 0x1c;
      ppuVar52 = ppuVar48;
      goto LAB_00c8f304;
    }
    if (ppuVar48 != ppuVar30) {
      if (ppuVar52 == ppuVar30) {
        uVar51 = 0x1b;
        ppuVar30 = ppuVar52;
        ppuVar52 = ppuVar48;
        goto LAB_00c8f304;
      }
      local_90 = ppuVar30;
      cVar23 = FUN_00c2ff38(&local_90,ppuVar48);
      if (cVar23 != '\0') {
        uVar51 = 0x1b;
        ppuVar30 = ppuVar48;
        goto LAB_00c8f304;
      }
      local_90 = ppuVar30;
      cVar23 = FUN_00c2ff38(&local_90,ppuVar52);
      if (cVar23 == '\0') goto LAB_00c8eac4;
    }
    uVar51 = 0x1c;
    ppuVar30 = ppuVar48;
LAB_00c8f304:
    local_80 = (undefined8 *)CONCAT62(local_80._2_6_,0x101);
    plVar33 = (long *)FUN_00ed403c(uVar51,ppuVar30,ppuVar52,&local_90,0);
    return plVar33;
  }
LAB_00c8eac4:
  cVar23 = *(char *)(lVar31 + 8);
  cVar37 = cVar23;
  if (cVar23 == '\x10') {
    cVar37 = *(char *)(**(long **)(lVar31 + 0x10) + 8);
  }
  if ((cVar37 == '\v') && ((*(char *)(*ppuVar30 + 1) == '\x10') == (cVar23 == '\x10'))) {
    cVar23 = FUN_009be04c(&local_90,ppuVar48);
    if ((cVar23 != '\0') && (cVar23 = FUN_00c894a8(ppuVar52), cVar23 != '\0')) {
      local_80 = (undefined8 *)CONCAT62(local_80._2_6_,0x101);
      plVar33 = (long *)FUN_00f0bbf8(0x38,1);
      FUN_00ed527c(plVar33,ppuVar30,lVar31,&local_90,0);
      return plVar33;
    }
    cVar23 = FUN_00802a30(&local_90,ppuVar48);
    if ((cVar23 != '\0') && (cVar23 = FUN_00c894a8(ppuVar52), cVar23 != '\0')) {
      local_80 = (undefined8 *)CONCAT62(local_80._2_6_,0x101);
      plVar33 = (long *)FUN_00f0bbf8(0x38,1);
      FUN_00ed52dc(plVar33,ppuVar30,lVar31,&local_90,0);
      return plVar33;
    }
    cVar23 = FUN_00c894a8(ppuVar48);
    if ((cVar23 != '\0') && (cVar23 = FUN_009be04c(&local_90,ppuVar52), cVar23 != '\0')) {
      uVar51 = param_1[2];
      local_a8 = FUN_00f0c9c8(ppuVar30);
      local_90 = (undefined8 **)&LAB_012a6bf8;
      local_88 = (undefined8 **)local_a8;
      local_80 = (undefined8 *)CONCAT62(local_80._2_6_,0x500);
      local_80._0_1_ = 3;
      uVar51 = FUN_00c21a94(uVar51,ppuVar30,&local_90);
      local_80 = (undefined8 *)CONCAT62(local_80._2_6_,0x101);
      plVar33 = (long *)FUN_00f0bbf8(0x38,1);
      FUN_00ed527c(plVar33,uVar51,lVar31,&local_90,0);
      return plVar33;
    }
    cVar23 = FUN_00c894a8(ppuVar48);
    if ((cVar23 != '\0') && (cVar23 = FUN_00802a30(&local_90,ppuVar52), cVar23 != '\0')) {
      uVar51 = param_1[2];
      local_a8 = FUN_00f0c9c8(ppuVar30);
      local_90 = (undefined8 **)&LAB_012a6bf8;
      local_88 = (undefined8 **)local_a8;
      local_80 = (undefined8 *)CONCAT62(local_80._2_6_,0x500);
      local_80._0_1_ = 3;
      uVar51 = FUN_00c21a94(uVar51,ppuVar30,&local_90);
      local_80 = (undefined8 *)CONCAT62(local_80._2_6_,0x101);
      plVar33 = (long *)FUN_00f0bbf8(0x38,1);
      FUN_00ed52dc(plVar33,uVar51,lVar31,&local_90,0);
      return plVar33;
    }
  }
  cVar23 = *(char *)(ppuVar30 + 2);
  if (cVar23 == 'M') {
    ppuVar42 = (undefined8 **)ppuVar30[-6];
    if ((ppuVar42 == (undefined8 **)0x0) || (ppuVar48 != ppuVar42)) {
      ppuVar40 = (undefined8 **)ppuVar30[-3];
LAB_00c8ef24:
      if (ppuVar52 == ppuVar42) {
        ppuVar42 = ppuVar52;
        if (((ppuVar40 == (undefined8 **)0x0) || (ppuVar48 != ppuVar40)) ||
           (ppuVar30[1] == (undefined8 *)0x0)) {
        }
        else if (ppuVar30[1][1] == 0) {
          cVar23 = FUN_00ed6330(*(ushort *)((long)ppuVar30 + 0x12) & 0x7fff);
          if (cVar23 != '\0') {
            uVar28 = FUN_00ed5eb0(*(ushort *)((long)ppuVar30 + 0x12) & 0x7fff);
            lVar31 = param_1[2];
            local_a8._8_4_ = *(undefined4 *)(lVar31 + 0x28);
            uVar36 = *(undefined8 *)(lVar31 + 0x20);
            uVar26 = FUN_00ecdfec(ppuVar30);
            *(undefined4 *)(lVar31 + 0x28) = uVar26;
            uVar51 = param_1[2];
            local_b8 = FUN_00f0c9c8(ppuVar30);
            ppuVar30 = ppuVar52;
            ppuVar42 = ppuVar48;
LAB_00c8f1e0:
            local_88 = (undefined8 **)&DAT_012a6c00;
            local_80._0_2_ = 0x305;
            local_90 = (undefined8 **)local_b8;
            uVar51 = FUN_00c3f874(uVar51,uVar28,ppuVar30,ppuVar42,&local_90,0);
            auVar54 = FUN_00f0c9c8(param_2);
            local_80 = (undefined8 *)CONCAT62(local_80._2_6_,0x305);
            local_88 = (undefined8 **)0x12e9a90;
            local_90 = (undefined8 **)local_b8;
            local_b8 = auVar54;
            plVar33 = (long *)FUN_002260a0(uVar51,ppuVar52,ppuVar48,&local_90);
            *(undefined4 *)(lVar31 + 0x28) = local_a8._8_4_;
            *(undefined8 *)(lVar31 + 0x20) = uVar36;
            return plVar33;
          }
          goto LAB_00c8f3dc;
        }
      }
    }
    else {
      ppuVar40 = (undefined8 **)ppuVar30[-3];
      if (ppuVar52 != ppuVar40) goto LAB_00c8ef24;
      ppuVar40 = ppuVar52;
      if ((ppuVar30[1] != (undefined8 *)0x0) && (ppuVar30[1][1] == 0)) {
        cVar23 = FUN_00ed6330(*(ushort *)((long)ppuVar30 + 0x12) & 0x7fff,ppuVar52);
        if (cVar23 != '\0') {
          uVar28 = FUN_00ed5eb0(*(ushort *)((long)ppuVar30 + 0x12) & 0x7fff);
          lVar31 = param_1[2];
          local_a8._8_4_ = *(undefined4 *)(lVar31 + 0x28);
          uVar36 = *(undefined8 *)(lVar31 + 0x20);
          uVar26 = FUN_00ecdfec(ppuVar30);
          *(undefined4 *)(lVar31 + 0x28) = uVar26;
          uVar51 = param_1[2];
          local_b8 = FUN_00f0c9c8(ppuVar30);
          ppuVar30 = ppuVar48;
          ppuVar42 = ppuVar52;
          goto LAB_00c8f1e0;
        }
LAB_00c8f3dc:
        ppuVar42 = (undefined8 **)ppuVar30[-6];
        ppuVar40 = (undefined8 **)ppuVar30[-3];
      }
    }
    uVar24 = *(ushort *)((long)ppuVar30 + 0x12);
    cVar23 = FUN_00c1be40(&local_90,ppuVar40);
    if ((cVar23 == '\0') || (cVar23 = FUN_00ecdfb0(ppuVar30), cVar23 == '\0')) goto LAB_00c8ef44;
    uVar29 = uVar24 & 0xffff7fff;
    if (ppuVar52 == ppuVar42 && uVar29 == 5) {
      local_c0 = ppuVar42;
      cVar23 = FUN_00c8b310(auStack_c8,ppuVar48);
      if (cVar23 == '\0') goto LAB_00c8f0bc;
joined_r0x00c8ff8c:
      if (cVar23 == '\0') goto LAB_00c8f0d4;
LAB_00c8f118:
      local_80 = (undefined8 *)CONCAT62(local_80._2_6_,0x101);
      lVar32 = FUN_00eca470(param_1[2],0x67,ppuVar42,ppuVar30,&local_90);
      goto LAB_00c8ea28;
    }
LAB_00c8f0bc:
    if (ppuVar48 == ppuVar42 && uVar29 == 2) {
      local_88 = ppuVar42;
      cVar23 = FUN_00c8b310(&local_90,ppuVar52);
      goto joined_r0x00c8ff8c;
    }
LAB_00c8f0d4:
    cVar23 = FUN_00ecdfc8(ppuVar30);
    if (cVar23 == '\0') goto LAB_00c8ef44;
    if (ppuVar52 != ppuVar42) {
LAB_00c8f0e8:
      if (ppuVar48 == ppuVar42) {
        local_90 = ppuVar48;
        cVar23 = FUN_00c8b638(&local_90,ppuVar52);
        if (cVar23 != '\0') {
          cVar23 = uVar29 - 2 < 2;
          goto LAB_00c8f114;
        }
      }
    }
    else {
      local_140 = ppuVar42;
      cVar23 = FUN_00c8b638(&local_140,ppuVar48);
      if ((cVar23 == '\0') || (1 < uVar29 - 4)) goto LAB_00c8f0e8;
LAB_00c8f114:
      if (cVar23 != '\0') goto LAB_00c8f118;
    }
LAB_00c8ef44:
    cVar23 = *(char *)(ppuVar30 + 2);
  }
  if ((cVar23 == 'L') &&
     (plVar33 = (long *)FUN_00c8c5cc(param_1,param_2,ppuVar30), plVar33 != (long *)0x0)) {
    return plVar33;
  }
  auVar13._8_8_ = local_a8._8_8_;
  auVar13._0_8_ = local_a8._0_8_;
  auVar12._8_8_ = local_a8._8_8_;
  auVar12._0_8_ = local_a8._0_8_;
  auVar11._8_8_ = local_a8._8_8_;
  auVar11._0_8_ = local_a8._0_8_;
  auVar10._8_8_ = local_a8._8_8_;
  auVar10._0_8_ = local_a8._0_8_;
  auVar9._8_8_ = local_a8._8_8_;
  auVar9._0_8_ = local_a8._0_8_;
  auVar8._8_8_ = local_a8._8_8_;
  auVar8._0_8_ = local_a8._0_8_;
  auVar7._8_8_ = local_a8._8_8_;
  auVar7._0_8_ = local_a8._0_8_;
  auVar6._8_8_ = local_a8._8_8_;
  auVar6._0_8_ = local_a8._0_8_;
  auVar5._8_8_ = local_a8._8_8_;
  auVar5._0_8_ = local_a8._0_8_;
  auVar4._8_8_ = local_a8._8_8_;
  auVar4._0_8_ = local_a8._0_8_;
  auVar54._8_8_ = local_a8._8_8_;
  auVar54._0_8_ = local_a8._0_8_;
  lVar34 = param_2[-6];
  lVar39 = param_2[-9];
  bVar1 = *(byte *)(lVar34 + 0x10);
  lVar46 = param_1[2];
  lVar32 = param_2[-3];
  if (0x17 < bVar1) {
    bVar2 = *(byte *)(lVar32 + 0x10);
    local_a8 = auVar54;
    if (0x17 < bVar2) {
      local_a8 = auVar4;
      if ((*(long *)(lVar34 + 8) != 0) &&
         (local_a8 = auVar5, *(long *)(*(long *)(lVar34 + 8) + 8) == 0)) {
        local_a8 = auVar6;
        if ((*(long *)(lVar32 + 8) != 0) &&
           (local_a8 = auVar7, *(long *)(*(long *)(lVar32 + 8) + 8) == 0)) {
          if (bVar1 == 0x26) {
            local_a8 = auVar13;
            if (bVar2 == 0x24) {
LAB_00c8f438:
              lVar43 = lVar34;
LAB_00c8f43c:
              bVar1 = *(byte *)(lVar43 + 0x17);
              if ((bVar1 & 0x40) == 0) {
                plVar33 = (long *)(lVar43 + ((ulong)*(uint *)(lVar43 + 0x14) & 0xfffffff) * -0x18);
              }
              else {
                plVar33 = *(long **)(lVar43 + -8);
              }
              lVar41 = *plVar33;
              if ((*(byte *)(lVar32 + 0x17) >> 6 & 1) == 0) {
                plVar33 = (long *)(lVar32 + ((ulong)*(uint *)(lVar32 + 0x14) & 0xfffffff) * -0x18);
                lVar49 = *plVar33;
                if (lVar41 == lVar49) goto LAB_00c8f820;
LAB_00c8f48c:
                local_a8 = auVar10;
                if (lVar41 != plVar33[3]) goto LAB_00c8eb74;
              }
              else {
                plVar33 = *(long **)(lVar32 + -8);
                lVar49 = *plVar33;
                if (lVar41 != lVar49) goto LAB_00c8f48c;
LAB_00c8f820:
                lVar49 = FUN_00c89228(lVar32);
              }
              if (lVar49 != 0) {
                cVar23 = *(char *)(*param_2 + 8);
                if (cVar23 == '\x10') {
                  cVar23 = *(char *)(**(long **)(*param_2 + 0x10) + 8);
                }
                if ((byte)(cVar23 - 1U) < 6) {
                  if ((bVar1 & 0x40) == 0) {
                    lVar41 = lVar43 + ((ulong)*(uint *)(lVar43 + 0x14) & 0xfffffff) * -0x18;
                  }
                  else {
                    lVar41 = *(long *)(lVar43 + -8);
                  }
                  local_98 = (long *)CONCAT62(local_98._2_6_,0x101);
                  if (*(byte *)(*(long *)(lVar41 + 0x18) + 0x10) < 0x11) {
                    lVar35 = FUN_00e9b234();
                    lVar41 = FUN_00d82e4c(lVar35,*(undefined8 *)(lVar46 + 0x60),0);
                    if (lVar41 == 0) {
                      lVar41 = lVar35;
                    }
                  }
                  else {
                    local_80 = (undefined8 *)CONCAT62(local_80._2_6_,0x101);
                    lVar41 = FUN_00ed4170(*(long *)(lVar41 + 0x18),&local_90,0);
                    uVar28 = *(undefined4 *)(lVar46 + 0x28);
                    if (*(long *)(lVar46 + 0x20) != 0) {
                      FUN_00efbf54(lVar41,3);
                    }
                    FUN_00ecdf6c(lVar41,uVar28);
                    plVar33 = *(long **)(lVar46 + 0x10);
                    if (*(long *)(lVar46 + 8) != 0) {
                      FUN_00e7cee0(*(long *)(lVar46 + 8) + 0x28,lVar41);
                      if (lVar41 == 0) {
                    /* WARNING: Does not return */
                        pcVar21 = (code *)SoftwareBreakpoint(1000,0xc8ffc0);
                        _DAT_00000008 = plVar33;
                        (*pcVar21)();
                      }
                      lVar35 = *plVar33;
                      *(long **)(lVar41 + 0x20) = plVar33;
                      *(long *)(lVar41 + 0x18) = lVar35;
                      *(long *)(lVar35 + 8) = lVar41 + 0x18;
                      *plVar33 = lVar41 + 0x18;
                    }
                    FUN_00f115ec(lVar41,local_a8,1);
                    FUN_00c12a00(lVar46 + 0x40,lVar41);
                    FUN_003b8320(lVar46,lVar41);
                  }
                  if (0x17 < *(byte *)(lVar41 + 0x10)) {
                    uVar29 = FUN_00ecdfec(lVar32);
                    uVar25 = FUN_00ecdfec(lVar43);
                    FUN_00ecdf6c(lVar41,uVar25 & uVar29);
                  }
                }
                else {
                  if ((bVar1 & 0x40) == 0) {
                    lVar41 = lVar43 + ((ulong)*(uint *)(lVar43 + 0x14) & 0xfffffff) * -0x18;
                  }
                  else {
                    lVar41 = *(long *)(lVar43 + -8);
                  }
                  lVar41 = *(long *)(lVar41 + 0x18);
                  local_98 = (long *)CONCAT62(local_98._2_6_,0x101);
                  if (*(byte *)(lVar41 + 0x10) < 0x11) {
                    lVar35 = FUN_00e9b1a0(lVar41,0,0);
                    lVar41 = FUN_00d82e4c(lVar35,*(undefined8 *)(lVar46 + 0x60),0);
                    if (lVar41 == 0) {
                      lVar41 = lVar35;
                    }
                  }
                  else {
                    local_80 = (undefined8 *)CONCAT62(local_80._2_6_,0x101);
                    uVar51 = FUN_00ed40d8(lVar41,&local_90,0);
                    lVar41 = FUN_00c224a0(lVar46,uVar51,local_a8);
                  }
                }
                lVar35 = lVar49;
                if (lVar34 == lVar32) {
                  lVar35 = lVar41;
                  lVar41 = lVar49;
                }
                local_a8 = FUN_00f0c9c8(param_2);
                local_80._0_2_ = 0x305;
                local_88 = (undefined8 **)0x12e9a90;
                local_90 = (undefined8 **)local_a8;
                uVar51 = FUN_00c3c2d8(lVar46,lVar39,lVar41,lVar35,&local_90,param_2);
                cVar23 = *(char *)(*param_2 + 8);
                if (cVar23 == '\x10') {
                  cVar23 = *(char *)(**(long **)(*param_2 + 0x10) + 8);
                }
                if ((byte)(cVar23 - 1U) < 6) {
                  if ((*(byte *)(lVar43 + 0x17) >> 6 & 1) == 0) {
                    puVar44 = (undefined8 *)
                              (lVar43 + ((ulong)*(uint *)(lVar43 + 0x14) & 0xfffffff) * -0x18);
                  }
                  else {
                    puVar44 = *(undefined8 **)(lVar43 + -8);
                  }
                  local_80 = (undefined8 *)CONCAT62(local_80._2_6_,0x101);
                  plVar33 = (long *)FUN_00ed403c(0xd,*puVar44,uVar51,&local_90,0);
                  uVar29 = FUN_00ecdfec(lVar32);
                  uVar25 = FUN_00ecdfec(lVar43);
                  FUN_00ecdf6c(plVar33,uVar25 & uVar29);
                }
                else {
                  if ((*(byte *)(lVar43 + 0x17) >> 6 & 1) == 0) {
                    puVar44 = (undefined8 *)
                              (lVar43 + ((ulong)*(uint *)(lVar43 + 0x14) & 0xfffffff) * -0x18);
                  }
                  else {
                    puVar44 = *(undefined8 **)(lVar43 + -8);
                  }
                  local_80 = (undefined8 *)CONCAT62(local_80._2_6_,0x101);
                  plVar33 = (long *)FUN_00ed403c(0xc,*puVar44,uVar51,&local_90,0);
                }
                if (plVar33 != (long *)0x0) {
                  return plVar33;
                }
              }
            }
          }
          else if (bVar1 == 0x27) {
            local_a8 = auVar12;
            if (bVar2 == 0x25) goto LAB_00c8f438;
          }
          else if (bVar2 == 0x26) {
            local_a8 = auVar11;
            if (bVar1 == 0x24) goto LAB_00c8ff9c;
          }
          else {
            local_a8 = auVar8;
            if ((bVar1 == 0x25) && (local_a8 = auVar9, bVar2 == 0x27)) {
LAB_00c8ff9c:
              lVar43 = lVar32;
              lVar32 = lVar34;
              goto LAB_00c8f43c;
            }
          }
        }
      }
    }
  }
LAB_00c8eb74:
  if (((0x17 < *(byte *)(ppuVar48 + 2)) && (0x17 < *(byte *)(ppuVar52 + 2))) &&
     (*(byte *)(ppuVar48 + 2) - 0x18 == *(byte *)(ppuVar52 + 2) - 0x18)) {
    plVar33 = (long *)FUN_00c89d14(param_1,param_2,ppuVar48,ppuVar52);
    if (plVar33 != (long *)0x0) {
      return plVar33;
    }
  }
  plVar33 = (long *)FUN_00c89a00(param_1,param_2);
  if (plVar33 != (long *)0x0) {
    return plVar33;
  }
  lVar32 = lVar31;
  if (*(char *)(lVar31 + 8) == '\x10') {
    lVar32 = **(long **)(lVar31 + 0x10);
  }
  if (*(char *)(lVar32 + 8) == '\v') {
LAB_00c8ebe4:
    plVar33 = (long *)FUN_00c8a6a4(param_1,param_2,ppuVar48,ppuVar52);
    if (plVar33 != (long *)0x0) {
      return plVar33;
    }
    auVar55 = FUN_00e483b0(param_2,&local_138,&local_130,&local_148,0);
    local_100 = auVar55._8_4_;
    local_144 = auVar55._0_4_;
    uStack_104 = auVar55._4_4_;
    local_108 = local_144;
    if (local_144 != 0) {
      auVar55 = FUN_00e483b0(local_138,local_a8,&local_90,0,0);
      local_f0 = auVar55._8_4_;
      local_f8 = auVar55._0_4_;
      local_f4 = auVar55._4_4_;
      if ((local_f8 != 0) && (*param_2 == *local_138)) {
        plVar33 = (long *)FUN_00c8be68(param_1,local_138,auVar55._0_8_ & 0xffffffff,local_a8._0_8_,
                                       local_90,param_2,local_144,
                                       CONCAT44(local_130._4_4_,(int)local_130));
        if (plVar33 != (long *)0x0) {
          return plVar33;
        }
      }
      auVar55 = FUN_00e483b0(CONCAT44(local_130._4_4_,(int)local_130),local_a8,&local_90,0,0);
      local_e0 = auVar55._8_4_;
      local_e8 = auVar55._0_4_;
      local_e4 = auVar55._4_4_;
      if ((local_e8 != 0) && (*param_2 == *(long *)CONCAT44(local_130._4_4_,(int)local_130))) {
        plVar33 = (long *)FUN_00c8be68(param_1,(long *)CONCAT44(local_130._4_4_,(int)local_130),
                                       auVar55._0_8_ & 0xffffffff,local_a8._0_8_,local_90,param_2,
                                       local_144,local_138);
        if (plVar33 != (long *)0x0) {
          return plVar33;
        }
      }
      plVar33 = local_138;
      iVar27 = local_144;
      if ((1 < local_144 - 7U) && (local_144 != 0)) {
        plVar53 = ppuVar30[-6];
        plVar50 = ppuVar30[-3];
        lVar34 = *local_138;
        if (lVar31 == lVar34) {
          cVar23 = FUN_00c897c0();
          if ((cVar23 == '\0') ||
             (((plVar33 == plVar53 || ((long *)CONCAT44(local_130._4_4_,(int)local_130) == plVar53))
              && ((plVar33 == plVar50 ||
                  ((long *)CONCAT44(local_130._4_4_,(int)local_130) == plVar50)))))) {
            local_a8._8_8_ = &local_144;
            local_a8._0_8_ = param_1;
            local_98 = param_2;
            plVar33 = (long *)FUN_0022632c(local_a8,plVar33,CONCAT44(local_130._4_4_,(int)local_130)
                                          );
            if (plVar33 != (long *)0x0) {
              return plVar33;
            }
            plVar33 = (long *)FUN_0022632c(local_a8,CONCAT44(local_130._4_4_,(int)local_130),
                                           local_138);
            iVar27 = local_144;
            if (plVar33 != (long *)0x0) {
              return plVar33;
            }
            plVar33 = (long *)CONCAT44(local_130._4_4_,(int)local_130);
            lVar32 = *local_138;
            uVar51 = param_1[2];
            if (*(char *)(lVar32 + 8) == '\x10') {
              lVar32 = **(long **)(lVar32 + 0x10);
            }
            if (*(char *)(lVar32 + 8) == '\v') {
              auVar55 = FUN_00e483b0(local_138,&local_128,&local_120,0,0);
              local_d0 = auVar55._8_4_;
              uStack_d4 = auVar55._4_4_;
              local_d8 = auVar55._0_4_;
              auVar56 = FUN_00e483b0(plVar33,&local_118,&local_110,0,0);
              auVar14._8_8_ = local_a8._8_8_;
              auVar14._0_8_ = local_a8._0_8_;
              local_b8._0_8_ = auVar56._0_8_;
              local_b8._8_4_ = auVar56._8_4_;
              if ((iVar27 == auVar55._0_4_) && (local_a8 = auVar14, iVar27 == auVar56._0_4_)) {
                cVar23 = FUN_00f0c064(local_138,3);
                if (cVar23 == '\0') {
                  cVar23 = FUN_00f0c064(plVar33,3);
                  if (cVar23 == '\0') goto LAB_00c8fdbc;
                  if ((local_110 == local_128) || (local_128 == local_118)) {
                    puVar44 = local_120;
                  }
                  else {
                    if ((local_110 != local_120) && (local_118 != local_120)) goto LAB_00c8ec30;
                    puVar44 = local_128;
                  }
                }
                else {
LAB_00c8fdbc:
                  cVar23 = FUN_00f0c064(plVar33,3);
                  auVar15._8_8_ = local_a8._8_8_;
                  auVar15._0_8_ = local_a8._0_8_;
                  if (cVar23 != '\0') goto LAB_00c8ec30;
                  plVar33 = local_138;
                  if ((local_110 == local_128) || (local_110 == local_120)) {
                    puVar44 = local_118;
                  }
                  else {
                    puVar44 = local_110;
                    if ((local_128 != local_118) && (local_a8 = auVar15, local_120 != local_118))
                    goto LAB_00c8ec30;
                  }
                }
                auVar16._8_8_ = local_a8._8_8_;
                auVar16._0_8_ = local_a8._0_8_;
                if ((puVar44 != (undefined8 *)0x0) && (local_a8 = auVar16, plVar33 != (long *)0x0))
                {
                  uVar28 = FUN_00e435c8(iVar27,0);
                  local_80._0_2_ = 0x101;
                  uVar51 = FUN_00c23da8(uVar51,uVar28,plVar33,puVar44,&local_90);
                  local_80 = (undefined8 *)CONCAT62(local_80._2_6_,0x101);
                  plVar33 = (long *)FUN_002260a0(uVar51,plVar33,puVar44,&local_90);
                  if (plVar33 != (long *)0x0) {
                    return plVar33;
                  }
                }
              }
            }
            goto LAB_00c8ec30;
          }
        }
        iVar27 = FUN_00e435c8(iVar27,(undefined1)local_100);
        if (iVar27 - 0x20U < 10) {
          local_80 = (undefined8 *)CONCAT62(local_80._2_6_,0x101);
          uVar51 = FUN_00c23da8(param_1[2],iVar27,local_138,CONCAT44(local_130._4_4_,(int)local_130)
                                ,&local_90);
        }
        else {
          lVar32 = param_1[2];
          local_a8._8_4_ = *(undefined4 *)(lVar32 + 0x28);
          uVar36 = *(undefined8 *)(lVar32 + 0x20);
          uVar29 = (uint)(*(byte *)(param_2[-9] + 0x11) >> 1);
          if (uVar29 == 0x7f) {
            uVar29 = 0xffffffff;
          }
          *(uint *)(lVar32 + 0x28) = uVar29;
          local_80 = (undefined8 *)CONCAT62(local_80._2_6_,0x101);
          uVar51 = FUN_00c3f874(param_1[2],iVar27,local_138,CONCAT44(local_130._4_4_,(int)local_130)
                                ,&local_90,0);
          auVar17._8_8_ = local_a8._8_8_;
          auVar17._0_8_ = local_a8._0_8_;
          *(undefined4 *)(lVar32 + 0x28) = local_a8._8_4_;
          *(undefined8 *)(lVar32 + 0x20) = uVar36;
          local_a8 = auVar17;
        }
        uVar36 = param_1[2];
        auVar54 = FUN_00f0c9c8(param_2);
        local_80 = (undefined8 *)CONCAT62(local_80._2_6_,0x105);
        local_90 = (undefined8 **)local_a8;
        local_a8 = auVar54;
        lVar32 = FUN_00c3c2d8(uVar36,uVar51,local_138,CONCAT44(local_130._4_4_,(int)local_130),
                              &local_90,param_2);
        if (lVar31 != lVar34) {
          local_80 = (undefined8 *)CONCAT62(local_80._2_6_,0x101);
          lVar32 = FUN_00c14c30(param_1[2],local_148,lVar32,lVar31,&local_90);
        }
LAB_00c8ea28:
        plVar33 = (long *)FUN_00c8ba00(param_1 + 1,param_2,lVar32);
        return plVar33;
      }
    }
  }
  else {
    cVar23 = FUN_00c897c0(lVar31);
    if (cVar23 != '\0') goto LAB_00c8ebe4;
  }
LAB_00c8ec30:
  lVar32 = param_2[-9];
  if (*(char *)(lVar32 + 0x10) == 'N') {
    cVar23 = FUN_0022600c(ppuVar48,param_2);
    if (cVar23 != '\0') {
      cVar23 = FUN_0022600c(ppuVar52,param_2);
      if (cVar23 != '\0') {
        plVar33 = (long *)FUN_00c176cc(param_1,param_2,lVar32);
        if (plVar33 != (long *)0x0) {
          return plVar33;
        }
      }
    }
  }
  if ((*(char *)(ppuVar48 + 2) == 'P') &&
     (ppuVar42 = (undefined8 **)ppuVar48[-9], *ppuVar42 == *ppuVar30)) {
    if (ppuVar30 == ppuVar42) {
      if ((undefined8 *)param_2[-6] == ppuVar48[-6]) {
        return (long *)0x0;
      }
      FUN_00780f44(param_2 + -6);
      return param_2;
    }
    if (((ppuVar52 == (undefined8 **)ppuVar48[-3]) && (ppuVar48[1] != (undefined8 *)0x0)) &&
       (ppuVar48[1][1] == 0)) {
      local_80 = (undefined8 *)CONCAT62(local_80._2_6_,0x101);
      uVar51 = FUN_00c2b224(param_1[2],ppuVar30,ppuVar42,&local_90);
      FUN_00780f44(param_2 + -9,uVar51);
      FUN_00780f44(param_2 + -6,ppuVar48[-6]);
      return param_2;
    }
  }
  if ((*(char *)(ppuVar52 + 2) == 'P') &&
     (ppuVar42 = (undefined8 **)ppuVar52[-9], *ppuVar42 == *ppuVar30)) {
    if (ppuVar30 == ppuVar42) {
      if ((undefined8 *)param_2[-3] == ppuVar52[-3]) {
        return (long *)0x0;
      }
      FUN_00780f44(param_2 + -3);
      return param_2;
    }
    if (((ppuVar48 == (undefined8 **)ppuVar52[-6]) && (ppuVar52[1] != (undefined8 *)0x0)) &&
       (ppuVar52[1][1] == 0)) {
      local_80 = (undefined8 *)CONCAT62(local_80._2_6_,0x101);
      uVar51 = FUN_00c2b0c0(param_1[2],ppuVar30,ppuVar42,&local_90);
      FUN_00780f44(param_2 + -9,uVar51);
      FUN_00780f44(param_2 + -3,ppuVar52[-3]);
      return param_2;
    }
  }
  local_90 = &local_128;
  cVar23 = FUN_00c8b9b8(&local_90,ppuVar48);
  if (cVar23 != '\0') {
    switch(*(undefined1 *)(local_128 + 2)) {
    case 0x2a:
    case 0x2b:
    case 0x2d:
    case 0x2e:
      break;
    default:
      lVar32 = local_128[-6];
      if ((*(char *)(lVar32 + 0x10) == 'P') && (ppuVar30 == *(undefined8 ***)(lVar32 + -0x48))) {
        uVar51 = *(undefined8 *)(lVar32 + -0x30);
        puVar44 = local_128 + -6;
LAB_00c900d8:
        FUN_00780f44(puVar44,uVar51);
        FUN_00c16ffc(param_1[1],local_128);
        return param_2;
      }
      lVar32 = local_128[-3];
      if ((*(char *)(lVar32 + 0x10) == 'P') && (ppuVar30 == *(undefined8 ***)(lVar32 + -0x48))) {
        uVar51 = *(undefined8 *)(lVar32 + -0x30);
        puVar44 = local_128 + -3;
        goto LAB_00c900d8;
      }
    }
  }
  local_90 = &local_120;
  cVar23 = FUN_00c8b9b8(&local_90,ppuVar52);
  if (cVar23 != '\0') {
    switch(*(undefined1 *)(local_120 + 2)) {
    case 0x2a:
    case 0x2b:
    case 0x2d:
    case 0x2e:
      break;
    default:
      lVar32 = local_120[-6];
      if ((*(char *)(lVar32 + 0x10) == 'P') && (ppuVar30 == *(undefined8 ***)(lVar32 + -0x48))) {
        uVar51 = *(undefined8 *)(lVar32 + -0x18);
        puVar44 = local_120 + -6;
LAB_00c9072c:
        FUN_00780f44(puVar44,uVar51);
        FUN_00c16ffc(param_1[1],local_120);
        return param_2;
      }
      lVar32 = local_120[-3];
      if ((*(char *)(lVar32 + 0x10) == 'P') && (ppuVar30 == *(undefined8 ***)(lVar32 + -0x48))) {
        uVar51 = *(undefined8 *)(lVar32 + -0x18);
        puVar44 = local_120 + -3;
        goto LAB_00c9072c;
      }
    }
  }
  local_90 = &local_118;
  cVar23 = FUN_00c2440c(&local_90,ppuVar30);
  if (cVar23 != '\0') {
    FUN_00780f44(param_2 + -9,local_118);
    FUN_00780f44(param_2 + -6,ppuVar52);
    FUN_00780f44(param_2 + -3,ppuVar48);
    FUN_00ecf40c(param_2);
    return param_2;
  }
  if (*(char *)(lVar31 + 8) == '\x10') {
    uVar47 = *(ulong *)(lVar31 + 0x20);
    FUN_007c3ee8(local_b8,uVar47 & 0xffffffff,0,0);
    FUN_007c3ee8(local_a8,uVar47 & 0xffffffff,0xffffffffffffffff,1);
    local_88 = (undefined8 **)CONCAT44(local_88._4_4_,local_a8._8_4_);
    if ((uint)local_a8._8_4_ < 0x41) {
      local_90 = (undefined8 **)local_a8._0_8_;
    }
    else {
      FUN_00fd8bd8(&local_90,local_a8);
    }
    plVar33 = (long *)FUN_00c9a708(param_1,param_2,&local_90,local_b8,0);
    if ((0x40 < (uint)local_88) && (local_90 != (undefined8 **)0x0)) {
      operator_delete__(local_90);
    }
    if (plVar33 != (long *)0x0) {
      local_170 = param_2;
      if (param_2 != plVar33) {
        local_170 = (long *)FUN_00c8ba00(param_1 + 1,param_2,plVar33);
      }
      if ((0x40 < (uint)local_a8._8_4_) && ((undefined8 *)local_a8._0_8_ != (undefined8 *)0x0)) {
        operator_delete__((void *)local_a8._0_8_);
      }
      if ((0x40 < (uint)local_b8._8_4_) && ((undefined8 *)local_b8._0_8_ != (undefined8 *)0x0)) {
        operator_delete__((void *)local_b8._0_8_);
      }
      return local_170;
    }
    if ((0x40 < (uint)local_a8._8_4_) && ((undefined8 *)local_a8._0_8_ != (undefined8 *)0x0)) {
      operator_delete__((void *)local_a8._0_8_);
    }
    if ((0x40 < (uint)local_b8._8_4_) && ((undefined8 *)local_b8._0_8_ != (undefined8 *)0x0)) {
      operator_delete__((void *)local_b8._0_8_);
    }
  }
  if (*(char *)(*ppuVar30 + 1) != '\x10') {
    lVar31 = param_1[5];
    if (*(char *)(lVar31 + 0x90) == '\0') {
      FUN_00d42080(lVar31);
    }
    if (*(int *)(lVar31 + 0x10) != 0) {
      local_88 = (undefined8 **)CONCAT44(local_88._4_4_,1);
      local_78 = CONCAT44(local_78._4_4_,1);
      local_90 = (undefined8 **)0x0;
      local_80 = (undefined8 *)0x0;
      FUN_00e4f9f8(ppuVar30,&local_90,param_1[8],0,param_1[5],param_2,param_1[7],0,1);
      cVar23 = FUN_00846f14(&local_80);
      if (cVar23 != '\0') {
        plVar33 = (long *)FUN_00c8ba00(param_1 + 1,param_2,ppuVar48);
LAB_00c90294:
        FUN_007a2304(&local_90);
        return plVar33;
      }
      cVar23 = FUN_00846f14(&local_90);
      if (cVar23 != '\0') {
        plVar33 = (long *)FUN_00c8ba00(param_1 + 1,param_2,ppuVar52);
        goto LAB_00c90294;
      }
      FUN_007a2304(&local_90);
    }
  }
  lVar31 = param_2[-9];
  uVar51 = param_1[2];
  lVar34 = param_2[-6];
  lVar32 = param_2[-3];
  if ((((((0x17 < *(byte *)(lVar31 + 0x10)) && ((byte)(*(byte *)(lVar31 + 0x10) + 0xb4) < 2)) &&
        (lVar39 = *(long *)(lVar31 + -0x30), lVar39 != 0)) &&
       ((lVar46 = *(long *)(lVar31 + -0x18), lVar46 != 0 && (lVar39 != lVar34)))) &&
      (lVar32 != lVar46)) && (lVar34 != lVar46 && lVar39 != lVar32)) {
    local_90 = &local_110;
    cVar23 = FUN_00c515d4(&local_90,lVar39);
    auVar18 = local_a8;
    if (cVar23 != '\0') {
      local_a8._0_8_ = &local_108;
      cVar23 = FUN_00c515d4(local_a8,lVar46);
      auVar18._8_8_ = local_a8._8_8_;
      auVar18._0_8_ = local_a8._0_8_;
      if (cVar23 != '\0') {
        local_90 = (undefined8 **)&local_d8;
        cVar23 = FUN_00c515d4(&local_90,lVar34);
        auVar18._8_8_ = local_a8._8_8_;
        auVar18._0_8_ = local_a8._0_8_;
        if (cVar23 != '\0') {
          local_a8._0_8_ = local_b8;
          cVar23 = FUN_00c515d4(local_a8,lVar32);
          auVar20._8_8_ = local_a8._8_8_;
          auVar20._0_8_ = local_a8._0_8_;
          auVar19._8_8_ = local_a8._8_8_;
          auVar19._0_8_ = local_a8._0_8_;
          auVar18._8_8_ = local_a8._8_8_;
          auVar18._0_8_ = local_a8._0_8_;
          if (cVar23 != '\0') {
            if (((undefined8 *)CONCAT44(uStack_d4,local_d8) == local_110) &&
               ((undefined8 *)local_b8._0_8_ == (undefined8 *)CONCAT44(uStack_104,local_108))) {
              lVar32 = lVar39;
            }
            else {
              auVar18 = auVar19;
              if (((undefined8 *)CONCAT44(uStack_d4,local_d8) !=
                   (undefined8 *)CONCAT44(uStack_104,local_108)) ||
                 (auVar18 = auVar20, local_110 != (undefined8 *)local_b8._0_8_)) goto LAB_00c90328;
              lVar32 = lVar46;
              lVar46 = lVar39;
            }
            local_80._0_2_ = 0x101;
            uVar51 = FUN_00c3c2d8(uVar51,lVar31,lVar32,lVar46,&local_90,param_2);
            local_80 = (undefined8 *)CONCAT62(local_80._2_6_,0x101);
            plVar33 = (long *)FUN_00ed5918(uVar51,*param_2,&local_90,0);
            auVar18._8_8_ = local_a8._8_8_;
            auVar18._0_8_ = local_a8._0_8_;
            if (plVar33 != (long *)0x0) {
              return plVar33;
            }
          }
        }
      }
    }
LAB_00c90328:
    local_a8 = auVar18;
    lVar31 = param_2[-9];
  }
  if ((param_2[1] == 0) || (*(long *)(param_2[1] + 8) != 0)) {
LAB_00c9034c:
    lVar32 = FUN_00226068(lVar31,1);
    if (lVar32 != 0) {
      lVar39 = param_2[-6];
      lVar34 = FUN_00226068(lVar39,0);
      if ((lVar34 == 0) || (lVar32 != lVar34)) {
        lVar34 = param_2[-3];
      }
      else {
        lVar46 = *(long *)(lVar34 + -0x30);
        lVar34 = param_2[-3];
        if (lVar46 == param_2[-3]) goto LAB_00c90adc;
      }
      lVar46 = lVar34;
      lVar34 = FUN_00226068(lVar46,0);
      if (((lVar34 != 0) && (lVar32 == lVar34)) && (lVar39 == *(long *)(lVar32 + -0x30))) {
LAB_00c90adc:
        FUN_00780f44(param_2 + -6,lVar46);
        return param_2;
      }
    }
  }
  else {
    lVar32 = FUN_00f0b6b8();
    if (((*(char *)(lVar32 + 0x10) != 'P') || (*(long *)(lVar32 + -0x48) != lVar31)) ||
       ((*(long *)(lVar32 + -0x18) != param_2[-6] && (*(long *)(lVar32 + -0x30) != param_2[-3]))))
    goto LAB_00c9034c;
  }
  uVar51 = param_1[6];
  if (((*(byte *)(lVar31 + 0x10) < 0x18) || (1 < (byte)(*(byte *)(lVar31 + 0x10) + 0xb4))) ||
     ((lVar32 = *(long *)(lVar31 + -0x30), lVar32 == 0 ||
      (lVar34 = *(long *)(lVar31 + -0x18), 0x10 < *(byte *)(lVar34 + 0x10))))) goto LAB_00c90458;
  uVar29 = *(ushort *)(lVar31 + 0x12) & 0xffff7fff;
  if (uVar29 - 0x20 < 2) {
    if (uVar29 != 0x20) goto LAB_00c903f4;
    bVar3 = true;
    lVar31 = 1;
  }
  else if (uVar29 == 1) {
    lVar31 = 1;
    bVar3 = true;
  }
  else {
    if (uVar29 != 0xe) goto LAB_00c90458;
LAB_00c903f4:
    bVar3 = false;
    lVar31 = 2;
  }
  puVar44 = (undefined8 *)param_2[lVar31 * 3 + -9];
  if (0x11 < (*(byte *)(puVar44 + 2) - 0x24 & 0xff)) goto LAB_00c90458;
  lVar31 = FUN_00e995bc(*(byte *)(puVar44 + 2) - 0x18,*puVar44,1);
  if (lVar31 != lVar34) {
    if ((lVar31 == 0) || (0xf < uVar29)) goto LAB_00c90458;
    cVar23 = FUN_00c8a560(&local_90,lVar31);
    if (cVar23 == '\0') goto LAB_00c90458;
    cVar23 = FUN_00c8a560(local_a8,lVar34);
    if (cVar23 == '\0') goto LAB_00c90458;
  }
  switch(*(undefined1 *)(puVar44 + 2)) {
  case 0x24:
  case 0x25:
  case 0x28:
  case 0x29:
  case 0x33:
  case 0x34:
  case 0x35:
    lVar31 = puVar44[-6];
    if (lVar31 == 0) goto LAB_00c90458;
    lVar34 = puVar44[-3];
    break;
  default:
    lVar31 = puVar44[-6];
    if ((lVar31 == 0) || (lVar34 = puVar44[-3], lVar32 != lVar34)) goto LAB_00c90458;
  }
  if ((lVar32 == lVar34) || ((lVar34 != 0 && (bVar22 = lVar32 == lVar31, lVar31 = lVar34, bVar22))))
  {
    cVar23 = FUN_006983d4(puVar44);
    if (cVar23 != '\0') {
      cVar23 = FUN_00ecdfc8(puVar44);
      if (cVar23 == '\0') {
        cVar23 = FUN_00e4841c(lVar31,uVar51,0);
        if (cVar23 == '\0') goto LAB_00c90458;
      }
    }
    uVar29 = 2;
    if (bVar3) {
      uVar29 = 1;
    }
    FUN_00780f44(param_2 + (ulong)uVar29 * 3 + -9,lVar31);
    return param_2;
  }
LAB_00c90458:
  local_88 = (undefined8 **)&local_108;
  local_90 = &local_110;
  if ((*(long *)(param_2[-3] + 8) != 0) && (*(long *)(*(long *)(param_2[-3] + 8) + 8) == 0)) {
    cVar23 = FUN_00c2f7dc(&local_90);
    if (cVar23 != '\0') {
      local_88 = (undefined8 **)&local_d8;
      ppuVar30 = (undefined8 **)param_2[-6];
      local_90 = ppuVar30;
      cVar23 = FUN_00c8b048(&local_90,local_110);
      if (cVar23 != '\0') {
        local_a8._8_8_ = local_b8;
        local_a8._0_8_ = ppuVar30;
        cVar23 = FUN_00c8b048(local_a8,CONCAT44(uStack_104,local_108));
        if (cVar23 != '\0') {
          bVar1 = *(byte *)(local_110 + 2);
          iVar27 = *(byte *)(CONCAT44(uStack_104,local_108) + 0x10) - 0x18;
          if (((bVar1 - 0x18 != iVar27) && (uVar29 = FUN_00f04d88(*param_2), uVar29 != 0)) &&
             ((uVar29 - 1 & uVar29) == 0)) {
            local_88 = (undefined8 **)CONCAT44(uStack_d4,local_d8);
            local_90 = (undefined8 **)(ulong)uVar29;
            cVar23 = FUN_00c8b14c(&local_90,local_b8._0_8_);
            puVar44 = (undefined8 *)CONCAT44(uStack_d4,local_d8);
            if (cVar23 == '\0') {
              local_88 = (undefined8 **)local_b8._0_8_;
              local_90 = (undefined8 **)(ulong)uVar29;
              cVar23 = FUN_00c8b14c(&local_90,(undefined8 *)CONCAT44(uStack_d4,local_d8));
              if (cVar23 == '\0') {
                return (long *)0x0;
              }
              puVar44 = (undefined8 *)local_b8._0_8_;
            }
            lVar31 = param_2[-9];
            local_90 = (undefined8 **)&local_130;
            if (((*(long *)(lVar31 + 8) != 0) && (*(long *)(*(long *)(lVar31 + 8) + 8) == 0)) &&
               ((*(char *)(lVar31 + 0x10) == 'L' && (puVar44 == *(undefined8 **)(lVar31 + -0x30)))))
            {
              local_88 = (undefined8 **)puVar44;
              cVar23 = FUN_00c18ee0(&local_80,*(undefined8 *)(lVar31 + -0x18));
              if ((cVar23 != '\0') &&
                 (*(uint *)local_90 = *(ushort *)(lVar31 + 0x12) & 0xffff7fff,
                 (int)local_130 == 0x20)) {
                if (((puVar44 != (undefined8 *)CONCAT44(uStack_d4,local_d8)) ||
                    (uVar51 = 0x6d, bVar1 - 0x18 != 0x18)) &&
                   ((puVar44 != (undefined8 *)local_b8._0_8_ || (uVar51 = 0x6d, iVar27 != 0x18)))) {
                  uVar51 = 0x6e;
                }
                uVar36 = FUN_00ecdb60(param_2);
                local_90 = (undefined8 **)*param_2;
                lVar31 = FUN_00ec6cdc(uVar36,uVar51,&local_90,1);
                local_98 = (long *)CONCAT62(local_98._2_6_,0x101);
                lVar32 = *(long *)(lVar31 + 0x18);
                local_90 = ppuVar30;
                local_88 = ppuVar30;
                local_80 = puVar44;
                plVar33 = (long *)FUN_00f0bbf8(0x48,4);
                FUN_00ecda34(plVar33,**(undefined8 **)(lVar32 + 0x10),0x37,plVar33 + -0xc,4,0);
                plVar33[7] = 0;
                FUN_00ed19b4(plVar33,lVar32,lVar31,&local_90,3,0,0,local_a8);
                return plVar33;
              }
            }
          }
        }
      }
    }
  }
  return (long *)0x0;
}

