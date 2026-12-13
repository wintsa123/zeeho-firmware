// 功能：功能未能确认；可见对 ecLog、Json::Value::Value 的调用。
// rea decompile_all
// name: CarbitECSDK::LicenseManager::licenseLoop
// address: 0x256690
// body: available
// range: 0x256690-0x25783f inclusive
// range: 0x257990-0x257993 inclusive
// range: 0x257a60-0x257a6b inclusive
// range: 0x257a74-0x257a77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x257990 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x257a68 to 0x1e6c00 std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x257a74 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002575b4) */
/* WARNING: Removing unreachable block (ram,0x002575c8) */
/* WARNING: Removing unreachable block (ram,0x0025710c) */
/* WARNING: Removing unreachable block (ram,0x00257120) */
/* WARNING: Removing unreachable block (ram,0x002570c0) */
/* WARNING: Removing unreachable block (ram,0x002570d0) */
/* WARNING: Removing unreachable block (ram,0x002570e8) */
/* WARNING: Removing unreachable block (ram,0x0025768c) */
/* WARNING: Removing unreachable block (ram,0x00257694) */
/* WARNING: Removing unreachable block (ram,0x002576a4) */
/* WARNING: Removing unreachable block (ram,0x00257090) */
/* WARNING: Removing unreachable block (ram,0x002570a0) */
/* CarbitECSDK::LicenseManager::licenseLoop(void*) */

void CarbitECSDK::LicenseManager::licenseLoop(void *param_1)

