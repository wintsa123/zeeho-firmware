// 功能：功能未能确认；可见对 memcpy、__EncAdapterMemFlushCache 的调用。
// rea decompile_all
// name: staticst_histogram
// address: 0x118cd4
// body: available
// range: 0x118cd4-0x118ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 staticst_histogram(long param_1)

{
  int iVar1;
  ushort uVar2;
  undefined8 uVar3;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_4;
  
  local_18 = 0;
  uVar3 = *(undefined8 *)(param_1 + 0x1660);
  memcpy((void *)(param_1 + 0x13a4),*(void **)(param_1 + 0x15a8),0x200);
  uVar2 = 0;
  local_4 = 0;
  local_10 = 0;
  local_14 = 0;
  for (local_c = 0; local_c < 0x100; local_c = local_c + 1) {
    local_4 = local_4 + (uint)*(ushort *)(param_1 + ((long)local_c + 0x9d0) * 2 + 4);
    if (uVar2 <= *(ushort *)(param_1 + ((long)local_c + 0x9d0) * 2 + 4)) {
      uVar2 = *(ushort *)(param_1 + ((long)local_c + 0x9d0) * 2 + 4);
      local_18 = local_c;
    }
  }
  if (local_4 == 0) {
    *(undefined1 *)(param_1 + 0xfa8) = 0;
  }
  else {
    for (local_c = local_18 + -5; local_c < local_18 + 5; local_c = local_c + 1) {
      if (((-1 < local_c) && (local_c < 0x100)) &&
         ((double)*(ushort *)(param_1 + ((long)local_18 + 0x9d0) * 2 + 4) * 0.8 <=
          (double)*(ushort *)(param_1 + ((long)local_c + 0x9d0) * 2 + 4))) {
        local_10 = local_10 + 1;
        local_14 = local_14 + local_c;
      }
    }
    if (local_10 == 0) {
      local_14._0_1_ = 0;
    }
    else {
      iVar1 = (local_10 >> 1) + local_14;
      local_14._0_1_ = 0;
      if (local_10 != 0) {
        local_14._0_1_ = (undefined1)(iVar1 / local_10);
      }
    }
    *(undefined1 *)(param_1 + 0xfa8) = (undefined1)local_14;
    __EncAdapterMemFlushCache(uVar3,*(undefined8 *)(param_1 + 0x15a8),0x400);
  }
  return 0;
}

