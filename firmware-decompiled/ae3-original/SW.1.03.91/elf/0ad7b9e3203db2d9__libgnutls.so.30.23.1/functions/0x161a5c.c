// 功能：功能未能确认；可见对 gnutls_pcert_export_x509、gnutls_x509_crt_deinit 的调用。
// rea decompile_all
// name: gnutls_certificate_get_x509_crt
// address: 0x161a5c
// body: available
// range: 0x161a5c-0x161bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_certificate_get_x509_crt(long param_1,uint param_2,long *param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  
  if (param_2 < *(uint *)(param_1 + 0x20)) {
    lVar7 = (ulong)param_2 * 0x238;
    lVar4 = *(long *)(param_1 + 0x18) + lVar7;
    *param_4 = *(undefined4 *)(lVar4 + 8);
    lVar4 = (*(code *)gnutls_malloc)((ulong)*(uint *)(lVar4 + 8) << 3);
    *param_3 = lVar4;
    if (lVar4 == 0) {
      iVar3 = -0x19;
      if (_gnutls_log_level < 3) {
        return -0x19;
      }
      uVar5 = 0x385;
    }
    else {
      uVar6 = 0;
      while( true ) {
        if (*(uint *)(*(long *)(param_1 + 0x18) + lVar7 + 8) <= (uint)uVar6) {
          return 0;
        }
        iVar3 = gnutls_pcert_export_x509
                          (*(long *)(*(long *)(param_1 + 0x18) + lVar7) + uVar6 * 0x20,
                           *param_3 + uVar6 * 8);
        if (iVar3 < 0) break;
        uVar6 = (ulong)((uint)uVar6 + 1);
      }
      while( true ) {
        uVar1 = (int)uVar6 - 1;
        uVar6 = (ulong)uVar1;
        if (uVar1 == 0xffffffff) break;
        gnutls_x509_crt_deinit(*(undefined8 *)(*param_3 + (ulong)uVar1 * 8));
      }
      (*(code *)gnutls_free)();
      iVar2 = _gnutls_log_level;
      *param_3 = 0;
      if (iVar2 < 3) {
        return iVar3;
      }
      uVar5 = 0x391;
    }
  }
  else {
    iVar3 = -0x38;
    if (_gnutls_log_level < 3) {
      return -0x38;
    }
    uVar5 = 0x37d;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred-x509.c","gnutls_certificate_get_x509_crt",uVar5);
  return iVar3;
}

