// 功能：功能未能确认；可见对 __enable_shared_from_this_base 的调用。
// rea decompile_all
// name: std::__shared_ptr<mmi::time::TimeManager,(__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<mmi::time::TimeManager,mmi::time::TimeManager>
// address: 0x1715c4
// body: available
// range: 0x1715c4-0x171637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90f6b4c83e329b943c8c44a6fed56d639bb668968b5c2f62690f3d34c43b4abd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::enable_if<std::__shared_ptr<mmi::time::TimeManager,
   (__gnu_cxx::_Lock_policy)2>::__has_esft_base<mmi::time::TimeManager, void>::value, void>::type
   std::__shared_ptr<mmi::time::TimeManager,
   (__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<mmi::time::TimeManager,
   mmi::time::TimeManager>(mmi::time::TimeManager*) */

void __thiscall
std::__shared_ptr<mmi::time::TimeManager,(__gnu_cxx::_Lock_policy)2>::
_M_enable_shared_from_this_with<mmi::time::TimeManager,mmi::time::TimeManager>
          (__shared_ptr<mmi::time::TimeManager,(__gnu_cxx::_Lock_policy)2> *this,
          TimeManager *param_1)

{
  enable_shared_from_this *peVar1;
  enable_shared_from_this<mmi::time::TimeManager> *this_00;
  
  if (param_1 == (TimeManager *)0x0) {
    peVar1 = (enable_shared_from_this *)0x0;
  }
  else {
    peVar1 = (enable_shared_from_this *)(param_1 + 8);
  }
  this_00 = (enable_shared_from_this<mmi::time::TimeManager> *)
            __enable_shared_from_this_base((__shared_count *)(this + 8),peVar1);
  if (this_00 != (enable_shared_from_this<mmi::time::TimeManager> *)0x0) {
    enable_shared_from_this<mmi::time::TimeManager>::_M_weak_assign<mmi::time::TimeManager>
              (this_00,param_1,(__shared_count *)(this + 8));
  }
  return;
}

