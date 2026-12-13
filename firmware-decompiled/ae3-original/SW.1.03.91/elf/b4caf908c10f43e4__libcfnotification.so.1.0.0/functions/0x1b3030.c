// 功能：构造 NotificationManagerService2 对象。
// rea decompile_all
// name: mmi::notification::NotificationManagerService2::NotificationManagerService2
// address: 0x1b3030
// body: available
// range: 0x1b3030-0x1b3203 inclusive
// range: 0x1b32b0-0x1b32bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c1325c82dd0ba4d9119f07c2c2d0963b8e7599888ad7766bfd8146ce7923b584
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::notification::NotificationManagerService2::NotificationManagerService2() */

void __thiscall
mmi::notification::NotificationManagerService2::NotificationManagerService2
          (NotificationManagerService2 *this)

{
  char *pcVar1;
  string *psVar2;
  shared_ptr<mmi::utils::ICFRpcServer> asStack_88 [16];
  string asStack_78 [32];
  allocator aaStack_58 [8];
  shared_ptr<mmi::utils::Looper> asStack_50 [16];
  string asStack_40 [32];
  allocator aaStack_20 [8];
  shared_ptr<mmi::notification::NotificationHandler2> asStack_18 [16];
  NotificationManagerService2 *local_8;
  
  IService::IService((IService *)this);
  *(undefined ***)this = &PTR_start_00204840;
  std::shared_ptr<mmi::utils::ICFRpcServer>::shared_ptr
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 8));
  std::shared_ptr<mmi::utils::Looper>::shared_ptr((shared_ptr<mmi::utils::Looper> *)(this + 0x18));
  std::shared_ptr<mmi::utils::Handler>::shared_ptr((shared_ptr<mmi::utils::Handler> *)(this + 0x28))
  ;
  std::shared_ptr<mmi::power::IPowerManager>::shared_ptr
            ((shared_ptr<mmi::power::IPowerManager> *)(this + 0x38));
  std::shared_ptr<mmi::power::IPowerObserver>::shared_ptr
            ((shared_ptr<mmi::power::IPowerObserver> *)(this + 0x48));
  std::shared_ptr<mmi::utils::IRpcRequestHandler>::shared_ptr
            ((shared_ptr<mmi::utils::IRpcRequestHandler> *)(this + 0x60));
  std::
  vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>::
  vector((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
          *)(this + 0x70));
  std::
  vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>::
  vector((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
          *)(this + 0x88));
  std::mutex::mutex((mutex *)(this + 0xa0));
                    /* try { // try from 001b30e8 to 001b30f3 has its CatchHandler @ 001b3244 */
  _mmi_vlog(6,PTR_s_Notification2_00209a08,0x91,"NotificationManagerService2 constructor");
  pcVar1 = (char *)mmi::mmi_module_name((mmi *)0x16);
  std::allocator<char>::allocator();
                    /* try { // try from 001b3110 to 001b3113 has its CatchHandler @ 001b3214 */
  std::__cxx11::string::string(asStack_78,pcVar1,aaStack_58);
                    /* try { // try from 001b3120 to 001b3123 has its CatchHandler @ 001b3204 */
  mmi::utils::createRpcServer(asStack_78);
  std::shared_ptr<mmi::utils::ICFRpcServer>::operator=
            ((shared_ptr<mmi::utils::ICFRpcServer> *)(this + 8),asStack_88);
  std::shared_ptr<mmi::utils::ICFRpcServer>::~shared_ptr(asStack_88);
  std::__cxx11::string::~string(asStack_78);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
                    /* try { // try from 001b3154 to 001b3157 has its CatchHandler @ 001b3244 */
  std::make_shared<mmi::utils::Looper>();
  std::shared_ptr<mmi::utils::Looper>::operator=
            ((shared_ptr<mmi::utils::Looper> *)(this + 0x18),asStack_50);
  std::shared_ptr<mmi::utils::Looper>::~shared_ptr(asStack_50);
  psVar2 = (string *)
           std::__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->((__shared_ptr_access<mmi::utils::Looper,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(this + 0x18));
  std::allocator<char>::allocator();
                    /* try { // try from 001b3198 to 001b319b has its CatchHandler @ 001b3234 */
  std::__cxx11::string::string(asStack_40,"Notification2",aaStack_20);
                    /* try { // try from 001b31a8 to 001b31ab has its CatchHandler @ 001b3224 */
  mmi::utils::Looper::setName(psVar2);
  std::__cxx11::string::~string(asStack_40);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
  local_8 = this;
                    /* try { // try from 001b31d0 to 001b31d3 has its CatchHandler @ 001b3244 */
  std::
  make_shared<mmi::notification::NotificationHandler2,mmi::notification::NotificationManagerService2*>
            (&local_8);
  std::shared_ptr<mmi::utils::Handler>::operator=
            ((shared_ptr<mmi::utils::Handler> *)(this + 0x28),asStack_18);
  std::shared_ptr<mmi::notification::NotificationHandler2>::~shared_ptr(asStack_18);
  *(undefined4 *)(this + 0x58) = 0;
  std::
  vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>::
  clear((vector<mmi::notification::NotificationInfo,std::allocator<mmi::notification::NotificationInfo>>
         *)(this + 0x70));
  return;
}

