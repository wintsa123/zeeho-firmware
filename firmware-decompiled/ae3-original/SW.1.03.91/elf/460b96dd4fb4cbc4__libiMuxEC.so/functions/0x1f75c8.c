// 功能：功能未能确认；可见对 CRYPTO_free、strlen 的调用。
// rea decompile_all
// name: SSL_use_psk_identity_hint
// address: 0x1f75c8
// body: available
// range: 0x1f75c8-0x1f768b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SSL_use_psk_identity_hint(SSL *s,char *identity_hint)

{
  uint uVar1;
  size_t sVar2;
  char *pcVar3;
  SSL_SESSION *pSVar4;
  SSL_SESSION *pSVar5;
  
  if (s == (SSL *)0x0) {
    return 0;
  }
  uVar1 = 1;
  pSVar5 = s->session;
  if (pSVar5 != (SSL_SESSION *)0x0) {
    if (identity_hint == (char *)0x0) {
      if (*(void **)pSVar5->krb5_client_princ != (void *)0x0) {
        CRYPTO_free(*(void **)pSVar5->krb5_client_princ);
        pSVar5 = s->session;
      }
      pSVar5->krb5_client_princ[0] = '\0';
      pSVar5->krb5_client_princ[1] = '\0';
      pSVar5->krb5_client_princ[2] = '\0';
      pSVar5->krb5_client_princ[3] = '\0';
      pSVar5->krb5_client_princ[4] = '\0';
      pSVar5->krb5_client_princ[5] = '\0';
      pSVar5->krb5_client_princ[6] = '\0';
      pSVar5->krb5_client_princ[7] = '\0';
      return 1;
    }
    sVar2 = strlen(identity_hint);
    if (0x80 < sVar2) {
      ERR_put_error(0x14,0x111,0x92,"ssl_lib.c",0xd80);
      return 0;
    }
    if (*(void **)pSVar5->krb5_client_princ != (void *)0x0) {
      CRYPTO_free(*(void **)pSVar5->krb5_client_princ);
      pSVar5 = s->session;
    }
    pcVar3 = BUF_strdup(identity_hint);
    pSVar4 = s->session;
    *(char **)pSVar5->krb5_client_princ = pcVar3;
    uVar1 = (uint)(*(long *)pSVar4->krb5_client_princ != 0);
  }
  return uVar1;
}

