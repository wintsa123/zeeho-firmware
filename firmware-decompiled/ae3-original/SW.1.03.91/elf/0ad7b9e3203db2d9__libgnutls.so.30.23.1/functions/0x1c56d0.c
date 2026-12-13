// 功能：功能未能确认；可见对 _gnutls_log、asn1_create_element 的调用。
// rea decompile_all
// name: gnutls_x509_ext_export_tlsfeatures
// address: 0x1c56d0
// body: available
// range: 0x1c56d0-0x1c590f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c57dc to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong gnutls_x509_ext_export_tlsfeatures(long param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 local_8;
  
  if (param_1 == 0) {
    uVar5 = 0xffffffce;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_export_tlsfeatures",0xd4c);
    }
  }
  else {
    local_8 = 0;
    iVar2 = asn1_create_element(DAT_00282fa8,"PKIX1.TlsFeatures",&local_8);
    if (iVar2 != 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_export_tlsfeatures",0xd56)
        ;
      }
      uVar5 = FUN_00142d80(iVar2);
      return uVar5;
    }
    lVar6 = 0;
    do {
      if (*(uint *)(param_1 + 0x40) <= (uint)lVar6) {
        uVar3 = FUN_00181070(local_8,&DAT_00200366,param_2,0);
        uVar5 = (ulong)uVar3;
        if (-1 < (int)uVar3) {
          uVar5 = 0;
          goto LAB_001c5840;
        }
        if (_gnutls_log_level < 3) goto LAB_001c5840;
        uVar4 = 0xd6c;
        goto LAB_001c5880;
      }
      iVar2 = asn1_write_value(local_8,&DAT_00200366,&DAT_0020e948,1);
      if (iVar2 != 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_export_tlsfeatures",
                      0xd5e);
        }
        uVar5 = FUN_00142d80(iVar2);
        uVar5 = uVar5 & 0xffffffff;
        goto LAB_001c5840;
      }
      lVar1 = lVar6 * 2;
      lVar6 = lVar6 + 1;
      uVar3 = FUN_00193ad4(local_8,"?LAST",*(undefined2 *)(param_1 + lVar1));
      uVar5 = (ulong)uVar3;
    } while (uVar3 == 0);
    if (2 < _gnutls_log_level) {
      uVar4 = 0xd65;
LAB_001c5880:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_export_tlsfeatures",uVar4);
    }
LAB_001c5840:
    asn1_delete_structure(&local_8);
  }
  return uVar5;
}

