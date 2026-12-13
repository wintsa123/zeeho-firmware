// 功能：功能未能确认；可见将 2 写入 DAT_00527b50 的操作。
// rea decompile_all
// name: FUN_0043a348
// address: 0x43a348
// body: available
// range: 0x43a348-0x43a3f3 inclusive
// range: 0x43a3f8-0x43a423 inclusive
// range: 0x43a428-0x43a46b inclusive
// range: 0x43a470-0x43a523 inclusive
// range: 0x43a528-0x43a53b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43a420 to 0x415540 FUN_00415540 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0043a498) */
/* WARNING: Removing unreachable block (ram,0x0043a4d4) */
/* WARNING: Removing unreachable block (ram,0x0043a484) */
/* WARNING: Removing unreachable block (ram,0x0043a368) */
/* WARNING: Removing unreachable block (ram,0x0043a4fc) */

long FUN_0043a348(uint param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined1 auVar5 [16];
  
  if (DAT_00527b50 == 0) {
    DAT_00527ae0 = &DAT_00527ae8;
    DAT_00527b50 = 2;
    iVar1 = FUN_0047a4d0();
    uVar2 = extraout_x1_00;
  }
  else {
    iVar1 = FUN_0047a4d0(DAT_00527b50,0);
    uVar2 = extraout_x1;
  }
  if ((((int)param_1 < iVar1) ||
      (iVar1 = FUN_0047a4e0(), uVar2 = extraout_x1_01, iVar1 < (int)param_1)) && (param_1 < 0x41)) {
    uVar2 = 0;
    if (*(long *)(&DAT_005068d8 + (long)(int)param_1 * 8) != 0) {
      lVar4 = FUN_00415540(&DAT_005047d0,*(long *)(&DAT_005068d8 + (long)(int)param_1 * 8),5);
      return lVar4;
    }
  }
  auVar5._8_8_ = uVar2;
  auVar5._0_8_ = DAT_00527ae0;
  puVar3 = &DAT_00527ae0;
  if (DAT_00527ae0 == (undefined *)0x0) {
    auVar5 = FUN_00437870(100);
    if (auVar5._0_8_ == 0) {
      auVar5._8_8_ = auVar5._8_8_;
      auVar5._0_8_ = &DAT_00527ae8;
      puVar3 = (undefined8 *)0x0;
    }
    else {
      puVar3 = (undefined8 *)0x0;
    }
  }
  lVar4 = auVar5._0_8_;
  iVar1 = FUN_0047a4d0(puVar3,auVar5._8_8_);
  if (((int)param_1 < iVar1) || (iVar1 = FUN_0047a4e0(), iVar1 < (int)param_1)) {
    uVar2 = FUN_00415540(&DAT_005047d0,"Unknown signal %d",5);
    iVar1 = FUN_00429690(lVar4,99,uVar2,param_1);
  }
  else {
    uVar2 = FUN_00415540(&DAT_005047d0,"Real-time signal %d",5);
    iVar1 = FUN_0047a4d0();
    iVar1 = FUN_00429690(lVar4,99,uVar2,param_1 - iVar1);
  }
  if (iVar1 < 100) {
    *(undefined1 *)(lVar4 + iVar1) = 0;
  }
  else {
    lVar4 = 0;
  }
  return lVar4;
}

