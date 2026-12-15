// 功能：功能未能确认；可见对 std::__throw_system_error、_Hashtable 的调用。
// rea decompile_all
// name: FUN_00257ab4
// address: 0x257ab4
// body: available
// range: 0x257ab4-0x257ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00257ab4(undefined8 param_1,undefined8 param_2,long *param_3,undefined8 param_4,uint param_5,
            undefined4 param_6)

{
  _Map_base<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
  *this;
  int *piVar1;
  ulong uVar2;
  int iVar3;
  _Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
  *this_00;
  undefined8 *puVar4;
  LicenseManager *this_01;
  undefined4 *puVar5;
  long *plVar6;
  long *plVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  int *piVar13;
  long lVar14;
  undefined8 *puStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined4 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)CarbitECSDK::LicenseManager::mLicenseManagerMutex);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  if (CarbitECSDK::LicenseManager::mLicenseManagerList == DAT_004f1b20) {
    puStack_38 = &uStack_8;
    uStack_30 = 1;
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0x3f800000;
    uStack_10 = 0;
    uStack_8 = 0;
    std::
    vector<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>,std::allocator<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>>>
    ::
    emplace_back<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>>
              ((vector<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>,std::allocator<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>>>
                *)&CarbitECSDK::LicenseManager::mLicenseManagerList,(unordered_map *)&puStack_38);
    std::
    _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
    ::~_Hashtable((_Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                   *)&puStack_38);
    puStack_38 = &uStack_8;
    uStack_30 = 1;
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0x3f800000;
    uStack_10 = 0;
    uStack_8 = 0;
    std::
    vector<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>,std::allocator<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>>>
    ::
    emplace_back<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>>
              ((vector<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>,std::allocator<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>>>
                *)&CarbitECSDK::LicenseManager::mLicenseManagerList,(unordered_map *)&puStack_38);
    std::
    _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
    ::~_Hashtable((_Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                   *)&puStack_38);
  }
  if (DAT_004f1b08 == CarbitECSDK::LicenseManager::mLicenseCheckSerial) {
    puStack_38 = &uStack_8;
    uStack_30 = 1;
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0x3f800000;
    uStack_10 = 0;
    uStack_8 = 0;
    std::
    vector<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>,std::allocator<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>>>
    ::
    emplace_back<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>>
              ((vector<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>,std::allocator<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>>>
                *)&CarbitECSDK::LicenseManager::mLicenseCheckSerial,(unordered_map *)&puStack_38);
    std::
    _Hashtable<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
    ::~_Hashtable((_Hashtable<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                   *)&puStack_38);
    puStack_38 = &uStack_8;
    uStack_30 = 1;
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0x3f800000;
    uStack_10 = 0;
    uStack_8 = 0;
    std::
    vector<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>,std::allocator<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>>>
    ::
    emplace_back<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>>
              ((vector<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>,std::allocator<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>>>
                *)&CarbitECSDK::LicenseManager::mLicenseCheckSerial,(unordered_map *)&puStack_38);
    std::
    _Hashtable<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
    ::~_Hashtable((_Hashtable<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                   *)&puStack_38);
  }
  if (DAT_004f1af0 == CarbitECSDK::LicenseManager::mLicenseManagerSnChannel_abi_cxx11_) {
    puStack_38 = &uStack_8;
    uStack_30 = 1;
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0x3f800000;
    uStack_10 = 0;
    uStack_8 = 0;
    std::
    vector<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>,std::allocator<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>>>
    ::
    emplace_back<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>>
              ((vector<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>,std::allocator<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>>>
                *)&CarbitECSDK::LicenseManager::mLicenseManagerSnChannel_abi_cxx11_,
               (unordered_map *)&puStack_38);
    std::
    _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
    ::~_Hashtable((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                   *)&puStack_38);
    puStack_38 = &uStack_8;
    uStack_30 = 1;
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_18 = 0x3f800000;
    uStack_10 = 0;
    uStack_8 = 0;
    std::
    vector<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>,std::allocator<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>>>
    ::
    emplace_back<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>>
              ((vector<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>,std::allocator<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>>>
                *)&CarbitECSDK::LicenseManager::mLicenseManagerSnChannel_abi_cxx11_,
               (unordered_map *)&puStack_38);
    std::
    _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
    ::~_Hashtable((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                   *)&puStack_38);
  }
  piVar13 = (int *)*param_3;
  piVar1 = (int *)param_3[1];
  if (piVar13 != piVar1) {
    lVar14 = (ulong)param_5 * 0x38;
    do {
      iVar3 = *piVar13;
      this_00 = (_Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                 *)(CarbitECSDK::LicenseManager::mLicenseManagerList + lVar14);
      uVar9 = *(ulong *)(this_00 + 8);
      uVar2 = 0;
      if (uVar9 != 0) {
        uVar2 = (ulong)(long)iVar3 / uVar9;
      }
      lVar10 = (long)iVar3 - uVar2 * uVar9;
      plVar12 = *(long **)(*(long *)(CarbitECSDK::LicenseManager::mLicenseManagerList + lVar14) +
                          lVar10 * 8);
      puStack_38 = (undefined8 *)CONCAT44(puStack_38._4_4_,iVar3);
      if (plVar12 != (long *)0x0) {
        iVar8 = (int)((long *)*plVar12)[1];
        plVar6 = (long *)*plVar12;
        do {
          plVar7 = plVar6;
          if (iVar3 == iVar8) {
            if (*plVar12 != 0) goto LAB_00257bf0;
            break;
          }
          plVar6 = (long *)*plVar7;
          if (plVar6 == (long *)0x0) break;
          iVar8 = *(int *)(plVar6 + 1);
          uVar2 = 0;
          if (uVar9 != 0) {
            uVar2 = (ulong)(long)iVar8 / uVar9;
          }
          plVar12 = plVar7;
        } while (lVar10 == (long)iVar8 - uVar2 * uVar9);
      }
      this_01 = operator_new(0x138);
      CarbitECSDK::LicenseManager::LicenseManager(this_01);
      puVar4 = (undefined8 *)
               std::__detail::
               _Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
               ::operator[]((_Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                             *)(CarbitECSDK::LicenseManager::mLicenseManagerList + lVar14),
                            (int *)&puStack_38);
      lVar10 = CarbitECSDK::LicenseManager::mLicenseCheckSerial;
      *puVar4 = this_01;
      this = (_Map_base<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
              *)(lVar10 + lVar14);
      uVar9 = *(ulong *)(this + 8);
      uVar2 = 0;
      if (uVar9 != 0) {
        uVar2 = (ulong)(long)(int)puStack_38 / uVar9;
      }
      lVar11 = (long)(int)puStack_38 - uVar2 * uVar9;
      plVar12 = *(long **)(*(long *)(lVar10 + lVar14) + lVar11 * 8);
      if (plVar12 != (long *)0x0) {
        iVar3 = (int)((long *)*plVar12)[1];
        plVar6 = (long *)*plVar12;
        do {
          plVar7 = plVar6;
          if ((int)puStack_38 == iVar3) {
            if (*plVar12 != 0) {
              this_00 = (_Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                         *)(CarbitECSDK::LicenseManager::mLicenseManagerList + lVar14);
              goto LAB_00257bf0;
            }
            break;
          }
          plVar6 = (long *)*plVar7;
          if (plVar6 == (long *)0x0) break;
          iVar3 = *(int *)(plVar6 + 1);
          uVar2 = 0;
          if (uVar9 != 0) {
            uVar2 = (ulong)(long)iVar3 / uVar9;
          }
          plVar12 = plVar7;
        } while (lVar11 == (long)iVar3 - uVar2 * uVar9);
      }
      puVar5 = (undefined4 *)
               std::__detail::
               _Map_base<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
               ::operator[](this,(int *)&puStack_38);
      *puVar5 = 0;
      this_00 = (_Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                 *)(CarbitECSDK::LicenseManager::mLicenseManagerList + lVar14);
LAB_00257bf0:
      puVar4 = (undefined8 *)
               std::__detail::
               _Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
               ::operator[](this_00,(int *)&puStack_38);
      CarbitECSDK::LicenseManager::startLicenseCheck
                ((LicenseManager *)*puVar4,param_1,param_2,&puStack_38,param_4,param_5,param_6);
      piVar13 = piVar13 + 1;
    } while (piVar1 != piVar13);
  }
  pthread_mutex_unlock((pthread_mutex_t *)CarbitECSDK::LicenseManager::mLicenseManagerMutex);
  return 0;
}

