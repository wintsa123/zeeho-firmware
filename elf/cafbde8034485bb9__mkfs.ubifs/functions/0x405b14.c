// 功能：功能未能确认；可见对 fputs 的调用。
// rea decompile_all
// name: FUN_00405b14
// address: 0x405b14
// body: available
// range: 0x405b14-0x405c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caf5cb25c4e153d579eecf0b7f517647353c41f010968878b5c43242e3c51a9a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00405b14(long param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long extraout_x14;
  long extraout_x14_00;
  long lVar4;
  long extraout_x14_01;
  int *extraout_x15;
  int *extraout_x15_00;
  int *piVar5;
  int *extraout_x15_01;
  undefined4 *extraout_x18;
  undefined4 *extraout_x18_00;
  undefined4 *puVar6;
  undefined4 *extraout_x18_01;
  int iVar7;
  
  *(undefined4 *)(param_1 + 0x4c) = 2;
  iVar7 = *param_2;
  *(int *)(param_1 + 0x5c) = iVar7 + -2;
  if (iVar7 + -2 < 1) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 0x24c) = 0;
  FUN_00405968();
  lVar4 = extraout_x14;
  piVar5 = extraout_x15;
  puVar6 = extraout_x18;
  if ((long)*(int *)(extraout_x14 + 0x90) < *(long *)(extraout_x14 + 600)) {
    *(undefined4 *)(extraout_x14 + 0x24c) = 1;
    FUN_00405968(extraout_x14);
    lVar4 = extraout_x14_00;
    piVar5 = extraout_x15_00;
    puVar6 = extraout_x18_00;
  }
  iVar7 = 0x40;
  do {
    uVar1 = *(uint *)(lVar4 + 0x90);
    iVar3 = 0;
    if ((ulong)uVar1 != 0) {
      iVar3 = (int)((ulong)((long)(int)(uVar1 - 1) + *(long *)(lVar4 + 600) * 4) / (ulong)uVar1);
    }
    if (iVar3 <= *(int *)(lVar4 + 0x4c)) {
      if ((int)uVar1 < *(int *)(lVar4 + 0x228)) {
        fputs("Error: LPT ltab too big\n",stderr);
        return 0xffffffea;
      }
      *piVar5 = *(int *)(lVar4 + 0x5c);
      *puVar6 = *(undefined4 *)(lVar4 + 0x24c);
      return 0;
    }
    *(int *)(lVar4 + 0x4c) = iVar3;
    iVar2 = *piVar5;
    *(int *)(lVar4 + 0x5c) = iVar2 - iVar3;
    if (iVar2 - iVar3 < 1) {
      return 0xffffffea;
    }
    FUN_00405968(lVar4);
    iVar7 = iVar7 + -1;
    lVar4 = extraout_x14_01;
    piVar5 = extraout_x15_01;
    puVar6 = extraout_x18_01;
  } while (iVar7 != 0);
  return 0xffffffea;
}

