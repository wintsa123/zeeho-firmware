// 功能：功能未能确认；可见对 __assert_fail、detail::thread_context::top_of_thread_call_stack 的调用。
// rea decompile_all
// name: asio::cancellation_slot::prepare_memory
// address: 0x2065d0
// body: available
// range: 0x2065d0-0x20670f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5952493b88c126d4155700905e59ae07101c705589ac4f48044167293bc5f209
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x206618 to 0x1e4a30 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x002066f0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* asio::cancellation_slot::prepare_memory(unsigned long, unsigned long) */

undefined1  [16] __thiscall
asio::cancellation_slot::prepare_memory(cancellation_slot *this,ulong param_1,ulong param_2)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined4 unaff_w20;
  void *local_20;
  ulong local_18;
  undefined1 local_10 [16];
  
  if (*(long *)this == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("handler_",
                  "/home/build-jenkins/workspace/build-soc/soc/mmi/middleware/../3rd_party/asio-1.36.0/include/asio/impl/cancellation_signal.ipp"
                  ,0x37,
                  "std::pair<void*, long unsigned int> asio::cancellation_slot::prepare_memory(std::size_t, std::size_t)"
                 );
  }
  local_20 = (void *)0x0;
  local_18 = 0;
  if (**(long **)this != 0) {
    local_10 = (**(code **)(*(long *)**(undefined8 **)this + 8))(**(undefined8 **)this);
    std::pair<void*,unsigned_long>::operator=
              ((pair<void*,unsigned_long> *)&local_20,(pair *)local_10);
    **(undefined8 **)this = 0;
  }
  if (param_1 <= local_18) {
    uVar1 = 0;
    if (param_2 != 0) {
      uVar1 = (ulong)local_20 / param_2;
    }
    if (local_20 == (void *)(uVar1 * param_2)) goto LAB_00206700;
  }
  if (local_20 != (void *)0x0) {
    uVar3 = detail::thread_context::top_of_thread_call_stack();
    detail::thread_info_base::deallocate<asio::detail::thread_info_base::cancellation_signal_tag>
              (unaff_w20,uVar3,local_20,local_18);
  }
  uVar3 = detail::thread_context::top_of_thread_call_stack();
  local_20 = detail::thread_info_base::
             allocate<asio::detail::thread_info_base::cancellation_signal_tag>
                       (uVar3,uVar3,param_1,param_2);
  local_18 = param_1;
LAB_00206700:
  auVar2._8_8_ = local_18;
  auVar2._0_8_ = local_20;
  return auVar2;
}

