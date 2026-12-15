// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_00157aa8
// address: 0x157aa8
// body: available
// range: 0x157aa8-0x157b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00157aa8(long param_1,long param_2,int param_3,long param_4)

{
  int iVar1;
  long *plVar2;
  long local_30;
  undefined4 local_28;
  long local_20;
  undefined4 local_18;
  long local_10;
  undefined4 local_8;
  
  local_30 = param_4 + 0x44;
  local_28 = *(undefined4 *)(param_4 + 0x54);
  local_20 = param_4 + 0x58;
  local_18 = *(undefined4 *)(param_4 + 0x78);
  local_8 = *(undefined4 *)(param_4 + 0x40);
  if (((param_2 == 0) || (*(char *)(param_2 + 0x19) == '\0')) && (*(long *)(param_1 + 8) != 0)) {
    plVar2 = &local_30;
    if (*(int *)(*(long *)(param_1 + 8) + 0x10) != 1) {
      plVar2 = (long *)0x0;
    }
  }
  else {
    plVar2 = (long *)0x0;
  }
  local_10 = param_4;
  iVar1 = FUN_0014871c(param_4 + 0x80,*(undefined8 *)(param_1 + 8),&local_20,plVar2,
                       *(undefined8 *)(param_1 + 0x18),&local_10,*(undefined1 *)(param_1 + 0x10),
                       1 - param_3);
  if ((iVar1 < 0) && (*(int *)(*(long *)(param_1 + 8) + 8) != 1)) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","constate.c","_gnutls_init_record_state",0x22c);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

