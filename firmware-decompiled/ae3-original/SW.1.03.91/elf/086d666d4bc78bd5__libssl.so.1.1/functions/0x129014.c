// 功能：功能未能确认；可见对 SSL_in_before 的调用。
// rea decompile_all
// name: FUN_00129014
// address: 0x129014
// body: available
// range: 0x129014-0x129103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00129014(long param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_8 [8];
  
  if ((*(int *)(param_1 + 0x40) != 0) || (iVar2 = SSL_in_before(), iVar2 != 0)) {
    *(undefined4 *)(param_1 + 0x44) = 3;
    return 1;
  }
  uVar1 = *(uint *)(param_1 + 0x44);
  if ((uVar1 & 1) == 0) {
    *(uint *)(param_1 + 0x44) = uVar1 | 1;
    FUN_0012a838(param_1,1,0);
    if (*(int *)(*(long *)(param_1 + 0xa8) + 0xfc) == 0) goto LAB_001290ac;
  }
  else if (*(int *)(*(long *)(param_1 + 0xa8) + 0xfc) == 0) {
    if (((uVar1 >> 1 & 1) != 0) ||
       ((**(code **)(*(long *)(param_1 + 8) + 0x68))(param_1,0,0,0,0,0,auStack_8),
       (*(uint *)(param_1 + 0x44) >> 1 & 1) != 0)) goto LAB_001290ac;
  }
  else {
    iVar2 = (**(code **)(*(long *)(param_1 + 8) + 0x78))(param_1);
    if (iVar2 != -1) {
LAB_001290ac:
      if (*(int *)(param_1 + 0x44) == 3) {
        return (uint)(*(int *)(*(long *)(param_1 + 0xa8) + 0xfc) == 0);
      }
      return 0;
    }
  }
  return 0xffffffff;
}

