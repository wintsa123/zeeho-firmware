// 功能：utils：读取 SystemSettings。
// rea decompile_all
// name: mmi::utils::getSystemSettings
// address: 0x11d45c
// body: available
// range: 0x11d45c-0x11d57b inclusive
// range: 0x11d5b4-0x11d5bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6b845ed6aec5f521691189c4dbdf0ce55f098b720f84c878e7cf7a65194c25ca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::getSystemSettings(std::__cxx11::string const&, std::__cxx11::string&) */

undefined4 mmi::utils::getSystemSettings(string *param_1,string *param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  long *plVar4;
  undefined1 in_w3;
  shared_ptr asStack_38 [16];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  std::allocator<char>::allocator();
                    /* try { // try from 0011d488 to 0011d48b has its CatchHandler @ 0011d58c */
  std::__cxx11::string::string(asStack_28,"system.db",aaStack_8);
                    /* try { // try from 0011d4a0 to 0011d4a3 has its CatchHandler @ 0011d57c */
  openOrCreateStorage((utils *)asStack_28,(string *)0x0,false,(bool)in_w3);
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  bVar1 = std::operator==(asStack_38,(_func_decltype_nullptr *)0x0);
  if (!bVar1) {
    plVar4 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)asStack_38);
                    /* try { // try from 0011d4e8 to 0011d567 has its CatchHandler @ 0011d5a0 */
    cVar2 = (**(code **)(*plVar4 + 0x30))(plVar4);
    if (cVar2 == '\x01') {
      bVar1 = false;
      goto LAB_0011d50c;
    }
  }
  bVar1 = true;
LAB_0011d50c:
  if (bVar1) {
    _mmi_vlog(3,"mmiStorage",0x24,"Storage is not initialized");
    uVar3 = 0xfffffffe;
  }
  else {
    plVar4 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)asStack_38);
    uVar3 = (**(code **)(*plVar4 + 0x10))(plVar4,param_1,param_2);
  }
  std::shared_ptr<mmi::utils::ICfStorage>::~shared_ptr
            ((shared_ptr<mmi::utils::ICfStorage> *)asStack_38);
  return uVar3;
}

