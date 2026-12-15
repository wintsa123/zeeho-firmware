// 功能：功能未能确认；可见对 mmi::utils::Looper::start、shared_ptr 的调用。
// rea decompile_all
// name: mmi::utils::BaseService::start
// address: 0x13be60
// body: available
// range: 0x13be60-0x13bf37 inclusive
// range: 0x13bf4c-0x13bf5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90054a49071d53dc90916ae0bef446d64f028c6e41515a60709b8c01d8ce6913
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::BaseService::start() */

void __thiscall mmi::utils::BaseService::start(BaseService *this)

{
  bool bVar1;
  long *plVar2;
  code *pcVar3;
  shared_ptr<mmi::power::IPowerObserver> asStack_10 [16];
  
  bVar1 = std::operator!=(this + 8,(_func_decltype_nullptr *)0x0);
  if (bVar1) {
    bVar1 = (bool)std::
                  __shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 8));
    mmi::utils::Looper::start(bVar1,0);
  }
  bVar1 = std::operator!=(this + 0xa0,(_func_decltype_nullptr *)0x0);
  if ((bVar1) && (bVar1 = std::operator!=(this + 0x90,(_func_decltype_nullptr *)0x0), bVar1)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    plVar2 = (long *)std::
                     __shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0xa0));
    pcVar3 = *(code **)(*plVar2 + 0x20);
    std::shared_ptr<mmi::power::IPowerObserver>::shared_ptr(asStack_10,this + 0x90);
                    /* try { // try from 0013bf28 to 0013bf2b has its CatchHandler @ 0013bf38 */
    (*pcVar3)(plVar2,asStack_10);
    std::shared_ptr<mmi::power::IPowerObserver>::~shared_ptr(asStack_10);
  }
  return;
}

