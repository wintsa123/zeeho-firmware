// 功能：功能未能确认；函数体调用了 FUN_00129f60。
// rea decompile_all
// name: FUN_00155648
// address: 0x155648
// body: available
// range: 0x155648-0x155a43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00155648(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined1 *puVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  uint uVar19;
  uint uVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  
  if (*(ulong *)(param_2 + 0x140) < param_1 + 4U) {
    FUN_00129f60(param_2,8);
  }
  uVar11 = CONCAT11(*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 3));
  uVar17 = (uint)uVar11;
  if (*(ulong *)(param_2 + 0x140) < param_1 + (ulong)uVar11) {
    if (*(int *)(param_2 + 0x148) != 0) {
      FUN_00129f60(param_2,8);
    }
    uVar17 = (int)*(undefined8 *)(param_2 + 0x140) - (int)param_1;
  }
  if (uVar17 < 0x10) {
    FUN_00129f60(param_2,8);
  }
  uVar11 = CONCAT11(*(undefined1 *)(param_1 + 6),*(byte *)(param_1 + 7));
  if ((1 < *(uint *)(param_2 + 0x148)) && ((*(byte *)(param_1 + 7) & 1) != 0)) {
    FUN_00129f60(param_2,8);
  }
  uVar7 = (uint)(uVar11 >> 1);
  if (uVar17 < (uVar7 + 2) * 8) {
    FUN_00129f60(param_2,8);
  }
  if (1 < *(uint *)(param_2 + 0x148)) {
    uVar12 = CONCAT11(*(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9));
    bVar4 = *(byte *)(param_1 + 0xb);
    uVar13 = CONCAT11(*(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0xd));
    if (((uVar12 | uVar13) & 1) != 0) {
      FUN_00129f60(param_2,8);
    }
    uVar20 = (uint)(uVar12 >> 1);
    if ((((uVar7 < uVar20) || ((uVar12 & 0xfffffffe) < uVar7)) || (uVar20 + (uVar13 >> 1) != uVar7))
       || (1 << (ulong)(bVar4 & 0x1f) != uVar20)) {
      FUN_00129f60(param_2,8);
    }
  }
  uVar14 = (ulong)uVar11 & 0xfffe;
  lVar1 = param_1 + uVar14 + 0x10;
  lVar2 = lVar1 + uVar14;
  puVar3 = (undefined1 *)(lVar2 + uVar14) + uVar14;
  if ((1 < *(uint *)(param_2 + 0x148)) &&
     (lVar18 = (ulong)(uVar7 * 2 - 2) + 0xe,
     CONCAT11(*(undefined1 *)(param_1 + lVar18),*(undefined1 *)(param_1 + lVar18 + 1)) != -1)) {
    FUN_00129f60(param_2,8);
  }
  lVar18 = 0;
  uVar20 = 0;
  uVar19 = 0;
  puVar21 = (undefined1 *)(lVar2 + uVar14);
  uVar15 = 0;
  uVar16 = 0;
  do {
    if (uVar20 == uVar7) {
      return uVar19;
    }
    uVar9 = (uint)CONCAT11(*(undefined1 *)(lVar1 + lVar18),*(undefined1 *)(lVar1 + lVar18 + 1));
    uVar10 = (uint)CONCAT11(*(undefined1 *)(param_1 + lVar18 + 0xe),
                            *(undefined1 *)(param_1 + lVar18 + 0xf));
    uVar6 = *(undefined1 *)(lVar2 + lVar18);
    uVar5 = *(undefined1 *)(lVar2 + lVar18 + 1);
    uVar11 = CONCAT11(*puVar21,puVar21[1]);
    if (uVar10 < uVar9) {
      FUN_00129f60(param_2,8);
    }
    if (uVar20 != 0 && uVar9 <= uVar15) {
      if (*(int *)(param_2 + 0x148) == 0) {
        uVar8 = uVar19 | 1;
        uVar19 = uVar19 | 2;
        if (uVar9 < uVar16 || uVar10 < uVar15) {
          uVar19 = uVar8;
        }
      }
      else {
        FUN_00129f60(param_2,8);
      }
    }
    if (uVar11 == 0 || uVar11 == 0xffff) {
      if ((uVar11 == 0xffff) &&
         (((1 < *(uint *)(param_2 + 0x148) || (uVar7 - 1 != uVar20)) ||
          (uVar9 != 0xffff || uVar10 != 0xffff)))) {
        FUN_00129f60(param_2,8);
      }
    }
    else {
      puVar22 = puVar21 + uVar11;
      if (*(int *)(param_2 + 0x148) == 0) {
        if (((uVar7 - 1 != uVar20) || (uVar9 != 0xffff || uVar10 != 0xffff)) &&
           ((puVar22 < puVar3 ||
            (*(undefined1 **)(param_2 + 0x140) < puVar22 + ((uVar10 - uVar9) + 1) * 2))))
        goto LAB_0015592c;
      }
      else if ((puVar22 < puVar3) ||
              ((undefined1 *)(param_1 + (ulong)uVar17) < puVar22 + ((uVar10 - uVar9) + 1) * 2)) {
LAB_0015592c:
        FUN_00129f60(param_2,8);
      }
      if (*(int *)(param_2 + 0x148) != 0) {
        for (uVar15 = uVar9; uVar15 < uVar10; uVar15 = uVar15 + 1) {
          if ((CONCAT11(*puVar22,puVar22[1]) != 0) &&
             (*(uint *)(param_2 + 0x150) <=
              (uint)(ushort)(CONCAT11(*puVar22,puVar22[1]) + CONCAT11(uVar6,uVar5)))) {
            FUN_00129f60(param_2,0x10);
          }
          puVar22 = puVar22 + 2;
        }
      }
    }
    uVar20 = uVar20 + 1;
    lVar18 = lVar18 + 2;
    puVar21 = puVar21 + 2;
    uVar15 = uVar10;
    uVar16 = uVar9;
  } while( true );
}

