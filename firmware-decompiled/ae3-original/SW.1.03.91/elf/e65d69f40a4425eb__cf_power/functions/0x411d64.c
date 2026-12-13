// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、mmi::utils::BaseService::setSocWakeupState 的调用。
// rea decompile_all
// name: FUN_00411d64
// address: 0x411d64
// body: available
// range: 0x411d64-0x411eaf inclusive
// range: 0x411ee4-0x411eef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5bdeb2d1ac15ab4ec7c454d46d15e1609cef42a03093f39d48d08539f1685ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/89da94c1dbe4783a8a24143cfbfb8cb60cc105f913225f53f06c5ce855f2e0e8/program-0f487126-34cf-4eed-898c-058d71493270.gzf (SHA-256 01622201d4d64713cebd918e10bd42e288e8a037b8f751a740a0a9f29e6c69e5); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00411d64(long param_1,string *param_2,int param_3)

{
  char cVar1;
  undefined8 uVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *this;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_38 [23];
  uchar local_21;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_20 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  uVar2 = std::__cxx11::string::c_str(param_2);
  _mmi_vlog(7,"PowerService",0x1e1,"notifySysPowerStatus client: %s,state: %d",uVar2,param_3);
  if (param_3 == 3) {
    mmi::utils::BaseService::setSocWakeupState((bool)((char)param_1 + '\b'));
  }
  else if (param_3 == 4) {
    mmi::utils::BaseService::setSocWakeupState((bool)((char)param_1 + '\b'));
  }
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
  this = (vector<unsigned_char,std::allocator<unsigned_char>> *)
         std::
         __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
         ::operator->(a_Stack_38);
  local_21 = (uchar)param_3;
                    /* try { // try from 00411e24 to 00411e27 has its CatchHandler @ 00411ed0 */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back(this,&local_21);
  cVar1 = std::__cxx11::string::empty(param_2);
  if (cVar1 == '\0') {
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_10,(shared_ptr *)a_Stack_38);
                    /* try { // try from 00411e98 to 00411e9b has its CatchHandler @ 00411ec0 */
    mmi::utils::BaseService::notifyClient(param_1 + 8,param_2,2,asStack_10);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_10);
  }
  else {
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_20,(shared_ptr *)a_Stack_38);
                    /* try { // try from 00411e60 to 00411e63 has its CatchHandler @ 00411eb0 */
    mmi::utils::BaseService::notifyClients(param_1 + 8,2,asStack_20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_20);
  }
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_38);
  return;
}

