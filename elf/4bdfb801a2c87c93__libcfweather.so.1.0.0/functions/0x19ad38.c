// 功能：WeatherManagerService：处理 RpcRequest 事件。
// rea decompile_all
// name: mmi::weather::WeatherManagerService::onRpcRequest
// address: 0x19ad38
// body: available
// range: 0x19ad38-0x19b0f7 inclusive
// range: 0x19b1d8-0x19b1e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8564f01c505da5023cdd66762f029939e99e39da9f8aa91058c997e171a93b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::weather::WeatherManagerService::onRpcRequest(std::__cxx11::string const&, unsigned int,
   unsigned int, std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

undefined8 __thiscall
mmi::weather::WeatherManagerService::onRpcRequest
          (WeatherManagerService *this,undefined8 param_2_00,int param_2,undefined8 param_4,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_5,__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   *param_6)

{
  WeatherManagerService WVar1;
  undefined *puVar2;
  bool bVar3;
  uint uVar4;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar5;
  undefined8 uVar6;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  string *psVar10;
  Message *pMVar11;
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_138 [16];
  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> a_Stack_128 [16];
  shared_lock<std::shared_mutex> asStack_118 [16];
  WeatherInfo aWStack_108 [24];
  shared_lock<std::shared_mutex> asStack_f0 [16];
  __shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_e0 [16];
  undefined8 local_d0;
  undefined8 local_c8;
  string asStack_c0 [32];
  allocator aaStack_a0 [8];
  string asStack_98 [32];
  allocator aaStack_78 [8];
  shared_ptr<mmi::weather::LocationInfo> asStack_70 [16];
  shared_ptr<mmi::utils::Message> asStack_60 [16];
  string asStack_50 [32];
  allocator aaStack_30 [8];
  shared_ptr<mmi::utils::Message> asStack_28 [36];
  undefined4 local_4;
  
  puVar2 = PTR_s_Weather_001fcdb8;
  bVar3 = std::operator!=(param_5,(_func_decltype_nullptr *)0x0);
  if (bVar3) {
    pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar5);
  }
  else {
    uVar6 = 0;
  }
  _mmi_vlog(6,puVar2,0x203,"onRpcRequest: cmd=%u data.size=%zu",param_2,uVar6);
  local_4 = 0xffffffea;
  if (param_2 == 0x66) {
    std::shared_lock<std::shared_mutex>::shared_lock(asStack_f0,(shared_mutex *)(this + 200));
    WVar1 = this[0x1ac];
    if (WVar1 != (WeatherManagerService)0x0) {
                    /* try { // try from 0019ae00 to 0019ae03 has its CatchHandler @ 0019b108 */
      WeatherInfoSerializer::serialize((WeatherInfoSerializer *)(this + 0x100),aWStack_108);
      pvVar5 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_6);
      this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                std::
                __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(param_6);
      local_c8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(this_00);
      __gnu_cxx::
      __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
      ::__normal_iterator<unsigned_char*>
                ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                  *)&local_d0,(__normal_iterator *)&local_c8);
      uVar6 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin
                        ((vector<unsigned_char,std::allocator<unsigned_char>> *)aWStack_108);
      uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end
                        ((vector<unsigned_char,std::allocator<unsigned_char>> *)aWStack_108);
                    /* try { // try from 0019ae50 to 0019ae53 has its CatchHandler @ 0019b0f8 */
      std::vector<unsigned_char,std::allocator<unsigned_char>>::
      insert<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
                (pvVar5,local_d0,uVar6,uVar7);
      local_4 = 0;
      std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)aWStack_108);
    }
    std::shared_lock<std::shared_mutex>::~shared_lock(asStack_f0);
    if (WVar1 == (WeatherManagerService)0x0) {
      _mmi_vlog(3,PTR_s_Weather_001fcdb8,0x213,"No cached weather, trigger async fetch weather");
      std::make_shared<mmi::weather::LocationInfo>();
                    /* try { // try from 0019aec0 to 0019af17 has its CatchHandler @ 0019b1c4 */
      std::shared_lock<std::shared_mutex>::shared_lock(asStack_118,(shared_mutex *)(this + 200));
      puVar8 = (undefined8 *)
               std::
               __shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator*(a_Stack_e0);
      uVar6 = *(undefined8 *)(this + 0x1b8);
      *puVar8 = *(undefined8 *)(this + 0x1b0);
      puVar8[1] = uVar6;
      puVar8[2] = *(undefined8 *)(this + 0x1c0);
      std::shared_lock<std::shared_mutex>::~shared_lock(asStack_118);
      lVar9 = std::
              __shared_ptr_access<mmi::weather::LocationInfo,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->(a_Stack_e0);
      if (*(char *)(lVar9 + 0x14) == '\0') {
                    /* try { // try from 0019b018 to 0019b01b has its CatchHandler @ 0019b1c4 */
        std::make_shared<mmi::utils::Message>();
        uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_138);
                    /* try { // try from 0019b028 to 0019b02b has its CatchHandler @ 0019b1b4 */
        mmi::utils::Message::setWhat(uVar4);
        psVar10 = (string *)
                  std::
                  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->(a_Stack_138);
        std::allocator<char>::allocator();
                    /* try { // try from 0019b050 to 0019b053 has its CatchHandler @ 0019b194 */
        std::__cxx11::string::string(asStack_50,"retryTimes",aaStack_30);
                    /* try { // try from 0019b064 to 0019b067 has its CatchHandler @ 0019b184 */
        mmi::utils::Message::setInt32(psVar10,(int)asStack_50);
        std::__cxx11::string::~string(asStack_50);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
        std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_28,a_Stack_138);
                    /* try { // try from 0019b098 to 0019b09b has its CatchHandler @ 0019b1a4 */
        mmi::utils::BaseService::postMsg(this,asStack_28,0);
        std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_28);
        std::shared_ptr<mmi::utils::Message>::~shared_ptr
                  ((shared_ptr<mmi::utils::Message> *)a_Stack_138);
      }
      else {
        std::make_shared<mmi::utils::Message>();
        uVar4 = std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_128);
                    /* try { // try from 0019af24 to 0019af27 has its CatchHandler @ 0019b174 */
        mmi::utils::Message::setWhat(uVar4);
        psVar10 = (string *)
                  std::
                  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->(a_Stack_128);
        std::allocator<char>::allocator();
                    /* try { // try from 0019af4c to 0019af4f has its CatchHandler @ 0019b12c */
        std::__cxx11::string::string(asStack_c0,"retryTimes",aaStack_a0);
                    /* try { // try from 0019af60 to 0019af63 has its CatchHandler @ 0019b11c */
        mmi::utils::Message::setInt32(psVar10,(int)asStack_c0);
        std::__cxx11::string::~string(asStack_c0);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
        pMVar11 = (Message *)
                  std::
                  __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->(a_Stack_128);
        std::allocator<char>::allocator();
                    /* try { // try from 0019af98 to 0019af9b has its CatchHandler @ 0019b154 */
        std::__cxx11::string::string(asStack_98,"location",aaStack_78);
        std::shared_ptr<mmi::weather::LocationInfo>::shared_ptr(asStack_70,a_Stack_e0);
                    /* try { // try from 0019afbc to 0019afbf has its CatchHandler @ 0019b13c */
        utils::Message::setObject<mmi::weather::LocationInfo>(pMVar11,asStack_98,asStack_70);
        std::shared_ptr<mmi::weather::LocationInfo>::~shared_ptr(asStack_70);
        std::__cxx11::string::~string(asStack_98);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
        std::shared_ptr<mmi::utils::Message>::shared_ptr(asStack_60,a_Stack_128);
                    /* try { // try from 0019aff8 to 0019affb has its CatchHandler @ 0019b164 */
        mmi::utils::BaseService::postMsg(this,asStack_60,0);
        std::shared_ptr<mmi::utils::Message>::~shared_ptr(asStack_60);
        std::shared_ptr<mmi::utils::Message>::~shared_ptr
                  ((shared_ptr<mmi::utils::Message> *)a_Stack_128);
      }
      local_4 = 0xfffffffe;
      std::shared_ptr<mmi::weather::LocationInfo>::~shared_ptr
                ((shared_ptr<mmi::weather::LocationInfo> *)a_Stack_e0);
    }
  }
  else {
    _mmi_vlog(3,PTR_s_Weather_001fcdb8,0x22d,"unsupported cmd=%u",param_2);
  }
  return 0xffffffea;
}

