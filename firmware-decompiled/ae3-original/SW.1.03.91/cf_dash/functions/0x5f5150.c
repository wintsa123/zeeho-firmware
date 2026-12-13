// 功能：析构 _Async_state_commonV2 对象。
// rea decompile_all
// name: std::__future_base::_Async_state_commonV2::~_Async_state_commonV2
// address: 0x5f5150
// body: available
// range: 0x5f5150-0x5f51bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x5f51b8 to 0x42e2c0 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__future_base::_Async_state_commonV2::~_Async_state_commonV2() */

void __thiscall
std::__future_base::_Async_state_commonV2::~_Async_state_commonV2(_Async_state_commonV2 *this)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  *(undefined ***)this = &PTR___Async_state_commonV2_010042a0;
  if (*(long *)(this + 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  plVar1 = *(long **)(this + 8);
  *(undefined ***)this = &PTR___State_baseV2_01004248;
  if (plVar1 == (long *)0x0) {
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)*plVar1;
  if (UNRECOVERED_JUMPTABLE == _Result<void>::_M_destroy) {
                    /* WARNING: Could not recover jumptable at 0x005f51a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((undefined8 *)*plVar1)[2])(plVar1);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005f51ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(plVar1);
  return;
}

