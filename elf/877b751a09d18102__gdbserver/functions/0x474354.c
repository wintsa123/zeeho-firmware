// 功能：功能未能确认；可见对 signal、fileno 的调用。
// rea decompile_all
// name: FUN_00474354
// address: 0x474354
// body: available
// range: 0x474354-0x4744d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00474354(__pid_t param_1,char *param_2)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  undefined1 auStack_20 [24];
  long local_8;
  
  local_8 = FUN_00430988();
  signal(0x16,(__sighandler_t)0x1);
  signal(0x15,(__sighandler_t)0x1);
  DAT_004d3410 = fileno(stderr);
  DAT_004d3414 = tcgetpgrp(DAT_004d3410);
  tcsetpgrp(DAT_004d3410,param_1);
  FUN_0047f8c0(&LAB_00474208);
  FUN_00474dbc(auStack_20,param_1,1,local_8 + 0x518,local_8 + 0x538);
  *(undefined4 *)(DAT_004ce700 + 0x28) = 2;
  lVar2 = DAT_004ce700;
  uVar1 = *(undefined8 *)(local_8 + 0x520);
  *(undefined8 *)(DAT_004ce700 + 0x30) = *(undefined8 *)(local_8 + 0x518);
  *(undefined8 *)(lVar2 + 0x38) = uVar1;
  uVar1 = *(undefined8 *)(local_8 + 0x530);
  *(undefined8 *)(lVar2 + 0x40) = *(undefined8 *)(local_8 + 0x528);
  *(undefined8 *)(lVar2 + 0x48) = uVar1;
  DAT_004d0750 = (long)param_1;
  if (*(long *)(DAT_004d0e18 + 8) != 0) {
    (**(code **)(DAT_004d0e18 + 8))();
  }
  fprintf(stderr,"Process %s created; pid = %d\n",param_2,param_1);
  iVar3 = fflush(stderr);
  return iVar3;
}

