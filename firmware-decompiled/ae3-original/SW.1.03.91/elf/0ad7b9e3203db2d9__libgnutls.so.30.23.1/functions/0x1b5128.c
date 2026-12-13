// 功能：功能未能确认；可见对 _gnutls_log、gnutls_x509_key_purpose_init 的调用。
// rea decompile_all
// name: gnutls_x509_crt_get_key_purpose_oid
// address: 0x1b5128
// body: available
// range: 0x1b5128-0x1b533b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_crt_get_key_purpose_oid
              (long param_1,undefined4 param_2,void *param_3,size_t *param_4,undefined8 param_5)

{
  int iVar1;
  undefined8 uVar2;
  long local_28;
  long local_20;
  int local_18;
  undefined1 auStack_10 [16];
  
  local_28 = 0;
  if (param_1 == 0) {
    iVar1 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar2 = 0xd32;
LAB_001b5160:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","gnutls_x509_crt_get_key_purpose_oid",uVar2);
    return iVar1;
  }
  if (param_3 == (void *)0x0) {
    *param_4 = 0;
  }
  else {
    memset(param_3,0,*param_4);
  }
  iVar1 = FUN_001918d8(param_1,"2.5.29.37",0,&local_20,param_5);
  if (iVar1 < 0) {
    return iVar1;
  }
  if ((local_18 == 0) || (local_20 == 0)) {
    iVar1 = -0x38;
    if (_gnutls_log_level < 3) {
      return -0x38;
    }
    uVar2 = 0xd42;
    goto LAB_001b5160;
  }
  iVar1 = gnutls_x509_key_purpose_init(&local_28);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) goto LAB_001b5270;
    uVar2 = 0xd48;
  }
  else {
    iVar1 = gnutls_x509_ext_import_key_purposes(&local_20,local_28,0);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001b5270;
      uVar2 = 0xd4e;
    }
    else {
      iVar1 = gnutls_x509_key_purpose_get(local_28,param_2,auStack_10);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) goto LAB_001b5270;
        uVar2 = 0xd54;
      }
      else {
        iVar1 = FUN_001827e8(auStack_10,param_3,param_4);
        if (-1 < iVar1) {
          iVar1 = 0;
          goto LAB_001b5270;
        }
        if (_gnutls_log_level < 3) goto LAB_001b5270;
        uVar2 = 0xd5a;
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","gnutls_x509_crt_get_key_purpose_oid",uVar2);
LAB_001b5270:
  (*(code *)gnutls_free)(local_20);
  if (local_28 == 0) {
    return iVar1;
  }
  gnutls_x509_key_purpose_deinit();
  return iVar1;
}

