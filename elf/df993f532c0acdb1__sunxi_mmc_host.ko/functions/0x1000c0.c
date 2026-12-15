// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_001000c0
// address: 0x1000c0
// body: available
// range: 0x1000c0-0x10010b inclusive
// range: 0x100110-0x10018f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0010013c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_001000c0(long param_1)

{
  uint uVar1;
  
  _mcount();
  if (*(int *)(param_1 + 0x914) == 0) {
    DataSynchronizationBarrier(3,1,0);
    return *(uint *)(*(long *)(param_1 + 0x710) + 0x3c) & 0x200;
  }
  DataSynchronizationBarrier(3,1,0);
  uVar1 = 1;
  if ((*(uint *)(*(long *)(param_1 + 0x710) + 0x3c) >> 8 & 1) != 0) {
    do {
      uVar1 = *(uint *)(*(long *)(param_1 + 0x710) + 0x38);
      DataSynchronizationBarrier(3,1,0);
    } while ((uVar1 & 0x404) != 0x404);
    *(undefined4 *)(param_1 + 0x914) = 0;
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(*(long *)(param_1 + 0x710) + 0x38) = 0x404;
    uVar1 = (uint)((uVar1 & 0x404) != 0x404);
  }
  return uVar1;
}

