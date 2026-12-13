// 功能：SystemManager：处理 RpcNotify 事件。
// rea decompile_all
// name: mmi::system::SystemManager::onRpcNotify
// address: 0x18b368
// body: available
// range: 0x18b368-0x18b60f inclusive
// range: 0x18b690-0x18b69f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManager::onRpcNotify(unsigned int, std::shared_ptr<std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

void __thiscall
mmi::system::SystemManager::onRpcNotify(SystemManager *this,uint param_1,__shared_ptr *param_3)

{
  bool bVar1;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar2;
  ulong uVar3;
  void *pvVar4;
  string asStack_368 [32];
  string asStack_348 [32];
  byte local_328;
  char acStack_327 [255];
  byte local_228;
  char acStack_227 [519];
  allocator aaStack_20 [8];
  allocator aaStack_18 [8];
  allocator aaStack_10 [8];
  allocator aaStack_8 [8];
  
  _mmi_vlog(6,PTR_s_SystemManager_001f5f18,0x159,"onRpcNotify: cmd=%d",param_1);
  if (param_1 == 2) {
    loadSystemInfoFromFile(this);
    return;
  }
  if (param_1 < 3) {
    if (param_1 == 1) {
      loadVcdmInternalVersionsFromFile(this);
      return;
    }
    goto LAB_0018b5e0;
  }
  if (param_1 == 3) {
    bVar1 = std::__shared_ptr::operator_cast_to_bool(param_3);
    if (bVar1) {
      pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)param_3);
      uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
      if (uVar3 < 0x301) goto LAB_0018b428;
      bVar1 = true;
    }
    else {
LAB_0018b428:
      bVar1 = false;
    }
    if (bVar1) {
      pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)param_3);
      pvVar4 = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
      memcpy(&local_328,pvVar4,0x301);
      uVar3 = (ulong)local_328;
      std::allocator<char>::allocator();
                    /* try { // try from 0018b484 to 0018b487 has its CatchHandler @ 0018b610 */
      std::__cxx11::string::string(asStack_368,acStack_327,uVar3,aaStack_20);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
      uVar3 = (ulong)local_228;
      std::allocator<char>::allocator();
                    /* try { // try from 0018b4b8 to 0018b4bb has its CatchHandler @ 0018b624 */
      std::__cxx11::string::string(asStack_348,acStack_227,uVar3,aaStack_18);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
                    /* try { // try from 0018b4d8 to 0018b4db has its CatchHandler @ 0018b634 */
      notifySystemSettingsUpdated(this,asStack_368,asStack_348);
      std::__cxx11::string::~string(asStack_348);
      std::__cxx11::string::~string(asStack_368);
    }
  }
  else if (param_1 != 4) goto LAB_0018b5e0;
  bVar1 = std::__shared_ptr::operator_cast_to_bool(param_3);
  if (bVar1) {
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_3);
    uVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar2);
    if (uVar3 < 0x301) goto LAB_0018b51c;
    bVar1 = true;
  }
  else {
LAB_0018b51c:
    bVar1 = false;
  }
  if (bVar1) {
    pvVar2 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_3);
    pvVar4 = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar2);
    memcpy(&local_328,pvVar4,0x301);
    std::allocator<char>::allocator();
                    /* try { // try from 0018b578 to 0018b57b has its CatchHandler @ 0018b650 */
    std::__cxx11::string::string(asStack_368,acStack_327,(ulong)local_328,aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
    std::allocator<char>::allocator();
                    /* try { // try from 0018b5ac to 0018b5af has its CatchHandler @ 0018b664 */
    std::__cxx11::string::string(asStack_348,acStack_227,(ulong)local_228,aaStack_8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
                    /* try { // try from 0018b5cc to 0018b5cf has its CatchHandler @ 0018b674 */
    notifySystemPersistSettingsUpdated(this,asStack_368,asStack_348);
    std::__cxx11::string::~string(asStack_348);
    std::__cxx11::string::~string(asStack_368);
  }
LAB_0018b5e0:
  _mmi_vlog(4,PTR_s_SystemManager_001f5f18,0x179,"Unknown command %d",param_1);
  return;
}

