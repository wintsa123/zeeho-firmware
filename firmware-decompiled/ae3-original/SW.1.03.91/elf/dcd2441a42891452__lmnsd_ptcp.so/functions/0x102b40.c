// 功能：功能未能确认；可见对 dbgprintf、select 的调用。
// rea decompile_all
// name: FUN_00102b40
// address: 0x102b40
// body: available
// range: 0x102b40-0x102c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8074225b7d41056a593285fec8081c8cd9437fceab2ce0a46491c7768c022f72
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00102b40(long param_1,int *param_2)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  
  if (_Debug != 0) {
    dbgprintf("--------<NSDSEL_PTCP> calling select, active fds (max %d): ",
              *(undefined4 *)(param_1 + 0x10));
    for (uVar4 = 0; (int)uVar4 <= *(int *)(param_1 + 0x10); uVar4 = uVar4 + 1) {
      lVar1 = param_1 + (ulong)(uVar4 >> 6) * 8;
      uVar3 = 1L << (uVar4 & 0x3f);
      if (((uVar3 & *(ulong *)(lVar1 + 0x18)) != 0) || ((uVar3 & *(ulong *)(lVar1 + 0x98)) != 0)) {
        dbgprintf(&DAT_00103a9f,uVar4);
      }
    }
    dbgprintf("\n");
  }
  iVar2 = select(*(int *)(param_1 + 0x10) + 1,(fd_set *)(param_1 + 0x18),(fd_set *)(param_1 + 0x98),
                 (fd_set *)0x0,(timeval *)0x0);
  *param_2 = iVar2;
  return 0;
}

