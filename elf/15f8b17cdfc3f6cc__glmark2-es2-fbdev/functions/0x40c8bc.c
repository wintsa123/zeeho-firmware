// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_0040c8bc
// address: 0x40c8bc
// body: available
// range: 0x40c8bc-0x40c9d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_0040c8bc(void)

{
  int iVar1;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  if (((DAT_0046cb00 & 1) == 0) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    if (((DAT_0046cb88 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0046cb88), iVar1 != 0)) {
      DAT_0046cb90 = &PTR_LAB_00445e20;
      DAT_0046cba8 = 0;
      DAT_0046cbb0 = 0x3f80000000000000;
      DAT_0046cbd8 = 0x3f80000000000000;
      DAT_0046cb98 = 0;
      DAT_0046cba0 = 0x3f800000;
      DAT_0046cbb8 = 0;
      DAT_0046cbc0 = 0;
      DAT_0046cbc8 = 0x3f800000;
      DAT_0046cbd0 = 0;
      DAT_0046cbe4 = 0x100000001;
      DAT_0046cbec = 0x100000001;
      DAT_0046cbf4 = 1;
      DAT_0046cbfc = 1;
      DAT_0046cbe0 = 0;
      __cxa_guard_release(&DAT_0046cb88);
      __cxa_atexit(&LAB_00408508,&DAT_0046cb90,&DAT_0046c760);
    }
    local_20[0] = auStack_10;
                    /* try { // try from 0040c988 to 0040c98b has its CatchHandler @ 0040c9f4 */
    FUN_0040c138(local_20,"");
                    /* try { // try from 0040c998 to 0040c99b has its CatchHandler @ 0040c9d8 */
    FUN_004293ac(&DAT_0046cb08,&DAT_0046cb90,local_20);
    __cxa_guard_release(&DAT_0046cb00);
    __cxa_atexit(FUN_00429350,&DAT_0046cb08,&DAT_0046c760);
    std::__cxx11::string::_M_dispose();
  }
  return &DAT_0046cb08;
}

