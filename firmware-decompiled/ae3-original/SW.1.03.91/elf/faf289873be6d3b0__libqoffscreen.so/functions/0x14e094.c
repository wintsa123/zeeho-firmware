// 功能：功能未能确认；函数体调用了 FUN_00122bb4。
// rea decompile_all
// name: FUN_0014e094
// address: 0x14e094
// body: available
// range: 0x14e094-0x14e29b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014e094(long param_1,long param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  byte bVar7;
  ushort uVar8;
  undefined1 *puVar10;
  undefined1 *puVar9;
  uint uVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  
  if (*(ulong *)(param_2 + 0x140) < param_1 + 4U) {
    FUN_00122bb4(param_2,8);
  }
  uVar8 = CONCAT11(*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 3));
  puVar1 = (undefined1 *)(param_1 + (ulong)uVar8);
  if ((*(undefined1 **)(param_2 + 0x140) < puVar1) || (uVar8 < 0x206)) {
    FUN_00122bb4(param_2,8);
  }
  uVar11 = 0;
  puVar10 = (undefined1 *)(param_1 + 6);
  do {
    puVar9 = puVar10 + 2;
    uVar3 = *puVar10;
    bVar7 = puVar10[1];
    if ((1 < *(uint *)(param_2 + 0x148)) && ((bVar7 & 7) != 0)) {
      FUN_00122bb4(param_2,8);
    }
    uVar12 = (uint)(ushort)(CONCAT11(uVar3,bVar7) >> 3);
    if (uVar11 < uVar12) {
      uVar11 = uVar12;
    }
    puVar10 = puVar9;
  } while (puVar9 != (undefined1 *)(param_1 + 0x206));
  puVar10 = puVar9 + (uVar11 + 1) * 8;
  if (*(undefined1 **)(param_2 + 0x140) < puVar10) {
    FUN_00122bb4(param_2,8);
  }
  uVar12 = 0;
  do {
    puVar2 = puVar9 + 8;
    uVar8 = CONCAT11(puVar9[2],puVar9[3]);
    puVar13 = puVar2;
    if (uVar8 != 0) {
      uVar3 = puVar9[5];
      uVar4 = puVar9[4];
      uVar5 = puVar9[6];
      uVar6 = puVar9[7];
      if ((1 < *(uint *)(param_2 + 0x148)) &&
         ((0xff < CONCAT11(*puVar9,puVar9[1]) || (0x100 - CONCAT11(*puVar9,puVar9[1]) < (uint)uVar8)
          ))) {
        FUN_00122bb4(param_2,8);
      }
      if (CONCAT11(uVar5,uVar6) != 0) {
        if ((puVar2 + ((ulong)(uint)CONCAT11(uVar5,uVar6) - 2) < puVar10) ||
           (puVar1 < puVar2 + ((ulong)(uint)CONCAT11(uVar5,uVar6) - 2) + (ulong)uVar8 * 2)) {
          FUN_00122bb4(param_2,9);
        }
        if (*(int *)(param_2 + 0x148) != 0) {
          while (puVar13 < puVar2 + (ulong)uVar8 * 2) {
            puVar14 = puVar13 + 2;
            uVar5 = *puVar13;
            puVar9 = puVar13 + 1;
            puVar13 = puVar14;
            if ((CONCAT11(uVar5,*puVar9) != 0) &&
               (*(uint *)(param_2 + 0x150) <=
                (uint)(ushort)(CONCAT11(uVar5,*puVar9) + CONCAT11(uVar4,uVar3)))) {
              FUN_00122bb4(param_2,0x10);
            }
          }
        }
      }
    }
    puVar9 = puVar13;
    uVar12 = uVar12 + 1;
  } while (uVar12 <= uVar11);
  return 0;
}

