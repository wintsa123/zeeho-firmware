// 功能：功能未能确认；可见对 ERR_peek_error、SSL_want 的调用。
// rea decompile_all
// name: SSL_get_error
// address: 0x1f7348
// body: available
// range: 0x1f7348-0x1f74c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SSL_get_error(SSL *s,int ret_code)

{
  int iVar1;
  ulong uVar2;
  BIO *pBVar3;
  
  if (0 < ret_code) {
    return 0;
  }
  uVar2 = ERR_peek_error();
  if (uVar2 != 0) {
    if (((uint)(uVar2 >> 0x18) & 0xff) == 2) {
      return 5;
    }
    return 1;
  }
  if (ret_code == 0) {
    if (s->version != 2) {
      if (((uint)s->shutdown >> 1 & 1) == 0) {
        return 5;
      }
      if (s->s3->warn_alert != 0) {
        return 5;
      }
    }
    return 6;
  }
  iVar1 = SSL_want(s);
  if (iVar1 == 3) {
    pBVar3 = SSL_get_rbio(s);
    iVar1 = BIO_test_flags(pBVar3,1);
    if (iVar1 != 0) {
      return 2;
    }
    iVar1 = BIO_test_flags(pBVar3,2);
    if (iVar1 != 0) {
      return 3;
    }
    iVar1 = BIO_test_flags(pBVar3,4);
    if (iVar1 == 0) goto LAB_001f73c8;
    iVar1 = BIO_get_retry_reason(pBVar3);
joined_r0x001f7438:
    if (iVar1 == 2) {
      return 7;
    }
    if (iVar1 == 3) {
      return 8;
    }
  }
  else {
LAB_001f73c8:
    iVar1 = SSL_want(s);
    if (iVar1 == 2) {
      pBVar3 = SSL_get_wbio(s);
      iVar1 = BIO_test_flags(pBVar3,2);
      if (iVar1 != 0) {
        return 3;
      }
      iVar1 = BIO_test_flags(pBVar3,1);
      if (iVar1 != 0) {
        return 2;
      }
      iVar1 = BIO_test_flags(pBVar3,4);
      if (iVar1 != 0) {
        iVar1 = BIO_get_retry_reason(pBVar3);
        goto joined_r0x001f7438;
      }
    }
    iVar1 = SSL_want(s);
    if (iVar1 == 4) {
      return 4;
    }
  }
  return 5;
}

