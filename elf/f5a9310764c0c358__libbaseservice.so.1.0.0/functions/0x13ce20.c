// 功能：功能未能确认；可见对 shared_ptr 的调用。
// rea decompile_all
// name: mmi::utils::BaseService::replyClientExt
// address: 0x13ce20
// body: available
// range: 0x13ce20-0x13cedf inclusive
// range: 0x13cef4-0x13ceff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90054a49071d53dc90916ae0bef446d64f028c6e41515a60709b8c01d8ce6913
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::BaseService::replyClientExt(std::__cxx11::string const&, unsigned int,
   mmi::mmi_error_t, std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >)
    */

undefined4 __thiscall
mmi::utils::BaseService::replyClientExt
          (BaseService *this,undefined8 param_1,undefined4 param_2,undefined4 param_4,
          shared_ptr *param_5)

{
  bool bVar1;
  undefined4 uVar2;
  long *plVar3;
  code *pcVar4;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  bVar1 = std::operator!=(this + 0x50,(_func_decltype_nullptr *)0x0);
  if (bVar1) {
    plVar3 = (long *)std::
                     __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x50));
    pcVar4 = *(code **)(*plVar3 + 0x38);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_10,param_5);
                    /* try { // try from 0013ce9c to 0013ce9f has its CatchHandler @ 0013cee0 */
    uVar2 = (*pcVar4)(plVar3,param_1,param_2,param_4,asStack_10);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_10);
  }
  else {
    _mmi_vlog(3,PTR_s_BaseService_0016b0d0,0x220,"notifyClients: mRpcServer is nullptr");
    uVar2 = 0xffffffea;
  }
  return uVar2;
}