{
  string *psVar1;
  string *psVar2;
  char *pcVar3;
  int *piVar4;
  bool bVar5;
  string *psVar6;
  AEvent *pAVar7;
  ulong uVar8;
  pthread_mutex_t *ppVar9;
  undefined8 uVar10;
  char cVar11;
  int iVar12;
  Value *pVVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  long *plVar17;
  long lVar18;
  long *plVar19;
  long *plVar20;
  bool local_131;
  undefined1 *local_130;
  undefined8 uStack_128;
  undefined1 local_120 [16];
  AEvent *local_110;
  ulong local_108;
  ulong local_100 [2];
  undefined1 *local_f0;
  undefined8 uStack_e8;
  undefined1 local_e0 [16];
  pthread_mutex_t *local_d0;
  size_t local_c8;
  undefined1 local_c0 [32];
  undefined1 local_a0 [16];
  timespec local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  AEvent *local_70;
  long *local_68;
  ulong local_60;
  undefined8 uStack_58;
  Value aVStack_50 [40];
  pthread_mutex_t *local_28;
  size_t local_20;
  undefined1 local_18 [24];
  
  *(undefined1 *)((long)param_1 + 0x101) = 1;
  ecLog(1,1,"DEBUG","[LicenseManager]licenseLoop: channel = %d begin",
        *(undefined4 *)((long)param_1 + 0x128));
  local_131 = false;
  local_130 = local_120;
  local_110 = (AEvent *)local_100;
  local_f0 = local_e0;
  uStack_128 = 0;
  local_120[0] = 0;
  local_108 = 0;
  local_100[0] = local_100[0] & 0xffffffffffffff00;
  uStack_e8 = 0;
  local_e0[0] = 0;
                    /* try { // try from 00256734 to 00256737 has its CatchHandler @ 00257a6c */
  Json::Value::Value(aVStack_50,0);
                    /* try { // try from 00256748 to 0025681b has its CatchHandler @ 00257aa4 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getLicenseFields
            ((ECContext *)Singleton<CarbitECSDK::ECContext>::sInstance,(string *)&local_130,
             (string *)&local_f0);
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            (vsnprintf,0x10,"%d",(string *)&local_70,(ulong)*(uint *)((long)param_1 + 0x128));
  uVar8 = local_100[0];
  pAVar7 = local_110;
  if (local_70 == (AEvent *)&local_60) {
    if (local_68 != (long *)0x0) {
      if (local_68 == (long *)0x1) {
        *local_110 = local_60._0_1_;
      }
      else {
        memcpy(local_110,local_70,(size_t)local_68);
      }
    }
    local_110[(long)local_68] = (AEvent)0x0;
    local_108 = (ulong)local_68;
  }
  else {
    if (local_110 != (AEvent *)local_100) {
      local_110 = local_70;
      local_108 = (ulong)local_68;
      local_100[0] = local_60;
      if (pAVar7 != (AEvent *)0x0) {
        local_70 = pAVar7;
        local_60 = uVar8;
        goto LAB_002567c8;
      }
    }
    local_100[0] = local_60;
    local_108 = (ulong)local_68;
    local_110 = local_70;
    local_70 = (AEvent *)&local_60;
  }
LAB_002567c8:
  local_68 = (long *)0x0;
  *local_70 = (AEvent)0x0;
  if (local_70 != (AEvent *)&local_60) {
    operator_delete(local_70);
  }
  pVVar13 = (Value *)Json::Value::operator[](aVStack_50,"id");
  psVar1 = (string *)(local_c0 + 0x10);
  local_c0._16_8_ = local_a0;
  FUN_0024f5c8(psVar1,".","");
                    /* try { // try from 0025682c to 0025682f has its CatchHandler @ 00257aac */
  puVar14 = (undefined8 *)std::__cxx11::string::_M_replace(psVar1,0,0,(char *)local_110,local_108);
  local_90.tv_sec = (__time_t)&local_80;
  if ((undefined8 *)*puVar14 == puVar14 + 2) {
    local_80 = puVar14[2];
    uStack_78 = puVar14[3];
  }
  else {
    local_80 = puVar14[2];
    local_90.tv_sec = (__time_t)*puVar14;
  }
  local_90.tv_nsec = puVar14[1];
  psVar2 = (string *)((long)param_1 + 0x108);
  *puVar14 = puVar14 + 2;
  puVar14[1] = 0;
  *(undefined1 *)(puVar14 + 2) = 0;
                    /* try { // try from 00256874 to 00256877 has its CatchHandler @ 002578f0 */
  puVar14 = (undefined8 *)
            std::__cxx11::string::_M_append
                      ((string *)&local_90,*(char **)((long)param_1 + 0x108),
                       *(ulong *)((long)param_1 + 0x110));
  local_70 = (AEvent *)&local_60;
  if ((ulong *)*puVar14 == puVar14 + 2) {
    local_60 = puVar14[2];
    uStack_58 = puVar14[3];
  }
  else {
    local_60 = puVar14[2];
    local_70 = (AEvent *)*puVar14;
  }
  local_68 = (long *)puVar14[1];
  *puVar14 = puVar14 + 2;
  puVar14[1] = 0;
  *(undefined1 *)(puVar14 + 2) = 0;
                    /* try { // try from 002568b8 to 002568bb has its CatchHandler @ 0025791c */
  Json::Value::Value((Value *)&local_28,(string *)&local_70);
                    /* try { // try from 002568c4 to 002568c7 has its CatchHandler @ 002579f4 */
  Json::Value::operator=(pVVar13,(Value *)&local_28);
  Json::Value::~Value((Value *)&local_28);
  if (local_70 != (AEvent *)&local_60) {
    operator_delete(local_70);
  }
  if ((undefined8 *)local_90.tv_sec != &local_80) {
    operator_delete((void *)local_90.tv_sec);
  }
  if ((undefined1 *)local_c0._16_8_ != local_a0) {
    operator_delete((void *)local_c0._16_8_);
  }
                    /* try { // try from 0025691c to 0025694b has its CatchHandler @ 00257aa4 */
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  psVar6 = Singleton<CarbitECSDK::ECContext>::sInstance;
  local_90.tv_sec = (__time_t)&local_80;
  FUN_0024f5c8(&local_90,"carbit_license_","");
                    /* try { // try from 00256954 to 00256957 has its CatchHandler @ 00257a04 */
  puVar14 = (undefined8 *)
            std::__cxx11::string::_M_append((string *)&local_90,(char *)local_110,local_108);
  local_70 = (AEvent *)&local_60;
  if ((AEvent *)*puVar14 == (AEvent *)(puVar14 + 2)) {
    local_60 = puVar14[2];
    uStack_58 = puVar14[3];
  }
  else {
    local_60 = puVar14[2];
    local_70 = (AEvent *)*puVar14;
  }
  local_68 = (long *)puVar14[1];
  *puVar14 = (AEvent *)(puVar14 + 2);
  puVar14[1] = 0;
  *(undefined1 *)(puVar14 + 2) = 0;
                    /* try { // try from 0025699c to 0025699f has its CatchHandler @ 00257a1c */
  ECContext::getWorkspace(psVar6);
                    /* try { // try from 002569a4 to 002569a7 has its CatchHandler @ 00257a38 */
  cVar11 = haveLicense((string *)&local_28);
  if (local_28 != (pthread_mutex_t *)local_18) {
    operator_delete(local_28);
  }
  if (local_70 != (AEvent *)&local_60) {
    operator_delete(local_70);
  }
  if ((undefined8 *)local_90.tv_sec != &local_80) {
    operator_delete((void *)local_90.tv_sec);
  }
  if (cVar11 == '\0') {
                    /* try { // try from 00256c44 to 00256c6f has its CatchHandler @ 00257aa4 */
    ecLog(1,1,"DEBUG","[LicenseManager]licenseLoop: no license file, checkUuid");
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    ECContext::getClientSetInfo_abi_cxx11_();
                    /* try { // try from 00256c88 to 00256c8b has its CatchHandler @ 00257a78 */
    iVar12 = checkUuid(param_1,psVar2,(string *)&local_110,(string *)&local_130,(string *)&local_28,
                       &local_131);
    if (local_28 != (pthread_mutex_t *)local_18) {
      operator_delete(local_28);
    }
    if (iVar12 != 0) {
                    /* try { // try from 002576dc to 00257723 has its CatchHandler @ 00257aa4 */
      ecLog(1,4,"ERROR","[LicenseManager]licenseLoop: failed to sendCheckCarUuid");
      goto LAB_00256f90;
    }
    if (local_131 == false) {
      ecLog(1,4,"ERROR","[LicenseManager]licenseLoop: sendCheckCarUuid was not supported");
      pVVar13 = (Value *)Json::Value::operator[](aVStack_50,"msg");
      Json::Value::Value((Value *)&local_28,"license not found");
                    /* try { // try from 0025772c to 0025772f has its CatchHandler @ 00257960 */
      Json::Value::operator=(pVVar13,(Value *)&local_28);
      Json::Value::~Value((Value *)&local_28);
LAB_002574ac:
                    /* try { // try from 002574b4 to 002574b7 has its CatchHandler @ 00257aa4 */
      Json::Value::toStyledString_abi_cxx11_(aVStack_50);
                    /* try { // try from 002574c4 to 002574c7 has its CatchHandler @ 00257970 */
      reportLicenseAuthFail(param_1,-2,(string *)&local_28);
      if (local_28 != (pthread_mutex_t *)local_18) {
        operator_delete(local_28);
      }
      goto LAB_00256f90;
    }
  }
  else {
                    /* try { // try from 00256a08 to 00256a0b has its CatchHandler @ 00257aa4 */
    ecLog(1,1,"DEBUG","[LicenseManager]licenseLoop: haveLicense");
    local_c0._16_8_ = local_a0;
    local_d0 = (pthread_mutex_t *)local_c0;
    local_c8 = 0;
    local_c0._0_8_ = local_c0._0_8_ & 0xffffffffffffff00;
    local_c0._24_8_ = (__pthread_internal_list *)0x0;
    local_a0[0] = '\0';
                    /* try { // try from 00256a34 to 00256a6f has its CatchHandler @ 00257a58 */
    iVar12 = decryptLicense(param_1,(string *)&local_d0,psVar1);
    if (iVar12 != 0) {
      ecLog(1,1,"DEBUG","[LicenseManager]licenseLoop: failed to decodeLicense");
      local_28 = (pthread_mutex_t *)local_18;
      FUN_0024f5c8((Value *)&local_28,*(long *)((long)param_1 + 0x108),
                   *(long *)((long)param_1 + 0x108) + *(long *)((long)param_1 + 0x110));
      if (0x7fffffffffffffff - local_20 < 5) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00257a68 to 00257a6b has its CatchHandler @ 00257aa0 */
        std::__throw_length_error("basic_string::append");
      }
                    /* try { // try from 00256a94 to 00256a97 has its CatchHandler @ 00257aa0 */
      std::__cxx11::string::_M_append((string *)&local_28,"WRONG",5);
      uVar10 = local_c0._0_8_;
      ppVar9 = local_d0;
      if (local_28 == (pthread_mutex_t *)local_18) {
        if (local_20 != 0) {
          if (local_20 == 1) {
            local_d0->__size[0] = local_18[0];
          }
          else {
            memcpy(local_d0,local_28,local_20);
          }
        }
        local_d0->__size[local_20] = '\0';
        local_c8 = local_20;
      }
      else {
        local_d0 = local_28;
        local_c8 = local_20;
        if ((ppVar9 == (pthread_mutex_t *)local_c0) ||
           (local_c0._0_8_ = local_18._0_8_, ppVar9 == (pthread_mutex_t *)0x0)) {
          local_c0._0_8_ = local_18._0_8_;
          local_28 = (pthread_mutex_t *)local_18;
        }
        else {
          local_28 = (pthread_mutex_t *)ppVar9->__size;
          local_18._0_8_ = uVar10;
        }
      }
      local_20 = 0;
      local_28->__size[0] = '\0';
      if (local_28 != (pthread_mutex_t *)local_18) {
        operator_delete(local_28);
      }
    }
                    /* try { // try from 00256b00 to 00256b27 has its CatchHandler @ 00257a58 */
    iVar12 = compareUUID(param_1,(string *)&local_d0,psVar2);
    if (iVar12 == 0) {
      ecLog(1,1,"DEBUG","[LicenseManager]licenseLoop: uuids compare same, checkSN, SN %s",
            local_c0._16_8_);
      iVar12 = pthread_mutex_lock((pthread_mutex_t *)mLicenseManagerMutex);
      if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00257990 to 00257993 has its CatchHandler @ 00257a58 */
        std::__throw_system_error(iVar12);
      }
                    /* try { // try from 00256b68 to 00256b6b has its CatchHandler @ 00257a7c */
      puVar15 = (undefined4 *)
                std::__detail::
                _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                ::operator[]((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                              *)(mLicenseManagerSnChannel_abi_cxx11_ +
                                (ulong)*(uint *)((long)param_1 + 0x130) * 0x38),psVar1);
      *puVar15 = *(undefined4 *)((long)param_1 + 0x128);
      pthread_mutex_unlock((pthread_mutex_t *)mLicenseManagerMutex);
                    /* try { // try from 00256b9c to 00256bb3 has its CatchHandler @ 00257a58 */
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      ECContext::getClientSetInfo_abi_cxx11_();
                    /* try { // try from 00256bc4 to 00256bc7 has its CatchHandler @ 00257940 */
      iVar12 = checkSN(param_1,psVar1,(string *)&local_28,&local_131);
      if (local_28 != (pthread_mutex_t *)local_18) {
        operator_delete(local_28);
      }
      if (iVar12 != 0) {
                    /* try { // try from 00257604 to 00257607 has its CatchHandler @ 00257a58 */
        ecLog(1,4,"ERROR","[LicenseManager]licenseLoop: failed to checkSN");
LAB_00257608:
        if ((undefined1 *)local_c0._16_8_ != local_a0) {
          operator_delete((void *)local_c0._16_8_);
        }
        if (local_d0 != (pthread_mutex_t *)local_c0) {
          operator_delete(local_d0);
        }
        goto LAB_00256f90;
      }
      if (local_131 == false) {
        ecLog(1,4,"ERROR","[LicenseManager]licenseLoop: checkSN was not supported");
        pVVar13 = (Value *)Json::Value::operator[](aVStack_50,"msg");
        Json::Value::Value((Value *)&local_28,"license not found");
                    /* try { // try from 002577d4 to 002577d7 has its CatchHandler @ 002578b8 */
        Json::Value::operator=(pVVar13,(Value *)&local_28);
LAB_0025747c:
        Json::Value::~Value((Value *)&local_28);
        if ((undefined1 *)local_c0._16_8_ != local_a0) {
          operator_delete((void *)local_c0._16_8_);
        }
        if (local_d0 != (pthread_mutex_t *)local_c0) {
          operator_delete(local_d0);
        }
        goto LAB_002574ac;
      }
    }
    else {
                    /* try { // try from 00257214 to 0025723b has its CatchHandler @ 00257a58 */
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      psVar1 = Singleton<CarbitECSDK::ECContext>::sInstance;
      local_90.tv_sec = (__time_t)&local_80;
      FUN_0024f5c8(&local_90,"carbit_license_","");
                    /* try { // try from 00257244 to 00257247 has its CatchHandler @ 00257a9c */
      puVar14 = (undefined8 *)
                std::__cxx11::string::_M_append((string *)&local_90,(char *)local_110,local_108);
      local_70 = (AEvent *)&local_60;
      if ((ulong *)*puVar14 == puVar14 + 2) {
        local_60 = puVar14[2];
        uStack_58 = puVar14[3];
      }
      else {
        local_60 = puVar14[2];
        local_70 = (AEvent *)*puVar14;
      }
      local_68 = (long *)puVar14[1];
      *puVar14 = puVar14 + 2;
      puVar14[1] = 0;
      *(undefined1 *)(puVar14 + 2) = 0;
                    /* try { // try from 0025728c to 0025728f has its CatchHandler @ 002579f0 */
      ECContext::getWorkspace(psVar1);
                    /* try { // try from 00257294 to 00257297 has its CatchHandler @ 002579ec */
      deleteLicense((string *)&local_28);
      if (local_28 != (pthread_mutex_t *)local_18) {
        operator_delete(local_28);
      }
      if (local_70 != (AEvent *)&local_60) {
        operator_delete(local_70);
      }
      if ((undefined8 *)local_90.tv_sec != &local_80) {
        operator_delete((void *)local_90.tv_sec);
      }
                    /* try { // try from 002572e4 to 00257313 has its CatchHandler @ 00257a58 */
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      psVar1 = Singleton<CarbitECSDK::ECContext>::sInstance;
      local_90.tv_sec = (__time_t)&local_80;
      FUN_0024f5c8(&local_90,"carbit_clientSet_","");
                    /* try { // try from 0025731c to 0025731f has its CatchHandler @ 002579e4 */
      puVar14 = (undefined8 *)
                std::__cxx11::string::_M_append((string *)&local_90,(char *)local_110,local_108);
      local_70 = (AEvent *)&local_60;
      if ((AEvent *)*puVar14 == (AEvent *)(puVar14 + 2)) {
        local_60 = puVar14[2];
        uStack_58 = puVar14[3];
      }
      else {
        local_60 = puVar14[2];
        local_70 = (AEvent *)*puVar14;
      }
      local_68 = (long *)puVar14[1];
      *puVar14 = (AEvent *)(puVar14 + 2);
      puVar14[1] = 0;
      *(undefined1 *)(puVar14 + 2) = 0;
                    /* try { // try from 00257364 to 00257367 has its CatchHandler @ 002579dc */
      ECContext::getWorkspace(psVar1);
                    /* try { // try from 0025736c to 0025736f has its CatchHandler @ 00257998 */
      deleteLicense((string *)&local_28);
      if (local_28 != (pthread_mutex_t *)local_18) {
        operator_delete(local_28);
      }
      if (local_70 != (AEvent *)&local_60) {
        operator_delete(local_70);
      }
      if ((undefined8 *)local_90.tv_sec != &local_80) {
        operator_delete((void *)local_90.tv_sec);
      }
                    /* try { // try from 002573c4 to 002573ef has its CatchHandler @ 00257a58 */
      ecLog(1,1,"DEBUG","[LicenseManager]licenseLoop: uuids compare different, sendCheckCarUuid");
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      ECContext::getClientSetInfo_abi_cxx11_();
                    /* try { // try from 00257408 to 0025740b has its CatchHandler @ 00257994 */
      iVar12 = checkUuid(param_1,psVar2,(string *)&local_110,(string *)&local_130,
                         (string *)&local_28,&local_131);
      if (local_28 != (pthread_mutex_t *)local_18) {
        operator_delete(local_28);
      }
      if (iVar12 != 0) {
                    /* try { // try from 00257768 to 002577cb has its CatchHandler @ 00257a58 */
        ecLog(1,4,"ERROR","[LicenseManager]licenseLoop: failed to checkUuid");
        goto LAB_00257608;
      }
      if (local_131 == false) {
                    /* try { // try from 00257448 to 0025746f has its CatchHandler @ 00257a58 */
        ecLog(1,4,"ERROR","[LicenseManager]licenseLoop: checkUuid was not supported");
        pVVar13 = (Value *)Json::Value::operator[](aVStack_50,"msg");
        Json::Value::Value((Value *)&local_28,"license not found");
                    /* try { // try from 00257478 to 0025747b has its CatchHandler @ 0025798c */
        Json::Value::operator=(pVVar13,(Value *)&local_28);
        goto LAB_0025747c;
      }
    }
    if ((undefined1 *)local_c0._16_8_ != local_a0) {
      operator_delete((void *)local_c0._16_8_);
    }
    if (local_d0 != (pthread_mutex_t *)local_c0) {
      operator_delete(local_d0);
    }
  }
  pcVar3 = (char *)((long)param_1 + 0x100);
