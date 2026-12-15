// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、std::__cxx11::string::empty 的调用。
// rea decompile_all
// name: FUN_0016c160
// address: 0x16c160
// body: available
// range: 0x16c160-0x16c303 inclusive
// range: 0x16c328-0x16c337 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016c160(long *param_1,char param_2,string *param_3)

{
  long lVar1;
  char cVar2;
  undefined8 uVar3;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar4;
  undefined4 *puVar5;
  long lVar6;
  long *plVar7;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_28 [20];
  undefined4 local_14;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  uVar3 = std::__cxx11::string::c_str(param_3);
  _mmi_vlog(6,"log_service",0x239,"Upload callback: success=%d, msg=%s",param_2,uVar3);
  cVar2 = std::__cxx11::string::empty((string *)(param_1 + 1));
  if (cVar2 != '\x01') {
    if (param_2 == '\0') {
      local_14 = 0xffffffea;
    }
    else {
      local_14 = 0;
    }
    std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
    pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_28);
                    /* try { // try from 0016c20c to 0016c253 has its CatchHandler @ 0016c314 */
    std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar4,4);
    pvVar4 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(a_Stack_28);
    puVar5 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar4);
    *puVar5 = local_14;
    _mmi_vlog(6,"log_service",0x241,"reply to client: %d!",local_14);
    lVar6 = *param_1;
    lVar1 = param_1[5];
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_10,a_Stack_28);
                    /* try { // try from 0016c294 to 0016c297 has its CatchHandler @ 0016c304 */
    mmi::utils::BaseService::replyClientExt(lVar6,param_1 + 1,(int)lVar1,0,asStack_10);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_10);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_28);
  }
  if (param_2 != '\x01') {
    mmi::log::LogService::postLogUploadRetry((LogService *)*param_1);
  }
  mmi::log::LogService::sentLogUploadDoneToMCU((LogService *)*param_1);
  plVar7 = (long *)std::
                   __shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::power::IPowerManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(*param_1 + 0xa0));
  (**(code **)(*plVar7 + 0x38))(plVar7,0x15);
  return;
}

