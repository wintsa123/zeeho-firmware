// 功能：功能未能确认；可见对 SSL_get_ciphers、OPENSSL_sk_num 的调用。
// rea decompile_all
// name: SSL_get_shared_ciphers
// address: 0x132b78
// body: available
// range: 0x132b78-0x132c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * SSL_get_shared_ciphers(SSL *s,char *buf,int len)

{
  int iVar1;
  int iVar2;
  stack_st_SSL_CIPHER *psVar3;
  long lVar4;
  size_t sVar5;
  char *__dest;
  long lVar6;
  char *pcVar7;
  
  if ((((s->server == 0) || (s[1].tls_session_ticket_ext_cb_arg == (void *)0x0)) ||
      (lVar6 = *(long *)((long)s[1].tls_session_ticket_ext_cb_arg + 0x208), lVar6 == 0)) ||
     (((len < 2 || (psVar3 = SSL_get_ciphers(s), psVar3 == (stack_st_SSL_CIPHER *)0x0)) ||
      ((iVar1 = OPENSSL_sk_num(lVar6), iVar1 == 0 || (iVar1 = OPENSSL_sk_num(psVar3), iVar1 == 0))))
     )) {
    buf = (char *)0x0;
  }
  else {
    __dest = buf;
    for (iVar1 = 0; iVar2 = OPENSSL_sk_num(lVar6), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      lVar4 = OPENSSL_sk_value(lVar6,iVar1);
      iVar2 = OPENSSL_sk_find(psVar3,lVar4);
      if (-1 < iVar2) {
        pcVar7 = *(char **)(lVar4 + 8);
        sVar5 = strlen(pcVar7);
        iVar2 = (int)sVar5;
        if (len <= iVar2) {
          pcVar7 = __dest + -1;
          if (__dest == buf) {
            pcVar7 = buf;
          }
          *pcVar7 = '\0';
          return buf;
        }
        strcpy(__dest,pcVar7);
        pcVar7 = __dest + iVar2;
        __dest = pcVar7 + 1;
        len = len - (iVar2 + 1);
        *pcVar7 = ':';
      }
    }
    __dest[-1] = '\0';
  }
  return buf;
}

