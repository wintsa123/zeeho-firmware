// 功能：功能未能确认；可见对 asn1_create_element、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_x509_ext_import_crl_dist_points
// address: 0x1c3bd0
// body: available
// range: 0x1c3bd0-0x1c3eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c3c7c to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong gnutls_x509_ext_import_crl_dist_points(undefined8 *param_1,undefined8 param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  uint param3;
  undefined2 local_e8 [4];
  undefined4 local_e0;
  undefined4 local_dc;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  char acStack_c0 [192];
  
  local_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  iVar2 = asn1_create_element(DAT_00282fa8,"PKIX1.CRLDistributionPoints",&local_d8);
  if (iVar2 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_import_crl_dist_points",
                  0x968);
    }
    uVar4 = FUN_00142d80(iVar2);
    return uVar4;
  }
  iVar2 = FUN_001bfe34(&local_d8,*param_1,*(undefined4 *)(param_1 + 1));
  if (iVar2 == 0) {
    param3 = 0;
    while( true ) {
      param3 = param3 + 1;
      snprintf(acStack_c0,0xc0,"?%u.reasons",param3);
      local_e0 = 2;
      uVar3 = asn1_read_value(local_d8,acStack_c0,local_e8,&local_e0);
      if ((uVar3 != 5) && ((uVar3 & 0xfffffffd) != 0)) break;
      uVar1 = local_e8[0];
      if (uVar3 == 5 || uVar3 == 2) {
        uVar1 = 0;
      }
      iVar2 = 0;
      snprintf(acStack_c0,0xc0,"?%u.distributionPoint.fullName",param3);
      while( true ) {
        local_d0 = 0;
        local_c8 = 0;
        uVar3 = FUN_001b303c(local_d8,acStack_c0,iVar2,&local_d0,&local_dc,0);
        if (iVar2 != 0 && uVar3 == 0xffffffc8) break;
        if (((int)uVar3 < 0) ||
           (uVar3 = FUN_001bfd64(param_2,local_dc,&local_d0,uVar1), (int)uVar3 < 0))
        goto LAB_001c3dbc;
        iVar2 = iVar2 + 1;
      }
    }
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_import_crl_dist_points",
                  0x982);
    }
    uVar3 = FUN_00142d80(uVar3);
LAB_001c3dbc:
    uVar4 = 0;
    if ((int)uVar3 < 0 && uVar3 != 0xffffffc8) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_import_crl_dist_points",
                    0x9ac);
      }
      uVar4 = (ulong)uVar3;
      (*(code *)gnutls_free)(local_d0);
    }
  }
  else {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_import_crl_dist_points",
                  0x96f);
    }
    uVar4 = FUN_00142d80(iVar2);
    uVar4 = uVar4 & 0xffffffff;
  }
  asn1_delete_structure(&local_d8);
  return uVar4;
}

