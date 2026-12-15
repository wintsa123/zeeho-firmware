// 功能：功能未能确认；可见对 asn1_create_element、asn1_write_value 的调用。
// rea decompile_all
// name: gnutls_x509_ext_export_basic_constraints
// address: 0x1c2264
// body: available
// range: 0x1c2264-0x1c244f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_ext_export_basic_constraints(int param_1,int param_2,undefined8 param_3)

{
  char *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 local_8;
  
  local_8 = 0;
  pcVar1 = "TRUE";
  if (param_1 == 0) {
    pcVar1 = "FALSE";
  }
  iVar2 = asn1_create_element(DAT_00282fa8,"PKIX1.BasicConstraints",&local_8);
  if (iVar2 == 0) {
    iVar2 = asn1_write_value(local_8,&DAT_0020650f,pcVar1,1);
    if (iVar2 == 0) {
      if (param_2 < 0) {
        iVar2 = asn1_write_value(local_8,"pathLenConstraint",0,0);
        if (iVar2 < 0) {
          iVar2 = FUN_00142d80();
          goto LAB_001c23b4;
        }
LAB_001c240c:
        iVar2 = FUN_00181070(local_8,&DAT_00200366,param_3,0);
        if (-1 < iVar2) {
          iVar2 = 0;
          goto LAB_001c230c;
        }
        if (_gnutls_log_level < 3) goto LAB_001c230c;
        uVar3 = 0x5d4;
      }
      else {
        iVar2 = FUN_00193ad4(local_8,"pathLenConstraint",param_2);
LAB_001c23b4:
        if (-1 < iVar2) goto LAB_001c240c;
        if (_gnutls_log_level < 3) goto LAB_001c230c;
        uVar3 = 0x5ce;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_export_basic_constraints",
                  uVar3);
      goto LAB_001c230c;
    }
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_export_basic_constraints",
                  0x5c1);
    }
  }
  else if (2 < _gnutls_log_level) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_export_basic_constraints",
                0x5ba);
  }
  iVar2 = FUN_00142d80(iVar2);
LAB_001c230c:
  asn1_delete_structure(&local_8);
  return iVar2;
}

