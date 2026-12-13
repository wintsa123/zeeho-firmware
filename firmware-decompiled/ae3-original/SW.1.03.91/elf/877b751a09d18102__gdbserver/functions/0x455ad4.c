// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_00455ad4
// address: 0x455ad4
// body: available
// range: 0x455ad4-0x455ce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00455ad4(long param_1,undefined8 param_2,long param_3,int param_4,int param_5)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int local_4;
  
  FUN_0040b5b8(&DAT_0048d758,param_2);
  if ((param_3 != 0) || (param_4 != 0)) {
    if (param_5 == 0) {
      pcVar1 = "hw-write-watchpoint";
    }
    else if (param_5 == 1) {
      pcVar1 = "hw-read-watchpoint";
    }
    else if (param_5 == 2) {
      pcVar1 = "hw-access-watchpoint";
    }
    else if (param_5 == 3) {
      pcVar1 = "hw-breakpoint";
    }
    else {
      pcVar1 = "??unknown??";
    }
    FUN_0040b5b8(" (addr=0x%08lx, len=%d, type=%s)",param_3,param_4,pcVar1);
  }
  FUN_0040b5b8(&DAT_0048d7f0);
  FUN_0040b5b8("\tBREAKPOINTs:\n");
  for (local_4 = 0; local_4 < DAT_004d1160; local_4 = local_4 + 1) {
    uVar2 = FUN_0041745c(*(undefined8 *)(param_1 + (long)local_4 * 8));
    FUN_0040b5b8("\tBP%d: addr=%s, ctrl=0x%08x, ref.count=%d\n",local_4,uVar2,
                 *(undefined4 *)(param_1 + ((long)local_4 + 0x20) * 4),
                 *(undefined4 *)(param_1 + ((long)local_4 + 0x30) * 4));
  }
  FUN_0040b5b8("\tWATCHPOINTs:\n");
  for (local_4 = 0; local_4 < DAT_004d1164; local_4 = local_4 + 1) {
    uVar2 = FUN_0041745c(*(undefined8 *)(param_1 + ((long)local_4 + 0x20) * 8));
    uVar3 = FUN_0041745c(*(undefined8 *)(param_1 + ((long)local_4 + 0x30) * 8));
    FUN_0040b5b8("\tWP%d: addr=%s (orig=%s), ctrl=0x%08x, ref.count=%d\n",local_4,uVar2,uVar3,
                 *(undefined4 *)(param_1 + ((long)local_4 + 0x80) * 4),
                 *(undefined4 *)(param_1 + ((long)local_4 + 0x90) * 4));
  }
  return;
}

