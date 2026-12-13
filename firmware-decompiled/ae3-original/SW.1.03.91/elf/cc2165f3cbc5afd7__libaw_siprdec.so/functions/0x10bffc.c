// 功能：功能未能确认；可见对 weight_a、Copy 的调用。
// rea decompile_all
// name: FUN_0010bffc
// address: 0x10bffc
// body: available
// range: 0x10bffc-0x10bfff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010bffc(undefined8 param_1,short param_2,long param_3,short param_4)

{
  short sVar1;
  long lVar2;
  short sVar3;
  undefined2 uVar4;
  long lVar5;
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [24];
  
  weight_a(param_1,auStack_30,0x4666,10);
  weight_a(param_1,auStack_18,0x599a,10);
  Copy(auStack_30,param_3,0xb);
  set_zero(param_3 + 0x16,0x25);
  lVar5 = (long)param_2;
  syn_filt(auStack_18,10,param_3,param_3,0x30,param_3 + 0x16,0);
  lVar2 = lVar5 * -2;
  if (param_2 < 0x30) {
    do {
      sVar1 = *(short *)(param_3 + lVar5 * 2);
      sVar3 = mult(*(undefined2 *)(param_3 + lVar2 + lVar5 * 2),(int)param_4);
      uVar4 = add((long)sVar1,(long)sVar3);
      *(undefined2 *)(param_3 + lVar5 * 2) = uVar4;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x30);
  }
  return;
}

