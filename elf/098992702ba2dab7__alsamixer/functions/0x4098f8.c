// 功能：功能未能确认；可见对 beep、mvwprintw 的调用。
// rea decompile_all
// name: FUN_004098f8
// address: 0x4098f8
// body: available
// range: 0x4098f8-0x409a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b53f0994fc7a646988e1300f8ca096c2f2f34f6cd44386728e179c75ee0f2399
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004098f8(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar1 = DAT_0041ca10;
  if ((DAT_0041cac0 < 3) || (DAT_0041cac4 < 8)) {
    (*(code *)PTR_FUN_0041c6c8)();
    beep();
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_00409e78(DAT_0041ca18);
    DAT_0041ca08 = iVar2 + 2;
    if (iVar2 + 2 < iVar1) {
      DAT_0041ca08 = iVar1;
    }
    DAT_0041ca00 = DAT_0041c9f8;
    if (DAT_0041cac0 + -1 <= DAT_0041c9f8) {
      DAT_0041ca00 = DAT_0041cac0 + -2;
    }
    DAT_0041c9fc = DAT_0041c9f8 - DAT_0041ca00;
    if (DAT_0041cac4 + -1 <= DAT_0041ca08) {
      DAT_0041ca08 = DAT_0041cac4 + -2;
    }
    DAT_0041ca0c = DAT_0041ca10 - DAT_0041ca08;
    FUN_0040a248(&DAT_0041c698,DAT_0041ca00 + 2,DAT_0041ca08 + 2,0xffffffff,0xffffffff,DAT_0041ca20,
                 1);
    iVar1 = DAT_0041ca08;
    uVar3 = DAT_0041c698;
    iVar2 = FUN_00409e78(DAT_0041ca18);
    mvwprintw(uVar3,0,(uint)(iVar1 - iVar2) >> 1,&DAT_0040a65f,DAT_0041ca18);
    if (DAT_0041c9fc < DAT_0041ca04) {
      DAT_0041ca04 = DAT_0041c9fc;
    }
    if (DAT_0041ca0c < DAT_0041ca14) {
      DAT_0041ca14 = DAT_0041ca0c;
    }
    FUN_00409534();
    FUN_0040938c();
    FUN_0040946c();
    uVar3 = 1;
  }
  return uVar3;
}

