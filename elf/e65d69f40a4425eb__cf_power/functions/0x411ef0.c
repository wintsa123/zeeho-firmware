// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、push_back 的调用。
// rea decompile_all
// name: FUN_00411ef0
// address: 0x411ef0
// body: available
// range: 0x411ef0-0x41209f inclusive
// range: 0x4120d4-0x4120df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5bdeb2d1ac15ab4ec7c454d46d15e1609cef42a03093f39d48d08539f1685ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/89da94c1dbe4783a8a24143cfbfb8cb60cc105f913225f53f06c5ce855f2e0e8/program-0f487126-34cf-4eed-898c-058d71493270.gzf (SHA-256 01622201d4d64713cebd918e10bd42e288e8a037b8f751a740a0a9f29e6c69e5); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00411ef0(long param_1,string *param_2,int param_3,uchar param_4)

{
  long lVar1;
  char cVar2;
  undefined8 uVar3;
  long *plVar4;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar5;
  uchar local_55;
  int local_54;
  string *local_50;
  long local_48;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_38 [23];
  uchar local_21;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_20 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  local_55 = param_4;
  local_54 = param_3;
  local_50 = param_2;
  local_48 = param_1;
  uVar3 = std::__cxx11::string::c_str(param_2);
  _mmi_vlog(7,"PowerService",499,"notifyVehiclePowerStatus client: %s,state: %d,wakeSrc: 0x%x",uVar3
            ,local_54,local_55);
  if (local_54 == 0) {
    *(undefined1 *)(local_48 + 200) = 0;
    *(undefined1 *)(local_48 + 0xd0) = 0;
    plVar4 = (long *)std::
                     __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(local_48 + 0x48));
    (**(code **)(*plVar4 + 0x30))(plVar4,0x3000f026);
    plVar4 = (long *)std::
                     __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(local_48 + 0x48));
    (**(code **)(*plVar4 + 0x30))(plVar4,0x3000f11a);
  }
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
  pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_38);
  local_21 = (uchar)local_54;
                    /* try { // try from 00411ff8 to 00412017 has its CatchHandler @ 004120c0 */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back(pvVar5,&local_21);
  pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_38);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back(pvVar5,&local_55);
  cVar2 = std::__cxx11::string::empty(local_50);
  if (cVar2 == '\0') {
    lVar1 = local_48 + 8;
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_10,(shared_ptr *)a_Stack_38);
                    /* try { // try from 00412088 to 0041208b has its CatchHandler @ 004120b0 */
    mmi::utils::BaseService::notifyClient(lVar1,local_50,1,asStack_10);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_10);
  }
  else {
    lVar1 = local_48 + 8;
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_20,(shared_ptr *)a_Stack_38);
                    /* try { // try from 00412050 to 00412053 has its CatchHandler @ 004120a0 */
    mmi::utils::BaseService::notifyClients(lVar1,1,asStack_20);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_20);
  }
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_38);
  return;
}

