// 功能：功能未能确认；可见将 3 写入 param_1 偏移 0x3c0 处的操作。
// rea decompile_all
// name: FUN_0010bf08
// address: 0x10bf08
// body: available
// range: 0x10bf08-0x10bfdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010bf08(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_50 [20];
  
  local_50[2] = 0;
  local_50[3] = 0;
  local_50[0] = 0x10;
  local_50[1] = 0;
  local_50[4] = 0;
  local_50[5] = 0xac44;
  local_50[6] = 48000;
  local_50[7] = 0;
  local_50[8] = 0;
  local_50[9] = 0;
  local_50[10] = 0;
  local_50[0xb] = 0;
  local_50[0xc] = 2;
  local_50[0xd] = 2;
  local_50[0xe] = 0;
  local_50[0xf] = 0;
  iVar1 = local_50[*(byte *)(param_2 + 3) >> 6];
  local_50[0x10] = 0;
  local_50[0x11] = 0;
  local_50[0x12] = 0;
  local_50[0x13] = 0;
  *(int *)(param_1 + 0x1d8) = iVar1;
  if (iVar1 != 0) {
    *(uint *)(param_1 + 0x58) = (iVar1 != 0x10) + 1;
    iVar2 = local_50[((ulong)(*(byte *)(param_2 + 3) >> 3) & 7) + 4];
    *(int *)(param_1 + 0x50) = iVar2;
    if ((iVar2 != 0) &&
       (iVar3 = local_50[((ulong)*(byte *)(param_2 + 3) & 7) + 0xc],
       *(int *)(param_1 + 0x54) = iVar3, iVar3 != 0)) {
      *(undefined8 *)(param_1 + 0x3c0) = 3;
      *(undefined4 *)(param_1 + 0x54) = 2;
      *(int *)(param_1 + 8) = iVar2 * 2 * iVar1;
      return 0;
    }
  }
  return 0xffffffff;
}

