// 功能：构造 BootAnimationService 对象。
// rea decompile_all
// name: mmi::boot_animation::BootAnimationService::BootAnimationService
// address: 0x15e73c
// body: available
// range: 0x15e73c-0x15e9c3 inclusive
// range: 0x15ea7c-0x15ea87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::boot_animation::BootAnimationService::BootAnimationService() */

void __thiscall
mmi::boot_animation::BootAnimationService::BootAnimationService(BootAnimationService *this)

{
  char *pcVar1;
  string *psVar2;
  shared_ptr<mmi::utils::ICFRpcServer> asStack_b0 [16];
  string asStack_a0 [32];
  allocator aaStack_80 [8];
  shared_ptr<mmi::utils::Looper> asStack_78 [16];
  string asStack_68 [32];
  allocator aaStack_48 [8];
  shared_ptr<mmi::boot_animation::BootAnimationLooperHandler> asStack_40 [16];
  BootAnimationService *local_30;
  shared_ptr<mmi::power::IPowerManager> asStack_28 [16];
  shared_ptr<mmi::boot_animation::BootAnimationPowerObserver> asStack_18 [16];
  BootAnimationService *local_8;
  
  IService::IService((IService *)this);
  std::enable_shared_from_this<mmi::boot_animation::BootAnimationService>::enable_shared_from_this
            ((enable_shared_from_this<mmi::boot_animation::BootAnimationService> *)(this + 8));
  *(undefined ***)this = &PTR_start_00195598;
  std::atomic<bool>::atomic((atomic<bool> *)(this + 0x18),false);
  std::thread::thread((thread *)(this + 0x20));
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x40) = 0xffffffff;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  std::mutex::mutex((mutex *)(this + 0x58));
  std::condition_variable::condition_variable((condition_variable *)(this + 0x88));
  *(undefined4 *)(this + 0xb8) = 1;
  std::shared_ptr<mmi::utils::ICFRpcServer>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 0xc0));
  std::shared_ptr<mmi::utils::Looper>::shared_ptr((shared_ptr<mmi::utils::Looper> *)(this + 0xd0));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr((shared_ptr<mmi::utils::Handler> *)(this + 0xe0))
  ;
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr
            ((shared_ptr<mmi::utils::IRpcRequestHandler> *)(this + 0xf8));
  std::shared_ptr<mmi::power::IPowerObserver>::shared_ptr
            ((shared_ptr<mmi::power::IPowerObserver> *)(this + 0x108));
  std::shared_ptr<mmi::power::IPowerManager>::shared_ptr
            ((shared_ptr<mmi::power::IPowerManager> *)(this + 0x118));
                    /* try { // try from 0015e860 to 0015e86b has its CatchHandler @ 0015ea04 */
  _mmi_vlog(6,"BootAni",0x80,"BootAnimationService constructor");
  pcVar1 = (char *)mmi::mmi_module_name((mmi *)0x1a);
  std::allocator<char>::allocator();
                    /* try { // try from 0015e888 to 0015e88b has its CatchHandler @ 0015e9d4 */
  std::__cxx11::string::string(asStack_a0,pcVar1,aaStack_80);
                    /* try { // try from 0015e898 to 0015e89b has its CatchHandler @ 0015e9c4 */
  mmi::utils::createRpcServer(asStack_a0);
  std::shared_ptr<mmi::utils::ICFRpcServer>::operator=
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 0xc0),asStack_b0);
  std::shared_ptr<mmi::utils::ICFRpcServer>::~shared_ptr(asStack_b0);
  std::__cxx11::string::~string(asStack_a0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
                    /* try { // try from 0015e8cc to 0015e8cf has its CatchHandler @ 0015ea04 */
  std::make_shared<mmi::utils::Looper>();
  std::shared_ptr<mmi::utils::Looper>::operator=
            ((shared_ptr<mmi::utils::Looper> *)(this + 0xd0),asStack_78);
  std::shared_ptr<mmi::utils::Looper>::~shared_ptr(asStack_78);
  psVar2 = (string *)
           std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(this + 0xd0));
  std::allocator<char>::allocator();
                    /* try { // try from 0015e910 to 0015e913 has its CatchHandler @ 0015e9f4 */
  std::__cxx11::string::string(asStack_68,"BootAnimationService",aaStack_48);
                    /* try { // try from 0015e920 to 0015e923 has its CatchHandler @ 0015e9e4 */
  mmi::utils::Looper::setName(psVar2);
  std::__cxx11::string::~string(asStack_68);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
  local_30 = this;
                    /* try { // try from 0015e948 to 0015e9a7 has its CatchHandler @ 0015ea04 */
  std::
  make_shared<mmi::boot_animation::BootAnimationLooperHandler,mmi::boot_animation::BootAnimationService*>
            (&local_30);
  std::shared_ptr<mmi::utils::Handler>::operator=
            ((shared_ptr<mmi::utils::Handler> *)(this + 0xe0),asStack_40);
  std::shared_ptr<mmi::boot_animation::BootAnimationLooperHandler>::~shared_ptr(asStack_40);
  *(undefined4 *)(this + 0xf0) = 0;
  mmi::power::defaultPowerManager();
  std::shared_ptr<mmi::power::IPowerManager>::operator=
            ((shared_ptr<mmi::power::IPowerManager> *)(this + 0x118),asStack_28);
  std::shared_ptr<mmi::power::IPowerManager>::~shared_ptr(asStack_28);
  local_8 = this;
  std::
  make_shared<mmi::boot_animation::BootAnimationPowerObserver,mmi::boot_animation::BootAnimationService*>
            (&local_8);
  std::shared_ptr<mmi::power::IPowerObserver>::operator=
            ((shared_ptr<mmi::power::IPowerObserver> *)(this + 0x108),asStack_18);
  std::shared_ptr<mmi::boot_animation::BootAnimationPowerObserver>::~shared_ptr(asStack_18);
  return;
}

