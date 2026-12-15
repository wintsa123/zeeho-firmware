// 功能：功能未能确认；可见对 strlen、sk_pop_free 的调用。
// rea decompile_all
// name: X509_VERIFY_PARAM_set1_host
// address: 0x265d10
// body: available
// range: 0x265d10-0x265e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 X509_VERIFY_PARAM_set1_host(long param_1,char *param_2,size_t param_3)

{
  int iVar1;
  void *pvVar2;
  char *ptr;
  _STACK *st;
  size_t sVar3;
  long *plVar4;
  
  plVar4 = *(long **)(param_1 + 0x38);
  if (param_3 == 0 || param_2 == (char *)0x0) {
    if ((param_2 == (char *)0x0) || (param_3 = strlen(param_2), param_3 == 0)) {
      if ((_STACK *)*plVar4 == (_STACK *)0x0) {
        return 1;
      }
      sk_pop_free((_STACK *)*plVar4,(func *)&LAB_00265918);
      *plVar4 = 0;
      return 1;
    }
  }
  else {
    sVar3 = param_3 - 1;
    if (param_3 < 2) {
      sVar3 = 1;
    }
    pvVar2 = memchr(param_2,0,sVar3);
    if (pvVar2 != (void *)0x0) {
      return 0;
    }
  }
  sVar3 = param_3 - 1;
  if (param_2[param_3 - 1] != '\0') {
    sVar3 = param_3;
  }
  if ((_STACK *)*plVar4 != (_STACK *)0x0) {
    sk_pop_free((_STACK *)*plVar4,(func *)&LAB_00265918);
    *plVar4 = 0;
  }
  if (sVar3 != 0 && param_2 != (char *)0x0) {
    ptr = BUF_strndup(param_2,sVar3);
    if (ptr == (char *)0x0) {
      return 0;
    }
    st = (_STACK *)*plVar4;
    if (st == (_STACK *)0x0) {
      st = sk_new_null();
      *plVar4 = (long)st;
      if (st == (_STACK *)0x0) {
        CRYPTO_free(ptr);
        return 0;
      }
    }
    iVar1 = sk_push(st,ptr);
    if (iVar1 == 0) {
      CRYPTO_free(ptr);
      iVar1 = sk_num((_STACK *)*plVar4);
      if (iVar1 == 0) {
        sk_free((_STACK *)*plVar4);
        *plVar4 = 0;
        return 0;
      }
      return 0;
    }
  }
  return 1;
}

