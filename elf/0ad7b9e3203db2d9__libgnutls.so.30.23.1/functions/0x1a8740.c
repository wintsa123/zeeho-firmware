// 功能：功能未能确认；可见对 gnutls_privkey_init、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_x509_privkey_sign_data
// address: 0x1a8740
// body: available
// range: 0x1a8740-0x1a88b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_privkey_sign_data
              (undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
              void *param_5,ulong *param_6)

{
  int iVar1;
  ulong uVar2;
  ulong __n;
  undefined8 uVar3;
  undefined8 local_18;
  void *local_10;
  uint local_8;
  
  local_10 = (void *)0x0;
  local_8 = 0;
  iVar1 = gnutls_privkey_init(&local_18);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","gnutls_x509_privkey_sign_data",0x8e1);
    return iVar1;
  }
  iVar1 = gnutls_privkey_import_x509(local_18,param_1,0);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) goto LAB_001a8838;
    uVar3 = 0x8e5;
  }
  else {
    iVar1 = gnutls_privkey_sign_data(local_18,param_2,param_3,param_4,&local_10);
    if (-1 < iVar1) {
      __n = (ulong)local_8;
      uVar2 = *param_6;
      *param_6 = __n;
      if (uVar2 < __n) {
        iVar1 = -0x33;
      }
      else {
        memcpy(param_5,local_10,__n);
      }
      goto LAB_001a8838;
    }
    if (_gnutls_log_level < 3) goto LAB_001a8838;
    uVar3 = 0x8eb;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","gnutls_x509_privkey_sign_data",uVar3);
LAB_001a8838:
  FUN_001a54cc(&local_10);
  gnutls_privkey_deinit(local_18);
  return iVar1;
}

