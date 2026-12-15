// 功能：功能未能确认；函数体调用了 FUN_001525a0。
// rea decompile_all
// name: FUN_00152b30
// address: 0x152b30
// body: available
// range: 0x152b30-0x152c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00152b30(long param_1,long param_2)

{
  int iVar1;
  ulong uVar2;
  uint local_4;
  
  iVar1 = FUN_001525a0(*(undefined4 *)(param_1 + 0x18),0x10);
  local_4 = 10;
  while (*(int *)(param_2 + ((long)(int)local_4 + 0x108) * 4) <= iVar1) {
    local_4 = local_4 + 1;
  }
  if ((int)local_4 < 0x10) {
    iVar1 = ((iVar1 >> (0x10 - local_4 & 0x1f)) -
            (uint)*(ushort *)(param_2 + ((long)(int)local_4 + 0x200) * 2)) +
            (uint)*(ushort *)(param_2 + ((long)(int)local_4 + 0x230) * 2 + 4);
    if (iVar1 < 0x120) {
      if (local_4 == *(byte *)(param_2 + iVar1 + 0x484)) {
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) >> (ulong)(local_4 & 0x1f);
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - local_4;
        uVar2 = (ulong)*(ushort *)(param_2 + ((long)iVar1 + 0x2d0) * 2 + 4);
      }
      else {
        uVar2 = 0xffffffff;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

