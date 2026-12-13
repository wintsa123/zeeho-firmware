// 功能：功能未能确认；可见对 ecLog、Json::Value::Value 的调用。
// rea decompile_all
// name: CarbitECSDK::P2CService::hudLoop
// address: 0x22aeb8
// body: available
// range: 0x22aeb8-0x22b58b inclusive
// range: 0x22b5a8-0x22b5ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x22b588 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x22b5a8 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0022b524) */
/* CarbitECSDK::P2CService::hudLoop(void*) */

void CarbitECSDK::P2CService::hudLoop(void *param_1)

{
  char *pcVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  uint *puVar3;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  Value *pVVar8;
  undefined8 uVar9;
  long *plVar10;
  long lVar11;
  uint uVar12;
  pthread_mutex_t *local_1a0;
  char local_198;
  Value aVStack_190 [40];
  timespec local_168;
  undefined4 local_158;
  undefined4 local_154;
  undefined8 local_150;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 uStack_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  char *local_120;
  char *local_118;
  Reader aRStack_110 [272];
  
  ecLog(1,1,"DEBUG","[P2CService]hudLoop: begin");
  Json::Value::Value(aVStack_190,0);
                    /* try { // try from 0022af0c to 0022af0f has its CatchHandler @ 0022b5e0 */
  Json::Reader::Reader(aRStack_110);
  pcVar1 = (char *)((long)param_1 + 0x98);
LAB_0022af3c:
  cVar5 = *pcVar1;
  do {
    if (cVar5 == '\0') goto LAB_0022b130;
                    /* try { // try from 0022af58 to 0022af6b has its CatchHandler @ 0022b5ac */
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    cVar5 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (cVar5 == '\0') goto LAB_0022b130;
    local_1a0 = (pthread_mutex_t *)((long)param_1 + 0x3b0);
    local_198 = 0;
    if (local_1a0 == (pthread_mutex_t *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0022b588 to 0022b58b has its CatchHandler @ 0022b58c */
      std::__throw_system_error(1);
    }
    iVar6 = pthread_mutex_lock(local_1a0);
    if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0022b5a8 to 0022b5ab has its CatchHandler @ 0022b5b0 */
      std::__throw_system_error(iVar6);
    }
    local_198 = '\x01';
    while (*pcVar1 != '\0') {
                    /* try { // try from 0022afbc to 0022b04f has its CatchHandler @ 0022b5b4 */
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      cVar5 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
      if ((cVar5 == '\0') || (*(long *)((long)param_1 + 0x1c0) != *(long *)((long)param_1 + 0x1a0)))
      break;
      lVar11 = std::chrono::_V2::system_clock::now();
      local_168.tv_sec = (lVar11 + 1000000000) / 1000000000;
      local_168.tv_nsec = (lVar11 + 1000000000) % 1000000000;
      pthread_cond_timedwait((pthread_cond_t *)((long)param_1 + 0x2c0),local_1a0,&local_168);
      std::chrono::_V2::system_clock::now();
    }
    if (*pcVar1 == '\0') {
LAB_0022b570:
      if (local_198 != '\0') {
        std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_1a0);
      }
LAB_0022b130:
                    /* try { // try from 0022b148 to 0022b14b has its CatchHandler @ 0022b5ac */
      ecLog(1,1,"DEBUG","[P2CService]hudLoop: end");
      Json::Reader::~Reader(aRStack_110);
      Json::Value::~Value(aVStack_190);
      return;
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    cVar5 = ECContext::getTransportLoop(Singleton<CarbitECSDK::ECContext>::sInstance);
    if (cVar5 == '\0') goto LAB_0022b570;
    plVar10 = *(long **)((long)param_1 + 0x1a0);
    puVar3 = (uint *)*plVar10;
    this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar10[1];
    if (this == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      if (plVar10 != (long *)(*(long *)((long)param_1 + 0x1b0) + -0x10)) goto LAB_0022b0ac;
LAB_0022b518:
      std::
      deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
      ::_M_pop_front_aux((deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
                          *)((long)param_1 + 400));
    }
    else {
      p_Var2 = this + 8;
      do {
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(p_Var2,0x10);
        if (bVar4) {
          *(int *)p_Var2 = *(int *)p_Var2 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      plVar10 = *(long **)((long)param_1 + 0x1a0);
      if (plVar10 == (long *)(*(long *)((long)param_1 + 0x1b0) + -0x10)) goto LAB_0022b518;
      if ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar10[1] !=
          (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
                  ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)plVar10[1]);
        plVar10 = *(long **)((long)param_1 + 0x1a0);
      }
LAB_0022b0ac:
      *(long **)((long)param_1 + 0x1a0) = plVar10 + 2;
    }
    if ((local_198 != '\0') && (local_1a0 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(local_1a0);
    }
                    /* try { // try from 0022b0c0 to 0022b0e3 has its CatchHandler @ 0022b5cc */
    Json::Value::clear(aVStack_190);
    lVar11 = *(long *)(puVar3 + 2);
    local_168.tv_sec = (__time_t)&local_158;
    FUN_0021f590(&local_168,lVar11,lVar11 + (ulong)*puVar3);
                    /* try { // try from 0022b0f4 to 0022b0f7 has its CatchHandler @ 0022b5f8 */
    cVar5 = Json::Reader::parse(aRStack_110,(string *)&local_168,aVStack_190,true);
    if ((undefined4 *)local_168.tv_sec != &local_158) {
      operator_delete((void *)local_168.tv_sec);
    }
    if (cVar5 != '\0') {
      local_168.tv_sec._4_4_ = 0;
      local_144 = 0;
      local_128 = 0;
      uStack_124 = 0;
      local_168.tv_sec._0_4_ = 2;
      local_168.tv_nsec._0_4_ = 0x42a208;
      local_168.tv_nsec._4_4_ = 0;
      local_158 = 0xfffffc18;
      local_154 = 6;
      local_150 = 0xfffffc18fffffc18;
      local_148 = 0xa2;
      uStack_140 = 0x42a208;
      uStack_13c = 0;
      local_138 = 0xfffffc18;
      local_134 = 0xfffffc18;
      uStack_130 = 0xfffffc18;
      local_12c = 0xfffffc18;
      local_120 = "";
      local_118 = "";
                    /* try { // try from 0022b1e0 to 0022b56b has its CatchHandler @ 0022b5cc */
      pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"status");
      cVar5 = Json::Value::isInt(pVVar8);
      if (cVar5 != '\0') {
        pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"status");
        local_168.tv_sec._0_4_ = Json::Value::asInt(pVVar8);
      }
      uVar12 = (uint)(cVar5 != '\0');
      pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"currentRoad");
      cVar5 = Json::Value::isString(pVVar8);
      if (cVar5 != '\0') {
        pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"currentRoad");
        uVar9 = Json::Value::asCString(pVVar8);
        uVar12 = uVar12 + 1;
        local_168.tv_nsec._0_4_ = (undefined4)uVar9;
        local_168.tv_nsec._4_4_ = (undefined4)((ulong)uVar9 >> 0x20);
      }
      pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"carDirection");
      cVar5 = Json::Value::isInt(pVVar8);
      if (cVar5 != '\0') {
        pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"carDirection");
        local_158 = Json::Value::asInt(pVVar8);
        uVar12 = uVar12 + 1;
      }
      pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"cameraType");
      cVar5 = Json::Value::isInt(pVVar8);
      if (cVar5 != '\0') {
        pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"cameraType");
        local_154 = Json::Value::asInt(pVVar8);
        uVar12 = uVar12 + 1;
      }
      pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"cameraSpeed");
      cVar5 = Json::Value::isInt(pVVar8);
      if (cVar5 != '\0') {
        pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"cameraSpeed");
        uVar7 = Json::Value::asInt(pVVar8);
        uVar12 = uVar12 + 1;
        local_150 = CONCAT44(local_150._4_4_,uVar7);
      }
      pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"cameraDistance");
      cVar5 = Json::Value::isInt(pVVar8);
      if (cVar5 != '\0') {
        pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"cameraDistance");
        uVar7 = Json::Value::asInt(pVVar8);
        uVar12 = uVar12 + 1;
        local_150 = CONCAT44(uVar7,(undefined4)local_150);
      }
      pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"naviIcon");
      cVar5 = Json::Value::isInt(pVVar8);
      if (cVar5 != '\0') {
        pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"naviIcon");
        local_148 = Json::Value::asInt(pVVar8);
        uVar12 = uVar12 + 1;
      }
      pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"nextRoad");
      cVar5 = Json::Value::isString(pVVar8);
      if (cVar5 != '\0') {
        pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"nextRoad");
        uVar9 = Json::Value::asCString(pVVar8);
        uVar12 = uVar12 + 1;
        uStack_140 = (undefined4)uVar9;
        uStack_13c = (undefined4)((ulong)uVar9 >> 0x20);
      }
      pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"roadRemainingDistance");
      cVar5 = Json::Value::isInt(pVVar8);
      if (cVar5 != '\0') {
        pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"roadRemainingDistance");
        local_138 = Json::Value::asInt(pVVar8);
        uVar12 = uVar12 + 1;
      }
      pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"roadRemainingTime");
      cVar5 = Json::Value::isInt(pVVar8);
      if (cVar5 != '\0') {
        pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"roadRemainingTime");
        local_134 = Json::Value::asInt(pVVar8);
        uVar12 = uVar12 + 1;
      }
      pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"destinationRemainingDistance");
      cVar5 = Json::Value::isInt(pVVar8);
      if (cVar5 != '\0') {
        pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"destinationRemainingDistance");
        uStack_130 = Json::Value::asInt(pVVar8);
        uVar12 = uVar12 + 1;
      }
      pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"destinationRemainingTime");
      cVar5 = Json::Value::isInt(pVVar8);
      if (cVar5 != '\0') {
        pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"destinationRemainingTime");
        local_12c = Json::Value::asInt(pVVar8);
        uVar12 = uVar12 + 1;
      }
      pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"arriveTime");
      cVar5 = Json::Value::isInt64(pVVar8);
      if (cVar5 != '\0') {
        pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"arriveTime");
        uVar9 = Json::Value::asUInt64(pVVar8);
        uVar12 = uVar12 + 1;
        local_128 = (undefined4)uVar9;
        uStack_124 = (undefined4)((ulong)uVar9 >> 0x20);
      }
      pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"arriveTimeZone");
      cVar5 = Json::Value::isString(pVVar8);
      if (cVar5 != '\0') {
        pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"arriveTimeZone");
        local_120 = (char *)Json::Value::asCString(pVVar8);
        uVar12 = uVar12 + 1;
      }
      pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"naviDestination");
      cVar5 = Json::Value::isString(pVVar8);
      if (cVar5 == '\0') {
        if (uVar12 != 0) {
          (**(code **)(**(long **)((long)param_1 + 0x68) + 0x28))
                    (*(long **)((long)param_1 + 0x68),&local_168);
        }
      }
      else {
        pVVar8 = (Value *)Json::Value::operator[](aVStack_190,"naviDestination");
        local_118 = (char *)Json::Value::asCString(pVVar8);
        (**(code **)(**(long **)((long)param_1 + 0x68) + 0x28))
                  (*(long **)((long)param_1 + 0x68),&local_168);
      }
    }
    if (this == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) goto LAB_0022af3c;
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
    cVar5 = *pcVar1;
  } while( true );
}

