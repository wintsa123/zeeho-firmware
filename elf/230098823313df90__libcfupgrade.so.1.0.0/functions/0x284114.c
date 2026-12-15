// 功能：功能未能确认；可见对 __future_base::_State_baseV2::wait、__exception_ptr::exception_ptr::exception_ptr 的调用。
// rea decompile_all
// name: std::__basic_future<void>::_M_get_result
// address: 0x284114
// body: available
// range: 0x284114-0x28419b inclusive
// range: 0x2841b0-0x2841bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__basic_future<void>::_M_get_result() const */

long __thiscall std::__basic_future<void>::_M_get_result(__basic_future<void> *this)

{
  exception_ptr *peVar1;
  char cVar2;
  _State_baseV2 *this_00;
  exception_ptr aeStack_18 [8];
  exception_ptr aeStack_10 [8];
  long local_8;
  
  __future_base::_State_baseV2::_S_check<std::__future_base::_State_baseV2>(this);
  this_00 = (_State_baseV2 *)
            __shared_ptr_access<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->((__shared_ptr_access<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)this);
  local_8 = __future_base::_State_baseV2::wait(this_00);
  peVar1 = (exception_ptr *)(local_8 + 8);
  __exception_ptr::exception_ptr::exception_ptr(aeStack_18,(_func_decltype_nullptr *)0x0);
  cVar2 = std::__exception_ptr::operator==(peVar1,aeStack_18);
  std::__exception_ptr::exception_ptr::~exception_ptr(aeStack_18);
  if (cVar2 != '\x01') {
    std::__exception_ptr::exception_ptr::exception_ptr(aeStack_10,(exception_ptr *)(local_8 + 8));
                    /* try { // try from 00284190 to 00284193 has its CatchHandler @ 0028419c */
    std::rethrow_exception(aeStack_10);
  }
  return local_8;
}

