// 功能：功能未能确认；可见对 qsort、strlen 的调用。
// rea decompile_all
// name: FUN_00fe7a78
// address: 0xfe7a78
// body: available
// range: 0xfe7a78-0xfe8217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fe7a78(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  size_t sVar10;
  uint uVar11;
  long *plVar12;
  ulong uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  size_t sVar16;
  void *__src;
  undefined8 uVar17;
  undefined8 *puVar18;
  ulong uVar19;
  undefined1 auVar20 [16];
  uint local_1050;
  undefined1 *local_1020;
  uint local_1018;
  undefined4 local_1014;
  undefined1 auStack_1010 [2048];
  undefined8 *local_810;
  uint local_808;
  uint local_804;
  undefined8 local_800 [256];
  
  lVar4 = FUN_00fe3d20();
  puVar14 = *(undefined8 **)(lVar4 + 0x110);
  local_1020 = auStack_1010;
  local_1014 = 0x80;
  local_1018 = 0;
  FUN_00fe3fe8(puVar14 + 0x10,&local_1020,*(undefined1 *)(param_1 + 1));
  local_804 = 0x80;
  local_808 = 0;
  local_810 = local_800;
  lVar4 = FUN_00fe3d20();
  auVar20 = FUN_00fe7378(lVar4 + 0xd0,*(undefined8 *)(lVar4 + 0xd8));
  plVar5 = (long *)FUN_00fe7348(lVar4 + 0xd0);
  plVar6 = auVar20._0_8_;
  uVar11 = local_808;
