// 功能：功能未能确认；检查条件 param_1 < 1。
// rea decompile_all
// name: Sqrt_Fix
// address: 0x1125c0
// body: available
// range: 0x1125c0-0x1125e3 inclusive
// range: 0x1125e8-0x112663 inclusive
// range: 0x112668-0x112673 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2700277c5016091be05e656e9af3611eb288a2737584f32e62e38f31b8db4e32
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int Sqrt_Fix(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (param_1 < 1) {
    *param_3 = param_2;
    return 0;
  }
  param_1 = param_1 >> (param_2 & 1);
  if (param_1 == 0) {
    uVar5 = 0x1e;
    iVar3 = 1;
    param_1 = 0;
  }
  else {
    iVar3 = param_1;
    uVar2 = 0;
    while( true ) {
      iVar3 = iVar3 << 1;
      if (iVar3 < 0) break;
      uVar2 = uVar2 + 1;
    }
    uVar5 = uVar2 & 0xfffffffe;
    param_1 = param_1 << (ulong)(uVar2 & 0x1e);
    iVar3 = 0x4000;
    if (param_1 < 0x10000000) {
      iVar3 = 1;
    }
  }
  iVar4 = 0xb504;
  do {
    while (iVar1 = iVar3 + iVar4 >> 1, param_1 < iVar1 * iVar1) {
      iVar4 = iVar1 + -1;
      if (iVar4 < iVar3) goto LAB_00112644;
    }
    iVar3 = iVar1 + 1;
  } while (iVar3 <= iVar4);
LAB_00112644:
  *param_3 = (int)((param_2 - (param_2 & 1)) + uVar5) >> 1;
  return iVar3 + -1;
}

