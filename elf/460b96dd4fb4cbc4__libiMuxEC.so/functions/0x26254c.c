// 功能：功能未能确认；可见对 CRYPTO_malloc、sk_new 的调用。
// rea decompile_all
// name: FUN_0026254c
// address: 0x26254c
// body: available
// range: 0x26254c-0x26254f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0026254c(void)

{
  int iVar1;
  undefined4 *obj;
  _STACK *p_Var2;
  X509_VERIFY_PARAM *pXVar3;
  
  obj = CRYPTO_malloc(0x90,"x509_lu.c",0xba);
  if (obj == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  p_Var2 = sk_new((cmp *)&LAB_002621d8);
  *(_STACK **)(obj + 2) = p_Var2;
  if (p_Var2 != (_STACK *)0x0) {
    *obj = 1;
    p_Var2 = sk_new_null();
    *(_STACK **)(obj + 4) = p_Var2;
    if (p_Var2 != (_STACK *)0x0) {
      *(undefined8 *)(obj + 10) = 0;
      *(undefined8 *)(obj + 8) = 0;
      pXVar3 = X509_VERIFY_PARAM_new();
      *(X509_VERIFY_PARAM **)(obj + 6) = pXVar3;
      if (pXVar3 != (X509_VERIFY_PARAM *)0x0) {
        *(undefined8 *)(obj + 0x1c) = 0;
        *(undefined8 *)(obj + 0xe) = 0;
        *(undefined8 *)(obj + 0xc) = 0;
        *(undefined8 *)(obj + 0x12) = 0;
        *(undefined8 *)(obj + 0x10) = 0;
        *(undefined8 *)(obj + 0x16) = 0;
        *(undefined8 *)(obj + 0x14) = 0;
        *(undefined8 *)(obj + 0x1a) = 0;
        *(undefined8 *)(obj + 0x18) = 0;
        iVar1 = CRYPTO_new_ex_data(4,obj,(CRYPTO_EX_DATA *)(obj + 0x1e));
        if (iVar1 != 0) {
          obj[0x22] = 1;
          return obj;
        }
        X509_VERIFY_PARAM_free(*(X509_VERIFY_PARAM **)(obj + 6));
      }
      sk_free(*(_STACK **)(obj + 4));
    }
    sk_free(*(_STACK **)(obj + 2));
  }
  CRYPTO_free(obj);
  return (undefined4 *)0x0;
}

