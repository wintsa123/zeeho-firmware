// 功能：功能未能确认；可见对 has_colors、start_color 的调用。
// rea decompile_all
// name: FUN_00404d98
// address: 0x404d98
// body: available
// range: 0x404d98-0x405043 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b53f0994fc7a646988e1300f8ca096c2f2f34f6cd44386728e179c75ee0f2399
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00404d98(int param_1)

{
  byte bVar1;
  
  bVar1 = has_colors();
  if ((param_1 != 0) == (bool)(bVar1 ^ 1)) {
    DAT_0041ca3c = 0x200000;
    DAT_0041ca5c = 0x200000;
    DAT_0041ca48 = 0x200000;
    DAT_0041ca60 = 0x200000;
    DAT_0041ca74 = 0x200000;
    DAT_0041ca38 = 0x200000;
    DAT_0041ca70 = 0x200000;
    DAT_0041ca6c = 0x200000;
    DAT_0041ca28 = 0;
    DAT_0041ca64 = 0;
    DAT_0041ca68 = 0;
    DAT_0041ca54 = 0;
    DAT_0041ca34 = 0x40000;
    DAT_0041ca44 = 0x240000;
    DAT_0041ca78 = 0;
    DAT_0041ca30 = 0x40000;
    DAT_0041ca24 = 0x10000;
    DAT_0041ca40 = 0;
    DAT_0041ca58 = 0;
    DAT_0041ca2c = 0x40000;
    DAT_0041ca50 = 0;
    DAT_0041ca4c = 0x40000;
  }
  else {
    start_color();
    init_pair(1,6,0);
    init_pair(2,3,0);
    init_pair(3,7,2);
    init_pair(4,1,0);
    init_pair(5,7,0);
    init_pair(6,7,4);
    init_pair(7,1,4);
    init_pair(8,2);
    init_pair(9,7,1);
    init_pair(10,7);
    init_pair(0xb,1);
    DAT_0041ca60 = 0x200400;
    DAT_0041ca74 = 0x200400;
    DAT_0041ca3c = 0x200200;
    DAT_0041ca38 = 0x200800;
    DAT_0041ca28 = 0x100;
    DAT_0041ca64 = 0x100;
    DAT_0041ca5c = 0x200100;
    DAT_0041ca68 = 0x100;
    DAT_0041ca48 = 0x200300;
    DAT_0041ca70 = 0x200a00;
    DAT_0041ca34 = 0x200600;
    DAT_0041ca44 = 0x200700;
    DAT_0041ca54 = 0x500;
    DAT_0041ca6c = 0x200b00;
    DAT_0041ca24 = 0x200900;
    DAT_0041ca78 = 0x500;
    DAT_0041ca40 = 0x200600;
    DAT_0041ca58 = 0x200600;
    DAT_0041ca50 = 0x200600;
    DAT_0041ca4c = 0x40600;
    DAT_0041ca30 = 0x40500;
    DAT_0041ca2c = 0x40500;
  }
  return;
}

