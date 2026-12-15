// 功能：功能未能确认；可见对 CRYPTO_malloc、memcpy 的调用。
// rea decompile_all
// name: ssl_session_dup
// address: 0x1fa198
// body: available
// range: 0x1fa198-0x1fa36b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


SSL_SESSION * ssl_session_dup(void *param_1,int param_2)

{
  int iVar1;
  SSL_SESSION *ses;
  long lVar2;
  char *pcVar3;
  _STACK *p_Var4;
  void *pvVar5;
  
  ses = CRYPTO_malloc(0x160,"ssl_sess.c",0xee);
  if (ses != (SSL_SESSION *)0x0) {
    memcpy(ses,param_1,0x160);
    lVar2 = *(long *)((long)param_1 + 0xa8);
    ses->krb5_client_princ[0x60] = '\0';
    ses->krb5_client_princ[0x61] = '\0';
    ses->krb5_client_princ[0x62] = '\0';
    ses->krb5_client_princ[99] = '\0';
    ses->krb5_client_princ[100] = '\0';
    ses->krb5_client_princ[0x65] = '\0';
    ses->krb5_client_princ[0x66] = '\0';
    ses->krb5_client_princ[0x67] = '\0';
    ses->krb5_client_princ[0x88] = '\0';
    ses->krb5_client_princ[0x89] = '\0';
    ses->krb5_client_princ[0x8a] = '\0';
    ses->krb5_client_princ[0x8b] = '\0';
    ses->krb5_client_princ[0x8c] = '\0';
    ses->krb5_client_princ[0x8d] = '\0';
    ses->krb5_client_princ[0x8e] = '\0';
    ses->krb5_client_princ[0x8f] = '\0';
    ses->krb5_client_princ[0x98] = '\0';
    ses->krb5_client_princ[0x99] = '\0';
    ses->krb5_client_princ[0x9a] = '\0';
    ses->krb5_client_princ[0x9b] = '\0';
    ses->krb5_client_princ[0x9c] = '\0';
    ses->krb5_client_princ[0x9d] = '\0';
    ses->krb5_client_princ[0x9e] = '\0';
    ses->krb5_client_princ[0x9f] = '\0';
    ses->krb5_client_princ[8] = '\0';
    ses->krb5_client_princ[9] = '\0';
    ses->krb5_client_princ[10] = '\0';
    ses->krb5_client_princ[0xb] = '\0';
    ses->krb5_client_princ[0xc] = '\0';
    ses->krb5_client_princ[0xd] = '\0';
    ses->krb5_client_princ[0xe] = '\0';
    ses->krb5_client_princ[0xf] = '\0';
    ses->krb5_client_princ[0] = '\0';
    ses->krb5_client_princ[1] = '\0';
    ses->krb5_client_princ[2] = '\0';
    ses->krb5_client_princ[3] = '\0';
    ses->krb5_client_princ[4] = '\0';
    ses->krb5_client_princ[5] = '\0';
    ses->krb5_client_princ[6] = '\0';
    ses->krb5_client_princ[7] = '\0';
    ses->krb5_client_princ[0xb0] = '\0';
    ses->krb5_client_princ[0xb1] = '\0';
    ses->krb5_client_princ[0xb2] = '\0';
    ses->krb5_client_princ[0xb3] = '\0';
    ses->krb5_client_princ[0xb4] = '\0';
    ses->krb5_client_princ[0xb5] = '\0';
    ses->krb5_client_princ[0xb6] = '\0';
    ses->krb5_client_princ[0xb7] = '\0';
    ses->krb5_client_princ[0xa8] = '\0';
    ses->krb5_client_princ[0xa9] = '\0';
    ses->krb5_client_princ[0xaa] = '\0';
    ses->krb5_client_princ[0xab] = '\0';
    ses->krb5_client_princ[0xac] = '\0';
    ses->krb5_client_princ[0xad] = '\0';
    ses->krb5_client_princ[0xae] = '\0';
    ses->krb5_client_princ[0xaf] = '\0';
    ses->krb5_client_princ[200] = '\0';
    ses->krb5_client_princ[0xc9] = '\0';
    ses->krb5_client_princ[0xca] = '\0';
    ses->krb5_client_princ[0xcb] = '\0';
    ses->krb5_client_princ[0xcc] = '\0';
    ses->krb5_client_princ[0xcd] = '\0';
    ses->krb5_client_princ[0xce] = '\0';
    ses->krb5_client_princ[0xcf] = '\0';
    ses->krb5_client_princ[0x80] = '\0';
    ses->krb5_client_princ[0x81] = '\0';
    ses->krb5_client_princ[0x82] = '\0';
    ses->krb5_client_princ[0x83] = '\0';
    ses->krb5_client_princ[0x84] = '\0';
    ses->krb5_client_princ[0x85] = '\0';
    ses->krb5_client_princ[0x86] = '\0';
    ses->krb5_client_princ[0x87] = '\0';
    ses->krb5_client_princ[0x78] = '\0';
    ses->krb5_client_princ[0x79] = '\0';
    ses->krb5_client_princ[0x7a] = '\0';
    ses->krb5_client_princ[0x7b] = '\0';
    ses->krb5_client_princ[0x7c] = '\0';
    ses->krb5_client_princ[0x7d] = '\0';
    ses->krb5_client_princ[0x7e] = '\0';
    ses->krb5_client_princ[0x7f] = '\0';
    ses->krb5_client_princ[0x30] = '\x01';
    ses->krb5_client_princ[0x31] = '\0';
    ses->krb5_client_princ[0x32] = '\0';
    ses->krb5_client_princ[0x33] = '\0';
    if (lVar2 != 0) {
      CRYPTO_add_lock((int *)(lVar2 + 0x1f0),1,0xf,"ssl_sess.c",0x110);
    }
    if (*(long *)((long)param_1 + 0xb0) != 0) {
      CRYPTO_add_lock((int *)(*(long *)((long)param_1 + 0xb0) + 0x1c),1,3,"ssl_sess.c",0x113);
    }
    iVar1 = CRYPTO_new_ex_data(3,ses,(CRYPTO_EX_DATA *)(ses->krb5_client_princ + 0x68));
    if (iVar1 != 0) {
      if (*(char **)((long)param_1 + 0x90) != (char *)0x0) {
        pcVar3 = BUF_strdup(*(char **)((long)param_1 + 0x90));
        *(char **)ses->krb5_client_princ = pcVar3;
        if (pcVar3 == (char *)0x0) goto LAB_001fa334;
      }
      if (*(char **)((long)param_1 + 0x98) != (char *)0x0) {
        pcVar3 = BUF_strdup(*(char **)((long)param_1 + 0x98));
        *(char **)(ses->krb5_client_princ + 8) = pcVar3;
        if (pcVar3 == (char *)0x0) goto LAB_001fa334;
      }
      if (*(_STACK **)((long)param_1 + 0xf0) != (_STACK *)0x0) {
        p_Var4 = sk_dup(*(_STACK **)((long)param_1 + 0xf0));
        *(_STACK **)(ses->krb5_client_princ + 0x60) = p_Var4;
        if (p_Var4 == (_STACK *)0x0) goto LAB_001fa334;
      }
      iVar1 = CRYPTO_dup_ex_data(3,(CRYPTO_EX_DATA *)(ses->krb5_client_princ + 0x68),
                                 (CRYPTO_EX_DATA *)((long)param_1 + 0xf8));
      if (iVar1 != 0) {
        if (*(char **)((long)param_1 + 0x118) != (char *)0x0) {
          pcVar3 = BUF_strdup(*(char **)((long)param_1 + 0x118));
          *(char **)(ses->krb5_client_princ + 0x88) = pcVar3;
          if (pcVar3 == (char *)0x0) goto LAB_001fa334;
        }
        if (*(void **)((long)param_1 + 0x128) != (void *)0x0) {
          pvVar5 = BUF_memdup(*(void **)((long)param_1 + 0x128),*(size_t *)((long)param_1 + 0x120));
          *(void **)(ses->krb5_client_princ + 0x98) = pvVar5;
          if (pvVar5 == (void *)0x0) goto LAB_001fa334;
        }
        if (*(void **)((long)param_1 + 0x138) != (void *)0x0) {
          pvVar5 = BUF_memdup(*(void **)((long)param_1 + 0x138),*(size_t *)((long)param_1 + 0x130));
          *(void **)(ses->krb5_client_princ + 0xa8) = pvVar5;
          if (pvVar5 == (void *)0x0) goto LAB_001fa334;
        }
        if ((param_2 == 0) || (*(void **)((long)param_1 + 0x140) == (void *)0x0)) {
          ses->krb5_client_princ[0xb8] = '\0';
          ses->krb5_client_princ[0xb9] = '\0';
          ses->krb5_client_princ[0xba] = '\0';
          ses->krb5_client_princ[0xbb] = '\0';
          ses->krb5_client_princ[0xbc] = '\0';
          ses->krb5_client_princ[0xbd] = '\0';
          ses->krb5_client_princ[0xbe] = '\0';
          ses->krb5_client_princ[0xbf] = '\0';
          ses->krb5_client_princ[0xc0] = '\0';
          ses->krb5_client_princ[0xc1] = '\0';
          ses->krb5_client_princ[0xc2] = '\0';
          ses->krb5_client_princ[0xc3] = '\0';
          ses->krb5_client_princ[0xc4] = '\0';
          ses->krb5_client_princ[0xc5] = '\0';
          ses->krb5_client_princ[0xc6] = '\0';
          ses->krb5_client_princ[199] = '\0';
        }
        else {
          pvVar5 = BUF_memdup(*(void **)((long)param_1 + 0x140),*(size_t *)((long)param_1 + 0x148));
          *(void **)(ses->krb5_client_princ + 0xb0) = pvVar5;
          if (pvVar5 == (void *)0x0) goto LAB_001fa334;
        }
        if (*(char **)((long)param_1 + 0x158) != (char *)0x0) {
          pcVar3 = BUF_strdup(*(char **)((long)param_1 + 0x158));
          *(char **)(ses->krb5_client_princ + 200) = pcVar3;
          if (pcVar3 == (char *)0x0) goto LAB_001fa334;
        }
        return ses;
      }
    }
  }
LAB_001fa334:
  ERR_put_error(0x14,0x15c,0x41,"ssl_sess.c",0x15f);
  SSL_SESSION_free(ses);
  return (SSL_SESSION *)0x0;
}

