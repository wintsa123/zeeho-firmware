// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00a292c4
// address: 0xa292c4
// body: available
// range: 0xa292c4-0xa298d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a292c4(long param_1,long *param_2)

{
  ulong *puVar1;
  undefined8 uVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  void *pvVar7;
  long *plVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long *plVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  long *plVar16;
  ulong uVar17;
  ulong *puVar18;
  uint uVar19;
  ulong *puVar20;
  undefined4 uVar21;
  long lVar22;
  size_t sVar23;
  
  lVar22 = param_2[1];
  if (lVar22 == param_2[7] + 0x140) {
    plVar16 = *(long **)(param_1 + 0xd8);
    *(long *)(param_1 + 0xc0) = *(long *)(param_1 + 0xc0) + 0x20;
    lVar6 = *(long *)(param_1 + 0x70);
    lVar22 = (lVar6 + 7U & 0xfffffffffffffff8) - lVar6;
    if ((ulong)(*(long *)(param_1 + 0x78) - lVar6) < lVar22 + 0x20U) {
      uVar13 = *(uint *)(param_1 + 0x88);
      sVar23 = 0x40000000000;
      if (uVar13 >> 7 < 0x1e) {
        sVar23 = 0x1000L << ((ulong)(uVar13 >> 7) & 0x3f);
      }
      pvVar7 = malloc(sVar23);
      if (pvVar7 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar13 = *(uint *)(param_1 + 0x88);
      }
      if (*(uint *)(param_1 + 0x8c) <= uVar13) {
        FUN_00ffe354(param_1 + 0x80,param_1 + 0x90,0,8);
        uVar13 = *(uint *)(param_1 + 0x88);
      }
      plVar8 = (long *)((long)pvVar7 + 7U & 0xfffffffffffffff8);
      *(void **)(*(long *)(param_1 + 0x80) + (ulong)uVar13 * 8) = pvVar7;
      *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
      *(size_t *)(param_1 + 0x78) = (long)pvVar7 + sVar23;
      *(long **)(param_1 + 0x70) = plVar8 + 4;
    }
    else {
      plVar8 = (long *)(lVar6 + lVar22);
      *(long **)(param_1 + 0x70) = plVar8 + 4;
    }
    if (plVar8 != (long *)0x0) {
      *plVar8 = 0;
      plVar8[1] = 0;
      plVar8[2] = 0;
      *(undefined4 *)(plVar8 + 3) = 0;
    }
    if (*(long *)(param_1 + 0xd8) == param_1 + 0xd8) {
      plVar12 = *(long **)(param_1 + 0xe0);
    }
    else {
      plVar12 = (long *)plVar16[1];
    }
    lVar22 = *plVar12;
    plVar8[1] = (long)plVar12;
    *plVar8 = lVar22;
    *(long **)(lVar22 + 8) = plVar8;
    *plVar12 = (long)plVar8;
    plVar12 = plVar8;
  }
  else {
    *(long *)(param_1 + 0xc0) = *(long *)(param_1 + 0xc0) + 0x20;
    lVar15 = *(long *)(param_1 + 0x70);
    lVar6 = (lVar15 + 7U & 0xfffffffffffffff8) - lVar15;
    if ((ulong)(*(long *)(param_1 + 0x78) - lVar15) < lVar6 + 0x20U) {
      uVar13 = *(uint *)(param_1 + 0x88);
      sVar23 = 0x40000000000;
      if (uVar13 >> 7 < 0x1e) {
        sVar23 = 0x1000L << ((ulong)(uVar13 >> 7) & 0x3f);
      }
      pvVar7 = malloc(sVar23);
      if (pvVar7 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar13 = *(uint *)(param_1 + 0x88);
      }
      if (*(uint *)(param_1 + 0x8c) <= uVar13) {
        FUN_00ffe354(param_1 + 0x80,param_1 + 0x90,0,8);
        uVar13 = *(uint *)(param_1 + 0x88);
      }
      plVar16 = (long *)((long)pvVar7 + 7U & 0xfffffffffffffff8);
      *(void **)(*(long *)(param_1 + 0x80) + (ulong)uVar13 * 8) = pvVar7;
      *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
      *(size_t *)(param_1 + 0x78) = (long)pvVar7 + sVar23;
      *(long **)(param_1 + 0x70) = plVar16 + 4;
    }
    else {
      plVar16 = (long *)(lVar15 + lVar6);
      *(long **)(param_1 + 0x70) = plVar16 + 4;
    }
    if (plVar16 != (long *)0x0) {
      *plVar16 = 0;
      plVar16[1] = 0;
      plVar16[2] = 0;
      *(undefined4 *)(plVar16 + 3) = 0;
    }
    plVar8 = (long *)(*(ulong *)(*(long *)(param_1 + 0x108) + (ulong)*(uint *)(lVar22 + 0x30) * 0x10
                                ) & 0xfffffffffffffff8);
    lVar22 = *plVar8;
    *plVar16 = lVar22;
    plVar16[1] = (long)plVar8;
    *(long **)(lVar22 + 8) = plVar16;
    *plVar8 = (long)plVar16;
    plVar12 = plVar16;
  }
  uVar17 = (ulong)plVar16 & 0xfffffffffffffff9;
  *(ulong *)(*(long *)(param_1 + 0x108) + (long)*(int *)(*param_2 + 0x30) * 0x10 + 8) = uVar17;
  uVar13 = *(uint *)(param_1 + 0x110);
  if (uVar13 < *(uint *)(param_1 + 0x114)) {
    puVar9 = *(undefined8 **)(param_1 + 0x108);
    lVar22 = (ulong)uVar13 << 4;
  }
  else {
    uVar14 = (ulong)*(uint *)(param_1 + 0x114) + 2;
    uVar10 = uVar14 | uVar14 >> 1;
    uVar10 = uVar10 | uVar10 >> 2;
    uVar10 = uVar10 | uVar10 >> 4;
    uVar10 = uVar10 | uVar10 >> 8;
    uVar14 = (uVar10 | uVar10 >> 0x10 | uVar14 >> 0x20) + 1;
    if (uVar14 < 0x100000000) {
      sVar23 = uVar14 * 0x10;
      uVar21 = (undefined4)uVar14;
    }
    else {
      uVar21 = 0xffffffff;
      sVar23 = 0xffffffff0;
    }
    puVar9 = malloc(sVar23);
    if (puVar9 == (undefined8 *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar13 = *(uint *)(param_1 + 0x110);
    }
    puVar11 = *(undefined8 **)(param_1 + 0x108);
    lVar22 = (ulong)uVar13 * 0x10;
    puVar5 = puVar9;
    for (puVar4 = puVar11; puVar4 != puVar11 + (ulong)uVar13 * 2; puVar4 = puVar4 + 2) {
      if (puVar5 != (undefined8 *)0x0) {
        uVar2 = puVar4[1];
        *puVar5 = *puVar4;
        puVar5[1] = uVar2;
      }
      puVar5 = puVar5 + 2;
    }
    if (puVar11 != (undefined8 *)(param_1 + 0x118)) {
      free(puVar11);
      uVar13 = *(uint *)(param_1 + 0x110);
      lVar22 = (ulong)uVar13 << 4;
    }
    *(undefined8 **)(param_1 + 0x108) = puVar9;
    *(undefined4 *)(param_1 + 0x114) = uVar21;
  }
  if ((long)puVar9 + lVar22 != 0) {
    *(ulong *)((long)puVar9 + lVar22) = uVar17;
    *(ulong *)((long)puVar9 + lVar22 + 8) = (ulong)plVar8 & 0xfffffffffffffff9;
    uVar13 = *(uint *)(param_1 + 0x110);
  }
  uVar19 = *(uint *)(param_1 + 0x1a0);
  *(uint *)(param_1 + 0x110) = uVar13 + 1;
  if (uVar19 < *(uint *)(param_1 + 0x1a4)) {
    puVar9 = *(undefined8 **)(param_1 + 0x198);
    lVar22 = (ulong)uVar19 << 4;
  }
  else {
    uVar14 = (ulong)*(uint *)(param_1 + 0x1a4) + 2;
    uVar10 = uVar14 | uVar14 >> 1;
    uVar10 = uVar10 | uVar10 >> 2;
    uVar10 = uVar10 | uVar10 >> 4;
    uVar10 = uVar10 | uVar10 >> 8;
    uVar14 = (uVar10 | uVar10 >> 0x10 | uVar14 >> 0x20) + 1;
    if (uVar14 < 0x100000000) {
      sVar23 = uVar14 * 0x10;
      uVar21 = (undefined4)uVar14;
    }
    else {
      uVar21 = 0xffffffff;
      sVar23 = 0xffffffff0;
    }
    puVar9 = malloc(sVar23);
    if (puVar9 == (undefined8 *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar19 = *(uint *)(param_1 + 0x1a0);
    }
    puVar11 = *(undefined8 **)(param_1 + 0x198);
    lVar22 = (ulong)uVar19 * 0x10;
    puVar5 = puVar9;
    for (puVar4 = puVar11; puVar4 != puVar11 + (ulong)uVar19 * 2; puVar4 = puVar4 + 2) {
      if (puVar5 != (undefined8 *)0x0) {
        uVar2 = puVar4[1];
        *puVar5 = *puVar4;
        puVar5[1] = uVar2;
      }
      puVar5 = puVar5 + 2;
    }
    if (puVar11 != (undefined8 *)(param_1 + 0x1a8)) {
      free(puVar11);
      uVar19 = *(uint *)(param_1 + 0x1a0);
      lVar22 = (ulong)uVar19 << 4;
    }
    *(undefined8 **)(param_1 + 0x198) = puVar9;
    *(undefined4 *)(param_1 + 0x1a4) = uVar21;
  }
  if ((long)puVar9 + lVar22 != 0) {
    *(ulong *)((long)puVar9 + lVar22) = uVar17;
    *(long **)((long)puVar9 + lVar22 + 8) = param_2;
    uVar19 = *(uint *)(param_1 + 0x1a0);
  }
  *(uint *)(param_1 + 0x1a0) = uVar19 + 1;
  FUN_00af11e0(param_1,plVar12);
  puVar20 = *(ulong **)(param_1 + 0x198);
  uVar17 = (ulong)*(uint *)(param_1 + 0x1a0) * 0x10;
  puVar1 = puVar20 + (ulong)*(uint *)(param_1 + 0x1a0) * 2;
  if (puVar20 != puVar1) {
    FUN_00a29084(puVar20,puVar1,(0x3f - LZCOUNT((long)uVar17 >> 4)) * 2,0);
    if (uVar17 < 0x110) {
      FUN_00a28cd4(puVar20,puVar1,0);
      return;
    }
    puVar18 = puVar20 + 0x20;
    FUN_00a28cd4(puVar20,puVar18,0);
    for (; puVar1 != puVar18; puVar18 = puVar18 + 2) {
      while( true ) {
        uVar17 = *puVar18;
        uVar13 = (uint)(uVar17 >> 1) & 3;
        uVar14 = puVar18[1];
        puVar20 = puVar18;
        if ((*(uint *)((uVar17 & 0xfffffffffffffff8) + 0x18) | uVar13) <
            (*(uint *)((puVar18[-2] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar18[-2] >> 1) & 3))
        break;
        puVar20 = puVar18 + 2;
        *puVar18 = uVar17;
        puVar18[1] = uVar14;
        puVar18 = puVar20;
        if (puVar1 == puVar20) {
          return;
        }
      }
      do {
        puVar3 = puVar20;
        puVar20 = puVar3 + -2;
        *puVar3 = *puVar20;
        puVar3[1] = puVar3[-1];
      } while ((uVar13 | *(uint *)((uVar17 & 0xfffffffffffffff8) + 0x18)) <
               (*(uint *)((puVar3[-4] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar3[-4] >> 1) & 3));
      *puVar20 = uVar17;
      puVar3[-1] = uVar14;
    }
  }
  return;
}

