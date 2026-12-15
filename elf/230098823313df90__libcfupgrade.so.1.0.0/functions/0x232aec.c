// 功能：构造 UpgradeService 对象。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::UpgradeService
// address: 0x232aec
// body: available
// range: 0x232aec-0x23345f inclusive
// range: 0x2337ac-0x2337c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::UpgradeService() */

void __thiscall mmi::upgrade::UpgradeService::UpgradeService(UpgradeService *this)

{
  undefined8 uVar1;
  char *pcVar2;
  string *psVar3;
  pair<std::__cxx11::string_const,UpgradeStatus> *this_00;
  allocator aaStack_2d0 [8];
  allocator aaStack_2c8 [8];
  allocator aaStack_2c0 [8];
  allocator aaStack_2b8 [8];
  allocator aaStack_2b0 [8];
  allocator aaStack_2a8 [8];
  allocator aaStack_2a0 [8];
  allocator aaStack_298 [8];
  allocator aaStack_290 [8];
  shared_ptr<mmi::system::ISystemManager> asStack_288 [16];
  shared_ptr<mmi::cp::ICpManager> asStack_278 [16];
  vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>> avStack_268 [24];
  allocator<cfcp_adv_channel_t> aaStack_250 [8];
  shared_ptr<mmi::utils::ICFRpcServer> asStack_248 [16];
  string asStack_238 [32];
  allocator aaStack_218 [8];
  shared_ptr<mmi::vehicle::IVehicleInfoManager> asStack_210 [16];
  shared_ptr<mmi::charge::IChargeManager> asStack_200 [16];
  shared_ptr<mmi::datalink::IDataLinkManager> asStack_1f0 [16];
  shared_ptr<mmi::cfmonitor::MonitorManager> asStack_1e0 [16];
  shared_ptr<mmi::upgrade::UpgradeLooperHandler> asStack_1d0 [16];
  UpgradeService *local_1c0;
  shared_ptr<mmi::utils::Looper> asStack_1b8 [16];
  string asStack_1a8 [32];
  allocator aaStack_188 [8];
  shared_ptr<mmi::upgrade::UpgradeCPListener> asStack_180 [16];
  UpgradeService *local_170;
  pair<std::__cxx11::string_const,UpgradeStatus> apStack_168 [40];
  pair<std::__cxx11::string_const,UpgradeStatus> apStack_140 [40];
  pair<std::__cxx11::string_const,UpgradeStatus> apStack_118 [40];
  pair<std::__cxx11::string_const,UpgradeStatus> apStack_f0 [40];
  pair<std::__cxx11::string_const,UpgradeStatus> apStack_c8 [40];
  pair<std::__cxx11::string_const,UpgradeStatus> apStack_a0 [4];
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  shared_ptr<mmi::power::IPowerManager> asStack_88 [16];
  shared_ptr<mmi::upgrade::PowerObserver> asStack_78 [16];
  UpgradeService *local_68;
  shared_ptr<mmi::vehicle_controller::IVehicleControllerManager> asStack_60 [16];
  shared_ptr<mmi::upgrade::VehicleControllerObserver> asStack_50 [16];
  UpgradeService *local_40;
  shared_ptr<mmi::time::ITimeManager> asStack_38 [16];
  shared_ptr<mmi::upgrade::TimeObserver> asStack_28 [16];
  UpgradeService *local_18;
  shared_ptr<mmi::input::IInputManager> asStack_10 [16];
  
  IUpgradeService::IUpgradeService((IUpgradeService *)this);
  std::enable_shared_from_this<mmi::upgrade::UpgradeService>::enable_shared_from_this
            ((enable_shared_from_this<mmi::upgrade::UpgradeService> *)(this + 0x108));
  *(undefined ***)this = &PTR__UpgradeService_00350290;
  std::shared_ptr<mmi::system::ISystemManager>::shared_ptr
            ((shared_ptr<mmi::system::ISystemManager> *)(this + 0x118));
  std::shared_ptr<mmi::utils::ICFRpcServer>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 0x128));
  std::shared_ptr<mmi::cp::ICPPropertyListener>::shared_ptr
            ((shared_ptr<mmi::cp::ICPPropertyListener> *)(this + 0x138));
  std::shared_ptr<mmi::vehicle::IVehicleInfoManager>::shared_ptr
            ((shared_ptr<mmi::vehicle::IVehicleInfoManager> *)(this + 0x148));
  std::shared_ptr<mmi::vehicle_controller::IVehicleControllerManager>::shared_ptr
            ((shared_ptr<mmi::vehicle_controller::IVehicleControllerManager> *)(this + 0x158));
  std::shared_ptr<mmi::power::IPowerManager>::shared_ptr
            ((shared_ptr<mmi::power::IPowerManager> *)(this + 0x168));
  std::shared_ptr<mmi::charge::IChargeManager>::shared_ptr
            ((shared_ptr<mmi::charge::IChargeManager> *)(this + 0x178));
  std::shared_ptr<mmi::datalink::IDataLinkManager>::shared_ptr
            ((shared_ptr<mmi::datalink::IDataLinkManager> *)(this + 0x188));
  std::shared_ptr<mmi::datalink::IDataLinkHandler>::shared_ptr
            ((shared_ptr<mmi::datalink::IDataLinkHandler> *)(this + 0x198));
  std::shared_ptr<mmi::cfmonitor::MonitorManager>::shared_ptr
            ((shared_ptr<mmi::cfmonitor::MonitorManager> *)(this + 0x1a8));
  std::shared_ptr<mmi::input::IInputManager>::shared_ptr
            ((shared_ptr<mmi::input::IInputManager> *)(this + 0x1b8));
  std::shared_ptr<mmi::time::ITimeManager>::shared_ptr
            ((shared_ptr<mmi::time::ITimeManager> *)(this + 0x1c8));
  std::shared_ptr<mmi::time::ITimeObserver>::shared_ptr
            ((shared_ptr<mmi::time::ITimeObserver> *)(this + 0x1d8));
  *(undefined4 *)(this + 0x1e8) = 0;
  std::shared_ptr<mmi::power::IPowerObserver>::shared_ptr
            ((shared_ptr<mmi::power::IPowerObserver> *)(this + 0x1f0));
  *(undefined4 *)(this + 0x200) = 2;
  std::mutex::mutex((mutex *)(this + 0x208));
  std::shared_ptr<mmi::vehicle_controller::IVehicleControllerObserver>::shared_ptr
            ((shared_ptr<mmi::vehicle_controller::IVehicleControllerObserver> *)(this + 0x238));
  *(undefined4 *)(this + 0x248) = 0;
  *(undefined4 *)(this + 0x24c) = 0;
  *(undefined4 *)(this + 0x250) = 0;
  *(undefined4 *)(this + 0x254) = 0;
  uVar1 = std::chrono::_V2::steady_clock::now();
  *(undefined8 *)(this + 600) = uVar1;
  uVar1 = std::chrono::_V2::steady_clock::now();
  *(undefined8 *)(this + 0x260) = uVar1;
  this[0x268] = (UpgradeService)0x0;
  this[0x269] = (UpgradeService)0x0;
  this[0x26a] = (UpgradeService)0x0;
  *(undefined4 *)(this + 0x26c) = 0xfffffffd;
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr
            ((shared_ptr<mmi::utils::IRpcRequestHandler> *)(this + 0x270));
  std::shared_ptr<mmi::utils::Looper>::shared_ptr((shared_ptr<mmi::utils::Looper> *)(this + 0x280));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr
            ((shared_ptr<mmi::utils::Handler> *)(this + 0x290));
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x2a8));
  std::vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>::vector
            ((vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>> *)
             (this + 0x2c0));
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x2d8));
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 0x308));
  std::
  map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
  ::map((map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
         *)(this + 0x338));
  std::allocator<char>::allocator();
                    /* try { // try from 00232ce8 to 00232ceb has its CatchHandler @ 00233460 */
  std::__cxx11::string::string((string *)(this + 0x368),"",aaStack_2d0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2d0);
  std::__cxx11::string::string((string *)(this + 0x388));
  std::__cxx11::string::string((string *)(this + 0x3a8));
  *(undefined4 *)(this + 0x3c8) = 0xfffffffd;
  this[0x3cc] = (UpgradeService)0x0;
  this[0x3cd] = (UpgradeService)0x0;
  this[0x3ce] = (UpgradeService)0x0;
  this[0x3cf] = (UpgradeService)0x0;
  std::allocator<char>::allocator();
                    /* try { // try from 00232d60 to 00232d63 has its CatchHandler @ 00233470 */
  std::__cxx11::string::string((string *)(this + 0x3d0),"",aaStack_2c8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2c8);
  std::allocator<char>::allocator();
                    /* try { // try from 00232d94 to 00232d97 has its CatchHandler @ 00233480 */
  std::__cxx11::string::string((string *)(this + 0x3f0),"",aaStack_2c0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2c0);
  std::allocator<char>::allocator();
                    /* try { // try from 00232dc8 to 00232dcb has its CatchHandler @ 00233490 */
  std::__cxx11::string::string((string *)(this + 0x410),"",aaStack_2b8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2b8);
  this[0x430] = (UpgradeService)0x0;
  this[0x431] = (UpgradeService)0x0;
  std::allocator<char>::allocator();
                    /* try { // try from 00232e0c to 00232e0f has its CatchHandler @ 002334a0 */
  std::__cxx11::string::string((string *)(this + 0x438),"",aaStack_2b0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2b0);
  std::allocator<char>::allocator();
                    /* try { // try from 00232e40 to 00232e43 has its CatchHandler @ 002334b0 */
  std::__cxx11::string::string((string *)(this + 0x458),"",aaStack_2a8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2a8);
  *(undefined4 *)(this + 0x478) = 0;
  *(undefined4 *)(this + 0x47c) = 0xfffffffd;
  OtaNotifyInfo::OtaNotifyInfo((OtaNotifyInfo *)(this + 0x480));
  std::__cxx11::string::string((string *)(this + 0x4d0));
  ComponentInfo::ComponentInfo((ComponentInfo *)(this + 0x4f0));
  std::future<void>::future((future<void> *)(this + 0x5c0));
  std::mutex::mutex((mutex *)(this + 0x5d0));
  this[0x600] = (UpgradeService)0x0;
  std::mutex::mutex((mutex *)(this + 0x608));
                    /* try { // try from 00232eb8 to 00232ebb has its CatchHandler @ 002335e8 */
  mmi::utils::Condition::Condition((Condition *)(this + 0x638));
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0x668));
  std::mutex::mutex((mutex *)(this + 0x6a0));
  std::allocator<char>::allocator();
                    /* try { // try from 00232efc to 00232eff has its CatchHandler @ 002334c0 */
  std::__cxx11::string::string((string *)(this + 0x6d0),"",aaStack_2a0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_2a0);
  std::allocator<char>::allocator();
                    /* try { // try from 00232f30 to 00232f33 has its CatchHandler @ 002334d0 */
  std::__cxx11::string::string((string *)(this + 0x6f0),"",aaStack_298);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_298);
  std::allocator<char>::allocator();
                    /* try { // try from 00232f64 to 00232f67 has its CatchHandler @ 002334e0 */
  std::__cxx11::string::string((string *)(this + 0x710),"",aaStack_290);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_290);
  this[0x730] = (UpgradeService)0x0;
  UpgradeDetailInfo::UpgradeDetailInfo((UpgradeDetailInfo *)(this + 0x738));
  *(undefined4 *)(this + 0x778) = 2;
  this[0x77c] = (UpgradeService)0x0;
  std::mutex::mutex((mutex *)(this + 0x780));
  std::shared_mutex::shared_mutex((shared_mutex *)(this + 0x7b0));
  std::
  unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
  ::unique_ptr<std::default_delete<mmi::upgrade::DownloadProgressAggregator>,void>
            ((unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
              *)(this + 0x7e8));
  std::__cxx11::string::string((string *)(this + 0x7f0));
  std::__cxx11::string::string((string *)(this + 0x810));
                    /* try { // try from 00232ff4 to 00233003 has its CatchHandler @ 00233580 */
  _mmi_vlog(6,"mmi_upgrade",0x1b8,"UpgradeService::UpgradeService()");
  mmi::system::defaultSystemManager();
  std::shared_ptr<mmi::system::ISystemManager>::operator=
            ((shared_ptr<mmi::system::ISystemManager> *)(this + 0x118),asStack_288);
  std::shared_ptr<mmi::system::ISystemManager>::~shared_ptr(asStack_288);
  std::allocator<cfcp_adv_channel_t>::allocator();
                    /* try { // try from 00233044 to 00233047 has its CatchHandler @ 00233500 */
  std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::vector
            (avStack_268,&DAT_002ddaf8,2,aaStack_250);
                    /* try { // try from 00233054 to 00233057 has its CatchHandler @ 002334f0 */
  mmi::cp::defaultCpManager(avStack_268);
  std::shared_ptr<mmi::cp::ICpManager>::operator=
            ((shared_ptr<mmi::cp::ICpManager> *)(this + 8),asStack_278);
  std::shared_ptr<mmi::cp::ICpManager>::~shared_ptr(asStack_278);
  std::vector<cfcp_adv_channel_t,std::allocator<cfcp_adv_channel_t>>::~vector(avStack_268);
  std::allocator<cfcp_adv_channel_t>::~allocator(aaStack_250);
                    /* try { // try from 00233084 to 00233087 has its CatchHandler @ 00233580 */
  pcVar2 = (char *)mmi::mmi_module_name((mmi *)0xc);
  std::allocator<char>::allocator();
                    /* try { // try from 002330a4 to 002330a7 has its CatchHandler @ 00233520 */
  std::__cxx11::string::string(asStack_238,pcVar2,aaStack_218);
                    /* try { // try from 002330b4 to 002330b7 has its CatchHandler @ 00233510 */
  mmi::utils::createRpcServer(asStack_238);
  std::shared_ptr<mmi::utils::ICFRpcServer>::operator=
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 0x128),asStack_248);
  std::shared_ptr<mmi::utils::ICFRpcServer>::~shared_ptr(asStack_248);
  std::__cxx11::string::~string(asStack_238);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_218);
                    /* try { // try from 002330e8 to 002331b3 has its CatchHandler @ 00233580 */
  mmi::vehicle::defaultVehicleInfoManager();
  std::shared_ptr<mmi::vehicle::IVehicleInfoManager>::operator=
            ((shared_ptr<mmi::vehicle::IVehicleInfoManager> *)(this + 0x148),asStack_210);
  std::shared_ptr<mmi::vehicle::IVehicleInfoManager>::~shared_ptr(asStack_210);
  mmi::charge::defaultChargeManager();
  std::shared_ptr<mmi::charge::IChargeManager>::operator=
            ((shared_ptr<mmi::charge::IChargeManager> *)(this + 0x178),asStack_200);
  std::shared_ptr<mmi::charge::IChargeManager>::~shared_ptr(asStack_200);
  mmi::datalink::IDataLinkManager::defaultDataLinkManager();
  std::shared_ptr<mmi::datalink::IDataLinkManager>::operator=
            ((shared_ptr<mmi::datalink::IDataLinkManager> *)(this + 0x188),asStack_1f0);
  std::shared_ptr<mmi::datalink::IDataLinkManager>::~shared_ptr(asStack_1f0);
  mmi::cfmonitor::MonitorManager::defaultMonitorManager();
  std::shared_ptr<mmi::cfmonitor::MonitorManager>::operator=
            ((shared_ptr<mmi::cfmonitor::MonitorManager> *)(this + 0x1a8),asStack_1e0);
  std::shared_ptr<mmi::cfmonitor::MonitorManager>::~shared_ptr(asStack_1e0);
  local_1c0 = this;
  std::make_shared<mmi::upgrade::UpgradeLooperHandler,mmi::upgrade::UpgradeService*>(&local_1c0);
  std::shared_ptr<mmi::utils::Handler>::operator=
            ((shared_ptr<mmi::utils::Handler> *)(this + 0x290),asStack_1d0);
  std::shared_ptr<mmi::upgrade::UpgradeLooperHandler>::~shared_ptr(asStack_1d0);
  *(undefined4 *)(this + 0x2a0) = 0;
  std::make_shared<mmi::utils::Looper>();
  std::shared_ptr<mmi::utils::Looper>::operator=
            ((shared_ptr<mmi::utils::Looper> *)(this + 0x280),asStack_1b8);
  std::shared_ptr<mmi::utils::Looper>::~shared_ptr(asStack_1b8);
  psVar3 = (string *)
           std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(this + 0x280));
  std::allocator<char>::allocator();
                    /* try { // try from 002331f4 to 002331f7 has its CatchHandler @ 00233540 */
  std::__cxx11::string::string(asStack_1a8,"UpgradeService",aaStack_188);
                    /* try { // try from 00233204 to 00233207 has its CatchHandler @ 00233530 */
  mmi::utils::Looper::setName(psVar3);
  std::__cxx11::string::~string(asStack_1a8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_188);
  local_170 = this;
                    /* try { // try from 0023322c to 002332f7 has its CatchHandler @ 00233580 */
  std::make_shared<mmi::upgrade::UpgradeCPListener,mmi::upgrade::UpgradeService*>(&local_170);
  std::shared_ptr<mmi::cp::ICPPropertyListener>::operator=
            ((shared_ptr<mmi::cp::ICPPropertyListener> *)(this + 0x138),asStack_180);
  std::shared_ptr<mmi::upgrade::UpgradeCPListener>::~shared_ptr(asStack_180);
  std::__cxx11::string::clear((string *)(this + 0x3a8));
  this[0x269] = (UpgradeService)0x0;
  local_9c = 3;
  std::pair<std::__cxx11::string_const,UpgradeStatus>::pair<char_const(&)[3],UpgradeStatus,true>
            (apStack_168,"4G",(UpgradeStatus *)&local_9c);
  local_98 = 3;
  std::pair<std::__cxx11::string_const,UpgradeStatus>::pair<char_const(&)[4],UpgradeStatus,true>
            (apStack_140,"BLE",(UpgradeStatus *)&local_98);
  local_94 = 3;
  std::pair<std::__cxx11::string_const,UpgradeStatus>::pair<char_const(&)[5],UpgradeStatus,true>
            (apStack_118,"BLE2",(UpgradeStatus *)&local_94);
  local_90 = 3;
  std::pair<std::__cxx11::string_const,UpgradeStatus>::pair<char_const(&)[4],UpgradeStatus,true>
            (apStack_f0,"MCU",(UpgradeStatus *)&local_90);
  local_8c = 3;
  std::pair<std::__cxx11::string_const,UpgradeStatus>::pair<char_const(&)[4],UpgradeStatus,true>
            (apStack_c8,"SOC",(UpgradeStatus *)&local_8c);
                    /* try { // try from 00233314 to 00233317 has its CatchHandler @ 00233550 */
  std::
  map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
  ::operator=((map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
               *)(this + 0x338),apStack_168,5);
  this_00 = apStack_a0;
  while (this_00 != apStack_168) {
    this_00 = this_00 + -0x28;
    std::pair<std::__cxx11::string_const,UpgradeStatus>::~pair(this_00);
  }
                    /* try { // try from 00233344 to 00233443 has its CatchHandler @ 00233580 */
  mmi::power::defaultPowerManager();
  std::shared_ptr<mmi::power::IPowerManager>::operator=
            ((shared_ptr<mmi::power::IPowerManager> *)(this + 0x168),asStack_88);
  std::shared_ptr<mmi::power::IPowerManager>::~shared_ptr(asStack_88);
  local_68 = this;
  std::make_shared<mmi::upgrade::PowerObserver,mmi::upgrade::UpgradeService*>(&local_68);
  std::shared_ptr<mmi::power::IPowerObserver>::operator=
            ((shared_ptr<mmi::power::IPowerObserver> *)(this + 0x1f0),asStack_78);
  std::shared_ptr<mmi::upgrade::PowerObserver>::~shared_ptr(asStack_78);
  mmi::vehicle_controller::defaultVehicleControllerManager();
  std::shared_ptr<mmi::vehicle_controller::IVehicleControllerManager>::operator=
            ((shared_ptr<mmi::vehicle_controller::IVehicleControllerManager> *)(this + 0x158),
             asStack_60);
  std::shared_ptr<mmi::vehicle_controller::IVehicleControllerManager>::~shared_ptr(asStack_60);
  local_40 = this;
  std::make_shared<mmi::upgrade::VehicleControllerObserver,mmi::upgrade::UpgradeService*>(&local_40)
  ;
  std::shared_ptr<mmi::vehicle_controller::IVehicleControllerObserver>::operator=
            ((shared_ptr<mmi::vehicle_controller::IVehicleControllerObserver> *)(this + 0x238),
             asStack_50);
  std::shared_ptr<mmi::upgrade::VehicleControllerObserver>::~shared_ptr(asStack_50);
  mmi::time::defaultTimeManager();
  std::shared_ptr<mmi::time::ITimeManager>::operator=
            ((shared_ptr<mmi::time::ITimeManager> *)(this + 0x1c8),asStack_38);
  std::shared_ptr<mmi::time::ITimeManager>::~shared_ptr(asStack_38);
  local_18 = this;
  std::make_shared<mmi::upgrade::TimeObserver,mmi::upgrade::UpgradeService*>(&local_18);
  std::shared_ptr<mmi::time::ITimeObserver>::operator=
            ((shared_ptr<mmi::time::ITimeObserver> *)(this + 0x1d8),asStack_28);
  std::shared_ptr<mmi::upgrade::TimeObserver>::~shared_ptr(asStack_28);
  mmi::input::IInputManager::getDefault();
  std::shared_ptr<mmi::input::IInputManager>::operator=
            ((shared_ptr<mmi::input::IInputManager> *)(this + 0x1b8),asStack_10);
  std::shared_ptr<mmi::input::IInputManager>::~shared_ptr(asStack_10);
  return;
}

