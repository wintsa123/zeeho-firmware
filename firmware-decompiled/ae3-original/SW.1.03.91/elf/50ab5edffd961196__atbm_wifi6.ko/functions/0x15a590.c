// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_0015a590
// address: 0x15a590
// body: available
// range: 0x15a590-0x15a653 inclusive
// range: 0x15a658-0x15a65b inclusive
// range: 0x15a66c-0x15a66f inclusive
// range: 0x15a680-0x15a683 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015a590(long param_1)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  
  _mcount();
  lVar3 = *(long *)(param_1 + 0x730);
  printk(&DAT_002c0ea0,atbm_log,"atbm_sta_disable_listen",*(undefined4 *)(param_1 + 8),
         *(undefined4 *)(param_1 + 0x240));
  if (*(int *)(param_1 + 0x240) != 1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x15a65c);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 8) != *(int *)(lVar3 + 0x618)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x15a670);
    (*pcVar1)();
  }
  iVar2 = __atbm_flush(lVar3,0);
  if (iVar2 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x15a684);
    (*pcVar1)();
  }
  wsm_unlock_tx(lVar3);
  atbm_disable_listening(param_1);
  DataMemoryBarrier(2,3);
  *(undefined4 *)(param_1 + 0x240) = 0;
  printk(&DAT_002c0eb8,atbm_log,"atbm_sta_disable_listen",*(undefined4 *)(lVar3 + 0x618));
  *(undefined4 *)(lVar3 + 0x618) = 0xffffffff;
  synchronize_rcu();
  return 0;
}

