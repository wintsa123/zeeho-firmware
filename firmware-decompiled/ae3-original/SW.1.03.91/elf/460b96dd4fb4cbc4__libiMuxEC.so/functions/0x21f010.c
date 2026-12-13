// 功能：功能未能确认；可见对 CRYPTO_is_mem_check_on、CRYPTO_mem_ctrl 的调用。
// rea decompile_all
// name: CRYPTO_pop_info
// address: 0x21f010
// body: available
// range: 0x21f010-0x21f103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_pop_info(void)

{
  _LHASH *lh;
  int iVar1;
  void *ptr;
  void *data;
  CRYPTO_THREADID aCStack_38 [3];
  
  iVar1 = CRYPTO_is_mem_check_on();
  if (iVar1 == 0) {
    return 0;
  }
  CRYPTO_mem_ctrl(3);
  if (DAT_0035e950 != (_LHASH *)0x0) {
    CRYPTO_THREADID_current(aCStack_38);
    ptr = lh_delete(DAT_0035e950,aCStack_38);
    lh = DAT_0035e950;
    if (ptr != (void *)0x0) {
      data = *(void **)((long)ptr + 0x28);
      if (data == (void *)0x0) {
        iVar1 = *(int *)((long)ptr + 0x30) + -1;
        *(int *)((long)ptr + 0x30) = iVar1;
        if (0 < iVar1) goto LAB_0021f0f0;
      }
      else {
        *(int *)((long)data + 0x30) = *(int *)((long)data + 0x30) + 1;
        lh_insert(lh,data);
        iVar1 = *(int *)((long)ptr + 0x30) + -1;
        *(int *)((long)ptr + 0x30) = iVar1;
        if (0 < iVar1) {
LAB_0021f0f0:
          iVar1 = 1;
          goto LAB_0021f0c4;
        }
        iVar1 = *(int *)((long)data + 0x30);
        *(undefined8 *)((long)ptr + 0x28) = 0;
        *(int *)((long)data + 0x30) = iVar1 + -1;
      }
      CRYPTO_free(ptr);
      iVar1 = 1;
      goto LAB_0021f0c4;
    }
  }
  iVar1 = 0;
LAB_0021f0c4:
  CRYPTO_mem_ctrl(2);
  return iVar1;
}

