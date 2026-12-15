// 功能：功能未能确认；可见对 ecLog、Json::Value::Value 的调用。
// rea decompile_all
// name: FUN_0025668c
// address: 0x25668c
// body: available
// range: 0x25668c-0x25668f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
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

void FUN_0025668c(LicenseManager *param_1)

{
  string *psVar1;
  string *psVar2;
  LicenseManager *pLVar3;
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
  bool bStack_131;
  undefined1 *puStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [16];
  AEvent *pAStack_110;
  ulong uStack_108;
  ulong auStack_100 [2];
  undefined1 *puStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  pthread_mutex_t *ppStack_d0;
  size_t sStack_c8;
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [16];
  timespec tStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  AEvent *pAStack_70;
  long *plStack_68;
  ulong uStack_60;
  undefined8 uStack_58;
  Value aVStack_50 [40];
  pthread_mutex_t *ppStack_28;
  size_t sStack_20;
  undefined1 auStack_18 [24];
  
  param_1[0x101] = (LicenseManager)0x1;
  ecLog(1,1,"DEBUG","[LicenseManager]licenseLoop: channel = %d begin",
        *(undefined4 *)(param_1 + 0x128));
  bStack_131 = false;
  puStack_130 = auStack_120;
  pAStack_110 = (AEvent *)auStack_100;
  puStack_f0 = auStack_e0;
  uStack_128 = 0;
  auStack_120[0] = 0;
  uStack_108 = 0;
  auStack_100[0] = auStack_100[0] & 0xffffffffffffff00;
  uStack_e8 = 0;
  auStack_e0[0] = 0;
  Json::Value::Value(aVStack_50,0);
  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
  CarbitECSDK::ECContext::getLicenseFields
            ((ECContext *)CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance,
             (string *)&puStack_130,(string *)&puStack_f0);
  __gnu_cxx::__to_xstring<std::__cxx11::string,char>
            (vsnprintf,0x10,"%d",(string *)&pAStack_70,(ulong)*(uint *)(param_1 + 0x128));
  uVar8 = auStack_100[0];
  pAVar7 = pAStack_110;
  if (pAStack_70 == (AEvent *)&uStack_60) {
    if (plStack_68 != (long *)0x0) {
      if (plStack_68 == (long *)0x1) {
        *pAStack_110 = uStack_60._0_1_;
      }
      else {
        memcpy(pAStack_110,pAStack_70,(size_t)plStack_68);
      }
    }
    pAStack_110[(long)plStack_68] = (AEvent)0x0;
    uStack_108 = (ulong)plStack_68;
  }
  else {
    if (pAStack_110 != (AEvent *)auStack_100) {
      pAStack_110 = pAStack_70;
      uStack_108 = (ulong)plStack_68;
      auStack_100[0] = uStack_60;
      if (pAVar7 != (AEvent *)0x0) {
        pAStack_70 = pAVar7;
        uStack_60 = uVar8;
        goto LAB_002567c8;
      }
    }
    auStack_100[0] = uStack_60;
    uStack_108 = (ulong)plStack_68;
    pAStack_110 = pAStack_70;
    pAStack_70 = (AEvent *)&uStack_60;
  }
LAB_002567c8:
  plStack_68 = (long *)0x0;
  *pAStack_70 = (AEvent)0x0;
  if (pAStack_70 != (AEvent *)&uStack_60) {
    operator_delete(pAStack_70);
  }
  pVVar13 = (Value *)Json::Value::operator[](aVStack_50,"id");
  psVar1 = (string *)(auStack_c0 + 0x10);
  auStack_c0._16_8_ = auStack_a0;
  FUN_0024f5c8(psVar1,".","");
  puVar14 = (undefined8 *)
            std::__cxx11::string::_M_replace(psVar1,0,0,(char *)pAStack_110,uStack_108);
  tStack_90.tv_sec = (__time_t)&uStack_80;
  if ((undefined8 *)*puVar14 == puVar14 + 2) {
    uStack_80 = puVar14[2];
    uStack_78 = puVar14[3];
  }
  else {
    uStack_80 = puVar14[2];
    tStack_90.tv_sec = (__time_t)*puVar14;
  }
  tStack_90.tv_nsec = puVar14[1];
  psVar2 = (string *)(param_1 + 0x108);
  *puVar14 = puVar14 + 2;
  puVar14[1] = 0;
  *(undefined1 *)(puVar14 + 2) = 0;
  puVar14 = (undefined8 *)
            std::__cxx11::string::_M_append
                      ((string *)&tStack_90,*(char **)(param_1 + 0x108),*(ulong *)(param_1 + 0x110))
  ;
  pAStack_70 = (AEvent *)&uStack_60;
  if ((ulong *)*puVar14 == puVar14 + 2) {
    uStack_60 = puVar14[2];
    uStack_58 = puVar14[3];
  }
  else {
    uStack_60 = puVar14[2];
    pAStack_70 = (AEvent *)*puVar14;
  }
  plStack_68 = (long *)puVar14[1];
  *puVar14 = puVar14 + 2;
  puVar14[1] = 0;
  *(undefined1 *)(puVar14 + 2) = 0;
  Json::Value::Value((Value *)&ppStack_28,(string *)&pAStack_70);
  Json::Value::operator=(pVVar13,(Value *)&ppStack_28);
  Json::Value::~Value((Value *)&ppStack_28);
  if (pAStack_70 != (AEvent *)&uStack_60) {
    operator_delete(pAStack_70);
  }
  if ((undefined8 *)tStack_90.tv_sec != &uStack_80) {
    operator_delete((void *)tStack_90.tv_sec);
  }
  if ((undefined1 *)auStack_c0._16_8_ != auStack_a0) {
    operator_delete((void *)auStack_c0._16_8_);
  }
  std::call_once<void(&)()>
            ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
  psVar6 = CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance;
  tStack_90.tv_sec = (__time_t)&uStack_80;
  FUN_0024f5c8(&tStack_90,"carbit_license_","");
  puVar14 = (undefined8 *)
            std::__cxx11::string::_M_append((string *)&tStack_90,(char *)pAStack_110,uStack_108);
  pAStack_70 = (AEvent *)&uStack_60;
  if ((AEvent *)*puVar14 == (AEvent *)(puVar14 + 2)) {
    uStack_60 = puVar14[2];
    uStack_58 = puVar14[3];
  }
  else {
    uStack_60 = puVar14[2];
    pAStack_70 = (AEvent *)*puVar14;
  }
  plStack_68 = (long *)puVar14[1];
  *puVar14 = (AEvent *)(puVar14 + 2);
  puVar14[1] = 0;
  *(undefined1 *)(puVar14 + 2) = 0;
  CarbitECSDK::ECContext::getWorkspace(psVar6);
  cVar11 = CarbitECSDK::LicenseManager::haveLicense((string *)&ppStack_28);
  if (ppStack_28 != (pthread_mutex_t *)auStack_18) {
    operator_delete(ppStack_28);
  }
  if (pAStack_70 != (AEvent *)&uStack_60) {
    operator_delete(pAStack_70);
  }
  if ((undefined8 *)tStack_90.tv_sec != &uStack_80) {
    operator_delete((void *)tStack_90.tv_sec);
  }
  if (cVar11 == '\0') {
    ecLog(1,1,"DEBUG","[LicenseManager]licenseLoop: no license file, checkUuid");
    std::call_once<void(&)()>
              ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
    CarbitECSDK::ECContext::getClientSetInfo_abi_cxx11_();
    iVar12 = CarbitECSDK::LicenseManager::checkUuid
                       (param_1,psVar2,(string *)&pAStack_110,(string *)&puStack_130,
                        (string *)&ppStack_28,&bStack_131);
    if (ppStack_28 != (pthread_mutex_t *)auStack_18) {
      operator_delete(ppStack_28);
    }
    if (iVar12 != 0) {
      ecLog(1,4,"ERROR","[LicenseManager]licenseLoop: failed to sendCheckCarUuid");
      goto LAB_00256f90;
    }
    if (bStack_131 == false) {
      ecLog(1,4,"ERROR","[LicenseManager]licenseLoop: sendCheckCarUuid was not supported");
      pVVar13 = (Value *)Json::Value::operator[](aVStack_50,"msg");
      Json::Value::Value((Value *)&ppStack_28,"license not found");
      Json::Value::operator=(pVVar13,(Value *)&ppStack_28);
      Json::Value::~Value((Value *)&ppStack_28);
LAB_002574ac:
      Json::Value::toStyledString_abi_cxx11_(aVStack_50);
      CarbitECSDK::LicenseManager::reportLicenseAuthFail(param_1,-2,(string *)&ppStack_28);
      if (ppStack_28 != (pthread_mutex_t *)auStack_18) {
        operator_delete(ppStack_28);
      }
      goto LAB_00256f90;
    }
  }
  else {
    ecLog(1,1,"DEBUG","[LicenseManager]licenseLoop: haveLicense");
    auStack_c0._16_8_ = auStack_a0;
    ppStack_d0 = (pthread_mutex_t *)auStack_c0;
    sStack_c8 = 0;
    auStack_c0._0_8_ = auStack_c0._0_8_ & 0xffffffffffffff00;
    auStack_c0._24_8_ = (__pthread_internal_list *)0x0;
    auStack_a0[0] = '\0';
    iVar12 = CarbitECSDK::LicenseManager::decryptLicense(param_1,(string *)&ppStack_d0,psVar1);
    if (iVar12 != 0) {
      ecLog(1,1,"DEBUG","[LicenseManager]licenseLoop: failed to decodeLicense");
      ppStack_28 = (pthread_mutex_t *)auStack_18;
      FUN_0024f5c8((Value *)&ppStack_28,*(long *)(param_1 + 0x108),
                   *(long *)(param_1 + 0x108) + *(long *)(param_1 + 0x110));
      if (0x7fffffffffffffff - sStack_20 < 5) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      std::__cxx11::string::_M_append((string *)&ppStack_28,"WRONG",5);
      uVar10 = auStack_c0._0_8_;
      ppVar9 = ppStack_d0;
      if (ppStack_28 == (pthread_mutex_t *)auStack_18) {
        if (sStack_20 != 0) {
          if (sStack_20 == 1) {
            ppStack_d0->__size[0] = auStack_18[0];
          }
          else {
            memcpy(ppStack_d0,ppStack_28,sStack_20);
          }
        }
        ppStack_d0->__size[sStack_20] = '\0';
        sStack_c8 = sStack_20;
      }
      else {
        ppStack_d0 = ppStack_28;
        sStack_c8 = sStack_20;
        if ((ppVar9 == (pthread_mutex_t *)auStack_c0) ||
           (auStack_c0._0_8_ = auStack_18._0_8_, ppVar9 == (pthread_mutex_t *)0x0)) {
          auStack_c0._0_8_ = auStack_18._0_8_;
          ppStack_28 = (pthread_mutex_t *)auStack_18;
        }
        else {
          ppStack_28 = (pthread_mutex_t *)ppVar9->__size;
          auStack_18._0_8_ = uVar10;
        }
      }
      sStack_20 = 0;
      ppStack_28->__size[0] = '\0';
      if (ppStack_28 != (pthread_mutex_t *)auStack_18) {
        operator_delete(ppStack_28);
      }
    }
    iVar12 = CarbitECSDK::LicenseManager::compareUUID(param_1,(string *)&ppStack_d0,psVar2);
    if (iVar12 == 0) {
      ecLog(1,1,"DEBUG","[LicenseManager]licenseLoop: uuids compare same, checkSN, SN %s",
            auStack_c0._16_8_);
      iVar12 = pthread_mutex_lock((pthread_mutex_t *)
                                  CarbitECSDK::LicenseManager::mLicenseManagerMutex);
      if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar12);
      }
      puVar15 = (undefined4 *)
                std::__detail::
                _Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                ::operator[]((_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
                              *)(CarbitECSDK::LicenseManager::mLicenseManagerSnChannel_abi_cxx11_ +
                                (ulong)*(uint *)(param_1 + 0x130) * 0x38),psVar1);
      *puVar15 = *(undefined4 *)(param_1 + 0x128);
      pthread_mutex_unlock((pthread_mutex_t *)CarbitECSDK::LicenseManager::mLicenseManagerMutex);
      std::call_once<void(&)()>
                ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
      CarbitECSDK::ECContext::getClientSetInfo_abi_cxx11_();
      iVar12 = CarbitECSDK::LicenseManager::checkSN
                         (param_1,psVar1,(string *)&ppStack_28,&bStack_131);
      if (ppStack_28 != (pthread_mutex_t *)auStack_18) {
        operator_delete(ppStack_28);
      }
      if (iVar12 != 0) {
        ecLog(1,4,"ERROR","[LicenseManager]licenseLoop: failed to checkSN");
LAB_00257608:
        if ((undefined1 *)auStack_c0._16_8_ != auStack_a0) {
          operator_delete((void *)auStack_c0._16_8_);
        }
        if (ppStack_d0 != (pthread_mutex_t *)auStack_c0) {
          operator_delete(ppStack_d0);
        }
        goto LAB_00256f90;
      }
      if (bStack_131 == false) {
        ecLog(1,4,"ERROR","[LicenseManager]licenseLoop: checkSN was not supported");
        pVVar13 = (Value *)Json::Value::operator[](aVStack_50,"msg");
        Json::Value::Value((Value *)&ppStack_28,"license not found");
        Json::Value::operator=(pVVar13,(Value *)&ppStack_28);
LAB_0025747c:
        Json::Value::~Value((Value *)&ppStack_28);
        if ((undefined1 *)auStack_c0._16_8_ != auStack_a0) {
          operator_delete((void *)auStack_c0._16_8_);
        }
        if (ppStack_d0 != (pthread_mutex_t *)auStack_c0) {
          operator_delete(ppStack_d0);
        }
        goto LAB_002574ac;
      }
    }
    else {
      std::call_once<void(&)()>
                ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
      psVar1 = CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance;
      tStack_90.tv_sec = (__time_t)&uStack_80;
      FUN_0024f5c8(&tStack_90,"carbit_license_","");
      puVar14 = (undefined8 *)
                std::__cxx11::string::_M_append((string *)&tStack_90,(char *)pAStack_110,uStack_108)
      ;
      pAStack_70 = (AEvent *)&uStack_60;
      if ((ulong *)*puVar14 == puVar14 + 2) {
        uStack_60 = puVar14[2];
        uStack_58 = puVar14[3];
      }
      else {
        uStack_60 = puVar14[2];
        pAStack_70 = (AEvent *)*puVar14;
      }
      plStack_68 = (long *)puVar14[1];
      *puVar14 = puVar14 + 2;
      puVar14[1] = 0;
      *(undefined1 *)(puVar14 + 2) = 0;
      CarbitECSDK::ECContext::getWorkspace(psVar1);
      CarbitECSDK::LicenseManager::deleteLicense((string *)&ppStack_28);
      if (ppStack_28 != (pthread_mutex_t *)auStack_18) {
        operator_delete(ppStack_28);
      }
      if (pAStack_70 != (AEvent *)&uStack_60) {
        operator_delete(pAStack_70);
      }
      if ((undefined8 *)tStack_90.tv_sec != &uStack_80) {
        operator_delete((void *)tStack_90.tv_sec);
      }
      std::call_once<void(&)()>
                ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
      psVar1 = CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance;
      tStack_90.tv_sec = (__time_t)&uStack_80;
      FUN_0024f5c8(&tStack_90,"carbit_clientSet_","");
      puVar14 = (undefined8 *)
                std::__cxx11::string::_M_append((string *)&tStack_90,(char *)pAStack_110,uStack_108)
      ;
      pAStack_70 = (AEvent *)&uStack_60;
      if ((AEvent *)*puVar14 == (AEvent *)(puVar14 + 2)) {
        uStack_60 = puVar14[2];
        uStack_58 = puVar14[3];
      }
      else {
        uStack_60 = puVar14[2];
        pAStack_70 = (AEvent *)*puVar14;
      }
      plStack_68 = (long *)puVar14[1];
      *puVar14 = (AEvent *)(puVar14 + 2);
      puVar14[1] = 0;
      *(undefined1 *)(puVar14 + 2) = 0;
      CarbitECSDK::ECContext::getWorkspace(psVar1);
      CarbitECSDK::LicenseManager::deleteLicense((string *)&ppStack_28);
      if (ppStack_28 != (pthread_mutex_t *)auStack_18) {
        operator_delete(ppStack_28);
      }
      if (pAStack_70 != (AEvent *)&uStack_60) {
        operator_delete(pAStack_70);
      }
      if ((undefined8 *)tStack_90.tv_sec != &uStack_80) {
        operator_delete((void *)tStack_90.tv_sec);
      }
      ecLog(1,1,"DEBUG","[LicenseManager]licenseLoop: uuids compare different, sendCheckCarUuid");
      std::call_once<void(&)()>
                ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
      CarbitECSDK::ECContext::getClientSetInfo_abi_cxx11_();
      iVar12 = CarbitECSDK::LicenseManager::checkUuid
                         (param_1,psVar2,(string *)&pAStack_110,(string *)&puStack_130,
                          (string *)&ppStack_28,&bStack_131);
      if (ppStack_28 != (pthread_mutex_t *)auStack_18) {
        operator_delete(ppStack_28);
      }
      if (iVar12 != 0) {
        ecLog(1,4,"ERROR","[LicenseManager]licenseLoop: failed to checkUuid");
        goto LAB_00257608;
      }
      if (bStack_131 == false) {
        ecLog(1,4,"ERROR","[LicenseManager]licenseLoop: checkUuid was not supported");
        pVVar13 = (Value *)Json::Value::operator[](aVStack_50,"msg");
        Json::Value::Value((Value *)&ppStack_28,"license not found");
        Json::Value::operator=(pVVar13,(Value *)&ppStack_28);
        goto LAB_0025747c;
      }
    }
    if ((undefined1 *)auStack_c0._16_8_ != auStack_a0) {
      operator_delete((void *)auStack_c0._16_8_);
    }
    if (ppStack_d0 != (pthread_mutex_t *)auStack_c0) {
      operator_delete(ppStack_d0);
    }
  }
  pLVar3 = param_1 + 0x100;
