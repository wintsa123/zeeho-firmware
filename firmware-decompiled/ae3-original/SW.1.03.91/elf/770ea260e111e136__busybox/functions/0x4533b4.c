// 功能：功能未能确认；可见将 4 写入 param_1 偏移 0x40 处的操作。
// rea decompile_all
// name: FUN_004533b4
// address: 0x4533b4
// body: available
// range: 0x4533b4-0x45348f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004533b4(long param_1,uint param_2,uint *param_3,uint param_4)

{
  ulong uVar1;
  byte bVar2;
  uint uVar3;
  
  while (*param_3 < param_4) {
    if (*(uint *)(param_1 + 0x44) <= *(uint *)(param_1 + 0x40)) {
      uVar1 = *(ulong *)(param_1 + 0x38);
      if (0x3ffb < uVar1) {
        uVar1 = 0x3ffc;
      }
      uVar3 = FUN_004099b4(*(undefined4 *)(param_1 + 0xc),*(long *)(param_1 + 0x30) + 4,uVar1);
      *(uint *)(param_1 + 0x44) = uVar3;
      if ((int)uVar3 < 1) {
        *(char **)(param_1 + 0xa0) = "unexpected end of file";
        uVar3 = FUN_0045338c(param_1);
      }
      if (-1 < *(long *)(param_1 + 0x38)) {
        *(ulong *)(param_1 + 0x38) = *(long *)(param_1 + 0x38) - (ulong)uVar3;
      }
      *(undefined4 *)(param_1 + 0x40) = 4;
      *(uint *)(param_1 + 0x44) = uVar3 + 4;
    }
    uVar3 = *param_3;
    bVar2 = *(byte *)(*(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40));
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) + 1;
    param_2 = param_2 | (uint)bVar2 << (ulong)(uVar3 & 0x1f);
    *param_3 = *param_3 + 8;
  }
  return param_2;
}

