// 功能：功能未能确认；可见对 gnutls_x509_trust_list_add_crls、gnutls_x509_crl_init 的调用。
// rea decompile_all
// name: gnutls_certificate_set_x509_crl
// address: 0x161e54
// body: available
// range: 0x161e54-0x161fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_certificate_set_x509_crl(long param_1,long param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  void *__ptr;
  undefined8 uVar6;
  long lVar7;
  
  __ptr = (void *)(*(code *)gnutls_malloc)
                            (-(param_3 >> 0x1f & 1) & 0xfffffff800000000 |
                             (param_3 & 0xffffffff) << 3);
  uVar4 = 2;
  if ((*(uint *)(param_1 + 0x38) & 8) != 0) {
    uVar4 = 0x23;
  }
  if (__ptr == (void *)0x0) {
    iVar5 = -0x19;
  }
  else {
    lVar7 = 0;
    do {
      iVar3 = (int)lVar7;
      if ((int)param_3 <= iVar3) {
        iVar5 = gnutls_x509_trust_list_add_crls
                          (*(undefined8 *)(param_1 + 0x30),__ptr,param_3 & 0xffffffff,uVar4,0);
        if (-1 < iVar5) goto LAB_00161f4c;
        if (_gnutls_log_level < 3) goto LAB_00161f40;
        uVar6 = 0x54c;
        goto LAB_00161f1c;
      }
      iVar5 = gnutls_x509_crl_init((void *)((long)__ptr + lVar7 * 8));
      if (iVar5 < 0) {
        if (_gnutls_log_level < 3) goto LAB_00161f40;
        uVar6 = 0x53d;
        goto LAB_00161f1c;
      }
      lVar1 = lVar7 * 8;
      lVar2 = lVar7 * 8;
      lVar7 = lVar7 + 1;
      iVar5 = FUN_00189140(*(undefined8 *)((long)__ptr + lVar2),*(undefined8 *)(param_2 + lVar1));
    } while (-1 < iVar5);
    if (2 < _gnutls_log_level) {
      uVar6 = 0x543;
LAB_00161f1c:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred-x509.c","gnutls_certificate_set_x509_crl",uVar6
                 );
    }
LAB_00161f40:
    for (lVar7 = 0; (int)lVar7 < iVar3; lVar7 = lVar7 + 1) {
      gnutls_x509_crl_deinit(*(undefined8 *)((long)__ptr + lVar7 * 8));
    }
LAB_00161f4c:
    free(__ptr);
  }
  return iVar5;
}

