// 功能：功能未能确认；可见对 dm_acl_is_ble、sm_fixed_cid_unmapped 的调用。
// rea decompile_all
// name: FUN_004d7944
// address: 0x4d7944
// body: available
// range: 0x4d7944-0x4d7a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4d79ec to 0x23e490 sm_fixed_cid_unmapped (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4d7a00 to 0x238060 dm_acl_idle_timeout_extend_short (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004d7944(long param_1,undefined1 param_2)

{
  char cVar1;
  undefined8 *puVar2;
  long lVar3;
  
  cVar1 = dm_acl_is_ble();
  if ((cVar1 != '\0') || ((*(ushort *)(param_1 + 0x58) >> 7 & 1) != 0)) {
    sm_fixed_cid_unmapped(*(undefined8 *)(param_1 + 0x68));
    return;
  }
  lVar3 = *(long *)(param_1 + 0x68);
  if (lVar3 != 0) {
    CsrPmemFree(*(undefined8 *)(lVar3 + 8));
    CsrPmemFree(*(undefined8 *)(lVar3 + 0x10));
    CsrPmemFree(lVar3);
    *(undefined8 *)(param_1 + 0x68) = 0;
    puVar2 = (undefined8 *)CsrPmemAlloc(0x18);
    puVar2[2] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined2 *)puVar2 = 0x3cd;
    *(undefined1 *)((long)puVar2 + 0x14) = param_2;
    send_dm_sm_common(puVar2,param_1 + 0xc);
    dm_acl_unlock(param_1,0);
    if (*(char *)(param_1 + 0x5a) == '\0') {
      dm_acl_idle_timeout_extend_short(param_1);
      return;
    }
  }
  return;
}

