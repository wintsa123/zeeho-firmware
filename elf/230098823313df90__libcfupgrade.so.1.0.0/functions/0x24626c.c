// 功能：UpgradeLooperHandler：处理 MessageReceived 事件。
// rea decompile_all
// name: mmi::upgrade::UpgradeLooperHandler::onMessageReceived
// address: 0x24626c
// body: available
// range: 0x24626c-0x247e87 inclusive
// range: 0x2485fc-0x24860f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeLooperHandler::onMessageReceived(std::shared_ptr<mmi::utils::Message>) */

void __thiscall
mmi::upgrade::UpgradeLooperHandler::onMessageReceived
          (UpgradeLooperHandler *this,
          __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false> *param_2)

{
  undefined1 uVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  string *psVar7;
  Message *pMVar8;
  long *plVar9;
  undefined8 uVar10;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar11;
  undefined8 uVar12;
  vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  *this_00;
  vector *pvVar13;
  undefined1 *puVar14;
  char *pcVar15;
  long lVar16;
  undefined8 uVar17;
  UpgradeService *pUVar18;
  code *pcVar19;
  string asStack_d28 [32];
  string asStack_d08 [32];
  string asStack_ce8 [32];
  PackageInfo aPStack_cc8 [128];
  string asStack_c48 [520];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_a40 [20];
  undefined4 local_a2c [3];
  undefined8 local_a20;
  undefined8 local_a18;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_a10 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_a00 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_9f0 [16];
  undefined8 local_9e0;
  undefined8 uStack_9d8;
  undefined4 local_9d0;
  int local_9cc;
  uint local_9c8;
  undefined4 local_9c4;
  lock_guard<std::mutex> alStack_9c0 [8];
  unique_lock<std::shared_mutex> auStack_9b8 [16];
  undefined8 local_9a8;
  undefined8 uStack_9a0;
  uint local_990;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_988 [20];
  undefined4 local_974;
  undefined8 local_970;
  undefined8 uStack_968;
  undefined4 local_95c;
  string asStack_958 [32];
  allocator aaStack_938 [8];
  string asStack_930 [32];
  allocator aaStack_910 [8];
  string asStack_908 [32];
  allocator aaStack_8e8 [8];
  string asStack_8e0 [32];
  allocator aaStack_8c0 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_8b8 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_8a8 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_898 [16];
  string asStack_888 [32];
  allocator aaStack_868 [8];
  string asStack_860 [32];
  allocator aaStack_840 [8];
  string asStack_838 [32];
  allocator aaStack_818 [8];
  string asStack_810 [32];
  allocator aaStack_7f0 [8];
  uint local_7e8;
  uint local_7e4;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_7e0 [24];
  string asStack_7c8 [32];
  allocator aaStack_7a8 [8];
  string asStack_7a0 [32];
  allocator aaStack_780 [8];
  string asStack_778 [32];
  allocator aaStack_758 [8];
  string asStack_750 [32];
  allocator aaStack_730 [8];
  string asStack_728 [32];
  allocator aaStack_708 [8];
  allocator aaStack_700 [8];
  UpgradeUtils aUStack_6f8 [32];
  string asStack_6d8 [32];
  allocator aaStack_6b8 [8];
  string asStack_6b0 [32];
  allocator aaStack_690 [8];
  string asStack_688 [32];
  allocator aaStack_668 [8];
  string asStack_660 [32];
  allocator aaStack_640 [8];
  UpgradeUtils aUStack_638 [32];
  string asStack_618 [32];
  allocator aaStack_5f8 [8];
  string asStack_5f0 [32];
  allocator aaStack_5d0 [8];
  string asStack_5c8 [32];
  allocator aaStack_5a8 [8];
  string asStack_5a0 [32];
  allocator aaStack_580 [8];
  UpgradeUtils aUStack_578 [32];
  string asStack_558 [32];
  allocator aaStack_538 [8];
  string asStack_530 [32];
  allocator aaStack_510 [8];
  string asStack_508 [32];
  allocator aaStack_4e8 [8];
  string asStack_4e0 [32];
  allocator aaStack_4c0 [8];
  undefined8 local_4b8;
  undefined8 local_4b0;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_4a8 [16];
  allocator<char> aaStack_498 [8];
  string asStack_490 [32];
  allocator aaStack_470 [8];
  string asStack_468 [32];
  string asStack_448 [32];
  allocator aaStack_428 [8];
  string asStack_420 [32];
  string asStack_400 [32];
  string asStack_3e0 [32];
  string asStack_3c0 [32];
  string asStack_3a0 [32];
  string asStack_380 [32];
  allocator aaStack_360 [7];
  uchar local_359;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_358 [23];
  uchar local_341;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_340 [16];
  string asStack_330 [32];
  allocator aaStack_310 [8];
  string asStack_308 [32];
  allocator aaStack_2e8 [8];
  string asStack_2e0 [32];
  allocator aaStack_2c0 [8];
  string asStack_2b8 [32];
  allocator aaStack_298 [8];
  string asStack_290 [32];
  allocator aaStack_270 [8];
  string asStack_268 [32];
  allocator aaStack_248 [8];
  string asStack_240 [32];
  allocator aaStack_220 [8];
  string asStack_218 [32];
  allocator aaStack_1f8 [8];
  allocator aaStack_1f0 [8];
  string asStack_1e8 [32];
  string asStack_1c8 [32];
  string asStack_1a8 [32];
  string asStack_188 [32];
  string asStack_168 [32];
  allocator aaStack_148 [8];
  string asStack_140 [32];
  string asStack_120 [32];
  allocator aaStack_100 [8];
  UpgradeUtils aUStack_f8 [32];
  string asStack_d8 [32];
  string asStack_b8 [32];
  string asStack_98 [32];
  string asStack_78 [32];
  undefined8 local_58;
  undefined8 local_50;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_48 [20];
  undefined4 local_34;
  long local_30;
  vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>> *local_28;
  int local_1c;
  long local_18;
  long local_10;
  char local_7;
  undefined1 local_6;
  char local_5;
  undefined4 local_4;
  
  if (*(long *)(this + 0x20) == 0) {
    _mmi_vlog(3,"mmi_upgrade",0xb3,"UpgradeLooperHandler::handleRequest: service is null");
    return;
  }
  bVar2 = std::operator==(param_2,(_func_decltype_nullptr *)0x0);
  if (bVar2) {
    _mmi_vlog(3,"mmi_upgrade",0xb7,"onMessageReceived is recv nullptr");
    return;
  }
  std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
            (param_2);
  uVar4 = mmi::utils::Message::what();
  if (uVar4 == 5) {
    UpgradeService::clearWakeupSrcToMcu(*(UpgradeService **)(this + 0x20));
    return;
  }
  if (uVar4 < 6) {
    if (uVar4 == 2) {
      UpgradeService::delayHandleVehiclePowerStatusChanged(*(UpgradeService **)(this + 0x20));
      return;
    }
    if (uVar4 < 3) {
      if (uVar4 == 0) {
        psVar7 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 00246628 to 0024662b has its CatchHandler @ 00247f6c */
        std::__cxx11::string::string(asStack_888,"aid",aaStack_868);
                    /* try { // try from 00246640 to 00246643 has its CatchHandler @ 00247f5c */
        mmi::utils::Message::findInt32(psVar7,(int *)asStack_888);
        std::__cxx11::string::~string(asStack_888);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_868);
        psVar7 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 00246678 to 0024667b has its CatchHandler @ 00247f90 */
        std::__cxx11::string::string(asStack_860,"pid",aaStack_840);
                    /* try { // try from 00246690 to 00246693 has its CatchHandler @ 00247f80 */
        mmi::utils::Message::findInt32(psVar7,(int *)asStack_860);
        std::__cxx11::string::~string(asStack_860);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_840);
        psVar7 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 002466c8 to 002466cb has its CatchHandler @ 00247fb4 */
        std::__cxx11::string::string(asStack_838,"channel",aaStack_818);
                    /* try { // try from 002466e0 to 002466e3 has its CatchHandler @ 00247fa4 */
        mmi::utils::Message::findInt32(psVar7,(int *)asStack_838);
        std::__cxx11::string::~string(asStack_838);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_818);
        local_9a8 = 0;
        uStack_9a0 = 0;
        pMVar8 = (Message *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 00246720 to 00246723 has its CatchHandler @ 00247fd8 */
        std::__cxx11::string::string(asStack_810,"data",aaStack_7f0);
                    /* try { // try from 00246738 to 0024673b has its CatchHandler @ 00247fc8 */
        utils::Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                  (pMVar8,asStack_810,(shared_ptr *)&local_9a8);
        std::__cxx11::string::~string(asStack_810);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_7f0);
                    /* try { // try from 0024675c to 0024675f has its CatchHandler @ 00248018 */
        std::unique_lock<std::shared_mutex>::unique_lock
                  (auStack_9b8,(shared_mutex *)(*(long *)(this + 0x20) + 0x668));
        local_7e8 = local_990;
                    /* try { // try from 00246778 to 002467d7 has its CatchHandler @ 00247fe8 */
        this_00 = (vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                   *)std::
                     unordered_map<unsigned_int,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
                     ::operator[]((unordered_map<unsigned_int,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
                                   *)(*(long *)(this + 0x20) + 0x18),&local_7e8);
        pvVar13 = (vector *)
                  std::
                  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator*((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)&local_9a8);
        std::
        vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
        ::push_back(this_00,pvVar13);
        uVar4 = local_990;
        uVar10 = std::
                 unordered_map<unsigned_int,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
                 ::size((unordered_map<unsigned_int,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::vector<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::allocator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>>>>
                         *)(*(long *)(this + 0x20) + 0x18));
        _mmi_vlog(6,"mmi_upgrade",0xd9,"UpgradeLooperHandler:add pid:0x%x, total count:%d",uVar4,
                  uVar10);
        std::unique_lock<std::shared_mutex>::~unique_lock(auStack_9b8);
                    /* try { // try from 002467f0 to 002467f3 has its CatchHandler @ 00248018 */
        std::lock_guard<std::mutex>::lock_guard
                  (alStack_9c0,(mutex *)(*(long *)(this + 0x20) + 0x608));
        local_7e4 = local_990;
                    /* try { // try from 0024680c to 0024682b has its CatchHandler @ 00247ff8 */
        puVar14 = (undefined1 *)
                  std::
                  unordered_map<unsigned_int,bool,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,bool>>>
                  ::operator[]((unordered_map<unsigned_int,bool,std::hash<unsigned_int>,std::equal_to<unsigned_int>,std::allocator<std::pair<unsigned_int_const,bool>>>
                                *)(*(long *)(this + 0x20) + 0x50),&local_7e4);
        *puVar14 = 1;
        mmi::utils::Condition::notify_all();
        std::lock_guard<std::mutex>::~lock_guard(alStack_9c0);
        uVar10 = *(undefined8 *)(this + 0x20);
        pcVar19 = *(code **)(**(long **)(this + 0x20) + 0x108);
        pvVar13 = (vector *)
                  std::
                  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator*((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                               *)&local_9a8);
                    /* try { // try from 00246864 to 00246867 has its CatchHandler @ 00248018 */
        std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_7e0,pvVar13);
                    /* try { // try from 00246878 to 0024687b has its CatchHandler @ 00248008 */
        (*pcVar19)(uVar10,local_990,avStack_7e0);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_7e0);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                   &local_9a8);
        return;
      }
      if (uVar4 == 1) {
        std::__cxx11::string::string(asStack_c48);
        psVar7 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 002463b8 to 002463bb has its CatchHandler @ 00247e98 */
        std::__cxx11::string::string(asStack_958,"client",aaStack_938);
                    /* try { // try from 002463d0 to 002463d3 has its CatchHandler @ 00247e88 */
        mmi::utils::Message::findString(psVar7,asStack_958);
        std::__cxx11::string::~string(asStack_958);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_938);
        psVar7 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 00246408 to 0024640b has its CatchHandler @ 00247eb8 */
        std::__cxx11::string::string(asStack_930,"cmd",aaStack_910);
                    /* try { // try from 00246420 to 00246423 has its CatchHandler @ 00247ea8 */
        mmi::utils::Message::findInt32(psVar7,(int *)asStack_930);
        std::__cxx11::string::~string(asStack_930);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_910);
        local_970 = 0;
        uStack_968 = 0;
        pMVar8 = (Message *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 00246460 to 00246463 has its CatchHandler @ 00247ed8 */
        std::__cxx11::string::string(asStack_908,"data",aaStack_8e8);
                    /* try { // try from 00246478 to 0024647b has its CatchHandler @ 00247ec8 */
        utils::Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                  (pMVar8,asStack_908,(shared_ptr *)&local_970);
        std::__cxx11::string::~string(asStack_908);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_8e8);
        psVar7 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 002464b0 to 002464b3 has its CatchHandler @ 00247ef8 */
        std::__cxx11::string::string(asStack_8e0,"seq",aaStack_8c0);
                    /* try { // try from 002464c8 to 002464cb has its CatchHandler @ 00247ee8 */
        mmi::utils::Message::findInt32(psVar7,(int *)asStack_8e0);
        std::__cxx11::string::~string(asStack_8e0);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_8c0);
                    /* try { // try from 002464e4 to 002464e7 has its CatchHandler @ 00247f40 */
        std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
        uVar6 = local_95c;
        pUVar18 = *(UpgradeService **)(this + 0x20);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_8b8,(shared_ptr *)&local_970);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_8a8,asStack_988);
                    /* try { // try from 00246524 to 00246527 has its CatchHandler @ 00247f08 */
        local_34 = UpgradeService::onRpcRequest(pUVar18,uVar6,asStack_8b8,asStack_8a8);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_8a8);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_8b8);
        plVar9 = (long *)std::
                         __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)(*(long *)(this + 0x20) + 0x128));
        pcVar19 = *(code **)(*plVar9 + 0x38);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_898,asStack_988);
                    /* try { // try from 00246588 to 0024658b has its CatchHandler @ 00247f20 */
        (*pcVar19)(plVar9,asStack_c48,local_974,local_34,asStack_898);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_898);
        uVar10 = std::__cxx11::string::c_str(asStack_c48);
        pvVar11 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                  std::
                  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)&local_970);
        uVar12 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar11);
                    /* try { // try from 002465e0 to 002465e3 has its CatchHandler @ 00247f30 */
        _mmi_vlog(6,"mmi_upgrade",200,
                  "UpgradeLooperHandler:add client:%s, cmd %d total count:%d  dataSize %d",uVar10,
                  local_95c,uVar12);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_988);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                   &local_970);
        std::__cxx11::string::~string(asStack_c48);
        return;
      }
    }
    else {
      if (uVar4 == 3) {
        psVar7 = (string *)
                 std::
                 __shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
                 operator->(param_2);
        std::allocator<char>::allocator();
                    /* try { // try from 002468c8 to 002468cb has its CatchHandler @ 0024803c */
        std::__cxx11::string::string(asStack_7c8,"state",aaStack_7a8);
                    /* try { // try from 002468e0 to 002468e3 has its CatchHandler @ 0024802c */
        mmi::utils::Message::findInt32(psVar7,(int *)asStack_7c8);
        std::__cxx11::string::~string(asStack_7c8);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_7a8);
        UpgradeService::handleSystemPowerStatusChanged(*(UpgradeService **)(this + 0x20),local_9c4);
        return;
      }
      if (uVar4 == 4) {
        UpgradeService::resumeDownload(*(UpgradeService **)(this + 0x20));
        return;
      }
    }
