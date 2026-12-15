// 功能：IMUManagerService：通知 ImuCalStatus。
// rea decompile_all
// name: mmi::imu::IMUManagerService::notifyImuCalStatus
// address: 0x12ceec
// body: available
// range: 0x12ceec-0x12cfab inclusive
// range: 0x12cfe0-0x12cfeb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e25f3b42ff18fe47f50808d77d6f18c3b17dad6e2017a43d235d96581c94317b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::imu::IMUManagerService::notifyImuCalStatus(std::__cxx11::string const&, unsigned char) */

void __thiscall
mmi::imu::IMUManagerService::notifyImuCalStatus
          (IMUManagerService *this,string *param_1,uchar param_2)

{
  IMUManagerService *pIVar1;
  char cVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  uchar local_41;
  string *local_40;
  IMUManagerService *local_38;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_30 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_20 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  local_41 = param_2;
  local_40 = param_1;
  local_38 = this;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
  this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
            std::
            __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->(a_Stack_30);
                    /* try { // try from 0012cf28 to 0012cf2b has its CatchHandler @ 0012cfcc */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back(this_00,&local_41);
  cVar2 = std::__cxx11::string::empty(local_40);
  pIVar1 = local_38;
  if (cVar2 == '\0') {
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_10,a_Stack_30);
                    /* try { // try from 0012cf94 to 0012cf97 has its CatchHandler @ 0012cfbc */
    mmi::utils::BaseService::notifyClient(pIVar1,local_40,2,asStack_10);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_10);
  }
  else {
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_20,a_Stack_30);
                    /* try { // try from 0012cf60 to 0012cf63 has its CatchHandler @ 0012cfac */
    mmi::utils::BaseService::notifyClients(pIVar1,2,asStack_20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_20);
  }
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_30);
  return;
}

