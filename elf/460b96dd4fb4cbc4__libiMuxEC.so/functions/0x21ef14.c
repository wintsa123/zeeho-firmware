// 功能：功能未能确认；可见对 CRYPTO_is_mem_check_on、CRYPTO_mem_ctrl 的调用。
// rea decompile_all
// name: FUN_0021ef14
// address: 0x21ef14
// body: available
// range: 0x21ef14-0x21ef17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0021ef14(void *param_1,void *param_2,undefined4 param_3)

{
  _LHASH *lh;
  int iVar1;
  CRYPTO_THREADID *id;
  void *pvVar2;
  
  iVar1 = CRYPTO_is_mem_check_on();
  if (iVar1 == 0) {
    return 0;
  }
  CRYPTO_mem_ctrl(3);
  id = CRYPTO_malloc(0x38,"mem_dbg.c",0x18d);
  if (id != (CRYPTO_THREADID *)0x0) {
    if ((DAT_0035e950 == (_LHASH *)0x0) &&
       (DAT_0035e950 = lh_new(FUN_0021e9a0,(LHASH_COMP_FN_TYPE)&LAB_0021e998),
       DAT_0035e950 == (_LHASH *)0x0)) {
      CRYPTO_free(id);
    }
    else {
      CRYPTO_THREADID_current(id);
      id[1].ptr = param_2;
      *(undefined4 *)&id[1].val = param_3;
      lh = DAT_0035e950;
      id[2].ptr = param_1;
      id[2].val = 0;
      *(undefined4 *)&id[3].ptr = 1;
      pvVar2 = lh_insert(lh,id);
      if (pvVar2 != (void *)0x0) {
        id[2].val = (ulong)pvVar2;
      }
    }
  }
  CRYPTO_mem_ctrl(2);
  return 0;
}

