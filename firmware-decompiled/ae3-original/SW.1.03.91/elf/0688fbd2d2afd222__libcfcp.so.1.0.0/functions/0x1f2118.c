// 功能：构造 CpManagerService 对象。
// rea decompile_all
// name: mmi::cp::CpManagerService::CpManagerService
// address: 0x1f2118
// body: available
// range: 0x1f2118-0x1f25c3 inclusive
// range: 0x1f2704-0x1f270f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7466b6348aef2868ee0e61dbf591b0f43c2113b0fc85d573fcc788828194e874
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::cp::CpManagerService::CpManagerService(std::vector<cfcp_adv_channel_t,
   std::allocator<cfcp_adv_channel_t> > const&) */

void __thiscall mmi::cp::CpManagerService::CpManagerService(CpManagerService *this,vector *param_1)

{
  bool bVar1;
  char *pcVar2;
  string *psVar3;
  int *piVar4;
  AbsCpChannelHandler *pAVar5;
  pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>
  *this_00;
  undefined1 *puVar6;
  shared_ptr<mmi::cp::AbsCpChannelHandler> asStack_170 [16];
  undefined8 local_160;
  undefined8 local_158;
  int local_14c;
  shared_ptr<mmi::cp::AbsCpChannelHandler> asStack_148 [16];
  shared_ptr<mmi::cp::ICpChannelMessageHandler> asStack_138 [16];
  shared_ptr<mmi::utils::ICFRpcServer> asStack_128 [16];
  string asStack_118 [32];
  allocator aaStack_f8 [8];
  shared_ptr<mmi::cp::CpLoopHandler> asStack_f0 [16];
  CpManagerService *local_e0;
  shared_ptr<mmi::utils::Looper> asStack_d8 [16];
  string asStack_c8 [32];
  allocator aaStack_a8 [8];
  unique_ptr auStack_a0 [8];
  CpManagerService *local_98;
  shared_ptr<mmi::cp::CpChannelMessageHandler> asStack_90 [16];
  CpManagerService *local_80;
  shared_ptr<mmi::cp::CpMcuHandler> asStack_78 [16];
  shared_ptr<mmi::cp::CpUartHandler> asStack_68 [20];
  undefined4 local_54;
  shared_ptr<mmi::cp::CpUartHandler> asStack_50 [20];
  undefined4 local_3c;
  shared_ptr<mmi::cp::ICpChannelMessageHandler> asStack_38 [16];
  pair apStack_28 [32];
  vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *local_8;
  
  IService::IService((IService *)this);
  *(undefined ***)this = &PTR_start_00276188;
  std::atomic<bool>::atomic((atomic<bool> *)(this + 8),false);
  std::shared_ptr<mmi::utils::ICFRpcServer>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 0x10));
  std::shared_ptr<mmi::utils::Looper>::shared_ptr((shared_ptr<mmi::utils::Looper> *)(this + 0x20));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr((shared_ptr<mmi::utils::Handler> *)(this + 0x30))
  ;
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr
            ((shared_ptr<mmi::utils::IRpcRequestHandler> *)(this + 0x48));
  std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::vector
            ((vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)(this + 0x58));
  std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::vector
            ((vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)(this + 0x70));
  std::
  unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
  ::unordered_map((unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
                   *)(this + 0x88));
  std::mutex::mutex((mutex *)(this + 0xc0));
  std::
  unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
  ::unordered_map((unordered_map<unsigned_int,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>>
                   *)(this + 0xf0));
  std::
  unordered_map<unsigned_int,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>>>
  ::unordered_map((unordered_map<unsigned_int,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<mmi::cp::CpWaitItem,std::allocator<mmi::cp::CpWaitItem>>>>>
                   *)(this + 0x128));
  std::
  unordered_map<unsigned_int,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
  ::unordered_map((unordered_map<unsigned_int,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::pair<cfcp_adv_channel_t,std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
                   *)(this + 0x160));
  std::atomic<mmi::cp::EmergencyMode>::atomic((atomic<mmi::cp::EmergencyMode> *)(this + 0x198),0);
  std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
            ((vector<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x1a0));
  std::atomic<mmi::cp::PowerState>::atomic((atomic<mmi::cp::PowerState> *)(this + 0x1b8),0);
  std::
  unordered_map<cfcp_adv_channel_t,unsigned_long,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,unsigned_long>>>
  ::unordered_map((unordered_map<cfcp_adv_channel_t,unsigned_long,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,unsigned_long>>>
                   *)(this + 0x1c0));
  *(undefined8 *)(this + 0x1f8) = 10000;
  std::
  unordered_map<cfcp_adv_channel_t,bool,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,bool>>>
  ::unordered_map((unordered_map<cfcp_adv_channel_t,bool,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,bool>>>
                   *)(this + 0x200));
                    /* try { // try from 001f2238 to 001f2243 has its CatchHandler @ 001f265c */
  std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::operator=
            ((vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)(this + 0x58),param_1)
  ;
  pcVar2 = (char *)mmi::mmi_module_name((mmi *)0x7);
  std::allocator<char>::allocator();
                    /* try { // try from 001f2260 to 001f2263 has its CatchHandler @ 001f25d4 */
  std::__cxx11::string::string(asStack_118,pcVar2,aaStack_f8);
                    /* try { // try from 001f2270 to 001f2273 has its CatchHandler @ 001f25c4 */
  mmi::utils::createRpcServer(asStack_118);
  std::shared_ptr<mmi::utils::ICFRpcServer>::operator=
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 0x10),asStack_128);
  std::shared_ptr<mmi::utils::ICFRpcServer>::~shared_ptr(asStack_128);
  std::__cxx11::string::~string(asStack_118);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_f8);
  local_e0 = this;
                    /* try { // try from 001f22b0 to 001f22df has its CatchHandler @ 001f265c */
  std::make_shared<mmi::cp::CpLoopHandler,mmi::cp::CpManagerService*>(&local_e0);
  std::shared_ptr<mmi::utils::Handler>::operator=
            ((shared_ptr<mmi::utils::Handler> *)(this + 0x30),asStack_f0);
  std::shared_ptr<mmi::cp::CpLoopHandler>::~shared_ptr(asStack_f0);
  *(undefined4 *)(this + 0x40) = 0;
  std::make_shared<mmi::utils::Looper>();
  std::shared_ptr<mmi::utils::Looper>::operator=
            ((shared_ptr<mmi::utils::Looper> *)(this + 0x20),asStack_d8);
  std::shared_ptr<mmi::utils::Looper>::~shared_ptr(asStack_d8);
  psVar3 = (string *)
           std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(this + 0x20));
  std::allocator<char>::allocator();
                    /* try { // try from 001f2320 to 001f2323 has its CatchHandler @ 001f25f4 */
  std::__cxx11::string::string(asStack_c8,"cpmanager",aaStack_a8);
                    /* try { // try from 001f2330 to 001f2333 has its CatchHandler @ 001f25e4 */
  mmi::utils::Looper::setName(psVar3);
  std::__cxx11::string::~string(asStack_c8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_a8);
  local_98 = this;
                    /* try { // try from 001f2358 to 001f235b has its CatchHandler @ 001f265c */
  std::make_unique<mmi::cp::CpRpcRequestHandler,mmi::cp::CpManagerService*>(&local_98);
                    /* try { // try from 001f2368 to 001f236b has its CatchHandler @ 001f2604 */
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::operator=
            ((shared_ptr<mmi::utils::IRpcRequestHandler> *)(this + 0x48),auStack_a0);
  std::unique_ptr<mmi::cp::CpRpcRequestHandler,std::default_delete<mmi::cp::CpRpcRequestHandler>>::
  ~unique_ptr((unique_ptr<mmi::cp::CpRpcRequestHandler,std::default_delete<mmi::cp::CpRpcRequestHandler>>
               *)auStack_a0);
  local_80 = this;
                    /* try { // try from 001f2388 to 001f238b has its CatchHandler @ 001f265c */
  std::make_shared<mmi::cp::CpChannelMessageHandler,mmi::cp::CpManagerService*>(&local_80);
  std::shared_ptr<mmi::cp::ICpChannelMessageHandler>::
  shared_ptr<mmi::cp::CpChannelMessageHandler,void>(asStack_138,asStack_90);
  std::shared_ptr<mmi::cp::CpChannelMessageHandler>::~shared_ptr(asStack_90);
                    /* try { // try from 001f23a8 to 001f23ab has its CatchHandler @ 001f264c */
  std::make_shared<mmi::cp::CpMcuHandler>();
  std::shared_ptr<mmi::cp::AbsCpChannelHandler>::shared_ptr<mmi::cp::CpMcuHandler,void>
            (asStack_148,asStack_78);
  std::shared_ptr<mmi::cp::CpMcuHandler>::~shared_ptr(asStack_78);
  local_8 = (vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> *)(this + 0x58);
  local_158 = std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::begin(local_8);
  local_160 = std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::end(local_8);
  do {
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_158,(__normal_iterator *)&local_160);
    if (!bVar1) {
      std::shared_ptr<mmi::cp::AbsCpChannelHandler>::~shared_ptr(asStack_148);
      std::shared_ptr<mmi::cp::ICpChannelMessageHandler>::~shared_ptr(asStack_138);
      return;
    }
    piVar4 = (int *)__gnu_cxx::
                    __normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
                    ::operator*((__normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
                                 *)&local_158);
    local_14c = *piVar4;
    std::shared_ptr<mmi::cp::AbsCpChannelHandler>::shared_ptr((_func_decltype_nullptr *)asStack_170)
    ;
    if (local_14c == 3) {
      local_54 = 3;
                    /* try { // try from 001f2468 to 001f24fb has its CatchHandler @ 001f2634 */
      std::make_shared<mmi::cp::CpUartHandler,char_const(&)[13],cfcp_adv_channel_t>
                ("/dev/ttyGSM3",(cfcp_adv_channel_t *)&local_54);
      std::shared_ptr<mmi::cp::AbsCpChannelHandler>::operator=(asStack_170,asStack_68);
      std::shared_ptr<mmi::cp::CpUartHandler>::~shared_ptr(asStack_68);
    }
    else if (local_14c < 4) {
      if (local_14c == 2) {
LAB_001f2484:
        std::shared_ptr<mmi::cp::AbsCpChannelHandler>::operator=(asStack_170,asStack_148);
      }
      else {
LAB_001f24cc:
        _mmi_vlog(4,PTR_s_CpService_0027f3c0,0x125,"Unsupported channel: %d",local_14c);
      }
    }
    else {
      if (local_14c == 4) goto LAB_001f2484;
      if (local_14c != 5) goto LAB_001f24cc;
      local_3c = 5;
      std::make_shared<mmi::cp::CpUartHandler,char_const(&)[11],cfcp_adv_channel_t>
                ("/dev/ttyS5",(cfcp_adv_channel_t *)&local_3c);
      std::shared_ptr<mmi::cp::AbsCpChannelHandler>::operator=(asStack_170,asStack_50);
      std::shared_ptr<mmi::cp::CpUartHandler>::~shared_ptr(asStack_50);
    }
    bVar1 = std::operator!=(asStack_170,(_func_decltype_nullptr *)0x0);
    if (bVar1) {
      pAVar5 = (AbsCpChannelHandler *)
               std::
               __shared_ptr_access<mmi::cp::AbsCpChannelHandler,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->((__shared_ptr_access<mmi::cp::AbsCpChannelHandler,(__gnu_cxx::_Lock_policy)2,false,false>
                             *)asStack_170);
      std::shared_ptr<mmi::cp::ICpChannelMessageHandler>::shared_ptr(asStack_38,asStack_138);
                    /* try { // try from 001f253c to 001f253f has its CatchHandler @ 001f2614 */
      AbsCpChannelHandler::setMessageHandler(pAVar5,asStack_38);
      std::shared_ptr<mmi::cp::ICpChannelMessageHandler>::~shared_ptr(asStack_38);
                    /* try { // try from 001f2558 to 001f255b has its CatchHandler @ 001f2634 */
      std::
      make_pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>&,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>&>
                (asStack_170,asStack_138);
                    /* try { // try from 001f2568 to 001f256b has its CatchHandler @ 001f2624 */
      this_00 = (pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>
                 *)std::
                   unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
                   ::operator[]((unordered_map<cfcp_adv_channel_t,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,std::pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>>>>
                                 *)(this + 0x88),(cfcp_adv_channel_t *)&local_14c);
      std::
      pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>
      ::operator=(this_00,apStack_28);
      std::
      pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>
      ::~pair((pair<std::shared_ptr<mmi::cp::AbsCpChannelHandler>,std::shared_ptr<mmi::cp::ICpChannelMessageHandler>>
               *)apStack_28);
                    /* try { // try from 001f2594 to 001f2597 has its CatchHandler @ 001f2634 */
      puVar6 = (undefined1 *)
               std::
               unordered_map<cfcp_adv_channel_t,bool,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,bool>>>
               ::operator[]((unordered_map<cfcp_adv_channel_t,bool,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,bool>>>
                             *)(this + 0x200),(cfcp_adv_channel_t *)&local_14c);
      *puVar6 = 0;
    }
    std::shared_ptr<mmi::cp::AbsCpChannelHandler>::~shared_ptr(asStack_170);
    __gnu_cxx::
    __normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
    ::operator++((__normal_iterator<cfcp_adv_channel_t*,std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>>
                  *)&local_158);
  } while( true );
}

