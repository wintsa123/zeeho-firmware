// 功能：功能未能确认；可见对 _gnutls_log、gnutls_x509_crl_dist_points_init 的调用。
// rea decompile_all
// name: gnutls_x509_crt_set_crl_dist_points2
// address: 0x1b97f8
// body: available
// range: 0x1b97f8-0x1b9a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_crt_set_crl_dist_points2
              (long param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,
              undefined4 param_5)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_3c [4];
  long local_38 [2];
  undefined4 local_28;
  long local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_38[0] = 0;
  local_38[1] = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  if (param_1 == 0) {
    iVar2 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar3 = 0x5bc;
LAB_001b9844:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_write.c","gnutls_x509_crt_set_crl_dist_points2",uVar3)
    ;
    return iVar2;
  }
  iVar2 = gnutls_x509_crl_dist_points_init(local_38);
  if (iVar2 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar2;
    }
    uVar3 = 0x5c2;
    goto LAB_001b9844;
  }
  plVar1 = local_38 + 1;
  iVar2 = FUN_001918d8(param_1,"2.5.29.31",0,&local_20,auStack_3c);
  if ((iVar2 < 0) || (local_20 == 0)) {
LAB_001b996c:
    local_10 = param_3;
    local_8 = param_4;
    iVar2 = gnutls_x509_crl_dist_points_set(local_38[0],param_2,&local_10,param_5);
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001b994c;
      uVar3 = 0x5d6;
    }
    else {
      iVar2 = gnutls_x509_ext_export_crl_dist_points(local_38[0],plVar1);
      if (iVar2 < 0) {
        if (_gnutls_log_level < 3) goto LAB_001b994c;
        uVar3 = 0x5df;
      }
      else {
        iVar2 = FUN_00191ea0(param_1,"2.5.29.31",plVar1,0);
        if (-1 < iVar2) {
          iVar2 = 0;
          goto LAB_001b994c;
        }
        if (_gnutls_log_level < 3) goto LAB_001b994c;
        uVar3 = 0x5e7;
      }
    }
  }
  else {
    iVar2 = gnutls_x509_ext_import_crl_dist_points(&local_20,local_38[0],0);
    if (-1 < iVar2) goto LAB_001b996c;
    if (_gnutls_log_level < 3) goto LAB_001b994c;
    uVar3 = 0x5cd;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_write.c","gnutls_x509_crt_set_crl_dist_points2",uVar3);
LAB_001b994c:
  FUN_001b7fa4(plVar1);
  FUN_001b7fa4(&local_20);
  if (local_38[0] == 0) {
    return iVar2;
  }
  gnutls_x509_crl_dist_points_deinit();
  return iVar2;
}

