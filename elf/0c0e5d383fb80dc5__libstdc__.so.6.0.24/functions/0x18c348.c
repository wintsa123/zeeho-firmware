// 功能：功能未能确认；可见将 0 写入 DAT_002935a4 的操作。
// rea decompile_all
// name: _INIT_5
// address: 0x18c348
// body: available
// range: 0x18c348-0x18c427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_5(void)

{
  DAT_002935a4 = 0;
  DAT_002935a8 = 1;
  DAT_002935ac = 0;
  DAT_002935b0 = 1;
  DAT_002935b4 = 1;
  DAT_002935b8 = 1;
  DAT_002935bc = 1;
  DAT_002935f0 = 0x2000;
  DAT_00293620 = 10;
  DAT_00293638 = 0xa00000002;
  DAT_002935a0 = 0;
  DAT_002935c0 = 1000;
  DAT_002935c8 = 1000;
  DAT_002935d0 = 1000;
  DAT_002935d8 = 1000;
  DAT_002935e0 = 0x4000000000000000;
  DAT_002935e8 = 0x100;
  DAT_002935f8 = 0x100;
  DAT_00293600 = 1000;
  DAT_00293608 = 1000;
  DAT_00293610 = 1000;
  DAT_00293618 = 1000;
  DAT_00293628 = 1000;
  DAT_00293630 = 1000;
  DAT_00293640 = 1000;
  DAT_00293648 = 1000;
  DAT_00293650 = 0;
  DAT_00293658 = 1000;
  DAT_00293660 = 1000;
  DAT_00293668 = 0x3e83f800000;
  DAT_00293670 = 1000;
  DAT_00293678 = 1000;
  DAT_00293680 = 1000;
  DAT_00293688 = 1000;
  DAT_00293690 = 1000;
  DAT_00293698 = 1000;
  DAT_002936a0 = 1000;
  DAT_002936a8 = 0x640000000a;
  DAT_002936b0 = 100;
  DAT_002936b8 = 1000;
  DAT_002936c0 = 10000;
  DAT_002936c8 = 100;
  DAT_002936d0 = 0x4000;
  DAT_002936d8 = 0x40000;
  DAT_002936e0 = 0x4000000080;
  DAT_002936e8 = 0;
  DAT_002936f0 = 1000;
  DAT_002936f8 = 0x3c23d70a;
  return;
}