LAB_00247e48:
    std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::operator->
              (param_2);
    uVar6 = mmi::utils::Message::what();
    _mmi_vlog(4,"mmi_upgrade",0x1ad,"UpgradeLooperHandler: unknown message %d",uVar6);
    return;
  }
  if (uVar4 == 8) {
    UpgradeService::handleRequestUpgradeFirmInfo(*(UpgradeService **)(this + 0x20));
    return;
  }
  if (uVar4 < 9) {
    if (uVar4 == 6) {
      UpgradeService::handleRequestUpgradeInfo(*(UpgradeService **)(this + 0x20));
      return;
    }
    if (uVar4 == 7) {
      UpgradeService::handleRequestStartUpgrade(*(UpgradeService **)(this + 0x20));
      return;
    }
    goto LAB_00247e48;
  }
  if (uVar4 != 9) {
    if (uVar4 == 10) {
      std::__cxx11::string::string(asStack_d28);
      psVar7 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 00247844 to 00247847 has its CatchHandler @ 00248460 */
      std::__cxx11::string::string(asStack_268,"size",aaStack_248);
                    /* try { // try from 0024785c to 0024785f has its CatchHandler @ 00248450 */
      mmi::utils::Message::findInt32(psVar7,(int *)asStack_268);
      std::__cxx11::string::~string(asStack_268);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_248);
      psVar7 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 00247894 to 00247897 has its CatchHandler @ 00248480 */
      std::__cxx11::string::string(asStack_240,"pid",aaStack_220);
                    /* try { // try from 002478ac to 002478af has its CatchHandler @ 00248470 */
      mmi::utils::Message::findInt32(psVar7,(int *)asStack_240);
      std::__cxx11::string::~string(asStack_240);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_220);
      psVar7 = (string *)
               std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_2);
      std::allocator<char>::allocator();
                    /* try { // try from 002478e4 to 002478e7 has its CatchHandler @ 002484a0 */
      std::__cxx11::string::string(asStack_218,"filePath",aaStack_1f8);
                    /* try { // try from 002478fc to 002478ff has its CatchHandler @ 00248490 */
      mmi::utils::Message::findString(psVar7,asStack_218);
      std::__cxx11::string::~string(asStack_218);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1f8);
      std::allocator<char>::allocator();
                    /* try { // try from 00247928 to 0024792b has its CatchHandler @ 002484b0 */
      std::__cxx11::string::string(asStack_d08,"",aaStack_1f0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1f0);
      local_a2c[0] = 0xff00;
      local_6 = 100;
      local_7 = '\x01';
      cVar3 = std::
              vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>::
              empty((vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                     *)(*(long *)(this + 0x20) + 0xf0));
      if (cVar3 == '\0') {
        local_10 = std::
                   vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                   ::operator[]((vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                                 *)(*(long *)(this + 0x20) + 0xf0),0);
        std::allocator<char>::allocator();
                    /* try { // try from 002479c4 to 002479c7 has its CatchHandler @ 00248510 */
        std::__cxx11::string::string(asStack_168,"/datacache/ota",aaStack_148);
                    /* try { // try from 002479dc to 002479df has its CatchHandler @ 00248500 */
        std::operator+(asStack_168,"/");
                    /* try { // try from 002479f4 to 002479f7 has its CatchHandler @ 002484f0 */
        std::operator+(asStack_188,(string *)(local_10 + 0x18));
                    /* try { // try from 00247a0c to 00247a0f has its CatchHandler @ 002484e0 */
        std::operator+(asStack_1a8,"/");
                    /* try { // try from 00247a24 to 00247a27 has its CatchHandler @ 002484d0 */
        std::operator+(asStack_1c8,(string *)(local_10 + 0x18));
                    /* try { // try from 00247a3c to 00247a3f has its CatchHandler @ 002484c0 */
        std::operator+(asStack_1e8,".zip");
        std::__cxx11::string::~string(asStack_1e8);
        std::__cxx11::string::~string(asStack_1c8);
        std::__cxx11::string::~string(asStack_1a8);
        std::__cxx11::string::~string(asStack_188);
        std::__cxx11::string::~string(asStack_168);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_148);
                    /* try { // try from 00247a7c to 00247a7f has its CatchHandler @ 002485d0 */
        UpgradeUtils::calculateFileMd5((UpgradeUtils *)asStack_ce8,(string *)aPStack_cc8);
        cVar3 = std::__cxx11::string::empty((string *)aPStack_cc8);
        if (cVar3 != '\0') {
          uVar10 = std::__cxx11::string::c_str(asStack_ce8);
                    /* try { // try from 00247ac4 to 00247bdb has its CatchHandler @ 002485c0 */
          _mmi_vlog(3,"mmi_upgrade",0x189,"Failed to calculate MD5 for file: %s",uVar10);
          local_7 = '\0';
        }
        lVar16 = std::
                 vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                 ::operator[]((vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                               *)(*(long *)(this + 0x20) + 0xf0),0);
        bVar2 = std::operator!=((string *)aPStack_cc8,(string *)(lVar16 + 0x58));
        bVar2 = !bVar2;
        if (bVar2) {
          uVar10 = std::__cxx11::string::c_str(asStack_ce8);
          _mmi_vlog(6,"mmi_upgrade",0x192,"MD5 verification passed for file: %s",uVar10);
          local_7 = bVar2;
        }
        else {
          uVar10 = std::__cxx11::string::c_str(asStack_ce8);
          lVar16 = std::
                   vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                   ::operator[]((vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                                 *)(*(long *)(this + 0x20) + 0xf0),0);
          uVar12 = std::__cxx11::string::c_str((string *)(lVar16 + 0x58));
          uVar17 = std::__cxx11::string::c_str((string *)aPStack_cc8);
          _mmi_vlog(3,"mmi_upgrade",399,
                    "MD5 verification failed for file: %s. Expected: %s, Actual: %s",uVar10,uVar12,
                    uVar17);
          local_7 = bVar2;
          _mmi_vlog(3,"mmi_upgrade",0x197,"verifySingleDownloadFile failed\n");
          std::allocator<char>::allocator();
                    /* try { // try from 00247bf4 to 00247bf7 has its CatchHandler @ 00248540 */
          std::__cxx11::string::string(asStack_120,"/datacache/ota",aaStack_100);
                    /* try { // try from 00247c0c to 00247c0f has its CatchHandler @ 00248530 */
          std::operator+(asStack_120,"/");
                    /* try { // try from 00247c24 to 00247c27 has its CatchHandler @ 00248520 */
          std::operator+(asStack_140,(string *)(local_10 + 0x18));
          std::__cxx11::string::~string(asStack_140);
          std::__cxx11::string::~string(asStack_120);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_100);
                    /* try { // try from 00247c44 to 00247c47 has its CatchHandler @ 00248550 */
          UpgradeUtils::removeDirectoryRecursive(asStack_c48);
          local_a2c[0] = 0xff09;
          local_6 = 0xff;
          std::__cxx11::string::~string(asStack_c48);
        }
                    /* try { // try from 00247c6c to 00247c6f has its CatchHandler @ 002485c0 */
        std::__cxx11::string::string(asStack_d8,(string *)(local_10 + 0x38));
                    /* try { // try from 00247c80 to 00247c83 has its CatchHandler @ 00248590 */
        std::__cxx11::string::string(asStack_b8,(string *)(*(long *)(this + 0x20) + 0xc0));
        uVar1 = local_6;
                    /* try { // try from 00247c94 to 00247c97 has its CatchHandler @ 00248580 */
        std::__cxx11::string::string(asStack_98,(string *)(local_10 + 0x18));
        uVar6 = local_a2c[0];
                    /* try { // try from 00247ca8 to 00247cb7 has its CatchHandler @ 00248570 */
        psVar7 = (string *)
                 std::
                 map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                 ::at((map<UpgradeFailedCode,std::__cxx11::string,std::less<UpgradeFailedCode>,std::allocator<std::pair<UpgradeFailedCode_const,std::__cxx11::string>>>
                       *)&DAT_0035db80,(UpgradeFailedCode *)local_a2c);
        std::__cxx11::string::string(asStack_78,psVar7);
                    /* try { // try from 00247ce8 to 00247ceb has its CatchHandler @ 00248560 */
        UpgradeUtils::makeAfterSaleQueryJsonRsp
                  (aUStack_f8,asStack_d8,asStack_b8,1,uVar1,asStack_98,2,uVar6,asStack_78);
        std::__cxx11::string::operator=(asStack_d08,(string *)aUStack_f8);
        std::__cxx11::string::~string((string *)aUStack_f8);
        std::__cxx11::string::~string(asStack_78);
        std::__cxx11::string::~string(asStack_98);
        std::__cxx11::string::~string(asStack_b8);
        std::__cxx11::string::~string(asStack_d8);
        local_58 = std::__cxx11::string::begin(asStack_d08);
        local_50 = std::__cxx11::string::end(asStack_d08);
                    /* try { // try from 00247d48 to 00247d4b has its CatchHandler @ 002485c0 */
        std::
        make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
                  ((__normal_iterator *)&local_58,(__normal_iterator *)&local_50);
        plVar9 = (long *)std::
                         __shared_ptr_access<mmi::datalink::IDataLinkManager,(__gnu_cxx::_Lock_policy)2,false,false>
                         ::operator->((__shared_ptr_access<mmi::datalink::IDataLinkManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                       *)(*(long *)(this + 0x20) + 0x188));
        pcVar19 = *(code **)(*plVar9 + 0x20);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_48,asStack_a40);
                    /* try { // try from 00247d90 to 00247d93 has its CatchHandler @ 002485a0 */
        (*pcVar19)(plVar9,0,0x6000000e,asStack_48);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_48);
        if (local_7 != '\0') {
                    /* try { // try from 00247db0 to 00247dfb has its CatchHandler @ 002485b0 */
          UpgradeService::handleRpcClientRequestLocalUpgrade(*(UpgradeService **)(this + 0x20));
          uVar10 = std::__cxx11::string::c_str((string *)(local_10 + 0x18));
          _mmi_vlog(6,"mmi_upgrade",0x1a8,"RequestLocalUpgrade module %s  upgrade type %d",uVar10,
                    *(undefined4 *)(*(long *)(this + 0x20) + 0x88));
        }
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_a40);
        std::__cxx11::string::~string((string *)aPStack_cc8);
        std::__cxx11::string::~string(asStack_ce8);
      }
      else {
                    /* try { // try from 00247988 to 0024798b has its CatchHandler @ 002485e0 */
        _mmi_vlog(3,"mmi_upgrade",0x181,"onAfterSailFileFinish packageFiles is empty\n");
      }
      std::__cxx11::string::~string(asStack_d08);
      std::__cxx11::string::~string(asStack_d28);
      return;
    }
    goto LAB_00247e48;
  }
  psVar7 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(param_2);
  std::allocator<char>::allocator();
                    /* try { // try from 00246980 to 00246983 has its CatchHandler @ 00248060 */
  std::__cxx11::string::string(asStack_7a0,"src",aaStack_780);
                    /* try { // try from 00246998 to 0024699b has its CatchHandler @ 00248050 */
  mmi::utils::Message::findInt32(psVar7,(int *)asStack_7a0);
  std::__cxx11::string::~string(asStack_7a0);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_780);
  psVar7 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(param_2);
  std::allocator<char>::allocator();
                    /* try { // try from 002469d0 to 002469d3 has its CatchHandler @ 00248084 */
  std::__cxx11::string::string(asStack_778,"pid",aaStack_758);
                    /* try { // try from 002469e8 to 002469eb has its CatchHandler @ 00248074 */
  mmi::utils::Message::findInt32(psVar7,(int *)asStack_778);
  std::__cxx11::string::~string(asStack_778);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_758);
  psVar7 = (string *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(param_2);
  std::allocator<char>::allocator();
                    /* try { // try from 00246a20 to 00246a23 has its CatchHandler @ 002480a8 */
  std::__cxx11::string::string(asStack_750,"seq",aaStack_730);
                    /* try { // try from 00246a38 to 00246a3b has its CatchHandler @ 00248098 */
  mmi::utils::Message::findInt32(psVar7,(int *)asStack_750);
  std::__cxx11::string::~string(asStack_750);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_730);
  local_9e0 = 0;
  uStack_9d8 = 0;
  pMVar8 = (Message *)
           std::__shared_ptr_access<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2,false,false>::
           operator->(param_2);
  std::allocator<char>::allocator();
                    /* try { // try from 00246a78 to 00246a7b has its CatchHandler @ 002480cc */
  std::__cxx11::string::string(asStack_728,"data",aaStack_708);
                    /* try { // try from 00246a90 to 00246a93 has its CatchHandler @ 002480bc */
  utils::Message::findObject<std::vector<unsigned_char,std::allocator<unsigned_char>>>
            (pMVar8,asStack_728,(shared_ptr *)&local_9e0);
  std::__cxx11::string::~string(asStack_728);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_708);
  if (local_9cc != 0x60000103) {
    if (local_9cc != 0x6000010d) goto LAB_00247808;
    PackageInfo::PackageInfo(aPStack_cc8);
    bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)&local_9e0);
    if (bVar2) {
      pvVar11 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                std::
                __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)&local_9e0);
      cVar3 = std::vector<unsigned_char,std::allocator<unsigned_char>>::empty(pvVar11);
      if (cVar3 == '\x01') goto LAB_002470d8;
      bVar2 = true;
    }
    else {
LAB_002470d8:
      bVar2 = false;
    }
    if (bVar2) {
      pvVar11 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                std::
                __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)&local_9e0);
      uVar10 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(pvVar11);
      pvVar11 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                std::
                __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)&local_9e0);
      uVar12 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(pvVar11);
      std::allocator<char>::allocator();
                    /* try { // try from 00247120 to 00247123 has its CatchHandler @ 0024824c */
      std::__cxx11::string::
      string<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
                (asStack_ce8,uVar10,uVar12,aaStack_498);
      std::allocator<char>::~allocator(aaStack_498);
                    /* try { // try from 00247138 to 0024715b has its CatchHandler @ 0024842c */
      cVar3 = UpgradeUtils::parseJsonData(asStack_ce8,aPStack_cc8,false);
      if (cVar3 != '\0') {
        PackageInfo::operator=((PackageInfo *)(*(long *)(this + 0x20) + 0x88),aPStack_cc8);
        std::allocator<char>::allocator();
                    /* try { // try from 00247174 to 00247177 has its CatchHandler @ 0024826c */
        std::__cxx11::string::string(asStack_490,"/datacache",aaStack_470);
                    /* try { // try from 0024717c to 0024717f has its CatchHandler @ 0024825c */
        UpgradeUtils::removeDirectoryRecursive(asStack_490);
        std::__cxx11::string::~string(asStack_490);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_470);
        cVar3 = std::
                vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                ::empty((vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                         *)(*(long *)(this + 0x20) + 0xf0));
        if (cVar3 == '\x01') {
          std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
          pvVar11 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                    std::
                    __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(a_Stack_a10);
          local_341 = 0xff;
                    /* try { // try from 002474b8 to 002474bb has its CatchHandler @ 0024836c */
          std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back(pvVar11,&local_341);
          plVar9 = (long *)std::
                           __shared_ptr_access<mmi::datalink::IDataLinkManager,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->((__shared_ptr_access<mmi::datalink::IDataLinkManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                         *)(*(long *)(this + 0x20) + 0x188));
          pcVar19 = *(code **)(*plVar9 + 0x30);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                    (asStack_340,a_Stack_a10);
                    /* try { // try from 0024750c to 0024750f has its CatchHandler @ 0024835c */
          (*pcVar19)(plVar9,local_9c8 & 0xff,local_9d0,asStack_340);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                    (asStack_340);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                    ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                     a_Stack_a10);
        }
        else {
          local_18 = std::
                     vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                     ::operator[]((vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                                   *)(*(long *)(this + 0x20) + 0xf0),0);
          cVar3 = std::__cxx11::string::empty((string *)(local_18 + 0x18));
          if (cVar3 != '\x01') {
            std::allocator<char>::allocator();
                    /* try { // try from 00247204 to 00247207 has its CatchHandler @ 0024829c */
            std::__cxx11::string::string(asStack_448,"/datacache/ota",aaStack_428);
                    /* try { // try from 0024721c to 0024721f has its CatchHandler @ 0024828c */
            std::operator+(asStack_448,"/");
                    /* try { // try from 00247234 to 00247237 has its CatchHandler @ 0024827c */
            std::operator+(asStack_468,(string *)(local_18 + 0x18));
            std::__cxx11::string::~string(asStack_468);
            std::__cxx11::string::~string(asStack_448);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_428);
                    /* try { // try from 00247258 to 0024725b has its CatchHandler @ 002482bc */
            std::__cxx11::string::string(asStack_420,asStack_c48);
                    /* try { // try from 00247260 to 00247263 has its CatchHandler @ 002482ac */
            UpgradeUtils::ensureDirectoryExists(asStack_420);
            std::__cxx11::string::~string(asStack_420);
            std::__cxx11::string::~string(asStack_c48);
          }
          std::allocator<char>::allocator();
                    /* try { // try from 0024728c to 0024728f has its CatchHandler @ 0024831c */
          std::__cxx11::string::string(asStack_380,"/datacache/ota",aaStack_360);
                    /* try { // try from 002472a4 to 002472a7 has its CatchHandler @ 0024830c */
          std::operator+(asStack_380,"/");
                    /* try { // try from 002472bc to 002472bf has its CatchHandler @ 002482fc */
          std::operator+(asStack_3a0,(string *)(local_18 + 0x18));
                    /* try { // try from 002472d4 to 002472d7 has its CatchHandler @ 002482ec */
          std::operator+(asStack_3c0,"/");
                    /* try { // try from 002472ec to 002472ef has its CatchHandler @ 002482dc */
          std::operator+(asStack_3e0,(string *)(local_18 + 0x18));
                    /* try { // try from 00247304 to 00247307 has its CatchHandler @ 002482cc */
          std::operator+(asStack_400,".zip");
          std::__cxx11::string::~string(asStack_400);
          std::__cxx11::string::~string(asStack_3e0);
          std::__cxx11::string::~string(asStack_3c0);
          std::__cxx11::string::~string(asStack_3a0);
          std::__cxx11::string::~string(asStack_380);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_360);
          plVar9 = (long *)std::
                           __shared_ptr_access<mmi::datalink::IDataLinkManager,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->((__shared_ptr_access<mmi::datalink::IDataLinkManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                         *)(*(long *)(this + 0x20) + 0x188));
                    /* try { // try from 0024737c to 002473d3 has its CatchHandler @ 0024834c */
          local_1c = (**(code **)(*plVar9 + 0x10))
                               (plVar9,local_9c8 & 0xff,local_9cc,0x6400000,asStack_c48);
          if (local_1c == 0) {
            uVar10 = std::__cxx11::string::c_str(asStack_c48);
            _mmi_vlog(3,"mmi_upgrade",0x14c,"receiveFile ret=%d %s",local_1c,uVar10);
          }
          std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>>();
          pvVar11 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                    std::
                    __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(a_Stack_a00);
          local_359 = '\0';
                    /* try { // try from 002473f0 to 002473f3 has its CatchHandler @ 0024833c */
          std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back(pvVar11,&local_359);
          plVar9 = (long *)std::
                           __shared_ptr_access<mmi::datalink::IDataLinkManager,(__gnu_cxx::_Lock_policy)2,false,false>
                           ::operator->((__shared_ptr_access<mmi::datalink::IDataLinkManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                         *)(*(long *)(this + 0x20) + 0x188));
          pcVar19 = *(code **)(*plVar9 + 0x30);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                    (asStack_358,a_Stack_a00);
                    /* try { // try from 00247444 to 00247447 has its CatchHandler @ 0024832c */
          (*pcVar19)(plVar9,local_9c8 & 0xff,local_9d0,asStack_358);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                    (asStack_358);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                    ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                     a_Stack_a00);
          std::__cxx11::string::~string(asStack_c48);
                    /* try { // try from 00247484 to 00247497 has its CatchHandler @ 0024842c */
          (**(code **)(**(long **)(this + 0x20) + 0x68))(*(undefined8 *)(this + 0x20),3);
          std::allocator<char>::allocator();
                    /* try { // try from 00247540 to 00247543 has its CatchHandler @ 0024838c */
          std::__cxx11::string::string(asStack_330,"/userdata/upgrade_json_file.txt",aaStack_310);
                    /* try { // try from 00247548 to 0024754b has its CatchHandler @ 0024837c */
          UpgradeUtils::deleteFile(asStack_330);
          std::__cxx11::string::~string(asStack_330);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_310);
          uVar6 = std::operator|(0x10,0x20);
                    /* try { // try from 00247578 to 0024757b has its CatchHandler @ 0024842c */
          std::ofstream::ofstream((ofstream *)asStack_c48,"/userdata/upgrade_json_file.txt",uVar6);
                    /* try { // try from 00247580 to 002475e7 has its CatchHandler @ 0024841c */
          cVar3 = std::ofstream::is_open();
          if (cVar3 == '\0') {
                    /* try { // try from 00247794 to 00247797 has its CatchHandler @ 0024841c */
            _mmi_vlog(3,"mmi_upgrade",0x16c,"Failed to open %s for writing",
                      "/userdata/upgrade_json_file.txt");
          }
          else {
            std::operator<<((ostream *)asStack_c48,asStack_ce8);
            std::ostream::flush();
            std::ofstream::close();
            system("sync");
            _mmi_vlog(6,"mmi_upgrade",0x161,"Successfully wrote json to %s",
                      "/userdata/upgrade_json_file.txt");
            std::allocator<char>::allocator();
                    /* try { // try from 00247600 to 00247603 has its CatchHandler @ 002483ac */
            std::__cxx11::string::string(asStack_308,"HAD_UPGRADE",aaStack_2e8);
                    /* try { // try from 0024760c to 0024760f has its CatchHandler @ 0024839c */
            mmi::utils::MmiStorage::setBool(asStack_308,true);
            std::__cxx11::string::~string(asStack_308);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_2e8);
            std::allocator<char>::allocator();
                    /* try { // try from 00247638 to 0024763b has its CatchHandler @ 002483cc */
            std::__cxx11::string::string(asStack_2e0,"UPGRADE_TRY_COUNT",aaStack_2c0);
                    /* try { // try from 00247644 to 00247647 has its CatchHandler @ 002483bc */
            mmi::utils::MmiStorage::setInt32(asStack_2e0,0);
            std::__cxx11::string::~string(asStack_2e0);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_2c0);
            std::allocator<char>::allocator();
                    /* try { // try from 00247670 to 00247673 has its CatchHandler @ 002483ec */
            std::__cxx11::string::string(asStack_2b8,"SOC_UPGRAED_TASK_ID",aaStack_298);
                    /* try { // try from 00247684 to 00247687 has its CatchHandler @ 002483dc */
            mmi::utils::MmiStorage::setString(asStack_2b8,(string *)(*(long *)(this + 0x20) + 0xc0))
            ;
            std::__cxx11::string::~string(asStack_2b8);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_298);
            local_28 = (vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                        *)(*(long *)(this + 0x20) + 0xf0);
            local_a18 = std::
                        vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                        ::begin(local_28);
            local_a20 = std::
                        vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                        ::end(local_28);
            while (bVar2 = __gnu_cxx::operator!=
                                     ((__normal_iterator *)&local_a18,
                                      (__normal_iterator *)&local_a20), bVar2) {
              local_30 = __gnu_cxx::
                         __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                         ::operator*((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                                      *)&local_a18);
              bVar2 = std::operator==((string *)(local_30 + 0x18),"DASH");
              if (bVar2) {
                std::allocator<char>::allocator();
                    /* try { // try from 00247724 to 00247727 has its CatchHandler @ 0024840c */
                std::__cxx11::string::string(asStack_290,"SOC_UPGRAED_SINGAL_TASK_ID",aaStack_270);
                lVar16 = std::
                         vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                         ::operator[]((vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>
                                       *)(*(long *)(this + 0x20) + 0xf0),0);
                    /* try { // try from 00247744 to 00247747 has its CatchHandler @ 002483fc */
                mmi::utils::MmiStorage::setString(asStack_290,(string *)(lVar16 + 0x38));
                std::__cxx11::string::~string(asStack_290);
                std::allocator<char>::~allocator((allocator<char> *)aaStack_270);
                break;
              }
              __gnu_cxx::
              __normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
              ::operator++((__normal_iterator<mmi::upgrade::PackageFileInfo*,std::vector<mmi::upgrade::PackageFileInfo,std::allocator<mmi::upgrade::PackageFileInfo>>>
                            *)&local_a18);
            }
          }
          std::ofstream::~ofstream((ofstream *)asStack_c48);
        }
      }
      std::__cxx11::string::~string(asStack_ce8);
    }
    PackageInfo::~PackageInfo(aPStack_cc8);
    goto LAB_00247808;
  }
  local_4 = 0;
  std::allocator<char>::allocator();
                    /* try { // try from 00246ad4 to 00246ad7 has its CatchHandler @ 002480dc */
  std::__cxx11::string::string(asStack_c48,"",aaStack_700);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_700);
  local_5 = '\0';
  bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)&local_9e0);
  if (bVar2) {
    pvVar11 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
              std::
              __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)&local_9e0);
    lVar16 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar11);
    if (lVar16 == 0) goto LAB_00246b14;
    bVar2 = true;
  }
  else {
LAB_00246b14:
    bVar2 = false;
  }
  if (bVar2) {
    pvVar11 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
              std::
              __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
              ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                            *)&local_9e0);
                    /* try { // try from 00246b2c to 00246b8f has its CatchHandler @ 0024823c */
    pcVar15 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(pvVar11,0);
    local_5 = *pcVar15;
  }
  _mmi_vlog(6,"mmi_upgrade",0x115,"requestType:%d",local_5);
  if ((local_5 == '\x01') || (local_5 == '1')) {
    std::__cxx11::string::operator=(asStack_c48,(string *)(*(long *)(this + 0x20) + 0x4d0));
    cVar3 = std::__cxx11::string::empty(asStack_c48);
    if (cVar3 != '\0') {
      std::allocator<char>::allocator();
                    /* try { // try from 00246bbc to 00246bbf has its CatchHandler @ 00248144 */
      std::__cxx11::string::string(asStack_6d8,"",aaStack_6b8);
      std::allocator<char>::allocator();
                    /* try { // try from 00246bd8 to 00246bdb has its CatchHandler @ 0024812c */
      std::__cxx11::string::string(asStack_6b0,"",aaStack_690);
      std::allocator<char>::allocator();
                    /* try { // try from 00246bf4 to 00246bf7 has its CatchHandler @ 00248114 */
      std::__cxx11::string::string(asStack_688,"",aaStack_668);
      std::allocator<char>::allocator();
                    /* try { // try from 00246c10 to 00246c13 has its CatchHandler @ 002480fc */
      std::__cxx11::string::string(asStack_660,"",aaStack_640);
                    /* try { // try from 00246c44 to 00246c47 has its CatchHandler @ 002480ec */
      UpgradeUtils::makeAfterSaleQueryJsonRsp
                (aUStack_6f8,asStack_6d8,asStack_6b0,local_4,0,asStack_688,2,0,asStack_660);
      std::__cxx11::string::operator=(asStack_c48,(string *)aUStack_6f8);
      std::__cxx11::string::~string((string *)aUStack_6f8);
      std::__cxx11::string::~string(asStack_660);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_640);
      std::__cxx11::string::~string(asStack_688);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_668);
      std::__cxx11::string::~string(asStack_6b0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_690);
      std::__cxx11::string::~string(asStack_6d8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_6b8);
    }
  }
  else if ((local_5 == '\f') || (local_5 == 'c')) {
                    /* try { // try from 00246cd8 to 00246d53 has its CatchHandler @ 0024823c */
    iVar5 = (**(code **)(**(long **)(this + 0x20) + 0x198))(*(undefined8 *)(this + 0x20));
    if (iVar5 == 1) {
      (**(code **)(**(long **)(this + 0x20) + 0x138))(*(undefined8 *)(this + 0x20));
      (**(code **)(**(long **)(this + 0x20) + 0x1a0))(*(undefined8 *)(this + 0x20),0);
      local_4 = 0;
    }
    std::__cxx11::string::operator=(asStack_c48,(string *)(*(long *)(this + 0x20) + 0x4d0));
    cVar3 = std::__cxx11::string::empty(asStack_c48);
    if (cVar3 != '\0') {
      std::allocator<char>::allocator();
                    /* try { // try from 00246d80 to 00246d83 has its CatchHandler @ 002481ac */
      std::__cxx11::string::string(asStack_618,"",aaStack_5f8);
      std::allocator<char>::allocator();
                    /* try { // try from 00246d9c to 00246d9f has its CatchHandler @ 00248194 */
      std::__cxx11::string::string(asStack_5f0,"",aaStack_5d0);
      std::allocator<char>::allocator();
                    /* try { // try from 00246db8 to 00246dbb has its CatchHandler @ 0024817c */
      std::__cxx11::string::string(asStack_5c8,"",aaStack_5a8);
      std::allocator<char>::allocator();
                    /* try { // try from 00246dd4 to 00246dd7 has its CatchHandler @ 00248164 */
      std::__cxx11::string::string(asStack_5a0,"",aaStack_580);
                    /* try { // try from 00246e08 to 00246e0b has its CatchHandler @ 00248154 */
      UpgradeUtils::makeAfterSaleQueryJsonRsp
                (aUStack_638,asStack_618,asStack_5f0,local_4,0,asStack_5c8,2,0,asStack_5a0);
      std::__cxx11::string::operator=(asStack_c48,(string *)aUStack_638);
      std::__cxx11::string::~string((string *)aUStack_638);
      std::__cxx11::string::~string(asStack_5a0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_580);
      std::__cxx11::string::~string(asStack_5c8);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_5a8);
      std::__cxx11::string::~string(asStack_5f0);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_5d0);
      std::__cxx11::string::~string(asStack_618);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_5f8);
    }
  }
  else {
                    /* try { // try from 00246e84 to 00246ee3 has its CatchHandler @ 0024823c */
    iVar5 = (**(code **)(**(long **)(this + 0x20) + 0x198))(*(undefined8 *)(this + 0x20));
    if (iVar5 == 1) {
      local_4 = 1;
    }
    else if (iVar5 == 4) {
      local_4 = 2;
    }
    else if (iVar5 == 0) {
      local_4 = 0;
    }
    else {
      _mmi_vlog(6,"mmi_upgrade",0x133,"default status");
      local_4 = 0;
    }
    std::allocator<char>::allocator();
                    /* try { // try from 00246f04 to 00246f07 has its CatchHandler @ 00248214 */
    std::__cxx11::string::string(asStack_558,"",aaStack_538);
    std::allocator<char>::allocator();
                    /* try { // try from 00246f20 to 00246f23 has its CatchHandler @ 002481fc */
    std::__cxx11::string::string(asStack_530,"",aaStack_510);
    std::allocator<char>::allocator();
                    /* try { // try from 00246f3c to 00246f3f has its CatchHandler @ 002481e4 */
    std::__cxx11::string::string(asStack_508,"",aaStack_4e8);
    std::allocator<char>::allocator();
                    /* try { // try from 00246f58 to 00246f5b has its CatchHandler @ 002481cc */
    std::__cxx11::string::string(asStack_4e0,"",aaStack_4c0);
                    /* try { // try from 00246f8c to 00246f8f has its CatchHandler @ 002481bc */
    UpgradeUtils::makeAfterSaleQueryJsonRsp
              (aUStack_578,asStack_558,asStack_530,local_4,0,asStack_508,2,0,asStack_4e0);
    std::__cxx11::string::operator=(asStack_c48,(string *)aUStack_578);
    std::__cxx11::string::~string((string *)aUStack_578);
    std::__cxx11::string::~string(asStack_4e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_4c0);
    std::__cxx11::string::~string(asStack_508);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_4e8);
    std::__cxx11::string::~string(asStack_530);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_510);
    std::__cxx11::string::~string(asStack_558);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_538);
  }
  local_4b8 = std::__cxx11::string::begin(asStack_c48);
  local_4b0 = std::__cxx11::string::end(asStack_c48);
                    /* try { // try from 0024700c to 0024700f has its CatchHandler @ 0024823c */
  std::
  make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
            ((__normal_iterator *)&local_4b8,(__normal_iterator *)&local_4b0);
  plVar9 = (long *)std::
                   __shared_ptr_access<mmi::datalink::IDataLinkManager,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->((__shared_ptr_access<mmi::datalink::IDataLinkManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                 *)(*(long *)(this + 0x20) + 0x188));
  pcVar19 = *(code **)(*plVar9 + 0x30);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_4a8,asStack_9f0);
                    /* try { // try from 00247060 to 00247063 has its CatchHandler @ 00248224 */
  (*pcVar19)(plVar9,local_9c8 & 0xff,local_9d0,asStack_4a8);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            (asStack_4a8);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            (asStack_9f0);
  std::__cxx11::string::~string(asStack_c48);
LAB_00247808:
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)&local_9e0);
  return;
}

