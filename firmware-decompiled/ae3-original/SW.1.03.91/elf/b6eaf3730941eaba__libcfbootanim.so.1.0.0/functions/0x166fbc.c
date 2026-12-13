// 功能：功能未能确认；可见对 time_since_epoch、count 的调用。
// rea decompile_all
// name: std::condition_variable::__wait_until_impl<std::chrono::duration<long,std::ratio<1l,1000000000l>>>
// address: 0x166fbc
// body: available
// range: 0x166fbc-0x16707f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::cv_status std::condition_variable::__wait_until_impl<std::chrono::duration<long,
   std::ratio<1l, 1000000000l> > >(std::unique_lock<std::mutex>&,
   std::chrono::time_point<std::chrono::_V2::system_clock, std::chrono::duration<long,
   std::ratio<1l, 1000000000l> > > const&) */

bool __thiscall
std::condition_variable::__wait_until_impl<std::chrono::duration<long,std::ratio<1l,1000000000l>>>
          (condition_variable *this,unique_lock *param_1,time_point *param_2)

{
  bool bVar1;
  mutex *this_00;
  undefined8 uVar2;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_20 = chrono::
             time_point_cast<std::chrono::duration<long,std::ratio<1l,1l>>,std::chrono::_V2::system_clock,std::chrono::duration<long,std::ratio<1l,1000000000l>>>
                       (param_2);
  local_18 = chrono::operator-(param_2,(time_point *)&local_20);
  local_28 = chrono::
             duration_cast<std::chrono::duration<long,std::ratio<1l,1000000000l>>,long,std::ratio<1l,1000000000l>>
                       ((duration *)&local_18);
  local_10 = chrono::
             time_point<std::chrono::_V2::system_clock,std::chrono::duration<long,std::ratio<1l,1l>>>
             ::time_since_epoch((time_point<std::chrono::_V2::system_clock,std::chrono::duration<long,std::ratio<1l,1l>>>
                                 *)&local_20);
  local_38 = chrono::duration<long,std::ratio<1l,1l>>::count
                       ((duration<long,std::ratio<1l,1l>> *)&local_10);
  local_30 = chrono::duration<long,std::ratio<1l,1000000000l>>::count
                       ((duration<long,std::ratio<1l,1000000000l>> *)&local_28);
  this_00 = (mutex *)unique_lock<std::mutex>::mutex((unique_lock<std::mutex> *)param_1);
  uVar2 = mutex::native_handle(this_00);
  FUN_00148124(this,uVar2,&local_38);
  local_8 = std::chrono::_V2::system_clock::now();
  bVar1 = chrono::operator<((time_point *)&local_8,param_2);
  return !bVar1;
}

