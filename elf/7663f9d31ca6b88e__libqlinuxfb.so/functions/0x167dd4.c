// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: FUN_00167dd4
// address: 0x167dd4
// body: available
// range: 0x167dd4-0x167f53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00167dd4(long param_1,long *param_2,int param_3)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 8);
  if (param_3 == 1) {
    *param_2 = lVar2;
  }
  else {
    lVar1 = *(long *)(param_1 + 0x18);
    if (param_3 == 2) {
      *param_2 = lVar1 + lVar2;
      param_2[1] = *(long *)(param_1 + 0x18) + *(long *)(param_1 + 0x10);
    }
    else if (param_3 == 3) {
      *param_2 = *(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x38) + lVar1 + lVar2;
      param_2[1] = *(long *)(param_1 + 0x38) + *(long *)(param_1 + 0x30) + *(long *)(param_1 + 0x18)
                   + *(long *)(param_1 + 0x10);
      param_2[2] = *(long *)(param_1 + 0x38) + *(long *)(param_1 + 0x30) + *(long *)(param_1 + 0x28)
                   + *(long *)(param_1 + 0x20);
    }
    else {
      *param_2 = *(long *)(param_1 + 0x78) + *(long *)(param_1 + 0x68) + *(long *)(param_1 + 0x58) +
                 *(long *)(param_1 + 0x48) + *(long *)(param_1 + 0x38) + *(long *)(param_1 + 0x28) +
                 lVar1 + lVar2;
      param_2[1] = *(long *)(param_1 + 0x78) + *(long *)(param_1 + 0x70) + *(long *)(param_1 + 0x58)
                   + *(long *)(param_1 + 0x50) + *(long *)(param_1 + 0x38) +
                   *(long *)(param_1 + 0x30) + *(long *)(param_1 + 0x18) + *(long *)(param_1 + 0x10)
      ;
      param_2[2] = *(long *)(param_1 + 0x78) + *(long *)(param_1 + 0x70) + *(long *)(param_1 + 0x68)
                   + *(long *)(param_1 + 0x60) + *(long *)(param_1 + 0x38) +
                   *(long *)(param_1 + 0x30) + *(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x20)
      ;
      param_2[3] = *(long *)(param_1 + 0x78) + *(long *)(param_1 + 0x70) + *(long *)(param_1 + 0x68)
                   + *(long *)(param_1 + 0x60) + *(long *)(param_1 + 0x58) +
                   *(long *)(param_1 + 0x50) + *(long *)(param_1 + 0x48) + *(long *)(param_1 + 0x40)
      ;
    }
  }
  return;
}

