// 功能：功能未能确认；可见对 _gnutls_log、gnutls_x509_crl_dist_points_init 的调用。
// rea decompile_all
// name: gnutls_x509_crt_get_crl_dist_points
// address: 0x1b4f00
// body: available
// range: 0x1b4f00-0x1b5127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_crt_get_crl_dist_points
              (long param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
              undefined4 *param_5,undefined8 param_6)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  uint local_2c;
  long local_28;
  long local_20;
  int local_18;
  undefined1 auStack_10 [16];
  
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  if (param_1 == 0) {
    iVar1 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar3 = 0xcdd;
LAB_001b4f40:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","gnutls_x509_crt_get_crl_dist_points",uVar3);
    return iVar1;
  }
  iVar1 = gnutls_x509_crl_dist_points_init(&local_28);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar3 = 0xce3;
    goto LAB_001b4f40;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  uVar2 = FUN_001918d8(param_1,"2.5.29.31",0,&local_20,param_6);
  if ((int)uVar2 < 0) {
    if (_gnutls_log_level < 3) goto LAB_001b5030;
    uVar3 = 0xcec;
  }
  else if ((local_18 == 0) || (local_20 == 0)) {
    uVar2 = 0xffffffc8;
    if (_gnutls_log_level < 3) goto LAB_001b5030;
    uVar3 = 0xcf1;
  }
  else {
    uVar2 = gnutls_x509_ext_import_crl_dist_points(&local_20,local_28,0);
    if ((int)uVar2 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001b5030;
      uVar3 = 0xcf8;
    }
    else {
      uVar2 = gnutls_x509_crl_dist_points_get(local_28,param_2,&local_2c,auStack_10,param_5);
      if ((int)uVar2 < 0) {
        if (_gnutls_log_level < 3) goto LAB_001b5030;
        uVar3 = 0xcfe;
      }
      else {
        uVar2 = FUN_001827e8(auStack_10,param_3,param_4);
        if (-1 < (int)uVar2) {
          uVar2 = local_2c;
          goto LAB_001b5030;
        }
        if (_gnutls_log_level < 3) goto LAB_001b5030;
        uVar3 = 0xd04;
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509.c","gnutls_x509_crt_get_crl_dist_points",uVar3);
LAB_001b5030:
  FUN_001b0fd0(&local_20);
  if (local_28 == 0) {
    return uVar2;
  }
  gnutls_x509_crl_dist_points_deinit();
  return uVar2;
}

