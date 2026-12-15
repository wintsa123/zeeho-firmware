// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00230d94
// address: 0x230d94
// body: available
// range: 0x230d94-0x2310d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00230d94(long *param_1,ushort param_2,uint param_3,ushort *param_4,ushort *param_5)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  uint uVar8;
  long lVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  ushort *puVar13;
  uint uVar14;
  ulong uVar15;
  ushort *puVar16;
  uint local_4;
  
  if ((param_1 == (long *)0x0 || param_4 == (ushort *)0x0) || (param_5 == (ushort *)0x0)) {
    iVar4 = FUN_0023e074(0x1a66);
    return iVar4;
  }
  plVar1 = param_1 + 3;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 5) = 2;
  param_1[3] = 0;
  uVar10 = *param_5;
  if (4 < uVar10) {
    iVar4 = FUN_0023e074(0x1a66);
    return iVar4;
  }
  uVar11 = (uint)*param_4;
  uVar2 = (uint)param_2;
  uVar8 = (param_3 & 0xffff) - 1 & 0xffff;
  uVar15 = 0;
  uVar12 = uVar11;
  do {
    uVar14 = (uint)uVar15;
    if ((param_4[uVar15] != uVar11) || (param_5[uVar15] != uVar10)) {
      local_4 = FUN_0022ff5c(plVar1,uVar12,uVar11 - 1,uVar10);
      if (local_4 == 0) {
        uVar12 = (uint)param_4[uVar15];
        uVar3 = 0;
        if (uVar11 <= uVar12) {
          uVar10 = param_5[uVar15];
          if (uVar10 < 5) {
            uVar11 = uVar12;
            if (uVar8 == uVar14) {
              local_4 = FUN_0022ff5c(plVar1,uVar12,uVar12,uVar10);
              if (local_4 == 0) goto LAB_00230f28;
              goto LAB_00230e88;
            }
            if (uVar12 != 0xffff) goto LAB_00230ebc;
          }
        }
LAB_00230ea8:
        local_4 = uVar3;
        local_4 = FUN_0023e074(0x1a66);
      }
      goto LAB_00230e88;
    }
    if (uVar8 == uVar14) {
      local_4 = FUN_0022ff5c(plVar1,uVar12,uVar11,uVar10);
      if (local_4 != 0) goto LAB_00230e88;
    }
    else {
      uVar3 = local_4;
      if (uVar11 == 0xffff) goto LAB_00230ea8;
LAB_00230ebc:
      uVar11 = uVar11 + 1 & 0xffff;
    }
LAB_00230f28:
    uVar14 = uVar14 + 1 & 0xffff;
    uVar15 = (ulong)uVar14;
  } while (uVar14 <= uVar8);
  puVar5 = (undefined8 *)FUN_0023dfd4(((ulong)*(ushort *)(param_1 + 4) + 1) * 8,&local_4);
  *param_1 = (long)puVar5;
  if (local_4 != 0) goto LAB_00230e88;
  uVar10 = *(ushort *)(param_1 + 4);
  if (uVar10 == 0) {
    if (param_2 == 0) goto LAB_00230fa8;
    uVar6 = FUN_0023dfd4((ulong)(uVar2 + 3 >> 2) << 1,&local_4);
    *puVar5 = uVar6;
    if (local_4 == 0) goto LAB_00230fa8;
  }
  else {
    puVar13 = (ushort *)param_1[3];
    if (*puVar13 != 0) {
      uVar6 = FUN_0023dfd4((ulong)(*puVar13 + 3 >> 2) << 1,&local_4);
      *puVar5 = uVar6;
      if (local_4 != 0) goto LAB_00230ff8;
    }
    puVar16 = puVar13 + 1;
    uVar15 = 1;
    puVar7 = puVar5;
    while( true ) {
      puVar7 = puVar7 + 1;
      uVar8 = (uint)uVar15;
      if (uVar8 == uVar10) break;
      if (1 < (int)((uint)puVar16[2] - (uint)*puVar16)) {
        uVar11 = (int)(((uint)puVar16[2] - (uint)*puVar16) + 2) >> 2;
        uVar6 = FUN_0023dfd4(-(ulong)(uVar11 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar11 << 1,
                             &local_4);
        *puVar7 = uVar6;
        if (local_4 != 0) goto LAB_0023105c;
      }
      puVar16 = puVar16 + 3;
      uVar15 = (ulong)(uVar8 + 1 & 0xffff);
    }
    if ((uint)puVar13[uVar15 * 3 + -2] == uVar2 - 1) {
LAB_00230fa8:
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      *(undefined1 *)((long)param_1 + 0x91) = 0;
      *(ushort *)(param_1 + 0x13) = param_2 - 1;
      *(undefined1 *)((long)param_1 + 0x29) = 1;
      return 0;
    }
    uVar2 = (int)((uVar2 - puVar13[uVar15 * 3 + -2]) + 2) / 4;
    uVar6 = FUN_0023dfd4(-(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar2 << 1,&local_4);
    puVar5[uVar15] = uVar6;
    if (local_4 == 0) goto LAB_00230fa8;
LAB_0023105c:
    lVar9 = 0;
    do {
      if (puVar5[lVar9] != 0) {
        FUN_0023e068();
        puVar5[lVar9] = 0;
      }
      lVar9 = lVar9 + 1;
    } while (((uint)lVar9 & 0xffff) < uVar8);
  }
LAB_00230ff8:
  if (*param_1 != 0) {
    FUN_0023e068();
    *param_1 = 0;
  }
LAB_00230e88:
  if (param_1[3] != 0) {
    FUN_0023e068();
    param_1[3] = 0;
  }
  return local_4;
}

