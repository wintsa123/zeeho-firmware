// 功能：功能未能确认；可见对 _gnutls_log、gnutls_x509_crt_list_import 的调用。
// rea decompile_all
// name: gnutls_pcert_list_import_x509_raw
// address: 0x167578
// body: available
// range: 0x167578-0x167737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_pcert_list_import_x509_raw
              (long param_1,uint *param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  
  lVar2 = (*(code *)gnutls_malloc)((ulong)*param_2 << 3);
  if (lVar2 == 0) {
    iVar1 = -0x19;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pcert.c","gnutls_pcert_list_import_x509_raw",0xbf);
    }
  }
  else {
    iVar1 = gnutls_x509_crt_list_import(lVar2,param_2,param_3,param_4,param_5);
    if (iVar1 < 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pcert.c","gnutls_pcert_list_import_x509_raw",0xc5);
      }
    }
    else {
      uVar4 = 0;
LAB_00167700:
      uVar3 = (uint)uVar4;
      if (uVar3 < *param_2) {
        iVar1 = gnutls_pcert_import_x509
                          (param_1 + uVar4 * 0x20,*(undefined8 *)(lVar2 + uVar4 * 8),param_5);
        if (-1 < iVar1) goto LAB_001676fc;
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pcert.c","gnutls_pcert_list_import_x509_raw",0xcc);
        }
        for (lVar5 = 0; (uint)lVar5 < uVar3; lVar5 = lVar5 + 1) {
          gnutls_pcert_deinit(param_1 + lVar5 * 0x20);
        }
      }
      else {
        iVar1 = 0;
      }
      for (uVar3 = 0; uVar3 < *param_2; uVar3 = uVar3 + 1) {
        gnutls_x509_crt_deinit(*(undefined8 *)(lVar2 + (ulong)uVar3 * 8));
      }
    }
    (*(code *)gnutls_free)(lVar2);
  }
  return iVar1;
LAB_001676fc:
  uVar4 = (ulong)(uVar3 + 1);
  goto LAB_00167700;
}

