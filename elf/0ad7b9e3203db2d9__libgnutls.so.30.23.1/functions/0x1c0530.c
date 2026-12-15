// 功能：功能未能确认；可见对 asn1_create_element、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_x509_ext_import_name_constraints
// address: 0x1c0530
// body: available
// range: 0x1c0530-0x1c07df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c05cc to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong gnutls_x509_ext_import_name_constraints(undefined8 *param_1,long *param_2,ulong param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 local_10;
  long local_8;
  
  local_10 = 0;
  local_8 = 0;
  iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.NameConstraints",&local_10);
  if (iVar1 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_import_name_constraints",
                  0x17a);
    }
    uVar3 = FUN_00142d80(iVar1);
    return uVar3;
  }
  iVar1 = FUN_001bfe34(&local_10,*param_1,*(undefined4 *)(param_1 + 1));
  if (iVar1 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_import_name_constraints",
                  0x180);
    }
    uVar3 = FUN_00142d80(iVar1);
    uVar3 = uVar3 & 0xffffffff;
    goto LAB_001c0630;
  }
  if (((param_3 & 1) == 0) || ((*param_2 == 0 && (param_2[1] == 0)))) {
    FUN_001bc250();
    FUN_001bc250(param_2[1]);
    uVar2 = FUN_001bc05c(local_10,"permittedSubtrees",param_2);
    uVar3 = (ulong)uVar2;
    if ((int)uVar2 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001c0630;
      uVar4 = 0x1aa;
    }
    else {
      uVar2 = FUN_001bc05c(local_10,"excludedSubtrees",param_2 + 1);
      uVar3 = (ulong)uVar2;
      if (-1 < (int)uVar2) {
LAB_001c0740:
        uVar3 = 0;
        goto LAB_001c0630;
      }
      if (_gnutls_log_level < 3) goto LAB_001c0630;
      uVar4 = 0x1b2;
    }
  }
  else {
    uVar2 = gnutls_x509_name_constraints_init(&local_8);
    uVar3 = (ulong)uVar2;
    if ((int)uVar2 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001c0630;
      uVar4 = 0x189;
    }
    else {
      uVar2 = FUN_001bc05c(local_10,"permittedSubtrees",local_8);
      uVar3 = (ulong)uVar2;
      if ((int)uVar2 < 0) {
        if (_gnutls_log_level < 3) goto LAB_001c0630;
        uVar4 = 0x191;
      }
      else {
        uVar2 = FUN_001bc05c(local_10,"excludedSubtrees",local_8 + 8);
        uVar3 = (ulong)uVar2;
        if ((int)uVar2 < 0) {
          if (_gnutls_log_level < 3) goto LAB_001c0630;
          uVar4 = 0x199;
        }
        else {
          uVar2 = _gnutls_x509_name_constraints_merge(param_2,local_8);
          uVar3 = (ulong)uVar2;
          if (-1 < (int)uVar2) goto LAB_001c0740;
          if (_gnutls_log_level < 3) goto LAB_001c0630;
          uVar4 = 0x19f;
        }
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_import_name_constraints",uVar4);
LAB_001c0630:
  asn1_delete_structure(&local_10);
  if (local_8 != 0) {
    gnutls_x509_name_constraints_deinit();
  }
  return uVar3;
}