joined_r0x00fe7b28:
  plVar12 = plVar6;
  if (plVar12 != plVar5) {
    puVar18 = (undefined8 *)*plVar12;
    uVar17 = *puVar18;
    if (puVar18[1] != 0) {
      if (uVar11 < local_804) {
        lVar4 = (ulong)uVar11 << 4;
      }
      else {
        uVar19 = (ulong)local_804 + 2;
        uVar13 = uVar19 | uVar19 >> 1;
        uVar13 = uVar13 | uVar13 >> 2;
        uVar13 = uVar13 | uVar13 >> 4;
        uVar13 = uVar13 | uVar13 >> 8;
        uVar19 = (uVar13 | uVar13 >> 0x10 | uVar19 >> 0x20) + 1;
        if (uVar19 < 0x100000000) {
          sVar16 = uVar19 * 0x10;
          local_1050 = (uint)uVar19;
        }
        else {
          local_1050 = 0xffffffff;
          sVar16 = 0xffffffff0;
        }
        puVar8 = malloc(sVar16);
        if (puVar8 == (undefined8 *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar11 = local_808;
        }
        lVar4 = (ulong)uVar11 * 0x10;
        puVar2 = puVar8;
        for (puVar3 = local_810; puVar3 != local_810 + (ulong)uVar11 * 2; puVar3 = puVar3 + 2) {
          if (puVar2 != (undefined8 *)0x0) {
            uVar1 = puVar3[1];
            *puVar2 = *puVar3;
            puVar2[1] = uVar1;
          }
          puVar2 = puVar2 + 2;
        }
        if (local_810 != local_800) {
          free(local_810);
          lVar4 = (ulong)local_808 << 4;
          uVar11 = local_808;
        }
        local_804 = local_1050;
        local_810 = puVar8;
      }
      if ((long)local_810 + lVar4 != 0) {
        *(undefined8 *)((long)local_810 + lVar4) = uVar17;
        *(undefined8 **)((long)local_810 + lVar4 + 8) = puVar18;
        uVar11 = local_808;
      }
      local_808 = uVar11 + 1;
      uVar11 = local_808;
    }
    do {
      plVar12 = plVar12 + 1;
      plVar6 = auVar20._8_8_;
      if (plVar12 == auVar20._8_8_) break;
      plVar6 = plVar12;
    } while (*plVar12 + 2U < 2);
    goto joined_r0x00fe7b28;
  }
  if (1 < (ulong)uVar11) {
    qsort(local_810,(ulong)uVar11,0x10,FUN_00fe3c00);
  }
  lVar4 = FUN_00fe3d20();
  if (*(long *)(lVar4 + 0x10) != 0) {
    uVar17 = FUN_01020fc4();
    uVar17 = FUN_005debd0(uVar17,"OVERVIEW: ");
    lVar4 = FUN_00fe3d20();
    uVar17 = FUN_0069f48c(uVar17,*(undefined8 *)(lVar4 + 8),*(undefined8 *)(lVar4 + 0x10));
    FUN_005debd0(uVar17,"\n");
  }
  puVar18 = (undefined8 *)FUN_00fe7198(&DAT_013fab10);
  if (puVar14 == puVar18) {
    uVar17 = FUN_01020fc4();
    uVar17 = FUN_005debd0(uVar17,"USAGE: ");
    if (DAT_013fa9e8 == (long *)0x0) {
      FUN_00ff43a4(&DAT_013fa9e8,FUN_00fe8a64,FUN_00fe4394);
    }
    FUN_0101f278(uVar17,*DAT_013fa9e8,*(undefined8 *)(*DAT_013fa9e8 + -0x18));
    if (2 < local_808) {
      uVar17 = FUN_01020fc4();
      FUN_005debd0(uVar17," [subcommand]");
    }
    uVar17 = FUN_01020fc4();
    FUN_005debd0(uVar17," [options]");
  }
  else {
    if (puVar14[3] != 0) {
      uVar17 = FUN_01020fc4();
      uVar17 = FUN_005debd0(uVar17,"SUBCOMMAND \'");
      uVar17 = FUN_0069f48c(uVar17,*puVar14,puVar14[1]);
      uVar17 = FUN_005debd0(uVar17,&DAT_0129f638);
      uVar17 = FUN_0069f48c(uVar17,puVar14[2],puVar14[3]);
      FUN_005debd0(uVar17,&DAT_011bbe98);
    }
    uVar17 = FUN_01020fc4();
    uVar17 = FUN_005debd0(uVar17,"USAGE: ");
    plVar6 = (long *)FUN_00fe3d20();
    uVar17 = FUN_0101f278(uVar17,*plVar6,*(undefined8 *)(*plVar6 + -0x18));
    uVar17 = FUN_005debd0(uVar17," ");
    uVar17 = FUN_0069f48c(uVar17,*puVar14,puVar14[1]);
    FUN_005debd0(uVar17," [options]");
  }
  plVar6 = (long *)puVar14[4];
  plVar5 = plVar6 + *(uint *)(puVar14 + 5);
joined_r0x00fe7c20:
  if (plVar6 != plVar5) {
    do {
      lVar4 = *plVar6;
      if (*(long *)(lVar4 + 0x20) != 0) {
        uVar17 = FUN_01020fc4();
        uVar17 = FUN_005debd0(uVar17,&UNK_0130c020);
        FUN_0069f48c(uVar17,*(undefined8 *)(lVar4 + 0x18),*(undefined8 *)(lVar4 + 0x20));
      }
      uVar17 = FUN_01020fc4();
      lVar7 = FUN_005debd0(uVar17," ");
      uVar19 = *(ulong *)(lVar4 + 0x30);
      if ((ulong)(*(long *)(lVar7 + 0x10) - (long)*(void **)(lVar7 + 0x18)) < uVar19) {
        FUN_0101f278(lVar7,*(void **)(lVar4 + 0x28),uVar19);
      }
      else if (uVar19 != 0) goto LAB_00fe7cdc;
      plVar6 = plVar6 + 1;
      if (plVar5 == plVar6) break;
    } while( true );
  }
  if (puVar14[0x14] != 0) {
    uVar17 = FUN_01020fc4();
    uVar17 = FUN_005debd0(uVar17," ");
    FUN_0069f48c(uVar17,*(undefined8 *)(puVar14[0x14] + 0x28),*(undefined8 *)(puVar14[0x14] + 0x30))
    ;
  }
  puVar8 = (undefined8 *)FUN_00fe7198(&DAT_013fab10);
  puVar18 = local_810;
  if ((puVar14 == puVar8) && (uVar19 = (ulong)local_808, local_808 != 0)) {
    lVar4 = 0;
    sVar16 = 0;
    do {
      puVar14 = (undefined8 *)((long)puVar18 + lVar4);
      lVar4 = lVar4 + 0x10;
      sVar10 = strlen((char *)*puVar14);
      if (sVar16 < sVar10) {
        sVar16 = sVar10;
      }
    } while (lVar4 != uVar19 * 0x10);
    uVar17 = FUN_01020fc4();
    FUN_005debd0(uVar17,&DAT_011bbe98);
    uVar17 = FUN_01020fc4();
    FUN_005debd0(uVar17,"SUBCOMMANDS:\n\n");
    puVar18 = local_810 + (ulong)local_808 * 2;
    for (puVar14 = local_810; puVar14 != puVar18; puVar14 = puVar14 + 2) {
      while( true ) {
        uVar17 = FUN_01020fc4();
        uVar17 = FUN_005debd0(uVar17,&DAT_012b13e8);
        FUN_005debd0(uVar17,*puVar14);
        if (*(long *)(puVar14[1] + 0x18) == 0) break;
        uVar17 = FUN_01020fc4();
        puVar8 = puVar14 + 2;
        sVar10 = strlen((char *)*puVar14);
        FUN_010208bc(uVar17,(int)sVar16 - (int)sVar10);
        uVar17 = FUN_01020fc4();
        uVar17 = FUN_005debd0(uVar17,&DAT_01213988);
        FUN_0069f48c(uVar17,*(undefined8 *)(puVar14[1] + 0x10),*(undefined8 *)(puVar14[1] + 0x18));
        uVar17 = FUN_01020fc4();
        FUN_005debd0(uVar17,"\n");
        puVar14 = puVar8;
        if (puVar18 == puVar8) goto LAB_00fe8114;
      }
      uVar17 = FUN_01020fc4();
      FUN_005debd0(uVar17,"\n");
    }
LAB_00fe8114:
    uVar17 = FUN_01020fc4();
    FUN_005debd0(uVar17,"\n");
    uVar17 = FUN_01020fc4();
    uVar17 = FUN_005debd0(uVar17,&UNK_0130c038);
    plVar6 = (long *)FUN_00fe3d20();
    uVar17 = FUN_0101f278(uVar17,*plVar6,*(undefined8 *)(*plVar6 + -0x18));
    FUN_005debd0(uVar17," <subcommand> -help\" to get more help on a specific subcommand");
  }
  uVar17 = FUN_01020fc4();
  FUN_005debd0(uVar17,&DAT_011bbe98);
  uVar19 = (ulong)local_1018;
  if (uVar19 == 0) {
    uVar13 = 0;
  }
  else {
    uVar13 = 0;
    uVar15 = 0;
    lVar4 = 0;
    do {
      uVar15 = uVar15 + 1;
      uVar9 = (**(code **)(**(long **)(local_1020 + lVar4 + 8) + 0x28))
                        (*(long **)(local_1020 + lVar4 + 8));
      if (uVar13 < uVar9) {
        uVar13 = uVar9;
      }
      lVar4 = lVar4 + 0x10;
    } while (uVar15 != uVar19);
  }
  uVar17 = FUN_01020fc4();
  FUN_005debd0(uVar17,"OPTIONS:\n");
  (**(code **)*param_1)(param_1,&local_1020,uVar13);
  lVar4 = FUN_00fe3d20();
  puVar18 = *(undefined8 **)(lVar4 + 0x20);
  puVar14 = *(undefined8 **)(lVar4 + 0x18);
  do {
    while( true ) {
      if (puVar14 == puVar18) {
        lVar4 = FUN_00fe3d20();
        *(undefined8 *)(lVar4 + 0x20) = *(undefined8 *)(lVar4 + 0x18);
        if (local_810 != local_800) {
          free(local_810);
        }
        if (local_1020 != auStack_1010) {
          free(local_1020);
        }
        return;
      }
      sVar16 = puVar14[1];
      __src = (void *)*puVar14;
      lVar4 = FUN_01020fc4();
      if (sVar16 <= (ulong)(*(long *)(lVar4 + 0x10) - (long)*(void **)(lVar4 + 0x18))) break;
      FUN_0101f278(lVar4,__src,sVar16);
LAB_00fe7dd4:
      puVar14 = puVar14 + 2;
    }
    if (sVar16 == 0) goto LAB_00fe7dd4;
    puVar14 = puVar14 + 2;
    memcpy(*(void **)(lVar4 + 0x18),__src,sVar16);
    *(size_t *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + sVar16;
  } while( true );
LAB_00fe7cdc:
  plVar6 = plVar6 + 1;
  memcpy(*(void **)(lVar7 + 0x18),*(void **)(lVar4 + 0x28),uVar19);
  *(ulong *)(lVar7 + 0x18) = *(long *)(lVar7 + 0x18) + uVar19;
  goto joined_r0x00fe7c20;
}

