// 功能：功能未能确认；可见对 CRYPTO_lock、lh_new 的调用。
// rea decompile_all
// name: FUN_0021f7ec
// address: 0x21f7ec
// body: available
// range: 0x21f7ec-0x21f7ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0021f7ec(undefined4 param_1)

{
  undefined4 *ptr;
  _STACK *p_Var1;
  undefined4 *puVar2;
  undefined4 auStack_18 [6];
  
  if (DAT_0035e968 == (_LHASH *)0x0) {
    CRYPTO_lock(9,2,"ex_data.c",0x116);
    if ((DAT_0035e968 == (_LHASH *)0x0) &&
       (DAT_0035e968 = lh_new(FUN_0021f780,FUN_0021f788), DAT_0035e968 == (_LHASH *)0x0)) {
      CRYPTO_lock(10,2,"ex_data.c",0x119);
      return (undefined4 *)0x0;
    }
    CRYPTO_lock(10,2,"ex_data.c",0x119);
  }
  auStack_18[0] = param_1;
  CRYPTO_lock(9,2,"ex_data.c",0x13e);
  ptr = lh_retrieve(DAT_0035e968,auStack_18);
  if (ptr != (undefined4 *)0x0) {
LAB_0021f84c:
    CRYPTO_lock(10,2,"ex_data.c",0x156);
    return ptr;
  }
  ptr = CRYPTO_malloc(0x18,"ex_data.c",0x141);
  if (ptr != (undefined4 *)0x0) {
    *ptr = param_1;
    ptr[4] = 0;
    p_Var1 = sk_new_null();
    *(_STACK **)(ptr + 2) = p_Var1;
    if (p_Var1 != (_STACK *)0x0) {
      lh_insert(DAT_0035e968,ptr);
      puVar2 = lh_retrieve(DAT_0035e968,auStack_18);
      if (ptr == puVar2) goto LAB_0021f84c;
      sk_free(*(_STACK **)(ptr + 2));
      CRYPTO_free(ptr);
      CRYPTO_lock(10,2,"ex_data.c",0x156);
      if (puVar2 != (undefined4 *)0x0) {
        return puVar2;
      }
      goto LAB_0021f960;
    }
    CRYPTO_free(ptr);
  }
  CRYPTO_lock(10,2,"ex_data.c",0x156);
LAB_0021f960:
  ERR_put_error(0xf,0x69,0x41,"ex_data.c",0x158);
  return (undefined4 *)0x0;
}

