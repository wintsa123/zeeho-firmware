// 功能：功能未能确认；检查条件 param_3[uVar6] != 0。
// rea decompile_all
// name: FUN_002038e8
// address: 0x2038e8
// body: available
// range: 0x2038e8-0x203a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002038e8(undefined1 *param_1,undefined1 param_2,byte *param_3,long param_4,
                 undefined1 *param_5,undefined1 *param_6)

{
  undefined1 *puVar1;
  long lVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  byte bVar9;
  
  bVar9 = *param_3;
  lVar8 = 0;
  uVar7 = (ulong)bVar9;
  uVar6 = 0;
  while (lVar5 = (long)param_6 - (long)param_5, (long)uVar7 < lVar5) {
    while( true ) {
      if ((char)bVar9 < '\x01') goto LAB_00203940;
      param_6 = param_6 + -uVar7;
      if (param_4 - 1U <= uVar6) break;
      uVar6 = uVar6 + 1;
      lVar5 = (long)param_6 - (long)param_5;
      bVar9 = param_3[uVar6];
      uVar7 = (ulong)bVar9;
      if (lVar5 <= (long)uVar7) goto LAB_00203940;
    }
    lVar8 = lVar8 + 1;
  }
LAB_00203940:
  lVar2 = 0;
  if (param_6 != param_5) {
    do {
      param_1[lVar2] = param_5[lVar2];
      lVar2 = lVar2 + 1;
    } while (lVar2 != lVar5);
    param_1 = param_1 + ((long)param_6 - (long)param_5);
    param_5 = param_5 + ((long)param_6 - (long)param_5);
  }
  while (lVar8 != 0) {
    while( true ) {
      lVar8 = lVar8 + -1;
      *param_1 = param_2;
      param_1 = param_1 + 1;
      if (param_3[uVar6] == 0) break;
      lVar5 = (ulong)(byte)(param_3[uVar6] - 1) + 1;
      puVar1 = param_5 + lVar5;
      puVar3 = param_1;
      puVar4 = param_5;
      do {
        param_5 = puVar4 + 1;
        *puVar3 = *puVar4;
        puVar3 = puVar3 + 1;
        puVar4 = param_5;
      } while (param_5 != puVar1);
      param_1 = param_1 + lVar5;
      if (lVar8 == 0) goto joined_r0x002039c8;
    }
  }
joined_r0x002039c8:
  while (uVar6 != 0) {
    uVar6 = uVar6 - 1;
    *param_1 = param_2;
    param_1 = param_1 + 1;
    if (param_3[uVar6] != 0) {
      lVar8 = (ulong)(byte)(param_3[uVar6] - 1) + 1;
      puVar1 = param_5 + lVar8;
      puVar3 = param_1;
      puVar4 = param_5;
      do {
        param_5 = puVar4 + 1;
        *puVar3 = *puVar4;
        puVar3 = puVar3 + 1;
        puVar4 = param_5;
      } while (param_5 != puVar1);
      param_1 = param_1 + lVar8;
    }
  }
  return;
}

