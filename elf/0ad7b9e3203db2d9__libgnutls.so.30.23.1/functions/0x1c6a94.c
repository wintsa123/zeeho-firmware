// 功能：功能未能确认；可见对 gnutls_x509_tlsfeatures_init、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_x509_tlsfeatures_check_crt
// address: 0x1c6a94
// body: available
// range: 0x1c6a94-0x1c6c3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 gnutls_x509_tlsfeatures_check_crt(long param_1,undefined8 param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  void *local_8;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    return 1;
  }
  iVar1 = gnutls_x509_tlsfeatures_init(&local_8);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return 0;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls_features.c","gnutls_x509_tlsfeatures_check_crt",0xe4);
    return 0;
  }
  iVar1 = gnutls_x509_crt_get_tlsfeatures(param_2,local_8,0,0);
  if (iVar1 < 0) {
    if (2 < _gnutls_log_level) {
      uVar4 = 0xe8;
LAB_001c6b3c:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls_features.c","gnutls_x509_tlsfeatures_check_crt",uVar4
                 );
    }
  }
  else {
    if (*(uint *)(param_1 + 0x40) <= *(uint *)((long)local_8 + 0x40)) {
      for (uVar2 = 0; (uint)uVar2 < *(uint *)(param_1 + 0x40); uVar2 = uVar2 + 1) {
        lVar3 = 0;
        do {
          if (*(uint *)((long)local_8 + 0x40) <= (uint)lVar3) {
            if (1 < _gnutls_log_level) {
              _gnutls_log(2,"feature %d was not found in cert\n",
                          *(undefined2 *)(param_1 + (uVar2 & 0xffffffff) * 2));
            }
            goto LAB_001c6b60;
          }
          lVar3 = lVar3 + 1;
        } while (*(short *)(param_1 + uVar2 * 2) != *(short *)((long)local_8 + lVar3 * 2 + -2));
      }
      uVar4 = 1;
      goto LAB_001c6c28;
    }
    if (1 < _gnutls_log_level) {
      _gnutls_log(2,"certificate has %u, while issuer has %u tlsfeatures\n");
    }
    if (2 < _gnutls_log_level) {
      uVar4 = 0xf0;
      goto LAB_001c6b3c;
    }
  }
LAB_001c6b60:
  uVar4 = 0;
LAB_001c6c28:
  gnutls_x509_tlsfeatures_deinit(local_8);
  return uVar4;
}

