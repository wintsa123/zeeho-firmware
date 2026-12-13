// 功能：构造 FourGManagerService 对象。
// rea decompile_all
// name: mmi::four_g::FourGManagerService::FourGManagerService
// address: 0x1aaddc
// body: available
// range: 0x1aaddc-0x1ab097 inclusive
// range: 0x1ab17c-0x1ab187 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82279e1ce8796ab6581fbac48a0cafe7ab95c220323afa69e91670fae33f2fc4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::four_g::FourGManagerService::FourGManagerService() */

void __thiscall mmi::four_g::FourGManagerService::FourGManagerService(FourGManagerService *this)

{
  char *pcVar1;
  string *psVar2;
  unique_lock<std::shared_mutex> auStack_d8 [16];
  shared_ptr<mmi::cp::ICpManager> asStack_c8 [16];
  vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> avStack_b8 [24];
  shared_ptr<mmi::utils::ICFRpcServer> asStack_a0 [16];
  string asStack_90 [32];
  allocator aaStack_70 [8];
  shared_ptr<mmi::utils::Looper> asStack_68 [16];
  string asStack_58 [32];
  allocator aaStack_38 [8];
  shared_ptr<mmi::four_g::FourGHandler> asStack_30 [16];
  FourGManagerService *local_20;
  shared_ptr<mmi::four_g::FourGCPListener> asStack_18 [16];
  FourGManagerService *local_8;
  
  IService::IService((IService *)this);
  *(undefined ***)this = &PTR_start_001fc690;
  std::shared_ptr<mmi::utils::ICFRpcServer>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 8));
  std::shared_ptr<mmi::utils::Looper>::shared_ptr((shared_ptr<mmi::utils::Looper> *)(this + 0x18));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr((shared_ptr<mmi::utils::Handler> *)(this + 0x28))
  ;
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr
            ((shared_ptr<mmi::utils::IRpcRequestHandler> *)(this + 0x40));
  std::shared_ptr<mmi::cp::ICPPropertyListener>::shared_ptr
            ((shared_ptr<mmi::cp::ICPPropertyListener> *)(this + 0x50));
  std::shared_ptr<mmi::power::IPowerManager>::shared_ptr
            ((shared_ptr<mmi::power::IPowerManager> *)(this + 0x60));
  std::shared_ptr<mmi::power::IPowerObserver>::shared_ptr
            ((shared_ptr<mmi::power::IPowerObserver> *)(this + 0x70));
  std::shared_ptr<mmi::cp::ICpManager>::shared_ptr((shared_ptr<mmi::cp::ICpManager> *)(this + 0x80))
  ;
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0x90));
  FourGInfo::FourGInfo((FourGInfo *)(this + 200));
  MaintainInfo::MaintainInfo((MaintainInfo *)(this + 0xd8));
  BasicSimDateInfo::BasicSimDateInfo((BasicSimDateInfo *)(this + 0x128));
                    /* try { // try from 001aaeb8 to 001aaebb has its CatchHandler @ 001ab0f8 */
  _mmi_vlog(6,PTR_DAT_002027d0,0xfc,"FourGManagerService");
  std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::vector(avStack_b8);
                    /* try { // try from 001aaed0 to 001aaed3 has its CatchHandler @ 001ab098 */
  mmi::cp::defaultCpManager((vector *)avStack_b8);
  std::shared_ptr<mmi::cp::ICpManager>::operator=
            ((shared_ptr<mmi::cp::ICpManager> *)(this + 0x80),asStack_c8);
  std::shared_ptr<mmi::cp::ICpManager>::~shared_ptr(asStack_c8);
  std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::~vector(avStack_b8);
                    /* try { // try from 001aaef8 to 001aaefb has its CatchHandler @ 001ab0f8 */
  pcVar1 = (char *)mmi::mmi_module_name((mmi *)0x13);
  std::allocator<char>::allocator();
                    /* try { // try from 001aaf18 to 001aaf1b has its CatchHandler @ 001ab0b8 */
  std::__cxx11::string::string(asStack_90,pcVar1,aaStack_70);
                    /* try { // try from 001aaf28 to 001aaf2b has its CatchHandler @ 001ab0a8 */
  mmi::utils::createRpcServer(asStack_90);
  std::shared_ptr<mmi::utils::ICFRpcServer>::operator=
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 8),asStack_a0);
  std::shared_ptr<mmi::utils::ICFRpcServer>::~shared_ptr(asStack_a0);
  std::__cxx11::string::~string(asStack_90);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
                    /* try { // try from 001aaf5c to 001aaf5f has its CatchHandler @ 001ab0f8 */
  std::make_shared<mmi::utils::Looper>();
  std::shared_ptr<mmi::utils::Looper>::operator=
            ((shared_ptr<mmi::utils::Looper> *)(this + 0x18),asStack_68);
  std::shared_ptr<mmi::utils::Looper>::~shared_ptr(asStack_68);
  psVar2 = (string *)
           std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(this + 0x18));
  std::allocator<char>::allocator();
                    /* try { // try from 001aafa0 to 001aafa3 has its CatchHandler @ 001ab0d8 */
  std::__cxx11::string::string(asStack_58,"FourGInfo",aaStack_38);
                    /* try { // try from 001aafb0 to 001aafb3 has its CatchHandler @ 001ab0c8 */
  mmi::utils::Looper::setName(psVar2);
  std::__cxx11::string::~string(asStack_58);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
  local_20 = this;
                    /* try { // try from 001aafd8 to 001ab00b has its CatchHandler @ 001ab0f8 */
  std::make_shared<mmi::four_g::FourGHandler,mmi::four_g::FourGManagerService*>(&local_20);
  std::shared_ptr<mmi::utils::Handler>::operator=
            ((shared_ptr<mmi::utils::Handler> *)(this + 0x28),asStack_30);
  std::shared_ptr<mmi::four_g::FourGHandler>::~shared_ptr(asStack_30);
  *(undefined4 *)(this + 0x38) = 0;
  std::unique_lock<std::shared_mutex>::unique_lock(auStack_d8,(shared_mutex *)(this + 0x90));
  memset(this + 200,0,1);
  memset(this + 0xcc,0,4);
  memset(this + 0xd8,0,0x50);
  memset(this + 0x128,0,0x50);
  local_8 = this;
                    /* try { // try from 001ab070 to 001ab073 has its CatchHandler @ 001ab0e8 */
  std::make_shared<mmi::four_g::FourGCPListener,mmi::four_g::FourGManagerService*>(&local_8);
  std::shared_ptr<mmi::cp::ICPPropertyListener>::operator=
            ((shared_ptr<mmi::cp::ICPPropertyListener> *)(this + 0x50),asStack_18);
  std::shared_ptr<mmi::four_g::FourGCPListener>::~shared_ptr(asStack_18);
  std::unique_lock<std::shared_mutex>::~unique_lock(auStack_d8);
  return;
}

