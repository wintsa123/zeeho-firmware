// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: gnutls_pubkey_export_ecc_x962
// address: 0x1689d0
// body: available
// range: 0x1689d0-0x168b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_pubkey_export_ecc_x962(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 local_10;
  undefined4 local_8;
  
  local_10 = 0;
  local_8 = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x1d8) != 4)) {
    iVar1 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar2 = 0x3b9;
LAB_00168a18:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pubkey.c","gnutls_pubkey_export_ecc_x962",uVar2);
    return iVar1;
  }
  iVar1 = FUN_0018350c(param_1 + 8,&local_10);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar2 = 0x3bd;
    goto LAB_00168a18;
  }
  iVar1 = FUN_00180f2c(7,local_10,local_8,param_3);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) goto LAB_00168ae0;
    uVar2 = 0x3c2;
  }
  else {
    iVar1 = FUN_00183c7c(*(undefined4 *)(param_1 + 0x94),param_2);
    if (-1 < iVar1) {
      iVar1 = 0;
      goto LAB_00168ae0;
    }
    FUN_00167808(param_3);
    if (_gnutls_log_level < 3) goto LAB_00168ae0;
    uVar2 = 0x3c9;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pubkey.c","gnutls_pubkey_export_ecc_x962",uVar2);
LAB_00168ae0:
  (*(code *)gnutls_free)(local_10);
  return iVar1;
}

