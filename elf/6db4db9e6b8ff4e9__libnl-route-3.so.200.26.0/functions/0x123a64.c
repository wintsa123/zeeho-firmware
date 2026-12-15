// 功能：功能未能确认；可见对 rtnl_tc_data 的调用。
// rea decompile_all
// name: rtnl_u32_get_key
// address: 0x123a64
// body: available
// range: 0x123a64-0x123b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
rtnl_u32_get_key(undefined8 param_1,uint param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 *param_6)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = rtnl_tc_data();
  if (lVar1 == 0) {
    uVar2 = 0xfffffffb;
  }
  else if ((*(uint *)(lVar1 + 0x48) >> 5 & 1) == 0) {
    uVar2 = 0xfffffff9;
  }
  else {
    lVar1 = *(long *)(*(long *)(lVar1 + 0x18) + 8);
    if ((param_2 & 0xff) < (uint)*(byte *)(lVar1 + 2)) {
      lVar1 = lVar1 + (ulong)(param_2 & 0xff) * 0x10;
      *param_4 = *(undefined4 *)(lVar1 + 0x10);
      *param_3 = *(undefined4 *)(lVar1 + 0x14);
      *param_5 = *(undefined4 *)(lVar1 + 0x18);
      *param_6 = *(undefined4 *)(lVar1 + 0x1c);
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffff8;
    }
  }
  return uVar2;
}

