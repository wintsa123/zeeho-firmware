// 功能：功能未能确认；可见对 std::__throw_future_error、std::__atomic_futex_unsigned_base::_M_futex_wait_until 的调用。
// rea decompile_all
// name: std::__basic_future<void>::_M_get_result
// address: 0x1a47b8
// body: available
// range: 0x1a47b8-0x1a489f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a4888 to 0x18ec20 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__basic_future<void>::_M_get_result() const */

long __thiscall std::__basic_future<void>::_M_get_result(__basic_future<void> *this)

{
  uint *puVar1;
  exception_ptr *peVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  undefined8 local_8;
  
  plVar7 = *(long **)this;
  if (plVar7 == (long *)0x0) {
    std::__throw_future_error(3);
  }
  puVar1 = (uint *)(plVar7 + 2);
  (**(code **)(*plVar7 + 0x10))(plVar7);
  uVar3 = *puVar1;
  do {
    if ((uVar3 & 0x7fffffff) == 1) break;
    do {
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar4) {
        *puVar1 = *puVar1 | 0x80000000;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    cVar5 = std::__atomic_futex_unsigned_base::_M_futex_wait_until
                      (puVar1,puVar1,uVar3 & 0x7fffffff | 0x80000000,0,0,0);
    uVar3 = *puVar1;
  } while (cVar5 != '\0');
  lVar8 = plVar7[1];
  peVar2 = (exception_ptr *)(lVar8 + 8);
  local_8 = 0;
  cVar5 = std::__exception_ptr::operator==(peVar2,(exception_ptr *)&local_8);
  std::__exception_ptr::exception_ptr::~exception_ptr((exception_ptr *)&local_8);
  if (cVar5 == '\0') {
    std::__exception_ptr::exception_ptr::exception_ptr((exception_ptr *)&local_8,peVar2);
                    /* try { // try from 001a4874 to 001a4877 has its CatchHandler @ 001a4878 */
    uVar6 = std::rethrow_exception((exception_ptr *)&local_8);
                    /* catch() { ... } // from try @ 001a4874 with catch @ 001a4878 */
    std::__exception_ptr::exception_ptr::~exception_ptr((exception_ptr *)&local_8);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar6);
  }
  return lVar8;
}

