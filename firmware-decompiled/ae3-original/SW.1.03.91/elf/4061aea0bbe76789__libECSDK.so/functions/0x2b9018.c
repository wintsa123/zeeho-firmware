// 功能：功能未能确认；可见对 pipe、ecLog 的调用。
// rea decompile_all
// name: FUN_002b9018
// address: 0x2b9018
// body: available
// range: 0x2b9018-0x2b91d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b91d4 to 0x1ef620 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002b9018(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  int local_3f8;
  int local_3f4;
  long local_3f0;
  long *local_3e8 [125];
  
  iVar2 = pipe(&local_3f8);
  if (iVar2 != 0) {
    ecLog(1,4,"ERROR","failed to pipe");
    return 0xffffffff;
  }
  DAT_0053f3b0 = 1;
  signal(0x11,(__sighandler_t)&LAB_002b9208);
  iVar1 = local_3f4;
  iVar2 = local_3f8;
  local_3f0 = 0;
  local_3e8[0] = operator_new(0x10);
  *(int *)(local_3e8[0] + 1) = iVar2;
  *(int *)((long)local_3e8[0] + 0xc) = iVar1;
  *local_3e8[0] = (long)&PTR_LAB_004aaaa0;
                    /* try { // try from 002b9098 to 002b909b has its CatchHandler @ 002b91e4 */
  std::thread::_M_start_thread((thread *)&local_3f0,local_3e8,pthread_create);
  if (local_3e8[0] != (long *)0x0) {
    (**(code **)(*local_3e8[0] + 8))();
  }
                    /* try { // try from 002b90b4 to 002b917b has its CatchHandler @ 002b91d8 */
  std::thread::detach((thread *)&local_3f0);
  memset(local_3e8,0,1000);
  uVar4 = read(local_3f8,local_3e8,1000);
  close(local_3f8);
  close(local_3f4);
  ecLog(1,1,"DEBUG","read n=%d, data=%s",uVar4 & 0xffffffff,local_3e8);
  if ((int)uVar4 == 3) {
    iVar2 = strncmp((char *)local_3e8,"OK\n",3);
    if (iVar2 == 0) {
      DAT_0053f3b1 = 0;
      uVar3 = 0;
      goto LAB_002b9184;
    }
  }
  else if (((int)uVar4 == 7) && (iVar2 = strncmp((char *)local_3e8,"OKMUXD\n",7), iVar2 == 0)) {
    DAT_0053f3b1 = 1;
    uVar3 = 0;
    goto LAB_002b9184;
  }
  ecLog(1,4,"ERROR","failed to sdkCoreStartProcess");
  DAT_0053f3b0 = 0;
  uVar3 = 0xffffffff;
LAB_002b9184:
  if (local_3f0 != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  return uVar3;
}

