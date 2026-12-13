// 功能：功能未能确认；可见对 time_since_epoch、_M_load_and_test_until 的调用。
// rea decompile_all
// name: std::__atomic_futex_unsigned<2147483648u>::_M_load_and_test_until_impl<std::chrono::duration<long,std::ratio<1l,1000000000l>>>
// address: 0x288040
// body: available
// range: 0x288040-0x2880bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* unsigned int
   std::__atomic_futex_unsigned<2147483648u>::_M_load_and_test_until_impl<std::chrono::duration<long,
   std::ratio<1l, 1000000000l> > >(unsigned int, unsigned int, bool, std::memory_order,
   std::chrono::time_point<std::chrono::_V2::system_clock, std::chrono::duration<long,
   std::ratio<1l, 1000000000l> > > const&) */

uint __thiscall
std::__atomic_futex_unsigned<2147483648u>::
_M_load_and_test_until_impl<std::chrono::duration<long,std::ratio<1l,1000000000l>>>
          (__atomic_futex_unsigned<2147483648u> *this,undefined4 param_1,undefined4 param_2,
          undefined1 param_3,undefined4 param_5,time_point *param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_10;
  undefined8 local_8;
  
  local_10 = chrono::
             time_point_cast<std::chrono::duration<long,std::ratio<1l,1l>>,std::chrono::_V2::system_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
                       (param_6);
  local_8 = chrono::operator-(param_6,(time_point *)&local_10);
  uVar2 = chrono::
          duration_cast<std::chrono::duration<long,std::ratio<1l,1000000000l>>,long,std::ratio<1l,1000000000l>>
                    ((duration *)&local_8);
  uVar3 = chrono::
          time_point<std::chrono::_V2::system_clock,std::chrono::duration<long,std::ratio<1l,1l>>>::
          time_since_epoch((time_point<std::chrono::_V2::system_clock,std::chrono::duration<long,std::ratio<1l,1l>>>
                            *)&local_10);
  uVar1 = _M_load_and_test_until(this,param_1,param_2,param_3,param_5,1,uVar3,uVar2);
  return uVar1;
}

