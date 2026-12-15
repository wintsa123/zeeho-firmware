// 功能：SystemManagerService：设置 Platform。
// rea decompile_all
// name: mmi::system::SystemManagerService::setPlatform
// address: 0x1a7f98
// body: available
// range: 0x1a7f98-0x1a81bb inclusive
// range: 0x1a8220-0x1a822b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManagerService::setPlatform(mmi::system::SystemCloudEnvEnum) */

int __thiscall
mmi::system::SystemManagerService::setPlatform(SystemManagerService *this,uint param_2)

{
  int iVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar2;
  long lVar3;
  void *__dest;
  void *__src;
  undefined8 *puVar4;
  long *plVar5;
  code *pcVar6;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_80 [16];
  string asStack_70 [32];
  __shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_50 [16]
  ;
  string asStack_40 [32];
  allocator aaStack_20 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [20];
  int local_4;
  
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x25d,"setPlatform: %d",param_2);
  mmi::utils::getConfigStorage(false,false);
                    /* try { // try from 001a7ff8 to 001a7ffb has its CatchHandler @ 001a820c */
  std::__cxx11::to_string((__cxx11 *)(ulong)param_2,(int)asStack_70);
                    /* try { // try from 001a8004 to 001a8007 has its CatchHandler @ 001a81fc */
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
  pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_80);
  lVar3 = std::__cxx11::string::size(asStack_70);
                    /* try { // try from 001a8028 to 001a802b has its CatchHandler @ 001a81ec */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar2,lVar3 + 1);
  pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
           std::
           __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->(a_Stack_80);
  __dest = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
  __src = (void *)std::__cxx11::string::c_str(asStack_70);
  lVar3 = std::__cxx11::string::size(asStack_70);
  memcpy(__dest,__src,lVar3 + 1);
  puVar4 = (undefined8 *)
           std::__shared_ptr_access<mmi::utils::ICfStorage,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(a_Stack_50);
  pcVar6 = *(code **)*puVar4;
  std::allocator<char>::allocator();
                    /* try { // try from 001a8090 to 001a8093 has its CatchHandler @ 001a81cc */
  std::__cxx11::string::string(asStack_40,"CLOUD_PLATFORM_ENV",aaStack_20);
                    /* try { // try from 001a80a8 to 001a80ab has its CatchHandler @ 001a81bc */
  local_4 = (*pcVar6)(puVar4,asStack_40,asStack_70);
  std::__cxx11::string::~string(asStack_40);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
  if (local_4 == 0) {
    *(uint *)(this + 0x1e0) = param_2;
    plVar5 = (long *)std::
                     __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)(this + 0x40));
    pcVar6 = *(code **)(*plVar5 + 0x50);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_18,a_Stack_80);
                    /* try { // try from 001a8154 to 001a8157 has its CatchHandler @ 001a81dc */
    local_4 = (*pcVar6)(plVar5,3,300,0,asStack_18,0);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_18);
    if (local_4 != 0) {
                    /* try { // try from 001a8194 to 001a8197 has its CatchHandler @ 001a81ec */
      _mmi_vlog(3,PTR_s_SystemService_001f6028,0x270,"Set property err %d",local_4);
    }
  }
  else {
                    /* try { // try from 001a80f8 to 001a80fb has its CatchHandler @ 001a81ec */
    _mmi_vlog(3,PTR_s_SystemService_001f6028,0x269,"Failed to set bytes for %s","CLOUD_PLATFORM_ENV"
             );
  }
  iVar1 = local_4;
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_80);
  std::__cxx11::string::~string(asStack_70);
  std::shared_ptr<mmi::utils::ICfStorage>::~shared_ptr
            ((shared_ptr<mmi::utils::ICfStorage> *)a_Stack_50);
  return iVar1;
}