LAB_00256cd8:
  if (*pcVar3 != '\0') {
    do {
                    /* try { // try from 00256cf0 to 00256d03 has its CatchHandler @ 00257aa4 */
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      cVar11 = ECContext::getGlobalLoop((ECContext *)Singleton<CarbitECSDK::ECContext>::sInstance);
      if (cVar11 == '\0') break;
      local_28 = (pthread_mutex_t *)((long)param_1 + 0x98);
      local_70 = (AEvent *)0x0;
      local_68 = (long *)0x0;
      local_20 = local_20 & 0xffffffffffffff00;
      iVar12 = pthread_mutex_lock(local_28);
      if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00257a74 to 00257a77 has its CatchHandler @ 00257938 */
        std::__throw_system_error(iVar12);
      }
      local_20 = CONCAT71(local_20._1_7_,1);
      while (*pcVar3 != '\0') {
                    /* try { // try from 00256d64 to 00256dfb has its CatchHandler @ 00257840 */
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   Singleton<CarbitECSDK::ECContext>::createInstance);
        cVar11 = ECContext::getGlobalLoop((ECContext *)Singleton<CarbitECSDK::ECContext>::sInstance)
        ;
        if ((cVar11 == '\0') || (*(long *)((long)param_1 + 0x78) != *(long *)((long)param_1 + 0x58))
           ) break;
        lVar18 = std::chrono::_V2::system_clock::now();
        local_90.tv_sec = (lVar18 + 1000000000) / 1000000000;
        local_90.tv_nsec = (lVar18 + 1000000000) % 1000000000;
        pthread_cond_timedwait((pthread_cond_t *)((long)param_1 + 200),local_28,&local_90);
        std::chrono::_V2::system_clock::now();
      }
      if (*pcVar3 == '\0') {
LAB_002574e0:
        plVar19 = local_68;
        if (((char)local_20 != '\0') && (local_28 != (pthread_mutex_t *)0x0)) {
          pthread_mutex_unlock(local_28);
          plVar19 = local_68;
        }
        local_68 = plVar19;
        if (plVar19 != (long *)0x0) {
          plVar20 = plVar19 + 1;
          do {
            lVar18 = *plVar20;
            cVar11 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar20,0x10);
            if (bVar5) {
              *(int *)plVar20 = (int)lVar18 + -1;
              cVar11 = ExclusiveMonitorsStatus();
            }
          } while (cVar11 != '\0');
          if ((int)lVar18 == 1) {
            (**(code **)(*plVar19 + 0x10))(plVar19);
            piVar4 = (int *)((long)plVar19 + 0xc);
            do {
              iVar12 = *piVar4;
              cVar11 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar4,0x10);
              if (bVar5) {
                *piVar4 = iVar12 + -1;
                cVar11 = ExclusiveMonitorsStatus();
              }
            } while (cVar11 != '\0');
            if (iVar12 == 1) {
              (**(code **)(*plVar19 + 0x18))(plVar19);
            }
          }
        }
        break;
      }
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      cVar11 = ECContext::getGlobalLoop((ECContext *)Singleton<CarbitECSDK::ECContext>::sInstance);
      plVar19 = local_68;
      if (cVar11 == '\0') goto LAB_002574e0;
      puVar16 = *(undefined8 **)((long)param_1 + 0x58);
      plVar20 = (long *)puVar16[1];
      puVar14 = puVar16 + 1;
      local_70 = (AEvent *)*puVar16;
      if (plVar20 != local_68) {
        if (plVar20 == (long *)0x0) {
          if (local_68 != (long *)0x0) goto LAB_00256e5c;
        }
        else {
          plVar17 = plVar20 + 1;
          do {
            cVar11 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar17,0x10);
            if (bVar5) {
              *(int *)plVar17 = (int)*plVar17 + 1;
              cVar11 = ExclusiveMonitorsStatus();
            }
          } while (cVar11 != '\0');
          if (local_68 != (long *)0x0) {
LAB_00256e5c:
            do {
              plVar17 = local_68 + 1;
              lVar18 = *plVar17;
              cVar11 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(plVar17,0x10);
              if (bVar5) {
                *(int *)plVar17 = (int)lVar18 + -1;
                cVar11 = ExclusiveMonitorsStatus();
              }
            } while (cVar11 != '\0');
            if ((int)lVar18 == 1) {
              (**(code **)(*local_68 + 0x10))(local_68);
              piVar4 = (int *)((long)plVar19 + 0xc);
              do {
                iVar12 = *piVar4;
                cVar11 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(piVar4,0x10);
                if (bVar5) {
                  *piVar4 = iVar12 + -1;
                  cVar11 = ExclusiveMonitorsStatus();
                }
              } while (cVar11 != '\0');
              if (iVar12 == 1) {
                (**(code **)(*plVar19 + 0x18))(plVar19);
                puVar16 = *(undefined8 **)((long)param_1 + 0x58);
                puVar14 = puVar16 + 1;
                goto LAB_00256e80;
              }
            }
          }
          puVar16 = *(undefined8 **)((long)param_1 + 0x58);
          puVar14 = puVar16 + 1;
        }
