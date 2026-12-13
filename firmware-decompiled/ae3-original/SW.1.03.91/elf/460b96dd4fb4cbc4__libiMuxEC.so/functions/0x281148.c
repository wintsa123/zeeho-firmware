// 功能：功能未能确认；可见对 CRYPTO_malloc、sk_new_null 的调用。
// rea decompile_all
// name: SRP_VBASE_new
// address: 0x281148
// body: available
// range: 0x281148-0x2811d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * SRP_VBASE_new(char *param_1)

{
  undefined8 *ptr;
  _STACK *p_Var1;
  char *pcVar2;
  
  ptr = CRYPTO_malloc(0x28,"srp_vfy.c",0x120);
  if (ptr == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  p_Var1 = sk_new_null();
  *ptr = p_Var1;
  if (p_Var1 != (_STACK *)0x0) {
    p_Var1 = sk_new_null();
    ptr[1] = p_Var1;
    if (p_Var1 != (_STACK *)0x0) {
      ptr[4] = 0;
      ptr[3] = 0;
      ptr[2] = 0;
      if (param_1 == (char *)0x0) {
        return ptr;
      }
      pcVar2 = BUF_strdup(param_1);
      ptr[2] = pcVar2;
      if (pcVar2 != (char *)0x0) {
        return ptr;
      }
      sk_free((_STACK *)*ptr);
      sk_free((_STACK *)ptr[1]);
    }
  }
  CRYPTO_free(ptr);
  return (undefined8 *)0x0;
}

