// 功能：SettingsManagerService：处理 RpcRequest 事件。
// rea decompile_all
// name: mmi::settings::SettingsManagerService::onRpcRequest
// address: 0x1c59b4
// body: available
// range: 0x1c59b4-0x1c6503 inclusive
// range: 0x1c66b8-0x1c66c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0098e537e8eca082c113cb5d77475096a98a8f7d170b1f43801fd780cc723831
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::settings::SettingsManagerService::onRpcRequest(std::__cxx11::string const&, unsigned int,
   unsigned int, std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >,
   std::shared_ptr<std::vector<unsigned char, std::allocator<unsigned char> > >) */

undefined8 __thiscall
mmi::settings::SettingsManagerService::onRpcRequest
          (SettingsManagerService *this,string *param_1,uint param_2,undefined4 param_3,
          __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          *param_5,__shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   *param_6)

{
  vector<unsigned_char,std::allocator<unsigned_char>> *pvVar1;
  SettingsManagerService *pSVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined2 *puVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  FutureHolder *pFVar10;
  CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *pCVar11;
  uchar *puVar12;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_2d8 [23];
  undefined1 local_2c1;
  undefined4 local_2c0;
  uchar local_2b9;
  __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_2b8 [16];
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_2a8 [23];
  undefined1 local_291;
  undefined4 local_290;
  undefined4 local_28c;
  undefined2 local_288 [2];
  undefined4 local_284;
  undefined1 local_27d;
  undefined4 local_27c;
  undefined1 local_275;
  undefined4 local_274;
  undefined8 local_270;
  undefined4 local_268;
  uchar local_262;
  undefined1 local_261;
  undefined2 local_260;
  undefined1 local_259;
  unique_lock<std::shared_mutex> auStack_258 [23];
  SettingsManagerService local_241;
  unique_lock<std::shared_mutex> auStack_240 [20];
  undefined4 local_22c;
  undefined8 local_228;
  unique_lock<std::shared_mutex> auStack_220 [23];
  SettingsManagerService local_209;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_208 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_1f8 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_1e8 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_1d8 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_1c8 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_1b8 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_1a8 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_198 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_188 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_178 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_168 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_158 [16];
  ulong local_148;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_140 [16];
  __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_130 [16];
  shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
  asStack_120 [16];
  function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)> afStack_110 [32];
  int local_f0 [2];
  string asStack_e8 [32];
  undefined4 local_c8;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_c0 [16];
  SettingsManagerService *local_b0;
  function<void(mmi::mmi_error_t)> afStack_a8 [32];
  int local_88 [2];
  string asStack_80 [32];
  undefined4 local_60;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_58 [16];
  SettingsManagerService *local_48;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_40 [16];
  ulong local_30;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_28 [16];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_18 [16];
  int local_8;
  undefined1 local_1;
  
  if (param_2 == 0x15) {
    pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    lVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar1);
    if (lVar8 != 0) {
      pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      puVar12 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
      local_262 = *puVar12;
      local_268 = setScreenBrightnessToHardware(this,local_262);
      pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_6);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar1,4);
      pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_6);
      puVar4 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
      *puVar4 = local_268;
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_198,param_6);
                    /* try { // try from 001c5ea8 to 001c5eab has its CatchHandler @ 001c6590 */
      mmi::utils::BaseService::replyClientExt(this + 8,param_1,param_3,0,asStack_198);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_198);
    }
  }
  else if (param_2 < 0x16) {
    if (param_2 == 0xe) {
      local_241 = (SettingsManagerService)getAutoBrightnessEnabledFromHardware();
      std::unique_lock<std::shared_mutex>::unique_lock(auStack_258,(shared_mutex *)(this + 0xb8));
      this[0x100] = local_241;
      std::unique_lock<std::shared_mutex>::~unique_lock(auStack_258);
      pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_6);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar1,1);
      pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_6);
      pSVar2 = (SettingsManagerService *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
      *pSVar2 = local_241;
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_1d8,param_6);
                    /* try { // try from 001c5ca0 to 001c5ca3 has its CatchHandler @ 001c6540 */
      mmi::utils::BaseService::replyClientExt(this + 8,param_1,param_3,0,asStack_1d8);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_1d8);
    }
    else if (param_2 < 0xf) {
      if (param_2 == 0xc) {
        local_228 = getInstrumentUnit(this);
        pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_6);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar1,8);
        pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_6);
        puVar3 = (undefined8 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
        *puVar3 = local_228;
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_1f8,param_6);
                    /* try { // try from 001c5b70 to 001c5b73 has its CatchHandler @ 001c6518 */
        mmi::utils::BaseService::replyClientExt(this + 8,param_1,param_3,0,asStack_1f8);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_1f8);
      }
      else if (param_2 < 0xd) {
        if (param_2 == 0xb) {
          local_209 = (SettingsManagerService)getScreenBrightnessFromHardware();
          std::unique_lock<std::shared_mutex>::unique_lock
                    (auStack_220,(shared_mutex *)(this + 0xb8));
          this[0xf0] = local_209;
          std::unique_lock<std::shared_mutex>::~unique_lock(auStack_220);
          pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(param_6);
          std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar1,1);
          pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                   std::
                   __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator->(param_6);
          pSVar2 = (SettingsManagerService *)
                   std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
          *pSVar2 = local_209;
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                    (asStack_208,param_6);
                    /* try { // try from 001c5afc to 001c5aff has its CatchHandler @ 001c6504 */
          mmi::utils::BaseService::replyClientExt(this + 8,param_1,param_3,0,asStack_208);
          std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                    (asStack_208);
        }
      }
      else {
        local_22c = getAmbientLightLuxFromHardware();
        std::unique_lock<std::shared_mutex>::unique_lock(auStack_240,(shared_mutex *)(this + 0xb8));
        *(undefined4 *)(this + 0xfc) = local_22c;
        std::unique_lock<std::shared_mutex>::~unique_lock(auStack_240);
        pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_6);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar1,4);
        pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_6);
        puVar4 = (undefined4 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
        *puVar4 = local_22c;
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_1e8,param_6);
                    /* try { // try from 001c5c08 to 001c5c0b has its CatchHandler @ 001c652c */
        mmi::utils::BaseService::replyClientExt(this + 8,param_1,param_3,0,asStack_1e8);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_1e8);
      }
    }
    else if (param_2 == 0x11) {
      local_260 = getDepartureShutdownSetting(this);
      pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_6);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar1,2);
      pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_6);
      puVar6 = (undefined2 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
      *puVar6 = local_260;
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_1b8,param_6);
                    /* try { // try from 001c5d84 to 001c5d87 has its CatchHandler @ 001c6568 */
      mmi::utils::BaseService::replyClientExt(this + 8,param_1,param_3,0,asStack_1b8);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_1b8);
    }
    else if (param_2 == 0x12) {
      local_261 = getCustomKey1(this);
      pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_6);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar1,1);
      pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_6);
      puVar5 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
      *puVar5 = local_261;
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_1a8,param_6);
                    /* try { // try from 001c5df8 to 001c5dfb has its CatchHandler @ 001c657c */
      mmi::utils::BaseService::replyClientExt(this + 8,param_1,param_3,0,asStack_1a8);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_1a8);
    }
    else if (param_2 == 0x10) {
      local_259 = getTimeFormat(this);
      pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_6);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar1,1);
      pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_6);
      puVar5 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
      *puVar5 = local_259;
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_1c8,param_6);
                    /* try { // try from 001c5d14 to 001c5d17 has its CatchHandler @ 001c6554 */
      mmi::utils::BaseService::replyClientExt(this + 8,param_1,param_3,0,asStack_1c8);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_1c8);
    }
  }
  else if (param_2 == 0x19) {
    pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar1);
    if (1 < uVar7) {
      pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      puVar6 = (undefined2 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
      local_288[0] = *puVar6;
      local_28c = setDepartureShutdownSetting(this,(DepartureShutdownSetting *)local_288);
      pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_6);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar1,4);
      pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_6);
      puVar4 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
      *puVar4 = local_28c;
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_158,param_6);
                    /* try { // try from 001c6158 to 001c615b has its CatchHandler @ 001c65e0 */
      mmi::utils::BaseService::replyClientExt(this + 8,param_1,param_3,0,asStack_158);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_158);
    }
  }
  else if (param_2 < 0x1a) {
    if (param_2 == 0x17) {
      pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      lVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar1);
      if (lVar8 != 0) {
        pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        uVar9 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
        local_275 = *(undefined1 *)uVar9;
        local_27c = setAutoBrightnessEnabledToHardware(this,(bool)local_275);
        pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_6);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar1,4);
        pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_6);
        puVar4 = (undefined4 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
        *puVar4 = local_27c;
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_178,param_6);
                    /* try { // try from 001c6000 to 001c6003 has its CatchHandler @ 001c65b8 */
        mmi::utils::BaseService::replyClientExt(this + 8,param_1,param_3,0,asStack_178);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_178);
      }
    }
    else if (param_2 < 0x18) {
      pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      uVar7 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar1);
      if (7 < uVar7) {
        pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        puVar3 = (undefined8 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
        local_270 = *puVar3;
        local_274 = setInstrumentUnitToHardware(this,(InstrumentUnitSetting *)&local_270);
        pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_6);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar1,4);
        pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_6);
        puVar4 = (undefined4 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
        *puVar4 = local_274;
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_188,param_6);
                    /* try { // try from 001c5f54 to 001c5f57 has its CatchHandler @ 001c65a4 */
        mmi::utils::BaseService::replyClientExt(this + 8,param_1,param_3,0,asStack_188);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_188);
      }
    }
    else {
      pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      lVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar1);
      if (lVar8 != 0) {
        pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_5);
        uVar9 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
        local_27d = *(undefined1 *)uVar9;
        local_284 = setTimeFormat(this,(bool)local_27d);
        pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_6);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar1,4);
        pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
                 std::
                 __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                 ::operator->(param_6);
        puVar4 = (undefined4 *)
                 std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
        *puVar4 = local_284;
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                  (asStack_168,param_6);
                    /* try { // try from 001c60ac to 001c60af has its CatchHandler @ 001c65cc */
        mmi::utils::BaseService::replyClientExt(this + 8,param_1,param_3,0,asStack_168);
        std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                  (asStack_168);
      }
    }
  }
  else if (param_2 == 0x1b) {
    pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
             std::
             __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
             ::operator->(param_5);
    lVar8 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(pvVar1);
    if (lVar8 != 0) {
      pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_5);
      puVar12 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
      local_2b9 = *puVar12;
      local_2c0 = setCustomKey1(this,local_2b9);
      pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_6);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar1,4);
      pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_6);
      puVar4 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
      *puVar4 = local_2c0;
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_40,param_6);
                    /* try { // try from 001c6400 to 001c6403 has its CatchHandler @ 001c6678 */
      mmi::utils::BaseService::replyClientExt(this + 8,param_1,param_3,0,asStack_40);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_40);
    }
  }
  else {
    if (param_2 < 0x1b) {
      local_1 = 1;
      local_290 = setAutoBrightnessEnabledToHardware(this,true);
      pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_6);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(pvVar1,4);
      pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(param_6);
      puVar4 = (undefined4 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
      *puVar4 = local_290;
      local_291 = 1;
      local_148 = 1;
      std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
                (&local_148);
      pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_2a8);
      puVar5 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
      *puVar5 = local_291;
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_140,a_Stack_2a8);
                    /* try { // try from 001c6218 to 001c621b has its CatchHandler @ 001c65f4 */
      mmi::utils::BaseService::requestProperty(a_Stack_2b8,this + 8,2,0x3000f016,asStack_140,2000,0)
      ;
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_140);
                    /* try { // try from 001c622c to 001c622f has its CatchHandler @ 001c665c */
      mmi::utils::defaultFutureHolder();
      pFVar10 = (FutureHolder *)
                std::
                __shared_ptr_access<mmi::utils::FutureHolder,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_130);
      std::
      shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
      shared_ptr(asStack_120,a_Stack_2b8);
                    /* try { // try from 001c6254 to 001c6257 has its CatchHandler @ 001c6604 */
      local_8 = utils::FutureHolder::
                cacheFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>
                          (pFVar10,asStack_120);
      std::
      shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
      ~shared_ptr(asStack_120);
      std::shared_ptr<mmi::utils::FutureHolder>::~shared_ptr
                ((shared_ptr<mmi::utils::FutureHolder> *)a_Stack_130);
      pCVar11 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                std::
                __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_2b8);
      local_f0[0] = local_8;
                    /* try { // try from 001c628c to 001c628f has its CatchHandler @ 001c665c */
      std::__cxx11::string::string(asStack_e8,param_1);
      local_c8 = param_3;
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_c0,param_6);
      local_b0 = this;
                    /* try { // try from 001c62b8 to 001c62bb has its CatchHandler @ 001c662c */
      FUN_001c8db4(afStack_110,local_f0);
                    /* try { // try from 001c62c8 to 001c62cb has its CatchHandler @ 001c661c */
      utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onSuccess
                (pCVar11,afStack_110);
      std::function<void(std::vector<unsigned_char,std::allocator<unsigned_char>>const&)>::~function
                (afStack_110);
      FUN_001c5858(local_f0);
      pCVar11 = (CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)
                std::
                __shared_ptr_access<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>,(__gnu_cxx::_Lock_policy)2,false,false>
                ::operator->(a_Stack_2b8);
      local_88[0] = local_8;
                    /* try { // try from 001c62fc to 001c62ff has its CatchHandler @ 001c665c */
      std::__cxx11::string::string(asStack_80,param_1);
      local_60 = param_3;
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_58,param_6);
      local_48 = this;
                    /* try { // try from 001c6328 to 001c632b has its CatchHandler @ 001c664c */
      FUN_001c8e44(afStack_a8,local_88);
                    /* try { // try from 001c6338 to 001c633b has its CatchHandler @ 001c663c */
      utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>::onError
                (pCVar11,afStack_a8);
      std::function<void(mmi::mmi_error_t)>::~function(afStack_a8);
      FUN_001c5984(local_88);
      std::
      shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>::
      ~shared_ptr((shared_ptr<mmi::utils::CFFuture<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                   *)a_Stack_2b8);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_2a8
                );
      return 0;
    }
    if (param_2 == 0x1c) {
      local_2c1 = 6;
      local_30 = 1;
      std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_long>
                (&local_30);
      pvVar1 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
               std::
               __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
               ::operator->(a_Stack_2d8);
      puVar5 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(pvVar1);
      *puVar5 = local_2c1;
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_28,a_Stack_2d8);
                    /* try { // try from 001c6478 to 001c647b has its CatchHandler @ 001c668c */
      mmi::utils::BaseService::setProperty(this + 8,2,0x4000700a,0,asStack_28,0);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_28);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
                (asStack_18,param_6);
                    /* try { // try from 001c64b0 to 001c64b3 has its CatchHandler @ 001c669c */
      mmi::utils::BaseService::replyClientExt(this + 8,param_1,param_3,0,asStack_18);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                (asStack_18);
      std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
                ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_2d8
                );
    }
  }
  return 0xffffffea;
}

