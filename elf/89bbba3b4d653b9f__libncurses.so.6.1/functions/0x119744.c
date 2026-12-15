// 功能：功能未能确认；检查 uVar2 与掩码 0x40 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00119744
// address: 0x119744
// body: available
// range: 0x119744-0x1197e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00119744(uint *param_1,uint *param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  param_3 = param_3 & 3;
  if (param_3 == 1) {
    if (param_4 != 0) {
      *param_2 = 0x200000;
      return 1;
    }
    uVar2 = *param_1;
    uVar4 = 0x10000000;
    if ((uVar2 & 0x40) == 0) {
      uVar4 = 0x40;
    }
    *param_2 = uVar4;
    *param_1 = uVar2 | 0x40;
    return 1;
  }
  if (param_3 == 2) {
    uVar4 = *param_1;
    uVar3 = 0x800;
    uVar2 = uVar4 & 0x800;
  }
  else {
    if (param_3 != 0) {
      return 0;
    }
    if (param_4 != 0) {
      *param_2 = 0x10000;
      return 1;
    }
    uVar4 = *param_1;
    uVar3 = 2;
    uVar2 = uVar4 & 2;
  }
  uVar1 = 0x10000000;
  if (uVar2 == 0) {
    uVar1 = uVar3;
  }
  *param_2 = uVar1;
  *param_1 = uVar4 | uVar3;
  return 1;
}

