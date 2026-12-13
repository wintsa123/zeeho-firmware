// 功能：功能未能确认；可见对 rtnl_route_nh_alloc、nl_addr_clone 的调用。
// rea decompile_all
// name: rtnl_route_nh_clone
// address: 0x13ce70
// body: available
// range: 0x13ce70-0x13cf27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c4efd52cc86b329893a77f7448429269b01bf1c33bab4cf4f6b4eb0e0b251251
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * rtnl_route_nh_clone(undefined1 *param_1)

{
  undefined1 *__ptr;
  long lVar1;
  undefined8 uVar2;
  
  __ptr = (undefined1 *)rtnl_route_nh_alloc();
  if (__ptr == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  *__ptr = *param_1;
  __ptr[1] = param_1[1];
  __ptr[2] = param_1[2];
  *(undefined4 *)(__ptr + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(__ptr + 0x10) = *(undefined4 *)(param_1 + 0x10);
  if (*(long *)(param_1 + 8) != 0) {
    lVar1 = nl_addr_clone();
    *(long *)(__ptr + 8) = lVar1;
    if (lVar1 == 0) goto LAB_0013cec8;
  }
  if (*(long *)(param_1 + 0x30) == 0) {
LAB_0013cf04:
    if (*(long *)(param_1 + 0x38) == 0) {
      return __ptr;
    }
    lVar1 = nl_addr_clone();
    *(long *)(__ptr + 0x38) = lVar1;
    if (lVar1 != 0) {
      return __ptr;
    }
    nl_addr_put(*(undefined8 *)(__ptr + 8));
    uVar2 = *(undefined8 *)(__ptr + 0x30);
  }
  else {
    lVar1 = nl_addr_clone();
    *(long *)(__ptr + 0x30) = lVar1;
    if (lVar1 != 0) goto LAB_0013cf04;
    uVar2 = *(undefined8 *)(__ptr + 8);
  }
  nl_addr_put(uVar2);
LAB_0013cec8:
  free(__ptr);
  return (undefined1 *)0x0;
}

