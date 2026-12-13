// 功能：SystemManagerService：处理 RpcRequest 事件。
// rea decompile_all
// name: mmi::system::SystemManagerService::onRpcRequest
// address: 0x1a78cc
// body: available
// range: 0x1a78cc-0x1a7e0b inclusive
// range: 0x1a7f88-0x1a7f97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManagerService::onRpcRequest(unsigned int,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

undefined4 __thiscall
mmi::system::SystemManagerService::onRpcRequest
          (SystemManagerService *this,uint param_1,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_3,__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  string *psVar3;
  undefined8 uVar4;
  long lVar5;
  Message *pMVar6;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar7;
  undefined4 *puVar8;
  uint *puVar9;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_1b0 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_1a0 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_190 [16];
  string asStack_180 [32];
  allocator aaStack_160 [8];
  string asStack_158 [32];
  allocator aaStack_138 [8];
  shared_ptr<mmi::utils::Handler> asStack_130 [16];
  string asStack_120 [32];
  allocator aaStack_100 [8];
  string asStack_f8 [32];
  allocator aaStack_d8 [8];
  shared_ptr<mmi::utils::Handler> asStack_d0 [16];
  string asStack_c0 [32];
  allocator aaStack_a0 [8];
  string asStack_98 [32];
  allocator aaStack_78 [8];
  string asStack_70 [32];
  allocator aaStack_50 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_48 [16];
  shared_ptr<mmi::utils::Handler> asStack_38 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_28 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [16];
  uint local_8;
  undefined4 local_4;
  
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x21c,"onRpcRequest cmd=%d",param_1);
  if (param_1 == 3) {
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
              (asStack_28,param_3);
                    /* try { // try from 001a7cf0 to 001a7cf3 has its CatchHandler @ 001a7f60 */
    uVar2 = saveSystemSetting(this,asStack_28,1);
    std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
              (asStack_28);
    pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_4);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar7,4);
    pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_4);
    puVar8 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar7);
    *puVar8 = uVar2;
    return uVar2;
  }
  if (param_1 < 4) {
    if (param_1 == 1) {
      std::make_shared<mmi::utils::Message>();
      uVar1 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_1a0);
                    /* try { // try from 001a7a78 to 001a7a7b has its CatchHandler @ 001a7ec0 */
      mmi::utils::Message::setWhat(uVar1);
      psVar3 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_1a0);
      std::allocator<char>::allocator();
                    /* try { // try from 001a7aa0 to 001a7aa3 has its CatchHandler @ 001a7e80 */
      std::__cxx11::string::string(asStack_120,"leftRetries",aaStack_100);
                    /* try { // try from 001a7ab4 to 001a7ab7 has its CatchHandler @ 001a7e70 */
      mmi::utils::Message::setInt32(psVar3,(int)asStack_120);
      std::__cxx11::string::~string(asStack_120);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_100);
      psVar3 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_1a0);
      std::allocator<char>::allocator();
                    /* try { // try from 001a7aec to 001a7aef has its CatchHandler @ 001a7ea0 */
      std::__cxx11::string::string(asStack_f8,"clear",aaStack_d8);
                    /* try { // try from 001a7b00 to 001a7b03 has its CatchHandler @ 001a7e90 */
      mmi::utils::Message::setInt32(psVar3,(int)asStack_f8);
      std::__cxx11::string::~string(asStack_f8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_d8);
      uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_1a0);
      std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_d0,this + 0x18);
                    /* try { // try from 001a7b3c to 001a7b3f has its CatchHandler @ 001a7eb0 */
      mmi::utils::Message::setTarget(uVar4,asStack_d0);
      std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_d0);
      lVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_1a0);
                    /* try { // try from 001a7b54 to 001a7b57 has its CatchHandler @ 001a7ec0 */
      mmi::utils::Message::post(lVar5);
      std::shared_ptr<mmi::utils::Message>::~shared_ptr
                ((shared_ptr<mmi::utils::Message> *)a_Stack_1a0);
      return 0;
    }
    if (param_1 == 2) {
      std::make_shared<mmi::utils::Message>();
      uVar1 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_190);
                    /* try { // try from 001a7970 to 001a7973 has its CatchHandler @ 001a7e5c */
      mmi::utils::Message::setWhat(uVar1);
      psVar3 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_190);
      std::allocator<char>::allocator();
                    /* try { // try from 001a7998 to 001a799b has its CatchHandler @ 001a7e1c */
      std::__cxx11::string::string(asStack_180,"leftRetries",aaStack_160);
                    /* try { // try from 001a79ac to 001a79af has its CatchHandler @ 001a7e0c */
      mmi::utils::Message::setInt32(psVar3,(int)asStack_180);
      std::__cxx11::string::~string(asStack_180);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_160);
      psVar3 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_190);
      std::allocator<char>::allocator();
                    /* try { // try from 001a79e4 to 001a79e7 has its CatchHandler @ 001a7e3c */
      std::__cxx11::string::string(asStack_158,"clear",aaStack_138);
                    /* try { // try from 001a79f8 to 001a79fb has its CatchHandler @ 001a7e2c */
      mmi::utils::Message::setInt32(psVar3,(int)asStack_158);
      std::__cxx11::string::~string(asStack_158);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_138);
      uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_190);
      std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_130,this + 0x18);
                    /* try { // try from 001a7a34 to 001a7a37 has its CatchHandler @ 001a7e4c */
      mmi::utils::Message::setTarget(uVar4,asStack_130);
      std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_130);
      lVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_190);
                    /* try { // try from 001a7a4c to 001a7a4f has its CatchHandler @ 001a7e5c */
      mmi::utils::Message::post(lVar5);
      std::shared_ptr<mmi::utils::Message>::~shared_ptr
                ((shared_ptr<mmi::utils::Message> *)a_Stack_190);
      return 0;
    }
  }
  else {
    if (param_1 == 5) {
      local_4 = 0xffffffea;
      pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_3);
      puVar9 = (uint *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar7);
      local_8 = *puVar9;
      if (local_8 < 3) {
        local_4 = setPlatform(this,local_8);
      }
      return local_4;
    }
    if (param_1 < 5) {
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_18,param_3);
                    /* try { // try from 001a7d4c to 001a7d4f has its CatchHandler @ 001a7f74 */
      uVar2 = saveSystemSetting(this,asStack_18,0);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_18);
      pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_4);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar7,4);
      pvVar7 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_4);
      puVar8 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar7);
      *puVar8 = uVar2;
      return uVar2;
    }
    if (param_1 == 6) {
      std::make_shared<mmi::utils::Message>();
      uVar1 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_1b0);
                    /* try { // try from 001a7b80 to 001a7b83 has its CatchHandler @ 001a7f4c */
      mmi::utils::Message::setWhat(uVar1);
      psVar3 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_1b0);
      std::allocator<char>::allocator();
                    /* try { // try from 001a7ba8 to 001a7bab has its CatchHandler @ 001a7ee4 */
      std::__cxx11::string::string(asStack_c0,"leftRetries",aaStack_a0);
                    /* try { // try from 001a7bbc to 001a7bbf has its CatchHandler @ 001a7ed4 */
      mmi::utils::Message::setInt32(psVar3,(int)asStack_c0);
      std::__cxx11::string::~string(asStack_c0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
      psVar3 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_1b0);
      std::allocator<char>::allocator();
                    /* try { // try from 001a7bf4 to 001a7bf7 has its CatchHandler @ 001a7f04 */
      std::__cxx11::string::string(asStack_98,"clear",aaStack_78);
                    /* try { // try from 001a7c08 to 001a7c0b has its CatchHandler @ 001a7ef4 */
      mmi::utils::Message::setInt32(psVar3,(int)asStack_98);
      std::__cxx11::string::~string(asStack_98);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
      pMVar6 = (Message *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_1b0);
      std::allocator<char>::allocator();
                    /* try { // try from 001a7c40 to 001a7c43 has its CatchHandler @ 001a7f2c */
      std::__cxx11::string::string(asStack_70,"data",aaStack_50);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_48,param_3);
                    /* try { // try from 001a7c64 to 001a7c67 has its CatchHandler @ 001a7f14 */
      utils::Message::setObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                (pMVar6,asStack_70,asStack_48);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_48);
      std::__cxx11::string::~string(asStack_70);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
      uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_1b0);
      std::shared_ptr<mmi::utils::Handler>::shared_ptr(asStack_38,this + 0x18);
                    /* try { // try from 001a7ca8 to 001a7cab has its CatchHandler @ 001a7f3c */
      mmi::utils::Message::setTarget(uVar4,asStack_38);
      std::shared_ptr<mmi::utils::Handler>::~shared_ptr(asStack_38);
      lVar5 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
              operator->(a_Stack_1b0);
                    /* try { // try from 001a7cc0 to 001a7cc3 has its CatchHandler @ 001a7f4c */
      mmi::utils::Message::post(lVar5);
      std::shared_ptr<mmi::utils::Message>::~shared_ptr
                ((shared_ptr<mmi::utils::Message> *)a_Stack_1b0);
      return 0;
    }
  }
  _mmi_vlog(3,PTR_s_SystemService_001f6028,0x255,"onRpcRequest: unsupported cmd %d",param_1);
  return 0xffffffea;
}

