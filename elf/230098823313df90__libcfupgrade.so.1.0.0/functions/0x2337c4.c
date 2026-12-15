// 功能：析构 UpgradeService 对象。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::~UpgradeService
// address: 0x2337c4
// body: available
// range: 0x2337c4-0x233a57 inclusive
// range: 0x233a88-0x233a8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::~UpgradeService() */

void __thiscall mmi::upgrade::UpgradeService::~UpgradeService(UpgradeService *this)

{
  char cVar1;
  
  *(undefined ***)this = &PTR__UpgradeService_00350290;
  _mmi_vlog(6,"mmi_upgrade",0x1dc,"UpgradeService::~UpgradeService()");
  this[0x269] = (UpgradeService)0x0;
  stop(this);
  cVar1 = std::__basic_future<void>::valid((__basic_future<void> *)(this + 0x5c0));
  if (cVar1 != '\0') {
                    /* try { // try from 00233838 to 0023383b has its CatchHandler @ 00233a58 */
    std::__basic_future<void>::wait((__basic_future<void> *)(this + 0x5c0));
  }
  std::__cxx11::string::~string((string *)(this + 0x810));
  std::__cxx11::string::~string((string *)(this + 0x7f0));
  std::
  unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
  ::~unique_ptr((unique_ptr<mmi::upgrade::DownloadProgressAggregator,std::default_delete<mmi::upgrade::DownloadProgressAggregator>>
                 *)(this + 0x7e8));
  UpgradeDetailInfo::~UpgradeDetailInfo((UpgradeDetailInfo *)(this + 0x738));
  std::__cxx11::string::~string((string *)(this + 0x710));
  std::__cxx11::string::~string((string *)(this + 0x6f0));
  std::__cxx11::string::~string((string *)(this + 0x6d0));
  mmi::utils::Condition::~Condition((Condition *)(this + 0x638));
  std::future<void>::~future((future<void> *)(this + 0x5c0));
  ComponentInfo::~ComponentInfo((ComponentInfo *)(this + 0x4f0));
  std::__cxx11::string::~string((string *)(this + 0x4d0));
  OtaNotifyInfo::~OtaNotifyInfo((OtaNotifyInfo *)(this + 0x480));
  std::__cxx11::string::~string((string *)(this + 0x458));
  std::__cxx11::string::~string((string *)(this + 0x438));
  std::__cxx11::string::~string((string *)(this + 0x410));
  std::__cxx11::string::~string((string *)(this + 0x3f0));
  std::__cxx11::string::~string((string *)(this + 0x3d0));
  std::__cxx11::string::~string((string *)(this + 0x3a8));
  std::__cxx11::string::~string((string *)(this + 0x388));
  std::__cxx11::string::~string((string *)(this + 0x368));
  std::
  map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
  ::~map((map<std::__cxx11::string,UpgradeStatus,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,UpgradeStatus>>>
          *)(this + 0x338));
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x308));
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(this + 0x2d8));
  std::vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>>::~vector
            ((vector<mmi::upgrade::UpgradeFileInfo,std::allocator<mmi::upgrade::UpgradeFileInfo>> *)
             (this + 0x2c0));
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x2a8));
  std::shared_ptr<mmi::utils::Handler>::~shared_ptr
            ((shared_ptr<mmi::utils::Handler> *)(this + 0x290));
  std::shared_ptr<mmi::utils::Looper>::~shared_ptr((shared_ptr<mmi::utils::Looper> *)(this + 0x280))
  ;
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::~shared_ptr
            ((shared_ptr<mmi::utils::IRpcRequestHandler> *)(this + 0x270));
  std::shared_ptr<mmi::vehicle_controller::IVehicleControllerObserver>::~shared_ptr
            ((shared_ptr<mmi::vehicle_controller::IVehicleControllerObserver> *)(this + 0x238));
  std::shared_ptr<mmi::power::IPowerObserver>::~shared_ptr
            ((shared_ptr<mmi::power::IPowerObserver> *)(this + 0x1f0));
  std::shared_ptr<mmi::time::ITimeObserver>::~shared_ptr
            ((shared_ptr<mmi::time::ITimeObserver> *)(this + 0x1d8));
  std::shared_ptr<mmi::time::ITimeManager>::~shared_ptr
            ((shared_ptr<mmi::time::ITimeManager> *)(this + 0x1c8));
  std::shared_ptr<mmi::input::IInputManager>::~shared_ptr
            ((shared_ptr<mmi::input::IInputManager> *)(this + 0x1b8));
  std::shared_ptr<mmi::cfmonitor::MonitorManager>::~shared_ptr
            ((shared_ptr<mmi::cfmonitor::MonitorManager> *)(this + 0x1a8));
  std::shared_ptr<mmi::datalink::IDataLinkHandler>::~shared_ptr
            ((shared_ptr<mmi::datalink::IDataLinkHandler> *)(this + 0x198));
  std::shared_ptr<mmi::datalink::IDataLinkManager>::~shared_ptr
            ((shared_ptr<mmi::datalink::IDataLinkManager> *)(this + 0x188));
  std::shared_ptr<mmi::charge::IChargeManager>::~shared_ptr
            ((shared_ptr<mmi::charge::IChargeManager> *)(this + 0x178));
  std::shared_ptr<mmi::power::IPowerManager>::~shared_ptr
            ((shared_ptr<mmi::power::IPowerManager> *)(this + 0x168));
  std::shared_ptr<mmi::vehicle_controller::IVehicleControllerManager>::~shared_ptr
            ((shared_ptr<mmi::vehicle_controller::IVehicleControllerManager> *)(this + 0x158));
  std::shared_ptr<mmi::vehicle::IVehicleInfoManager>::~shared_ptr
            ((shared_ptr<mmi::vehicle::IVehicleInfoManager> *)(this + 0x148));
  std::shared_ptr<mmi::cp::ICPPropertyListener>::~shared_ptr
            ((shared_ptr<mmi::cp::ICPPropertyListener> *)(this + 0x138));
  std::shared_ptr<mmi::utils::ICFRpcServer>::~shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 0x128));
  std::shared_ptr<mmi::system::ISystemManager>::~shared_ptr
            ((shared_ptr<mmi::system::ISystemManager> *)(this + 0x118));
  std::enable_shared_from_this<mmi::upgrade::UpgradeService>::~enable_shared_from_this
            ((enable_shared_from_this<mmi::upgrade::UpgradeService> *)(this + 0x108));
  IUpgradeService::~IUpgradeService((IUpgradeService *)this);
  return;
}

