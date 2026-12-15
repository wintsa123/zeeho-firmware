// 功能：功能未能确认；函数体调用了 FUN_00ffdd34、FUN_00a59d64。
// rea decompile_all
// name: FUN_00b6d16c
// address: 0xb6d16c
// body: available
// range: 0xb6d16c-0xb6d4a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00b6d16c(long param_1,long param_2,long param_3,undefined8 param_4,char param_5)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  long lVar6;
  ushort uVar7;
  ulong *puVar8;
  byte bVar9;
  long *plVar10;
  long *plVar11;
  ulong *puVar12;
  long *plVar13;
  ulong *puVar14;
  ulong uVar15;
  code *pcVar16;
  long *plVar17;
  long lVar18;
  long *plVar19;
  int iVar20;
  undefined8 uVar21;
  
  plVar13 = *(long **)(param_1 + 0x50);
  if (plVar13 == *(long **)(param_1 + 0x58)) {
    plVar19 = plVar13 + *(uint *)(param_1 + 100);
    plVar11 = plVar13;
    if (plVar13 == plVar19) {
      plVar19 = plVar13;
    }
    else {
      lVar18 = *plVar13;
      while (param_3 != lVar18) {
        plVar11 = plVar11 + 1;
        if (plVar19 == plVar11) {
          plVar11 = plVar19;
          goto LAB_00b6d300;
        }
        lVar18 = *plVar11;
      }
    }
LAB_00b6d300:
    if (plVar11 == plVar19) goto LAB_00b6d1d8;
    lVar18 = *plVar11;
    plVar10 = plVar11;
    plVar17 = plVar13;
    plVar11 = plVar19;
    while (lVar18 + 2U < 2) {
LAB_00b6d384:
      plVar10 = plVar10 + 1;
      if (plVar11 == plVar10) break;
      lVar18 = *plVar10;
    }
    if (plVar13 != plVar17) goto LAB_00b6d374;
    if (plVar13 + *(uint *)(param_1 + 100) == plVar10) {
      return 0;
    }
  }
  else {
    plVar10 = (long *)FUN_00ffdd34(param_1 + 0x50,param_3);
    if (param_3 == *plVar10) {
      plVar13 = *(long **)(param_1 + 0x50);
      plVar17 = *(long **)(param_1 + 0x58);
      if (plVar13 == plVar17) {
        plVar11 = plVar10;
        plVar19 = plVar13 + *(uint *)(param_1 + 100);
        goto LAB_00b6d300;
      }
      plVar11 = plVar17 + *(uint *)(param_1 + 0x60);
      if (plVar10 == plVar11) {
        plVar19 = plVar11;
        goto LAB_00b6d1d8;
      }
      if (param_3 + 2U < 2) goto LAB_00b6d384;
LAB_00b6d374:
      plVar11 = plVar10;
      plVar19 = plVar17 + *(uint *)(param_1 + 0x60);
    }
    else {
      plVar13 = *(long **)(param_1 + 0x50);
      if (plVar13 == *(long **)(param_1 + 0x58)) {
        plVar11 = plVar13 + *(uint *)(param_1 + 100);
        plVar19 = plVar13 + *(uint *)(param_1 + 100);
        goto LAB_00b6d300;
      }
      plVar11 = *(long **)(param_1 + 0x58) + *(uint *)(param_1 + 0x60);
      plVar19 = plVar11;
    }
LAB_00b6d1d8:
    if (plVar19 == plVar11) {
      return 0;
    }
  }
  puVar12 = *(ulong **)(param_2 + 8);
  uVar4 = *(ushort *)((long)puVar12 + 0x36);
  lVar18 = *(long *)(*(long *)(param_1 + 0x20) + 0x98);
  uVar7 = uVar4 & 4;
  puVar14 = puVar12;
  while (puVar8 = puVar12, uVar5 = uVar4, uVar7 != 0) {
    puVar14 = (ulong *)(*puVar14 & 0xfffffffffffffff8);
    uVar7 = *(ushort *)((long)puVar14 + 0x36) >> 2 & 1;
  }
  while ((uVar5 >> 3 & 1) != 0) {
    puVar1 = puVar8 + 1;
    puVar8 = (ulong *)*puVar1;
    uVar5 = *(ushort *)((long)*puVar1 + 0x36);
  }
  while (((ulong *)puVar8[1] != puVar14 && ((ushort)(*(short *)puVar14[3] - 0xcU) < 2))) {
    puVar14 = (ulong *)puVar14[1];
  }
  uVar3 = *(uint *)(lVar18 + 0x100);
  lVar18 = *(long *)(lVar18 + 0xf0);
  if (uVar3 != 0) {
    uVar15 = (ulong)(((uint)((ulong)puVar14 >> 4) & 0xfffffff ^ (uint)puVar14 >> 9) & uVar3 - 1);
    lVar6 = uVar15 * 0x10;
    if (puVar14 == *(ulong **)(lVar18 + lVar6)) {
LAB_00b6d284:
      uVar21 = *(undefined8 *)(lVar18 + lVar6 + 8);
      goto joined_r0x00b6d3ec;
    }
    if (*(ulong **)(lVar18 + lVar6) != (ulong *)&DAT_fffffffffffffff8) {
      iVar20 = 1;
      do {
        uVar2 = (int)uVar15 + iVar20;
        iVar20 = iVar20 + 1;
        uVar15 = (ulong)(uVar2 & uVar3 - 1);
        lVar6 = uVar15 * 0x10;
        if (puVar14 == *(ulong **)(lVar18 + lVar6)) goto LAB_00b6d284;
      } while (*(ulong **)(lVar18 + lVar6) != (ulong *)&DAT_fffffffffffffff8);
    }
  }
  uVar21 = *(undefined8 *)(lVar18 + (ulong)uVar3 * 0x10 + 8);
joined_r0x00b6d3ec:
  if (param_5 != '\0') {
    pcVar16 = *(code **)(**(long **)(param_1 + 0x30) + 0x98);
    if (pcVar16 == (code *)&LAB_00661f24) {
      if (((uVar4 & 0xc) == 0) || ((uVar4 & 4) != 0)) {
        uVar15 = *(ulong *)(puVar12[3] + 8) >> 0x1b & 1;
      }
      else {
        bVar9 = FUN_00a59d64(puVar12,0x8000000,2);
        uVar15 = (ulong)bVar9;
      }
    }
    else {
      bVar9 = (*pcVar16)(*(long **)(param_1 + 0x30),puVar12);
      uVar15 = (ulong)bVar9;
    }
    if ((int)uVar15 == 0) {
      return uVar15;
    }
    puVar12 = *(ulong **)(param_2 + 8);
  }
  bVar9 = FUN_00b6cdfc(param_1,puVar12,uVar21,param_4);
  return (ulong)bVar9;
}

