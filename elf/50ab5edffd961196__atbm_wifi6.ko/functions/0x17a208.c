// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: __atbm_reg_write_dpll
// address: 0x17a208
// body: available
// range: 0x17a208-0x17a24b inclusive
// range: 0x17a268-0x17a27b inclusive
// range: 0x17a280-0x17a2df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
__atbm_reg_write_dpll(long param_1,ushort param_2,ulong param_3,uint param_4,ushort param_5)

{
  code *pcVar1;
  undefined8 uVar2;
  
  _mcount();
  if ((param_3 & 3) != 0 && 4 < param_4) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0x17a24c);
    (*pcVar1)();
  }
  if (*(long *)(param_1 + 0x5c0) == 0) {
    printk(&DAT_002c6d58,atbm_log,"__atbm_reg_write_dpll",0xbb);
    return 0xffffffff;
  }
  uVar2 = (**(code **)(*(long *)(param_1 + 0x5c0) + 0x28))
                    (*(undefined8 *)(param_1 + 0x5c8),(param_5 & 0x7f) << 6 | param_2 & 0x1f,param_3
                     ,param_4);
  return uVar2;
}

