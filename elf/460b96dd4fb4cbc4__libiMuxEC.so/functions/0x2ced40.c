// 功能：功能未能确认；可见对 CMS_get0_SignerInfos、sk_num 的调用。
// rea decompile_all
// name: CMS_get0_signers
// address: 0x2ced40
// body: available
// range: 0x2ced40-0x2cedcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


stack_st_X509 * CMS_get0_signers(CMS_ContentInfo *cms)

{
  int iVar1;
  int iVar2;
  _STACK *p_Var3;
  void *pvVar4;
  void *data;
  int iVar5;
  _STACK *st;
  
  st = (_STACK *)0x0;
  p_Var3 = &CMS_get0_SignerInfos(cms)->stack;
  iVar5 = 0;
  do {
    do {
      iVar1 = sk_num(p_Var3);
      iVar2 = iVar5 + 1;
      if (iVar1 <= iVar5) {
        return (stack_st_X509 *)st;
      }
      pvVar4 = sk_value(p_Var3,iVar5);
      data = *(void **)((long)pvVar4 + 0x38);
      iVar5 = iVar2;
    } while (data == (void *)0x0);
    if (st == (_STACK *)0x0) {
      st = sk_new_null();
      if (st == (_STACK *)0x0) {
        return (stack_st_X509 *)0x0;
      }
      data = *(void **)((long)pvVar4 + 0x38);
    }
    iVar2 = sk_push(st,data);
  } while (iVar2 != 0);
  sk_free(st);
  return (stack_st_X509 *)0x0;
}

