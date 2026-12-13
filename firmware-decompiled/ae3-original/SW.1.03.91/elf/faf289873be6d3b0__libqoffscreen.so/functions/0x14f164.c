// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x3f8 处的操作。
// rea decompile_all
// name: FUN_0014f164
// address: 0x14f164
// body: available
// range: 0x14f164-0x14f55b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0014f164(long param_1)

{
  ulong uVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  undefined2 uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  uint uVar17;
  ulong uVar18;
  uint local_20;
  uint local_c;
  long local_8;
  
  lVar13 = *(long *)(param_1 + 0xc0);
  iVar7 = (**(code **)(param_1 + 0x340))(param_1,0x706f7374,lVar13,&local_8);
  if (iVar7 != 0) {
    return iVar7;
  }
  lVar8 = FUN_00125578(lVar13);
  lVar14 = *(long *)(param_1 + 0x2f0);
  iVar7 = FUN_00125568(lVar13,0x20);
  if (iVar7 != 0) {
    return iVar7;
  }
  if (lVar14 == 0x20000) {
    uVar16 = *(undefined8 *)(lVar13 + 0x38);
    uVar5 = FUN_00125848(lVar13,&local_c);
    uVar2 = (uint)uVar5;
    if (local_c != 0) goto LAB_0014f2e4;
    if (*(ushort *)(param_1 + 0x1d0) < uVar2) {
LAB_0014f208:
      local_c = 3;
      goto LAB_0014f2e4;
    }
    lVar15 = 0;
    lVar14 = FUN_00127d8c(uVar16,2,0,uVar5,0,&local_c);
    if ((local_c == 0) && (local_c = FUN_00127988(lVar13,(ulong)uVar2 << 1), local_c == 0)) {
      for (; (int)lVar15 < (int)uVar2; lVar15 = lVar15 + 1) {
        uVar6 = FUN_001256c0(lVar13);
        *(undefined2 *)(lVar14 + lVar15 * 2) = uVar6;
      }
      FUN_00127ab8();
      uVar17 = 0;
      for (lVar15 = 0; (int)lVar15 < (int)uVar2; lVar15 = lVar15 + 1) {
        uVar3 = *(ushort *)(lVar14 + lVar15 * 2);
        if ((0x101 < uVar3) && (uVar4 = uVar3 - 0x101, (int)uVar17 < (int)uVar4)) {
          uVar17 = uVar4 & 0xffff;
        }
      }
      lVar15 = FUN_00127d8c(uVar16,8,0,uVar17,0,&local_c);
      if (local_c == 0) {
        uVar1 = lVar8 + local_8;
        for (uVar18 = 0; ((uint)uVar18 & 0xffff) < uVar17; uVar18 = uVar18 + 1) {
          uVar9 = FUN_00125578(lVar13);
          uVar12 = uVar18 & 0xffff;
          if (uVar1 <= uVar9) goto LAB_0014f43c;
          uVar9 = FUN_001257c4(lVar13,&local_c);
          if (local_c != 0) goto LAB_0014f370;
          if (uVar1 < (uVar9 & 0xff)) {
LAB_0014f3a0:
            iVar7 = FUN_00125578(lVar13);
            local_20 = (int)uVar1 - iVar7;
            if ((int)local_20 < 0) {
              local_20 = 0;
            }
          }
          else {
            local_20 = (uint)uVar9 & 0xff;
            uVar12 = FUN_00125578(lVar13);
            if (uVar1 - (uVar9 & 0xff) < uVar12) goto LAB_0014f3a0;
          }
          uVar10 = FUN_00127d8c(uVar16,1,0,local_20 + 1,0,&local_c);
          *(undefined8 *)(lVar15 + uVar18 * 8) = uVar10;
          if (local_c != 0) goto LAB_0014f370;
          local_c = FUN_0012560c(lVar13,uVar10,(ulong)local_20);
          if (local_c != 0) goto LAB_0014f370;
          *(undefined1 *)(*(long *)(lVar15 + uVar18 * 8) + (ulong)local_20) = 0;
        }
        goto LAB_0014f2d0;
      }
    }
    goto LAB_0014f244;
  }
  if (lVar14 != 0x25000) {
    local_c = 3;
    goto LAB_0014f2e4;
  }
  uVar16 = *(undefined8 *)(lVar13 + 0x38);
  uVar5 = FUN_00125848(lVar13,&local_c);
  uVar2 = (uint)uVar5;
  uVar18 = (ulong)uVar2;
  if (local_c != 0) goto LAB_0014f2e4;
  if ((*(ushort *)(param_1 + 0x1d0) < uVar2) || (0x101 < uVar2 - 1)) goto LAB_0014f208;
  lVar14 = FUN_00127d8c(uVar16,1,0,uVar18,0,&local_c);
  if ((local_c == 0) && (local_c = FUN_0012560c(lVar13,lVar14,uVar18), local_c == 0)) {
    lVar13 = 0;
    do {
      if ((int)uVar2 <= (int)lVar13) {
        *(ushort *)(param_1 + 0x400) = uVar5;
        *(long *)(param_1 + 0x408) = lVar14;
        local_c = 0;
        goto LAB_0014f2e4;
      }
      uVar1 = *(char *)(lVar14 + lVar13) + lVar13;
      lVar13 = lVar13 + 1;
    } while (uVar1 <= uVar18);
    local_c = 3;
  }
LAB_0014f258:
  FUN_0012660c(uVar16,lVar14);
LAB_0014f2e4:
  *(undefined1 *)(param_1 + 0x3f8) = 1;
  return local_c;
  while( true ) {
    *puVar11 = 0;
    uVar2 = (int)uVar12 + 1U & 0xffff;
    uVar12 = (ulong)uVar2;
    if (uVar17 <= uVar2) break;
LAB_0014f43c:
    puVar11 = (undefined1 *)FUN_00127d8c(uVar16,1,0,1,0,&local_c);
    *(undefined1 **)(lVar15 + uVar12 * 8) = puVar11;
    if (local_c != 0) goto LAB_0014f370;
  }
LAB_0014f2d0:
  *(ushort *)(param_1 + 0x400) = uVar5;
  *(short *)(param_1 + 0x402) = (short)uVar17;
  *(long *)(param_1 + 0x408) = lVar14;
  *(long *)(param_1 + 0x410) = lVar15;
  local_c = 0;
  goto LAB_0014f2e4;
LAB_0014f370:
  for (lVar13 = 0; ((uint)lVar13 & 0xffff) < uVar17; lVar13 = lVar13 + 1) {
    FUN_0012660c(uVar16,*(undefined8 *)(lVar15 + lVar13 * 8));
    *(undefined8 *)(lVar15 + lVar13 * 8) = 0;
  }
LAB_0014f244:
  FUN_0012660c(uVar16,lVar15);
  goto LAB_0014f258;
}

