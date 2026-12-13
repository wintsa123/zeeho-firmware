// 功能：功能未能确认；可见对 crc32x、crc32w 的调用。
// rea decompile_all
// name: FUN_001de064
// address: 0x1de064
// body: available
// range: 0x1de064-0x1de0cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001de064(ushort *param_1,long param_2,int param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  uint uVar3;
  long lVar4;
  
  if (param_3 == 0) {
    for (lVar4 = 0; param_2 != lVar4; lVar4 = lVar4 + 1) {
      param_3 = (uint)param_1[lVar4] + param_3 * 0x1f;
    }
  }
  else {
    puVar1 = param_1;
    while (puVar1 + 4 <= param_1 + param_2) {
      param_3 = crc32x(param_3,*(undefined8 *)puVar1,0x4c11db7);
      puVar1 = puVar1 + 4;
    }
    lVar4 = (long)(param_1 + param_2) - (long)puVar1;
    if (lVar4 != 0) {
      uVar3 = (uint)lVar4;
      puVar2 = puVar1;
      if ((uVar3 >> 2 & 1) != 0) {
        puVar2 = puVar1 + 2;
        param_3 = crc32w(param_3,*(undefined4 *)puVar1,0x4c11db7);
      }
      if ((uVar3 >> 1 & 1) != 0) {
        param_3 = crc32h(param_3,(uint)*puVar2,0x4c11db7);
      }
    }
  }
  return param_3;
}

