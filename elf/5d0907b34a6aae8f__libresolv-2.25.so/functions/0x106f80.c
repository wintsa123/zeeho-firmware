// 功能：功能未能确认；检查条件 *param_2 == 2。
// rea decompile_all
// name: FUN_00106f80
// address: 0x106f80
// body: available
// range: 0x106f80-0x107067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00106f80(short *param_1,short *param_2)

{
  short sVar1;
  bool bVar2;
  short *psVar3;
  short sVar4;
  short sVar5;
  byte bVar6;
  
  sVar1 = param_1[1];
  sVar5 = param_2[1];
  if (*param_2 == *param_1) {
    bVar2 = false;
    bVar6 = 0;
    if (*param_2 == 2) {
      if (sVar5 == sVar1) {
        bVar2 = *(int *)(param_1 + 2) == *(int *)(param_2 + 2);
      }
    }
    else if (sVar5 == sVar1) {
      if (*(long *)(param_1 + 4) == *(long *)(param_2 + 4)) {
        if (*(long *)(param_1 + 8) != *(long *)(param_2 + 8)) {
          bVar6 = 1;
        }
      }
      else {
        bVar6 = 1;
      }
      bVar2 = (bool)(bVar6 ^ 1);
    }
  }
  else {
    psVar3 = param_1;
    sVar4 = sVar1;
    if (*param_1 != 2) {
      psVar3 = param_2;
      param_2 = param_1;
      sVar4 = sVar5;
      sVar5 = sVar1;
    }
    bVar2 = false;
    if ((((sVar5 == sVar4) && (*(int *)(param_2 + 4) == 0)) && (*(int *)(param_2 + 6) == 0)) &&
       (*(int *)(param_2 + 8) == -0x10000)) {
      bVar2 = *(int *)(param_2 + 10) == *(int *)(psVar3 + 2);
    }
  }
  return bVar2;
}

