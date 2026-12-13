// 功能：LogService：处理 RpcRequest 事件。
// rea decompile_all
// name: mmi::log::LogService::onRpcRequest
// address: 0x16b3c0
// body: available
// range: 0x16b3c0-0x16b78b inclusive
// range: 0x16b824-0x16b82f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b736d353acd4f23f18c952cc21c3116530bb5f015a297455aad43c721d4930b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::log::LogService::onRpcRequest(std::__cxx11::string const&, unsigned int, unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

undefined8 __thiscall
mmi::log::LogService::onRpcRequest
          (LogService *this,undefined8 param_1,int param_2,undefined4 param_3,__shared_ptr *param_5,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_6)

{
  bool bVar1;
  char cVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar3;
  char *pcVar4;
  ulong uVar5;
  undefined8 uVar6;
  int *piVar7;
  string asStack_a8 [32];
  string asStack_88 [32];
  int local_68;
  int local_64;
  allocator aaStack_60 [8];
  string asStack_58 [32];
  allocator aaStack_38 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_30 [16];
  allocator aaStack_20 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [16];
  undefined4 local_8;
  undefined4 local_4;
  
  _mmi_vlog(6,"log_service",0x183,"LogService::onRpcRequest: cmd=0x%x",param_2);
  if (param_2 == 1) {
    std::allocator<char>::allocator();
                    /* try { // try from 0016b43c to 0016b43f has its CatchHandler @ 0016b78c */
    std::__cxx11::string::string(asStack_88,&DAT_00197f58,aaStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
    local_8 = 2;
    std::allocator<char>::allocator();
                    /* try { // try from 0016b468 to 0016b46b has its CatchHandler @ 0016b7b0 */
    std::__cxx11::string::string(asStack_58,"",aaStack_38);
                    /* try { // try from 0016b48c to 0016b48f has its CatchHandler @ 0016b7a0 */
    local_64 = LogUploadByUser(this,asStack_88,local_8,asStack_58,param_1,param_3);
    std::__cxx11::string::~string(asStack_58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
    if (local_64 != 0) {
                    /* try { // try from 0016b4d0 to 0016b527 has its CatchHandler @ 0016b7d0 */
      _mmi_vlog(3,"log_service",0x18b,"LOG Upload by user failed!");
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_6);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar3,4);
      pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_6);
      piVar7 = (int *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
      *piVar7 = local_64;
      _mmi_vlog(6,"log_service",0x18e,"reply to client: %d!",local_64);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_30,param_6);
                    /* try { // try from 0016b550 to 0016b553 has its CatchHandler @ 0016b7c0 */
      mmi::utils::BaseService::replyClientExt(this,param_1,param_3,0,asStack_30);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_30);
    }
    std::__cxx11::string::~string(asStack_88);
    return 0;
  }
  if (param_2 != 2) {
    _mmi_vlog(3,"log_service",0x1a9,"Unknown RPC command: %u",param_2);
    return 0xffffffea;
  }
  std::allocator<char>::allocator();
                    /* try { // try from 0016b584 to 0016b587 has its CatchHandler @ 0016b7e4 */
  std::__cxx11::string::string(asStack_a8,&LAB_00197fa8,aaStack_20);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
  local_4 = 2;
  std::__cxx11::string::string(asStack_88);
  bVar1 = std::__shared_ptr::operator_cast_to_bool(param_5);
  if (bVar1) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_5);
    cVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(pvVar3);
    if (cVar2 != '\x01') {
      bVar1 = true;
      goto LAB_0016b5e0;
    }
  }
  bVar1 = false;
LAB_0016b5e0:
  if (bVar1) {
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_5);
    pcVar4 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                           *)param_5);
    uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar3);
                    /* try { // try from 0016b614 to 0016b70b has its CatchHandler @ 0016b808 */
    std::__cxx11::string::assign(asStack_88,pcVar4,uVar5);
  }
  else {
    std::__cxx11::string::operator=(asStack_88,"");
  }
  uVar6 = std::__cxx11::string::c_str(asStack_88);
  _mmi_vlog(6,"log_service",0x19c,"core_dump filename: %s",uVar6);
  local_68 = LogUploadByUser(this,asStack_a8,local_4,asStack_88,param_1,param_3);
  if (local_68 != 0) {
    _mmi_vlog(3,"log_service",0x1a0,"LOG Upload by exception user failed!");
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_6);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar3,4);
    pvVar3 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_6);
    piVar7 = (int *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar3);
    *piVar7 = local_68;
    _mmi_vlog(6,"log_service",0x1a3,"reply to exception client: %d!",local_68);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_18,param_6);
                    /* try { // try from 0016b734 to 0016b737 has its CatchHandler @ 0016b7f8 */
    mmi::utils::BaseService::replyClientExt(this,param_1,param_3,0,asStack_18);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_18);
  }
  std::__cxx11::string::~string(asStack_88);
  std::__cxx11::string::~string(asStack_a8);
  return 0;
}

