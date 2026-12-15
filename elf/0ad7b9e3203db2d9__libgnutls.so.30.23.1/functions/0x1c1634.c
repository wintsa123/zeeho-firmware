// 功能：功能未能确认；可见对 asn1_create_element、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_x509_ext_export_authority_key_id
// address: 0x1c1634
// body: available
// range: 0x1c1634-0x1c18bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c16d4 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong gnutls_x509_ext_export_authority_key_id(long *param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 local_8;
  
  local_8 = 0;
  iVar2 = asn1_create_element(DAT_00282fa8,"PKIX1.AuthorityKeyIdentifier",&local_8);
  if (iVar2 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_export_authority_key_id",
                  0x3f3);
    }
    uVar5 = FUN_00142d80(iVar2);
    return uVar5;
  }
  if (*param_1 == 0) {
    asn1_write_value(local_8,"keyIdentifier",0,0);
LAB_001c1778:
    if (param_1[4] == 0) {
      asn1_write_value(local_8,"authorityCertSerialNumber",0,0);
    }
    else {
      iVar2 = asn1_write_value(local_8,"authorityCertSerialNumber",param_1[4],(int)param_1[5]);
      if (iVar2 != 0) {
        if (2 < _gnutls_log_level) {
          uVar6 = 0x409;
          goto LAB_001c1714;
        }
        goto LAB_001c1738;
      }
    }
    if ((int)param_1[3] == 0) {
      asn1_write_value(local_8,"authorityCertIssuer",0,0);
    }
    else {
      for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 3); uVar3 = uVar3 + 1) {
        lVar1 = param_1[2] + (ulong)uVar3 * 0x28;
        uVar4 = FUN_00192750(local_8,"authorityCertIssuer",
                             *(undefined4 *)(param_1[2] + (ulong)uVar3 * 0x28),
                             *(undefined8 *)(lVar1 + 8),*(undefined4 *)(lVar1 + 0x10));
        uVar5 = (ulong)uVar4;
        if ((int)uVar4 < 0) {
          if (_gnutls_log_level < 3) goto LAB_001c1744;
          uVar6 = 0x420;
          goto LAB_001c1878;
        }
      }
    }
    uVar3 = FUN_00181070(local_8,&DAT_00200366,param_2,0);
    uVar5 = (ulong)uVar3;
    if ((int)uVar3 < 0) {
      if (2 < _gnutls_log_level) {
        uVar6 = 0x428;
LAB_001c1878:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_export_authority_key_id",
                    uVar6);
      }
    }
    else {
      uVar5 = 0;
    }
  }
  else {
    iVar2 = asn1_write_value(local_8,"keyIdentifier",*param_1,(int)param_1[1]);
    if (iVar2 == 0) goto LAB_001c1778;
    if (2 < _gnutls_log_level) {
      uVar6 = 0x3fc;
LAB_001c1714:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_export_authority_key_id",
                  uVar6);
    }
LAB_001c1738:
    uVar5 = FUN_00142d80(iVar2);
    uVar5 = uVar5 & 0xffffffff;
  }
LAB_001c1744:
  asn1_delete_structure(&local_8);
  return uVar5;
}