LAB_00256cd8:
  if (*pLVar3 != (LicenseManager)0x0) {
    do {
      std::call_once<void(&)()>
                ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
      cVar11 = CarbitECSDK::ECContext::getGlobalLoop
                         ((ECContext *)CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance);
      if (cVar11 == '\0') break;
      ppStack_28 = (pthread_mutex_t *)(param_1 + 0x98);
      pAStack_70 = (AEvent *)0x0;
      plStack_68 = (long *)0x0;
      sStack_20 = sStack_20 & 0xffffffffffffff00;
      iVar12 = pthread_mutex_lock(ppStack_28);
      if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar12);
      }
      sStack_20 = CONCAT71(sStack_20._1_7_,1);
      while (*pLVar3 != (LicenseManager)0x0) {
        std::call_once<void(&)()>
                  ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                   CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
        cVar11 = CarbitECSDK::ECContext::getGlobalLoop
                           ((ECContext *)CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance);
        if ((cVar11 == '\0') || (*(long *)(param_1 + 0x78) != *(long *)(param_1 + 0x58))) break;
        lVar18 = std::chrono::_V2::system_clock::now();
        tStack_90.tv_sec = (lVar18 + 1000000000) / 1000000000;
        tStack_90.tv_nsec = (lVar18 + 1000000000) % 1000000000;
        pthread_cond_timedwait((pthread_cond_t *)(param_1 + 200),ppStack_28,&tStack_90);
        std::chrono::_V2::system_clock::now();
      }
      if (*pLVar3 == (LicenseManager)0x0) {
LAB_002574e0:
        plVar19 = plStack_68;
        if (((char)sStack_20 != '\0') && (ppStack_28 != (pthread_mutex_t *)0x0)) {
          pthread_mutex_unlock(ppStack_28);
          plVar19 = plStack_68;
        }
        plStack_68 = plVar19;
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
                ((once_flag *)&CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 CarbitECSDK::Singleton<CarbitECSDK::ECContext>::createInstance);
      cVar11 = CarbitECSDK::ECContext::getGlobalLoop
                         ((ECContext *)CarbitECSDK::Singleton<CarbitECSDK::ECContext>::sInstance);
      plVar19 = plStack_68;
      if (cVar11 == '\0') goto LAB_002574e0;
      puVar16 = *(undefined8 **)(param_1 + 0x58);
      plVar20 = (long *)puVar16[1];
      puVar14 = puVar16 + 1;
      pAStack_70 = (AEvent *)*puVar16;
      if (plVar20 != plStack_68) {
        if (plVar20 == (long *)0x0) {
          if (plStack_68 != (long *)0x0) goto LAB_00256e5c;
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
          if (plStack_68 != (long *)0x0) {
LAB_00256e5c:
            do {
              plVar17 = plStack_68 + 1;
              lVar18 = *plVar17;
              cVar11 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(plVar17,0x10);
              if (bVar5) {
                *(int *)plVar17 = (int)lVar18 + -1;
                cVar11 = ExclusiveMonitorsStatus();
              }
            } while (cVar11 != '\0');
            if ((int)lVar18 == 1) {
              (**(code **)(*plStack_68 + 0x10))(plStack_68);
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
                puVar16 = *(undefined8 **)(param_1 + 0x58);
                puVar14 = puVar16 + 1;
                goto LAB_00256e80;
              }
            }
          }
          puVar16 = *(undefined8 **)(param_1 + 0x58);
          puVar14 = puVar16 + 1;
        }
LAB_00256e80:
        plVar19 = (long *)*puVar14;
        plStack_68 = plVar20;
      }
      if (puVar16 == (undefined8 *)(*(long *)(param_1 + 0x68) + -0x10)) {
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
        operator_delete(*(void **)(param_1 + 0x60));
        lVar18 = *(long *)(*(long *)(param_1 + 0x70) + 8);
        *(long *)(param_1 + 0x60) = lVar18;
        *(long *)(param_1 + 0x70) = *(long *)(param_1 + 0x70) + 8;
        *(long *)(param_1 + 0x68) = lVar18 + 0x200;
        *(long *)(param_1 + 0x58) = lVar18;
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
          puVar16 = *(undefined8 **)(param_1 + 0x58);
        }
        *(undefined8 **)(param_1 + 0x58) = puVar16 + 2;
      }
      if (((char)sStack_20 != '\0') && (ppStack_28 != (pthread_mutex_t *)0x0)) {
        pthread_mutex_unlock(ppStack_28);
      }
      iVar12 = CarbitECSDK::AEvent::getEventType(pAStack_70);
      if ((((iVar12 == 0xd) ||
           (iVar12 = CarbitECSDK::AEvent::getEventType(pAStack_70), iVar12 == 0xf)) ||
          (iVar12 = CarbitECSDK::AEvent::getEventType(pAStack_70), iVar12 == 0x10)) ||
         (iVar12 = CarbitECSDK::AEvent::getEventType(pAStack_70), iVar12 == 0xe)) {
        CarbitECSDK::LicenseManager::handleLicenseResult(param_1,(shared_ptr *)&pAStack_70);
      }
      plVar19 = plStack_68;
      if (plStack_68 == (long *)0x0) goto LAB_00256cd8;
      plVar20 = plStack_68 + 1;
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
      (**(code **)(*plStack_68 + 0x10))(plStack_68);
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
      if (*pLVar3 == (LicenseManager)0x0) break;
    } while( true );
  }
LAB_00256f90:
  param_1[0x101] = (LicenseManager)0x0;
  ecLog(1,1,"DEBUG","[LicenseManager]licenseLoop: channel = %d end",*(undefined4 *)(param_1 + 0x128)
       );
  Json::Value::~Value(aVStack_50);
  if (puStack_f0 != auStack_e0) {
    operator_delete(puStack_f0);
  }
  if (pAStack_110 != (AEvent *)auStack_100) {
    operator_delete(pAStack_110);
  }
  if (puStack_130 != auStack_120) {
    operator_delete(puStack_130);
  }
  return;
}

