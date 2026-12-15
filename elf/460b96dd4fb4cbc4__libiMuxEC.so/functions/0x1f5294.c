// 功能：功能未能确认；可见对 SSL_get_ciphers、sk_num 的调用。
// rea decompile_all
// name: FUN_001f5294
// address: 0x1f5294
// body: available
// range: 0x1f5294-0x1f5297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_001f5294(SSL *param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  _STACK *st;
  void *data;
  size_t sVar4;
  _STACK *p_Var5;
  undefined1 *__dest;
  char *__s;
  
  if ((((param_1->server == 0) || (param_1->session == (SSL_SESSION *)0x0)) ||
      (p_Var5 = *(_STACK **)(param_1->session->krb5_client_princ + 0x60),
      p_Var5 == (_STACK *)0x0 || param_3 < 2)) ||
     (((st = &SSL_get_ciphers(param_1)->stack, st == (_STACK *)0x0 ||
       (iVar2 = sk_num(p_Var5), iVar2 == 0)) || (iVar2 = sk_num(st), iVar2 == 0)))) {
    return (undefined1 *)0x0;
  }
  iVar2 = 0;
  __dest = param_2;
  while (iVar3 = sk_num(p_Var5), iVar2 < iVar3) {
    while( true ) {
      data = sk_value(p_Var5,iVar2);
      iVar2 = iVar2 + 1;
      iVar3 = sk_find(st,data);
      if (iVar3 < 0) break;
      __s = *(char **)((long)data + 8);
      sVar4 = strlen(__s);
      iVar3 = (int)sVar4;
      if (param_3 <= iVar3) {
        puVar1 = __dest + -1;
        if (__dest == param_2) {
          puVar1 = param_2;
        }
        *puVar1 = 0;
        return param_2;
      }
      memcpy(__dest,__s,sVar4 + 1);
      puVar1 = __dest + iVar3;
      __dest = puVar1 + 1;
      param_3 = param_3 - (iVar3 + 1);
      *puVar1 = 0x3a;
      iVar3 = sk_num(p_Var5);
      if (iVar3 <= iVar2) goto LAB_001f538c;
    }
  }
LAB_001f538c:
  __dest[-1] = 0;
  return param_2;
}

