// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、data 的调用。
// rea decompile_all
// name: FUN_00168d2c
// address: 0x168d2c
// body: available
// range: 0x168d2c-0x168e93 inclusive
// range: 0x168ec8-0x168ed3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 510b0926db0e2067c4cc7ed2563f874097ba53f52d1f58efbbd5f97b551a28b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00168d2c(long param_1,string *param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  vector<unsigned_char,std::allocator<unsigned_char>> *this;
  long *plVar6;
  code *pcVar7;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_50 [16];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  ulong local_28;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_20 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_10 [16];
  
  puVar1 = PTR_s_AteManagerService_001b2d48;
  uVar3 = std::__cxx11::string::c_str(param_2);
  uVar4 = std::__cxx11::string::c_str(param_2 + 0x20);
  _mmi_vlog(6,puVar1,0x1f0,"P2pGoProfile ssid:%s  password:%s",uVar3,uVar4);
  memset(&local_40,0,0x18);
  puVar5 = (undefined8 *)std::__cxx11::string::c_str(param_2);
  local_40 = *puVar5;
  uStack_38 = puVar5[1];
  puVar5 = (undefined8 *)std::__cxx11::string::c_str(param_2 + 0x20);
  local_30 = *puVar5;
  local_28 = 0x18;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
            (&local_28);
  this = (vector<unsigned_char,std::allocator<unsigned_char>> *)
         std::
         __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
         ::operator->(a_Stack_50);
  puVar5 = (undefined8 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(this);
  *puVar5 = local_40;
  puVar5[1] = uStack_38;
  puVar5[2] = local_30;
  plVar6 = (long *)std::
                   __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>::
                   operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)(*(long *)(param_1 + 8) + 0x58));
  pcVar7 = *(code **)(*plVar6 + 0x50);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_20,a_Stack_50);
                    /* try { // try from 00168e48 to 00168e4b has its CatchHandler @ 00168e94 */
  (*pcVar7)(plVar6,2,0x3000f02a,0,asStack_20,0);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_20)
  ;
                    /* try { // try from 00168e5c to 00168e5f has its CatchHandler @ 00168eb4 */
  mmi::utils::defaultFutureHolder();
  iVar2 = std::__shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->(a_Stack_10);
                    /* try { // try from 00168e7c to 00168e7f has its CatchHandler @ 00168ea4 */
  mmi::utils::FutureHolder::removeFuture(iVar2);
  std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
            ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_10);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_50);
  return;
}

