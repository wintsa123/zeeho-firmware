// 功能：功能未能确认；可见对 std::thread::_M_start_thread、std::thread::detach 的调用。
// rea decompile_all
// name: CarbitECSDK::imuxTcp::kill
// address: 0x1a4ad0
// body: available
// range: 0x1a4ad0-0x1a4ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a4ba4 to 0x199610 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001a4b00) */
/* CarbitECSDK::imuxTcp::kill() */

void __thiscall CarbitECSDK::imuxTcp::kill(imuxTcp *this)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  undefined2 uVar4;
  char cVar5;
  bool bVar6;
  long local_10;
  long *local_8;
  
  lVar2 = *(long *)(this + 0x60);
  lVar3 = *(long *)(this + 0x68);
  local_10 = 0;
  uVar4 = *(undefined2 *)(this + 0x5c);
  if (lVar3 != 0) {
    piVar1 = (int *)(lVar3 + 8);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = *piVar1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
                    /* try { // try from 001a4b10 to 001a4b13 has its CatchHandler @ 001a4bd8 */
  local_8 = operator_new(0x28);
  *local_8 = (long)&PTR_FUN_00334108;
  *(undefined2 *)(local_8 + 1) = uVar4;
  local_8[2] = lVar2;
  local_8[3] = lVar3;
  local_8[4] = (long)this;
                    /* try { // try from 001a4b50 to 001a4b53 has its CatchHandler @ 001a4bb4 */
  std::thread::_M_start_thread(&local_10,&local_8,pthread_create);
  if (local_8 != (long *)0x0) {
    (**(code **)(*local_8 + 8))();
  }
                    /* try { // try from 001a4b6c to 001a4b6f has its CatchHandler @ 001a4ba8 */
  std::thread::detach();
  if (local_10 != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  return;
}

