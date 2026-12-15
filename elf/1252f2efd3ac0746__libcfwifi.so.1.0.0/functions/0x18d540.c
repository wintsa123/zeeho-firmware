// 功能：功能未能确认；可见对 std::__shared_ptr::operator_cast_to_bool、allocator 的调用。
// rea decompile_all
// name: mmi::wifi::WiFiManagerService::close
// address: 0x18d540
// body: available
// range: 0x18d540-0x18d663 inclusive
// range: 0x18d68c-0x18d697 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::wifi::WiFiManagerService::close() */

undefined8 __thiscall mmi::wifi::WiFiManagerService::close(WiFiManagerService *this)

{
  bool bVar1;
  char cVar2;
  long *plVar3;
  undefined8 uVar4;
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x68));
  if (bVar1) {
    std::allocator<char>::allocator();
                    /* try { // try from 0018d590 to 0018d593 has its CatchHandler @ 0018d664 */
    std::__cxx11::string::string(asStack_28,"p2p0",aaStack_8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::wifi::WiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::wifi::WiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x68));
                    /* try { // try from 0018d5c4 to 0018d633 has its CatchHandler @ 0018d678 */
    cVar2 = (**(code **)(*plVar3 + 0x20))(plVar3,asStack_28);
    if (cVar2 == '\x01') {
      plVar3 = (long *)std::
                       __shared_ptr_access<mmi::wifi::WiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::wifi::WiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0x68));
      (**(code **)(*plVar3 + 0x38))(plVar3);
      plVar3 = (long *)std::
                       __shared_ptr_access<mmi::wifi::WiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
                       ::operator->((__shared_ptr_access<mmi::wifi::WiFiHAL,(__gnu_cxx::_Lock_policy)2,false,false>
                                     *)(this + 0x68));
      cVar2 = (**(code **)(*plVar3 + 0x18))(plVar3,asStack_28);
      if (cVar2 == '\x01') {
        uVar4 = 1;
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 0;
    }
    std::__cxx11::string::~string(asStack_28);
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

