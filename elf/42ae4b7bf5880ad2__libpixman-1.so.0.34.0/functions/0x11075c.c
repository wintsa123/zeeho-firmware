// 功能：功能未能确认；检查 param_2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0011075c
// address: 0x11075c
// body: available
// range: 0x11075c-0x11081b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0011075c(long param_1,uint param_2,int param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  
  lVar1 = *(long *)(param_1 + 0xa8) +
          (long)((int)(param_2 << 2) >> 3) + (long)(param_3 * *(int *)(param_1 + 0xb8)) * 4;
  if ((param_2 & 1) == 0) {
    uVar5 = (**(code **)(param_1 + 0xf0))(lVar1,1);
    uVar6 = (ulong)(uVar5 & 0xf);
  }
  else {
    uVar6 = (**(code **)(param_1 + 0xf0))(lVar1,1);
    uVar6 = uVar6 >> 4 & 0xfffffff;
  }
  uVar5 = (uint)(uVar6 >> 3);
  uVar5 = (uVar5 & 1) << 7 | (uVar5 & 1) << 6;
  uVar2 = (uint)(uVar6 >> 2);
  uVar5 = uVar5 | uVar5 >> 2;
  uVar2 = (uVar2 & 1) << 7 | (uVar2 & 1) << 6;
  uVar3 = (uint)(uVar6 >> 1);
  uVar2 = uVar2 | uVar2 >> 2;
  uVar3 = (uVar3 & 1) << 7 | (uVar3 & 1) << 6;
  uVar4 = ((uint)uVar6 & 1) << 7 | ((uint)uVar6 & 1) << 6;
  uVar3 = uVar3 | uVar3 >> 2;
  uVar4 = uVar4 | uVar4 >> 2;
  return (uVar2 | uVar2 >> 4) << 0x10 | (uVar5 | uVar5 >> 4) << 0x18 | uVar4 | uVar4 >> 4 |
         (uVar3 | uVar3 >> 4) << 8;
}

