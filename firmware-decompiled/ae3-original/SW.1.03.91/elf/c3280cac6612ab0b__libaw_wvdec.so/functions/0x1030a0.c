// 功能：读取 channel_info。
// rea decompile_all
// name: read_channel_info
// address: 0x1030a0
// body: available
// range: 0x1030a0-0x1030fb inclusive
// range: 0x103100-0x10310f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7f50ab2e1f108de5cb9972e1c118d37605b360c0208594e627b92021b875a076
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 read_channel_info(long param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  
  iVar1 = *param_2;
  if (iVar1 == 0 || 5 < iVar1) {
    return 0;
  }
  pbVar4 = *(byte **)(param_2 + 2);
  *(uint *)(param_1 + 8) = (uint)*pbVar4;
  if (iVar1 == 1) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    uVar3 = 0;
    do {
      pbVar4 = pbVar4 + 1;
      uVar2 = uVar3 & 0x1f;
      uVar3 = uVar3 + 8;
      uVar5 = uVar5 | (uint)*pbVar4 << (ulong)uVar2;
    } while (iVar1 * 8 - 8U != uVar3);
  }
  *(uint *)(param_1 + 0x18) = uVar5;
  return 1;
}

