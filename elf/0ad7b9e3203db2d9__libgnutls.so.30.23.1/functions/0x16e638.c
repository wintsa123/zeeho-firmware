// 功能：功能未能确认；可见对 gnutls_auth_get_type、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_dh_get_pubkey
// address: 0x16e638
// body: available
// range: 0x16e638-0x16e76f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16e74c to 0x14df1c FUN_0014df1c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 gnutls_dh_get_pubkey(long param_1,undefined8 param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  iVar1 = gnutls_auth_get_type();
  if (iVar1 == 2) {
    if ((*(int *)(param_1 + 0x1940) == 2) && (lVar2 = *(long *)(param_1 + 0x1938), lVar2 != 0)) {
LAB_0016e738:
      uVar4 = FUN_0014df1c(param_2,*(undefined8 *)(lVar2 + 0x28),*(undefined4 *)(lVar2 + 0x30));
      return uVar4;
    }
    uVar4 = 0xffffffc5;
    if (_gnutls_log_level < 3) {
      return 0xffffffc5;
    }
    uVar3 = 0xb2;
  }
  else if (iVar1 == 4) {
    if ((*(int *)(param_1 + 0x1940) == 4) && (*(long *)(param_1 + 0x1938) != 0)) {
      lVar2 = *(long *)(param_1 + 0x1938) + 0x88;
      goto LAB_0016e738;
    }
    uVar4 = 0xffffffc5;
    if (_gnutls_log_level < 3) {
      return 0xffffffc5;
    }
    uVar3 = 0xba;
  }
  else if (iVar1 == 1) {
    if ((*(int *)(param_1 + 0x1940) == 1) && (lVar2 = *(long *)(param_1 + 0x1938), lVar2 != 0))
    goto LAB_0016e738;
    uVar4 = 0xffffffc5;
    if (_gnutls_log_level < 3) {
      return 0xffffffc5;
    }
    uVar3 = 0xc3;
  }
  else {
    uVar4 = 0xffffffce;
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    uVar3 = 200;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dh-session.c","gnutls_dh_get_pubkey",uVar3);
  return uVar4;
}

