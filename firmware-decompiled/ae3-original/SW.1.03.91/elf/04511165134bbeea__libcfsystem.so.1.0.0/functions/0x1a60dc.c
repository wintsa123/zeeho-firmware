// 功能：构造 SystemManagerService 对象。
// rea decompile_all
// name: mmi::system::SystemManagerService::SystemManagerService
// address: 0x1a60dc
// body: available
// range: 0x1a60dc-0x1a634b inclusive
// range: 0x1a6420-0x1a642b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8fa5292b20870332ef077bdce47ce589ebf28963f60aa44ea34383226f3508d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::system::SystemManagerService::SystemManagerService() */

void __thiscall mmi::system::SystemManagerService::SystemManagerService(SystemManagerService *this)

{
  string *psVar1;
  char *pcVar2;
  shared_ptr<mmi::cp::ICpManager> asStack_c8 [16];
  vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> avStack_b8 [24];
  shared_ptr<mmi::utils::Looper> asStack_a0 [16];
  string asStack_90 [32];
  allocator aaStack_70 [8];
  shared_ptr<mmi::system::SystemHandler> asStack_68 [16];
  SystemManagerService *local_58;
  shared_ptr<mmi::system::SystemCPListener> asStack_50 [16];
  SystemManagerService *local_40;
  shared_ptr<mmi::utils::ICFRpcServer> asStack_38 [16];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  IService::IService((IService *)this);
  *(undefined ***)this = &PTR_start_001f0778;
  std::shared_ptr<mmi::utils::Looper>::shared_ptr((shared_ptr<mmi::utils::Looper> *)(this + 8));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr((shared_ptr<mmi::utils::Handler> *)(this + 0x18))
  ;
  std::shared_ptr<mmi::cp::ICPPropertyListener>::shared_ptr
            ((shared_ptr<mmi::cp::ICPPropertyListener> *)(this + 0x30));
  std::shared_ptr<mmi::cp::ICpManager>::shared_ptr((shared_ptr<mmi::cp::ICpManager> *)(this + 0x40))
  ;
  std::shared_ptr<mmi::utils::ICFRpcServer>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 0x50));
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr
            ((shared_ptr<mmi::utils::IRpcRequestHandler> *)(this + 0x60));
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0x70));
  std::
  unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
  ::unordered_map((unordered_map<mmi::system::VcdmInternalModuleEnum,mmi::system::VcdmInternalVersion,std::hash<mmi::system::VcdmInternalModuleEnum>,std::equal_to<mmi::system::VcdmInternalModuleEnum>,std::allocator<std::pair<mmi::system::VcdmInternalModuleEnum_const,mmi::system::VcdmInternalVersion>>>
                   *)(this + 0xa8));
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0xe0));
  std::
  unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
  ::unordered_map((unordered_map<mmi::system::SystemIdTypeEnum,std::__cxx11::string,std::hash<mmi::system::SystemIdTypeEnum>,std::equal_to<mmi::system::SystemIdTypeEnum>,std::allocator<std::pair<mmi::system::SystemIdTypeEnum_const,std::__cxx11::string>>>
                   *)(this + 0x120));
  std::
  unordered_map<cfcp_adv_channel_t,bool,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,bool>>>
  ::unordered_map((unordered_map<cfcp_adv_channel_t,bool,std::hash<cfcp_adv_channel_t>,std::equal_to<cfcp_adv_channel_t>,std::allocator<std::pair<cfcp_adv_channel_t_const,bool>>>
                   *)(this + 0x158));
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 400));
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x1c8));
  this[0x1e4] = (SystemManagerService)0x0;
  this[0x1e5] = (SystemManagerService)0x0;
                    /* try { // try from 001a61d4 to 001a61d7 has its CatchHandler @ 001a639c */
  _mmi_vlog(6,PTR_s_SystemService_001f6028,0x148,"SystemManagerService");
  std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::vector(avStack_b8);
                    /* try { // try from 001a61ec to 001a61ef has its CatchHandler @ 001a634c */
  mmi::cp::defaultCpManager((vector *)avStack_b8);
  std::shared_ptr<mmi::cp::ICpManager>::operator=
            ((shared_ptr<mmi::cp::ICpManager> *)(this + 0x40),asStack_c8);
  std::shared_ptr<mmi::cp::ICpManager>::~shared_ptr(asStack_c8);
  std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::~vector(avStack_b8);
                    /* try { // try from 001a6218 to 001a621b has its CatchHandler @ 001a639c */
  std::make_shared<mmi::utils::Looper>();
  std::shared_ptr<mmi::utils::Looper>::operator=
            ((shared_ptr<mmi::utils::Looper> *)(this + 8),asStack_a0);
  std::shared_ptr<mmi::utils::Looper>::~shared_ptr(asStack_a0);
  psVar1 = (string *)
           std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(this + 8));
  std::allocator<char>::allocator();
                    /* try { // try from 001a625c to 001a625f has its CatchHandler @ 001a636c */
  std::__cxx11::string::string(asStack_90,"System",aaStack_70);
                    /* try { // try from 001a626c to 001a626f has its CatchHandler @ 001a635c */
  mmi::utils::Looper::setName(psVar1);
  std::__cxx11::string::~string(asStack_90);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
  local_58 = this;
                    /* try { // try from 001a6294 to 001a62ef has its CatchHandler @ 001a639c */
  std::make_shared<mmi::system::SystemHandler,mmi::system::SystemManagerService*>(&local_58);
  std::shared_ptr<mmi::utils::Handler>::operator=
            ((shared_ptr<mmi::utils::Handler> *)(this + 0x18),asStack_68);
  std::shared_ptr<mmi::system::SystemHandler>::~shared_ptr(asStack_68);
  *(undefined4 *)(this + 0x28) = 0;
  local_40 = this;
  std::make_shared<mmi::system::SystemCPListener,mmi::system::SystemManagerService*>(&local_40);
  std::shared_ptr<mmi::cp::ICPPropertyListener>::operator=
            ((shared_ptr<mmi::cp::ICPPropertyListener> *)(this + 0x30),asStack_50);
  std::shared_ptr<mmi::system::SystemCPListener>::~shared_ptr(asStack_50);
  pcVar2 = (char *)mmi::mmi_module_name((mmi *)0x19);
  std::allocator<char>::allocator();
                    /* try { // try from 001a630c to 001a630f has its CatchHandler @ 001a638c */
  std::__cxx11::string::string(asStack_28,pcVar2,aaStack_8);
                    /* try { // try from 001a631c to 001a631f has its CatchHandler @ 001a637c */
  mmi::utils::createRpcServer(asStack_28);
  std::shared_ptr<mmi::utils::ICFRpcServer>::operator=
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 0x50),asStack_38);
  std::shared_ptr<mmi::utils::ICFRpcServer>::~shared_ptr(asStack_38);
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  return;
}

