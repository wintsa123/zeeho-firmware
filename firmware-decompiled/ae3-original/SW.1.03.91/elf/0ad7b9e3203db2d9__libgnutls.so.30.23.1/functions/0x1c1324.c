// 功能：功能未能确认；可见对 asn1_create_element、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_x509_ext_import_authority_key_id
// address: 0x1c1324
// body: available
// range: 0x1c1324-0x1c1633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c13cc to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong gnutls_x509_ext_import_authority_key_id(undefined8 *param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  int local_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10 [2];
  
  local_28 = 0;
  iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.AuthorityKeyIdentifier",&local_28);
  if (iVar1 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_import_authority_key_id",
                  0x38b);
    }
    uVar3 = FUN_00142d80(iVar1);
    return uVar3;
  }
  iVar1 = FUN_001bfe34(&local_28,*param_1,*(undefined4 *)(param_1 + 1));
  if (iVar1 == 0) {
    iVar1 = 0;
    while( true ) {
      local_20 = 0;
      local_18 = 0;
      local_10[0] = 0;
      uVar2 = FUN_001b303c(local_28,"authorityCertIssuer",iVar1,&local_20,&local_2c,0);
      if (((int)uVar2 < 0) ||
         (((local_2c == 5 &&
           (uVar2 = FUN_001b303c(local_28,"authorityCertIssuer",iVar1,local_10,0,1), (int)uVar2 < 0)
           ) || (uVar2 = FUN_001bf9fc(param_2 + 0x10,param_2 + 0x18,local_2c,&local_20,local_10[0],1
                                     ), (int)uVar2 < 0)))) break;
      iVar1 = iVar1 + 1;
    }
    *(int *)(param_2 + 0x18) = iVar1;
    if ((uVar2 == 0xffffffc8) || (uVar2 == 0xffffffbd)) {
      uVar2 = FUN_00180694(local_28,"authorityCertSerialNumber",param_2 + 0x20);
      if (((int)uVar2 < 0 && uVar2 != 0xffffffc8) && (uVar2 != 0xffffffbd)) {
        uVar3 = (ulong)uVar2;
        if (_gnutls_log_level < 3) goto LAB_001c1430;
        uVar4 = 0x3c6;
      }
      else {
        uVar2 = FUN_00180694(local_28,"keyIdentifier",param_2);
        uVar3 = 0;
        if (((-1 < (int)uVar2 || uVar2 == 0xffffffc8) || (uVar2 == 0xffffffbd)) ||
           (uVar3 = (ulong)uVar2, _gnutls_log_level < 3)) goto LAB_001c1430;
        uVar4 = 0x3ce;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_import_authority_key_id",
                  uVar4);
    }
    else {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_import_authority_key_id",
                    0x3ba);
      }
      (*(code *)gnutls_free)(local_20);
      uVar3 = (ulong)uVar2;
      (*(code *)gnutls_free)(local_10[0]);
    }
  }
  else {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_import_authority_key_id",
                  0x391);
    }
    uVar3 = FUN_00142d80(iVar1);
    uVar3 = uVar3 & 0xffffffff;
  }
LAB_001c1430:
  asn1_delete_structure(&local_28);
  return uVar3;
}

