// 功能：功能未能确认；可见对 glBindBuffer、std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_0041c4d4
// address: 0x41c4d4
// body: available
// range: 0x41c4d4-0x41c6a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041c4d4(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_20 [32];
  
  if (((DAT_0046d528 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0046d528), iVar1 != 0)) {
    DAT_0046d530 = 0x3f1595963eb8b8b9;
    DAT_0046d538 = 0x3f800000;
    __cxa_guard_release(&DAT_0046d528);
    __cxa_atexit(&LAB_0041e4d0,&DAT_0046d530,&DAT_0046c760);
  }
  if (((DAT_0046d540 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0046d540), iVar1 != 0)) {
    DAT_0046d548 = 0x3e20a0a13d989899;
    DAT_0046d550 = 0x3f1e9e9f;
    __cxa_guard_release(&DAT_0046d540);
    __cxa_atexit(&LAB_0041e4d0,&DAT_0046d548,&DAT_0046c760);
  }
  glBindBuffer(0x8892,*(undefined4 *)(param_1 + 0x84));
  FUN_00441e54(param_1);
  FUN_0041c3f0(auStack_20,"color1");
                    /* try { // try from 0041c5d4 to 0041c5e3 has its CatchHandler @ 0041c6a8 */
  uVar2 = FUN_0044230c(param_1,auStack_20);
  FUN_00441f34(uVar2,&DAT_0046d530);
  std::__cxx11::string::_M_dispose();
  FUN_0041c3f0(auStack_20,"color2");
                    /* try { // try from 0041c604 to 0041c613 has its CatchHandler @ 0041c6bc */
  uVar2 = FUN_0044230c(param_1,auStack_20);
  FUN_00441f34(uVar2,&DAT_0046d548);
  std::__cxx11::string::_M_dispose();
  glEnableVertexAttribArray(*(undefined4 *)(param_1 + 0x78));
  glEnableVertexAttribArray(*(undefined4 *)(param_1 + 0x7c));
  glVertexAttribPointer(*(undefined4 *)(param_1 + 0x78),2,0x1406,0,0,0);
  glVertexAttribPointer
            (*(undefined4 *)(param_1 + 0x7c),2,0x1406,0,0,*(undefined4 *)(param_1 + 0x80));
  glDrawArrays(5,0,4);
  glDisableVertexAttribArray(*(undefined4 *)(param_1 + 0x78));
  glDisableVertexAttribArray(*(undefined4 *)(param_1 + 0x7c));
  FUN_00441e70(param_1);
  glBindBuffer(0x8892,0);
  return;
}