LAB_00256e80:
        plVar19 = (long *)*puVar14;
        local_68 = plVar20;
      }
      if (puVar16 == (undefined8 *)(*(long *)((long)param_1 + 0x68) + -0x10)) {
        if (plVar19 != (long *)0x0) {
          plVar20 = plVar19 + 1;
          do {
            lVar18 = *plVar20;
            cVar11 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar20,0x10);
            if (bVar5) {
              *(int *)plVar20 = (int)lVar18 + -1;
              cVar11 = ExclusiveMonitorsStatus();
            }
          } while (cVar11 != '\0');
          if ((int)lVar18 == 1) {
            (**(code **)(*plVar19 + 0x10))(plVar19);
            piVar4 = (int *)((long)plVar19 + 0xc);
            do {
              iVar12 = *piVar4;
              cVar11 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar4,0x10);
              if (bVar5) {
                *piVar4 = iVar12 + -1;
                cVar11 = ExclusiveMonitorsStatus();
              }
            } while (cVar11 != '\0');
            if (iVar12 == 1) {
              (**(code **)(*plVar19 + 0x18))(plVar19);
            }
          }
        }
        operator_delete(*(void **)((long)param_1 + 0x60));
        lVar18 = *(long *)(*(long *)((long)param_1 + 0x70) + 8);
        *(long *)((long)param_1 + 0x60) = lVar18;
        *(long *)((long)param_1 + 0x70) = *(long *)((long)param_1 + 0x70) + 8;
        *(long *)((long)param_1 + 0x68) = lVar18 + 0x200;
        *(long *)((long)param_1 + 0x58) = lVar18;
      }
      else {
        if (plVar19 != (long *)0x0) {
          plVar20 = plVar19 + 1;
          do {
            lVar18 = *plVar20;
            cVar11 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(plVar20,0x10);
            if (bVar5) {
              *(int *)plVar20 = (int)lVar18 + -1;
              cVar11 = ExclusiveMonitorsStatus();
            }
          } while (cVar11 != '\0');
          if ((int)lVar18 == 1) {
            (**(code **)(*plVar19 + 0x10))(plVar19);
            piVar4 = (int *)((long)plVar19 + 0xc);
            do {
              iVar12 = *piVar4;
              cVar11 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar4,0x10);
              if (bVar5) {
                *piVar4 = iVar12 + -1;
                cVar11 = ExclusiveMonitorsStatus();
              }
            } while (cVar11 != '\0');
            if (iVar12 == 1) {
              (**(code **)(*plVar19 + 0x18))(plVar19);
            }
          }
          puVar16 = *(undefined8 **)((long)param_1 + 0x58);
        }
        *(undefined8 **)((long)param_1 + 0x58) = puVar16 + 2;
      }
      if (((char)local_20 != '\0') && (local_28 != (pthread_mutex_t *)0x0)) {
        pthread_mutex_unlock(local_28);
      }
                    /* try { // try from 00256edc to 00256f0f has its CatchHandler @ 00257938 */
      iVar12 = AEvent::getEventType(local_70);
      if ((((iVar12 == 0xd) || (iVar12 = AEvent::getEventType(local_70), iVar12 == 0xf)) ||
          (iVar12 = AEvent::getEventType(local_70), iVar12 == 0x10)) ||
         (iVar12 = AEvent::getEventType(local_70), iVar12 == 0xe)) {
                    /* try { // try from 0025706c to 0025706f has its CatchHandler @ 00257938 */
        handleLicenseResult(param_1,(shared_ptr *)&local_70);
      }
      plVar19 = local_68;
      if (local_68 == (long *)0x0) goto LAB_00256cd8;
      plVar20 = local_68 + 1;
      do {
        lVar18 = *plVar20;
        cVar11 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar20,0x10);
        if (bVar5) {
          *(int *)plVar20 = (int)lVar18 + -1;
          cVar11 = ExclusiveMonitorsStatus();
        }
      } while (cVar11 != '\0');
      if ((int)lVar18 != 1) goto LAB_00256cd8;
      (**(code **)(*local_68 + 0x10))(local_68);
      piVar4 = (int *)((long)plVar19 + 0xc);
      do {
        iVar12 = *piVar4;
        cVar11 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar5) {
          *piVar4 = iVar12 + -1;
          cVar11 = ExclusiveMonitorsStatus();
        }
      } while (cVar11 != '\0');
      if (iVar12 != 1) goto LAB_00256cd8;
      (**(code **)(*plVar19 + 0x18))(plVar19);
      if (*pcVar3 == '\0') break;
    } while( true );
  }
LAB_00256f90:
  *(undefined1 *)((long)param_1 + 0x101) = 0;
                    /* try { // try from 00256fb4 to 00256fb7 has its CatchHandler @ 00257aa4 */
  ecLog(1,1,"DEBUG","[LicenseManager]licenseLoop: channel = %d end",
        *(undefined4 *)((long)param_1 + 0x128));
  Json::Value::~Value(aVStack_50);
  if (local_f0 != local_e0) {
    operator_delete(local_f0);
  }
  if (local_110 != (AEvent *)local_100) {
    operator_delete(local_110);
  }
  if (local_130 != local_120) {
    operator_delete(local_130);
  }
  return;
}

