// 功能：功能未能确认；可见对 asn1_create_element、asn1_write_value 的调用。
// rea decompile_all
// name: gnutls_x509_ext_export_crl_dist_points
// address: 0x1c3eb8
// body: available
// range: 0x1c3eb8-0x1c4193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_ext_export_crl_dist_points(long *param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  ulong uVar6;
  undefined1 local_10;
  undefined1 local_f;
  undefined8 local_8;
  
  local_8 = 0;
  iVar2 = asn1_create_element(DAT_00282fa8,"PKIX1.CRLDistributionPoints",&local_8);
  if (iVar2 == 0) {
    uVar6 = 0;
    while (uVar5 = (uint)uVar6, uVar5 < *(uint *)(param_1 + 1)) {
      if ((uVar5 == 0) ||
         (*(int *)(*param_1 + uVar6 * 0x20 + 0x18) !=
          *(int *)(*param_1 + (ulong)(uVar5 - 1) * 0x20 + 0x18))) {
        iVar2 = asn1_write_value(local_8,&DAT_00200366,&DAT_0020e948,1);
        if (iVar2 != 0) {
          if (_gnutls_log_level < 3) goto LAB_001c3f40;
          uVar4 = 0x9dc;
          goto LAB_001c3f1c;
        }
        iVar2 = *(int *)(*param_1 + uVar6 * 0x20 + 0x18);
        if (iVar2 == 0) {
          uVar4 = 0;
          puVar3 = (undefined1 *)0x0;
        }
        else {
          local_10 = (undefined1)iVar2;
          local_f = (undefined1)((uint)iVar2 >> 8);
          uVar4 = 2;
          puVar3 = &local_10;
        }
        iVar2 = asn1_write_value(local_8,"?LAST.reasons",puVar3,uVar4);
        if (iVar2 != 0) {
          if (_gnutls_log_level < 3) goto LAB_001c3f40;
          uVar4 = 0x9ef;
          goto LAB_001c3f1c;
        }
        iVar2 = asn1_write_value(local_8,"?LAST.cRLIssuer",0,0);
        if (iVar2 != 0) {
          if (_gnutls_log_level < 3) goto LAB_001c3f40;
          uVar4 = 0x9f7;
          goto LAB_001c3f1c;
        }
        iVar2 = asn1_write_value(local_8,"?LAST.distributionPoint","fullName",1);
        if (iVar2 != 0) {
          if (_gnutls_log_level < 3) goto LAB_001c3f40;
          uVar4 = 0xa01;
          goto LAB_001c3f1c;
        }
      }
      lVar1 = *param_1 + uVar6 * 0x20;
      iVar2 = FUN_00192750(local_8,"?LAST.distributionPoint.fullName",
                           *(undefined4 *)(*param_1 + uVar6 * 0x20),*(undefined8 *)(lVar1 + 8),
                           *(undefined4 *)(lVar1 + 0x10));
      if (iVar2 < 0) {
        if (_gnutls_log_level < 3) goto LAB_001c3f4c;
        uVar4 = 0xa0e;
        goto LAB_001c40fc;
      }
      uVar6 = (ulong)(uVar5 + 1);
    }
    iVar2 = FUN_00181070(local_8,&DAT_00200366,param_2,0);
    if (iVar2 < 0) {
      if (2 < _gnutls_log_level) {
        uVar4 = 0xa15;
LAB_001c40fc:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_export_crl_dist_points",
                    uVar4);
      }
    }
    else {
      iVar2 = 0;
    }
  }
  else {
    if (2 < _gnutls_log_level) {
      uVar4 = 0x9d1;
LAB_001c3f1c:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_export_crl_dist_points",
                  uVar4);
    }
LAB_001c3f40:
    iVar2 = FUN_00142d80(iVar2);
  }
LAB_001c3f4c:
  asn1_delete_structure(&local_8);
  return iVar2;
}

