// 功能：功能未能确认；可见对 sqlite3_initialize 的调用。
// rea decompile_all
// name: sqlite3_open16
// address: 0x1a64c4
// body: available
// range: 0x1a64c4-0x1a658b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong sqlite3_open16(undefined *param_1,long *param_2)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  
  *param_2 = 0;
  uVar2 = sqlite3_initialize();
  if ((int)uVar2 == 0) {
    if (param_1 == (undefined *)0x0) {
      param_1 = &DAT_001b10d4;
    }
    uVar3 = FUN_00125884(0);
    FUN_00139280(uVar3,param_1,2,0);
    lVar4 = FUN_0013db64(uVar3,1);
    if (lVar4 == 0) {
      uVar1 = 7;
    }
    else {
      uVar1 = FUN_001a5884(lVar4,param_2,6,0);
      if ((uVar1 == 0) &&
         ((*(ushort *)(*(long *)(*(long *)(*param_2 + 0x20) + 0x18) + 0x72) & 1) == 0)) {
        *(undefined1 *)(*param_2 + 0x5e) = 2;
        *(undefined1 *)(*(long *)(*(long *)(*param_2 + 0x20) + 0x18) + 0x71) = 2;
      }
    }
    FUN_00127ef0(uVar3);
    uVar2 = (ulong)(uVar1 & 0xff);
  }
  return uVar2;
}

