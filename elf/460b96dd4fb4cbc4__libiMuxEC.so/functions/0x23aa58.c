// 功能：功能未能确认；可见对 CRYPTO_realloc、CRYPTO_malloc 的调用。
// rea decompile_all
// name: FUN_0023aa58
// address: 0x23aa58
// body: available
// range: 0x23aa58-0x23ab97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0023aa58(long *param_1,long *param_2,ulong *param_3,ulong *param_4,undefined1 param_5)

{
  int num;
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  
  uVar4 = *param_3;
  uVar2 = *param_4;
  if ((param_2 == (long *)0x0) || (uVar2 != uVar4)) {
LAB_0023aa80:
    if (uVar2 <= uVar4) {
      return 1;
    }
    lVar3 = *param_1;
    uVar2 = uVar4 + 1;
    if (lVar3 != 0) goto LAB_0023aa98;
  }
  else {
    if (0x7ffffbff < uVar4) {
      return 0;
    }
    pvVar1 = (void *)*param_2;
    *param_4 = uVar4 + 0x400;
    num = (int)(uVar4 + 0x400);
    if (pvVar1 != (void *)0x0) {
      pvVar1 = CRYPTO_realloc(pvVar1,num,"b_print.c",0x303);
      if (pvVar1 == (void *)0x0) {
        return 0;
      }
      uVar2 = *param_4;
      uVar4 = *param_3;
      *param_2 = (long)pvVar1;
      goto LAB_0023aa80;
    }
    pvVar1 = CRYPTO_malloc(num,"b_print.c",0x2f9);
    *param_2 = (long)pvVar1;
    if (pvVar1 == (void *)0x0) {
      return 0;
    }
    uVar4 = 0;
    if (*param_3 != 0) {
      memcpy(pvVar1,(void *)*param_1,*param_3);
      uVar4 = *param_3;
    }
    uVar2 = *param_4;
    *param_1 = 0;
    if (uVar2 <= uVar4) {
      return 1;
    }
    uVar2 = uVar4 + 1;
  }
  lVar3 = *param_2;
LAB_0023aa98:
  *param_3 = uVar2;
  *(undefined1 *)(lVar3 + uVar4) = param_5;
  return 1;
}

