// 功能：功能未能确认；函数体调用了 FUN_0043e864、FUN_0043e458。
// rea decompile_all
// name: FUN_0044dc20
// address: 0x44dc20
// body: available
// range: 0x44dc20-0x44e643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044dc20(void)

{
  int iVar1;
  undefined8 uVar2;
  
  if (((DAT_004d1158 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_004d1158), iVar1 != 0)) {
    FUN_0043e864(&DAT_004d10f8);
    __cxa_guard_release(&DAT_004d1158);
    __cxa_atexit(FUN_0043dd58,&DAT_004d10f8,&DAT_004ca6c0);
  }
  uVar2 = FUN_0043e458(&DAT_004d10f8,"arm_with_neon");
  FUN_004196dc(uVar2,&DAT_0048cd20,0,0,0,0x20,0);
  FUN_004196dc(uVar2,&DAT_0048cd28,0,0,0,0x20,0);
  FUN_004196dc(uVar2,&DAT_0048cd30,0,0,0,0x20,0);
  FUN_004196dc(uVar2,&DAT_0048cd38,0,0,0,0x20,0);
  FUN_004196dc(uVar2,&DAT_0048cd40,0,0,0,0x20,0);
  FUN_004196dc(uVar2,&DAT_0048cd48,0,0,0,0x20,0);
  FUN_004196dc(uVar2,&DAT_0048cd50,0,0,0,0x20,0);
  FUN_004196dc(uVar2,&DAT_0048cd58,0,0,0,0x20,0);
  FUN_004196dc(uVar2,&DAT_0048cd60,0,0,0,0x20,0);
  FUN_004196dc(uVar2,&DAT_0048cd68,0,0,0,0x20,0);
  FUN_004196dc(uVar2,&DAT_0048cd70,0,0,0,0x20,0);
  FUN_004196dc(uVar2,&DAT_0048cce0,0,0,0,0x20,0);
  FUN_004196dc(uVar2,&DAT_0048cd78,0,0,0,0x20,0);
  FUN_004196dc(uVar2,&LAB_0048cce8,0,0,0,0x20,0);
  FUN_004196dc(uVar2,&DAT_0048cd80,0,0,0,0x20,0);
  FUN_004196dc(uVar2,&LAB_0048ccf0,0,0,0,0x20,0);
  FUN_004196dc(uVar2,&DAT_0048cd88,0,0,0,0,0);
  FUN_004196dc(uVar2,&DAT_0048cd88,0,0,0,0,0);
  FUN_004196dc(uVar2,&DAT_0048cd88,0,0,0,0,0);
  FUN_004196dc(uVar2,&DAT_0048cd88,0,0,0,0,0);
  FUN_004196dc(uVar2,&DAT_0048cd88,0,0,0,0,0);
  FUN_004196dc(uVar2,&DAT_0048cd88,0,0,0,0,0);
  FUN_004196dc(uVar2,&DAT_0048cd88,0,0,0,0,0);
  FUN_004196dc(uVar2,&DAT_0048cd88,0,0,0,0,0);
  FUN_004196dc(uVar2,&DAT_0048cd88,0,0,0,0,0);
  FUN_004196dc(uVar2,&DAT_0048cd90,0,0,0,0x20,0);
  FUN_004196dc(uVar2,&DAT_0048cd98,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048cda0,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048cda8,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048cdb0,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048cdb8,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048cdc0,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048cdc8,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048cdd0,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048cdd8,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048cde0,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048cde8,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048cdf0,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048cdf8,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048ce00,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048ce08,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048ce10,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048ce18,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048ce20,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048ce28,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048ce30,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048ce38,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048ce40,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048ce48,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048ce50,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048ce58,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048ce60,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048ce68,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048ce70,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048ce78,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048ce80,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048ce88,0,0,0,0x40,0);
  FUN_004196dc(uVar2,&DAT_0048ce90,0,0,0,0x40,0);
  FUN_004196dc(uVar2,"fpscr",0,0,0,0x20,0);
  DAT_004d1140 = PTR_s_arm_with_neon_xml_004caba0;
  FUN_0043df68(&DAT_004d10f8,&PTR_DAT_004cab80);
  DAT_004d10f0 = &DAT_004d10f8;
  return;
}

