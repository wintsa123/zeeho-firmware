// 功能：AteManagerService：处理 CPProperty 事件。
// rea decompile_all
// name: mmi::ate::AteManagerService::onCPProperty
// address: 0x168f78
// body: available
// range: 0x168f78-0x1698e3 inclusive
// range: 0x169a1c-0x169a3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 510b0926db0e2067c4cc7ed2563f874097ba53f52d1f58efbbd5f97b551a28b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::ate::AteManagerService::onCPProperty(cfcp_adv_channel_t, unsigned int, cfcp_adv_cmd_aid_t,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

void __thiscall
mmi::ate::AteManagerService::onCPProperty
          (AteManagerService *this,undefined4 param_2,uint param_3,undefined4 param_4,
          __shared_ptr *param_5)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  FutureHolder *pFVar7;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar8;
  CFFuture<bool> *pCVar9;
  CFFuture<mmi::wifi::P2pGoProfile> *pCVar10;
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar11;
  undefined1 *puVar12;
  long *plVar13;
  long lVar14;
  undefined8 uVar15;
  char *pcVar16;
  ulong unaff_x19;
  code *pcVar17;
  ulong unaff_x21;
  ulong unaff_x23;
  undefined1 auStack_2b0 [128];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_230 [16];
  __shared_ptr_access<mmi::utils::CFFuture<mmi::wifi::P2pGoProfile>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_220 [16];
  __shared_ptr_access<mmi::utils::CFFuture<bool>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_210 [16];
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_200 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_1f0 [16];
  ulong local_1e0;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_1d8 [16];
  shared_ptr<mmi::bt::IClassicBtManager> asStack_1c8 [16];
  shared_ptr<mmi::ate::BtMacListener> asStack_1b8 [16];
  AteManagerService *local_1a8;
  shared_ptr<mmi::bt::IBtStatetObserver> asStack_1a0 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_190 [16];
  shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  asStack_180 [16];
  function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)> afStack_170 [32];
  function<void(mmi::mmi_error_t)> afStack_150 [32];
  shared_ptr<mmi::settings::ISettingsManager> asStack_130 [16];
  shared_ptr<mmi::utils::CFFuture<mmi::mmi_error_t>> asStack_120 [16];
  shared_ptr<mmi::theme::IThemeManager> asStack_110 [16];
  shared_ptr<mmi::bt::IClassicBtManager> asStack_100 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_f0 [16];
  shared_ptr<mmi::utils::CFFuture<bool>> asStack_e0 [16];
  function<void(bool_const&)> afStack_d0 [32];
  function<void(mmi::mmi_error_t)> afStack_b0 [32];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_90 [16];
  shared_ptr<mmi::utils::CFFuture<mmi::wifi::P2pGoProfile>> asStack_80 [16];
  function<void(mmi::wifi::P2pGoProfile_const&)> afStack_70 [32];
  function<void(mmi::mmi_error_t)> afStack_50 [36];
  int local_2c;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_28 [20];
  uint local_14;
  char *local_10;
  uint local_8;
  uint local_4;
  
  _mmi_vlog(6,PTR_s_AteManagerService_001b2d48,0x186,"AteManagerService::onCPProperty: %d, 0x%x, %d"
            ,param_2,param_3,param_4);
  bVar2 = std::__shared_ptr::operator_cast_to_bool(param_5);
  if (bVar2) {
    if (param_3 == 0x3000f016) {
      pvVar11 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                std::
                __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)param_5);
      lVar14 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar11);
      if (lVar14 == 0) {
        _mmi_vlog(3,PTR_s_AteManagerService_001b2d48,0x1c4,
                  "ADV_PID_DASH_RESTORE_FOCTORY Data is error");
      }
      else {
        pvVar11 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                  std::
                  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)param_5);
        local_10 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar11);
        _mmi_vlog(3,PTR_s_AteManagerService_001b2d48,0x1c8,"ADV_PID_DASH_RESTORE_FOCTORY Data  %d",
                  *local_10);
        if ((*local_10 == '\x01') || (*local_10 == '\x02')) {
          bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x88));
          if (!bVar2) {
            mmi::settings::defaultSettingsManager();
            std::shared_ptr<mmi::settings::ISettingsManager>::operator=
                      ((shared_ptr<mmi::settings::ISettingsManager> *)(this + 0x88),asStack_130);
            std::shared_ptr<mmi::settings::ISettingsManager>::~shared_ptr(asStack_130);
          }
          plVar13 = (long *)std::
                            __shared_ptr_access<mmi::settings::ISettingsManager,(__gnu_cxx::_Lock_policy)2,false,false>
                            ::operator->((__shared_ptr_access<mmi::settings::ISettingsManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                          *)(this + 0x88));
          (**(code **)(*plVar13 + 0x30))(asStack_120,plVar13,1,5000);
          std::shared_ptr<mmi::utils::CFFuture<mmi::mmi_error_t>>::~shared_ptr(asStack_120);
          bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)(this + 0x98));
          if (!bVar2) {
            mmi::theme::defaultThemeManager();
            std::shared_ptr<mmi::theme::IThemeManager>::operator=
                      ((shared_ptr<mmi::theme::IThemeManager> *)(this + 0x98),asStack_110);
            std::shared_ptr<mmi::theme::IThemeManager>::~shared_ptr(asStack_110);
          }
          plVar13 = (long *)std::
                            __shared_ptr_access<mmi::theme::IThemeManager,(__gnu_cxx::_Lock_policy)2,false,false>
                            ::operator->((__shared_ptr_access<mmi::theme::IThemeManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                          *)(this + 0x98));
          (**(code **)(*plVar13 + 0x20))(plVar13);
          plVar13 = (long *)std::
                            __shared_ptr_access<mmi::theme::IThemeManager,(__gnu_cxx::_Lock_policy)2,false,false>
                            ::operator->((__shared_ptr_access<mmi::theme::IThemeManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                          *)(this + 0x98));
          (**(code **)(*plVar13 + 0x28))(plVar13);
          mmi::bt::getClassicBtManagerInstance();
          std::shared_ptr<mmi::bt::IClassicBtManager>::operator=
                    ((shared_ptr<mmi::bt::IClassicBtManager> *)mBtManager,asStack_100);
          std::shared_ptr<mmi::bt::IClassicBtManager>::~shared_ptr(asStack_100);
          plVar13 = (long *)std::
                            __shared_ptr_access<mmi::bt::IClassicBtManager,(__gnu_cxx::_Lock_policy)2,false,false>
                            ::operator->((__shared_ptr_access<mmi::bt::IClassicBtManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                          *)mBtManager);
          (**(code **)(*plVar13 + 0x88))(a_Stack_210,plVar13);
                    /* try { // try from 00169530 to 00169533 has its CatchHandler @ 00169998 */
          mmi::utils::defaultFutureHolder();
          pFVar7 = (FutureHolder *)
                   std::
                   __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(a_Stack_f0);
          std::shared_ptr<mmi::utils::CFFuture<bool>>::shared_ptr(asStack_e0,a_Stack_210);
                    /* try { // try from 00169558 to 0016955b has its CatchHandler @ 00169960 */
          local_14 = utils::FutureHolder::cacheFuture<bool>(pFVar7,asStack_e0);
          std::shared_ptr<mmi::utils::CFFuture<bool>>::~shared_ptr(asStack_e0);
          std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
                    ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_f0);
          pCVar9 = (CFFuture<bool> *)
                   std::
                   __shared_ptr_access<mmi::utils::CFFuture<bool>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(a_Stack_210);
                    /* try { // try from 00169594 to 00169597 has its CatchHandler @ 00169998 */
          FUN_00169ba0(afStack_d0,unaff_x21 & 0xffffffff00000000 | (ulong)local_14,this);
                    /* try { // try from 001695a4 to 001695a7 has its CatchHandler @ 00169978 */
          utils::CFFuture<bool>::onSuccess(pCVar9,afStack_d0);
          std::function<void(bool_const&)>::~function(afStack_d0);
          pCVar9 = (CFFuture<bool> *)
                   std::
                   __shared_ptr_access<mmi::utils::CFFuture<bool>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(a_Stack_210);
                    /* try { // try from 001695c4 to 001695c7 has its CatchHandler @ 00169998 */
          FUN_00169c30(afStack_b0,local_14);
                    /* try { // try from 001695d4 to 001695d7 has its CatchHandler @ 00169988 */
          utils::CFFuture<bool>::onError(pCVar9,afStack_b0);
          std::function<void(mmi::mmi_error_t)>::~function(afStack_b0);
          std::shared_ptr<mmi::utils::CFFuture<bool>>::~shared_ptr
                    ((shared_ptr<mmi::utils::CFFuture<bool>> *)a_Stack_210);
        }
      }
    }
    else {
      if (param_3 < 0x3000f017) {
        if (param_3 == 0x3000f012) {
          pvVar11 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                    std::
                    __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)param_5);
          uVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar11);
          if (uVar4 < 8) {
            _mmi_vlog(3,PTR_s_AteManagerService_001b2d48,0x191,
                      "ADV_PID_ATE_SCREEN_COLOR Data is error");
            return;
          }
          pvVar11 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                    std::
                    __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)param_5);
          local_1e0 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar11);
          std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
                    (&local_1e0);
          pvVar11 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                    std::
                    __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(a_Stack_1f0);
          puVar5 = (undefined8 *)
                   std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar11);
          pvVar11 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                    std::
                    __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)param_5);
          puVar6 = (undefined8 *)
                   std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar11);
          *puVar5 = *puVar6;
          plVar13 = (long *)std::
                            __shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                            ::operator->((__shared_ptr_access<mmi::utils::ICFRpcServer,(__gnu_cxx::_Lock_policy)2,false,false>
                                          *)(this + 8));
          pcVar17 = *(code **)(*plVar13 + 0x20);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                    (asStack_1d8,a_Stack_1f0);
                    /* try { // try from 00169160 to 00169163 has its CatchHandler @ 001698e4 */
          (*pcVar17)(plVar13,1,asStack_1d8);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                    (asStack_1d8);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                    ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                     a_Stack_1f0);
          return;
        }
        if (param_3 == 0x3000f014) {
          local_2c = 1;
          std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,int>(&local_2c);
          iVar3 = FUN_00184f30(*(undefined8 *)(this + 0xb0),auStack_2b0);
          if (iVar3 == 0) {
                    /* try { // try from 00169738 to 0016978f has its CatchHandler @ 00169a08 */
            _mmi_vlog(6,PTR_s_AteManagerService_001b2d48,0x205,"has led device ");
            pvVar11 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                      std::
                      __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->(a_Stack_230);
            puVar12 = (undefined1 *)
                      std::vector<unsigned_char,std::allocator<unsigned_char>>::at(pvVar11,0);
            *puVar12 = 1;
          }
          else {
            _mmi_vlog(3,PTR_s_AteManagerService_001b2d48,0x208,"led device error");
            pvVar11 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                      std::
                      __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                      ::operator->(a_Stack_230);
            puVar12 = (undefined1 *)
                      std::vector<unsigned_char,std::allocator<unsigned_char>>::at(pvVar11,0);
            *puVar12 = 0;
          }
          plVar13 = (long *)std::
                            __shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                            ::operator->((__shared_ptr_access<mmi::cp::ICpManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                          *)(this + 0x58));
          pcVar17 = *(code **)(*plVar13 + 0x50);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                    (asStack_28,a_Stack_230);
                    /* try { // try from 001697dc to 001697df has its CatchHandler @ 001699f8 */
          (*pcVar17)(plVar13,2,0x3000f014,0,asStack_28,0);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                    (asStack_28);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                    ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                     a_Stack_230);
          return;
        }
      }
      else {
        if (param_3 == 0x3000f02a) {
          plVar13 = (long *)std::
                            __shared_ptr_access<mmi::wifi::IWiFiManager,(__gnu_cxx::_Lock_policy)2,false,false>
                            ::operator->((__shared_ptr_access<mmi::wifi::IWiFiManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                          *)wifiManager);
          (**(code **)(*plVar13 + 0x20))(a_Stack_220,plVar13);
                    /* try { // try from 00169620 to 00169623 has its CatchHandler @ 001699e4 */
          mmi::utils::defaultFutureHolder();
          pFVar7 = (FutureHolder *)
                   std::
                   __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(a_Stack_90);
          std::shared_ptr<mmi::utils::CFFuture<mmi::wifi::P2pGoProfile>>::shared_ptr
                    (asStack_80,a_Stack_220);
                    /* try { // try from 00169648 to 0016964b has its CatchHandler @ 001699ac */
          local_4 = utils::FutureHolder::cacheFuture<mmi::wifi::P2pGoProfile>(pFVar7,asStack_80);
          std::shared_ptr<mmi::utils::CFFuture<mmi::wifi::P2pGoProfile>>::~shared_ptr(asStack_80);
          std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
                    ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_90);
          pCVar10 = (CFFuture<mmi::wifi::P2pGoProfile> *)
                    std::
                    __shared_ptr_access<mmi::utils::CFFuture<mmi::wifi::P2pGoProfile>,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(a_Stack_220);
                    /* try { // try from 00169684 to 00169687 has its CatchHandler @ 001699e4 */
          FUN_00169cc0(afStack_70,unaff_x19 & 0xffffffff00000000 | (ulong)local_4,this);
                    /* try { // try from 00169694 to 00169697 has its CatchHandler @ 001699c4 */
          utils::CFFuture<mmi::wifi::P2pGoProfile>::onSuccess(pCVar10,afStack_70);
          std::function<void(mmi::wifi::P2pGoProfile_const&)>::~function(afStack_70);
          pCVar10 = (CFFuture<mmi::wifi::P2pGoProfile> *)
                    std::
                    __shared_ptr_access<mmi::utils::CFFuture<mmi::wifi::P2pGoProfile>,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(a_Stack_220);
                    /* try { // try from 001696b4 to 001696b7 has its CatchHandler @ 001699e4 */
          FUN_00169d50(afStack_50,local_4);
                    /* try { // try from 001696c4 to 001696c7 has its CatchHandler @ 001699d4 */
          utils::CFFuture<mmi::wifi::P2pGoProfile>::onError(pCVar10,afStack_50);
          std::function<void(mmi::mmi_error_t)>::~function(afStack_50);
          std::shared_ptr<mmi::utils::CFFuture<mmi::wifi::P2pGoProfile>>::~shared_ptr
                    ((shared_ptr<mmi::utils::CFFuture<mmi::wifi::P2pGoProfile>> *)a_Stack_220);
          return;
        }
        if (param_3 == 0x3000f02c) {
          pvVar11 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                    std::
                    __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)param_5);
          lVar14 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar11);
          puVar1 = PTR_s_AteManagerService_001b2d48;
          if (lVar14 == 0) {
            return;
          }
          pvVar11 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                    std::
                    __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)param_5);
          uVar15 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar11);
          pvVar11 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                    std::
                    __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)param_5);
          puVar12 = (undefined1 *)
                    std::vector<unsigned_char,std::allocator<unsigned_char>>::at(pvVar11,0);
          _mmi_vlog(3,puVar1,0x213,"ADV_PID_ATE_EOL_MODE data %d value:%d",uVar15,*puVar12);
          pvVar11 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                    std::
                    __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->((__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                  *)param_5);
          pcVar16 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(pvVar11,0);
          this[0xb8] = (AteManagerService)(*pcVar16 == '\x02');
          if (this[0xb8] == (AteManagerService)0x0) {
            return;
          }
          requestKeyTuMcu(this);
          return;
        }
        if (param_3 == 0x3000f01e) {
          bVar2 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)mBtManager);
          if (!bVar2) {
            mmi::bt::getClassicBtManagerInstance();
            std::shared_ptr<mmi::bt::IClassicBtManager>::operator=
                      ((shared_ptr<mmi::bt::IClassicBtManager> *)mBtManager,asStack_1c8);
            std::shared_ptr<mmi::bt::IClassicBtManager>::~shared_ptr(asStack_1c8);
            local_1a8 = this;
            std::make_shared<mmi::ate::BtMacListener,mmi::ate::AteManagerService*>(&local_1a8);
            std::shared_ptr<mmi::bt::IBtStatetObserver>::operator=
                      ((shared_ptr<mmi::bt::IBtStatetObserver> *)mBtMacListener,asStack_1b8);
            std::shared_ptr<mmi::ate::BtMacListener>::~shared_ptr(asStack_1b8);
            puVar5 = (undefined8 *)
                     std::
                     __shared_ptr_access<mmi::bt::IClassicBtManager,(__gnu_cxx::_Lock_policy)2,false,false>
                     ::operator->((__shared_ptr_access<mmi::bt::IClassicBtManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                   *)mBtManager);
            pcVar17 = *(code **)*puVar5;
            std::shared_ptr<mmi::bt::IBtStatetObserver>::shared_ptr(asStack_1a0,mBtMacListener);
                    /* try { // try from 00169224 to 00169227 has its CatchHandler @ 00169900 */
            (*pcVar17)(puVar5,asStack_1a0);
            std::shared_ptr<mmi::bt::IBtStatetObserver>::~shared_ptr(asStack_1a0);
          }
          plVar13 = (long *)std::
                            __shared_ptr_access<mmi::bt::IClassicBtManager,(__gnu_cxx::_Lock_policy)2,false,false>
                            ::operator->((__shared_ptr_access<mmi::bt::IClassicBtManager,(__gnu_cxx::_Lock_policy)2,false,false>
                                          *)mBtManager);
          (**(code **)(*plVar13 + 0x60))(a_Stack_200,plVar13);
                    /* try { // try from 00169264 to 00169267 has its CatchHandler @ 0016994c */
          mmi::utils::defaultFutureHolder();
          pFVar7 = (FutureHolder *)
                   std::
                   __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(a_Stack_190);
          std::
          shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
          ::shared_ptr(asStack_180,a_Stack_200);
                    /* try { // try from 0016928c to 0016928f has its CatchHandler @ 00169914 */
          local_8 = utils::FutureHolder::
                    cacheFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                              (pFVar7,asStack_180);
          std::
          shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
          ::~shared_ptr(asStack_180);
          std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
                    ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_190);
          pCVar8 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                   std::
                   __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(a_Stack_200);
                    /* try { // try from 001692c8 to 001692cb has its CatchHandler @ 0016994c */
          FUN_00169a80(afStack_170,unaff_x23 & 0xffffffff00000000 | (ulong)local_8,this);
                    /* try { // try from 001692d8 to 001692db has its CatchHandler @ 0016992c */
          utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
                    (pCVar8,afStack_170);
          std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::
          ~function(afStack_170);
          pCVar8 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                   std::
                   __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(a_Stack_200);
                    /* try { // try from 001692f8 to 001692fb has its CatchHandler @ 0016994c */
          FUN_00169b10(afStack_150,local_8);
                    /* try { // try from 00169308 to 0016930b has its CatchHandler @ 0016993c */
          utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
                    (pCVar8,afStack_150);
          std::function<void(mmi::mmi_error_t)>::~function(afStack_150);
          std::
          shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
          ::~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                         *)a_Stack_200);
          return;
        }
      }
      _mmi_vlog(3,PTR_s_AteManagerService_001b2d48,0x21b,"Unknown PID: 0x%x",param_3);
    }
  }
  else {
    _mmi_vlog(3,PTR_s_AteManagerService_001b2d48,0x189,"Data is null");
  }
  return;
}

