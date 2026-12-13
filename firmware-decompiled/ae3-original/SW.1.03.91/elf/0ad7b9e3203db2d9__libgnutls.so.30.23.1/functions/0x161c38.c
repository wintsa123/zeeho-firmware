// 功能：功能未能确认；可见对 gnutls_x509_trust_list_add_cas、gnutls_x509_crt_init 的调用。
// rea decompile_all
// name: gnutls_certificate_set_x509_trust
// address: 0x161c38
// body: available
// range: 0x161c38-0x161d93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_certificate_set_x509_trust(long param_1,long param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  lVar5 = (*(code *)gnutls_malloc)
                    (-(param_3 >> 0x1f & 1) & 0xfffffff800000000 | (param_3 & 0xffffffff) << 3);
  if (lVar5 == 0) {
    iVar4 = -0x19;
  }
  else {
    lVar7 = 0;
    do {
      iVar3 = (int)lVar7;
      if ((int)param_3 <= iVar3) {
        iVar4 = gnutls_x509_trust_list_add_cas
                          (*(undefined8 *)(param_1 + 0x30),lVar5,param_3 & 0xffffffff,2);
        if (-1 < iVar4) goto LAB_00161d18;
        if (_gnutls_log_level < 3) goto LAB_00161d0c;
        uVar6 = 0x48f;
        goto LAB_00161ce8;
      }
      iVar4 = gnutls_x509_crt_init(lVar5 + lVar7 * 8);
      if (iVar4 < 0) {
        if (_gnutls_log_level < 3) goto LAB_00161d0c;
        uVar6 = 0x480;
        goto LAB_00161ce8;
      }
      lVar1 = lVar7 * 8;
      lVar2 = lVar7 * 8;
      lVar7 = lVar7 + 1;
      iVar4 = FUN_001b6254(*(undefined8 *)(lVar5 + lVar2),*(undefined8 *)(param_2 + lVar1));
    } while (-1 < iVar4);
    if (2 < _gnutls_log_level) {
      uVar6 = 0x486;
LAB_00161ce8:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred-x509.c","gnutls_certificate_set_x509_trust",
                  uVar6);
    }
LAB_00161d0c:
    for (lVar7 = 0; (int)lVar7 < iVar3; lVar7 = lVar7 + 1) {
      gnutls_x509_crt_deinit(*(undefined8 *)(lVar5 + lVar7 * 8));
    }
LAB_00161d18:
    (*(code *)gnutls_free)(lVar5);
  }
  return iVar4;
}

