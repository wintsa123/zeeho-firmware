// 功能：LicenseManager：启动 LicenseCheck。
// rea decompile_all
// name: CarbitECSDK::LicenseManager::startLicenseCheck
// address: 0x257ab8
// body: available
// range: 0x257ab8-0x257e6f inclusive
// range: 0x257eec-0x257efb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x257ef8 to 0x1ef0a0 std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::LicenseManager::startLicenseCheck(void**, void*, std::vector<int,
   std::allocator<int> > const&, CarbitECSDK::ECCarAuthType const&, CarbitECSDK::ECCarAuthQueryType,
   CarbitECSDK::ECTransportType) */

undefined8
CarbitECSDK::LicenseManager::startLicenseCheck
          (undefined8 param_1,undefined8 param_2,long *param_3,undefined8 param_4,uint param_5,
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
  undefined8 *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)mLicenseManagerMutex);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  if (mLicenseManagerList == DAT_004f1b20) {
    local_38 = &uStack_8;
    uStack_30 = 1;
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0x3f800000;
    local_10 = 0;
    uStack_8 = 0;
                    /* try { // try from 00257e28 to 00257e2b has its CatchHandler @ 00257ec8 */
    std::
    vector<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>,std::allocator<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>>>
    ::
    emplace_back<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>>
              ((vector<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>,std::allocator<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>>>
                *)&mLicenseManagerList,(unordered_map *)&local_38);
    std::
    _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
    ::~_Hashtable((_Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                   *)&local_38);
    local_38 = &uStack_8;
    uStack_30 = 1;
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0x3f800000;
    local_10 = 0;
    uStack_8 = 0;
                    /* try { // try from 00257e5c to 00257e5f has its CatchHandler @ 00257ee8 */
    std::
    vector<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>,std::allocator<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>>>
    ::
    emplace_back<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>>
              ((vector<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>,std::allocator<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>>>
                *)&mLicenseManagerList,(unordered_map *)&local_38);
    std::
    _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
    ::~_Hashtable((_Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                   *)&local_38);
  }
  if (DAT_004f1b08 == mLicenseCheckSerial) {
    local_38 = &uStack_8;
    uStack_30 = 1;
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0x3f800000;
    local_10 = 0;
    uStack_8 = 0;
                    /* try { // try from 00257dc0 to 00257dc3 has its CatchHandler @ 00257ea8 */
    std::
    vector<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>,std::allocator<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>>>
    ::
    emplace_back<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>>
              ((vector<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>,std::allocator<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>>>
                *)&mLicenseCheckSerial,(unordered_map *)&local_38);
    std::
    _Hashtable<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
    ::~_Hashtable((_Hashtable<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                   *)&local_38);
    local_38 = &uStack_8;
    uStack_30 = 1;
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0x3f800000;
    local_10 = 0;
    uStack_8 = 0;
                    /* try { // try from 00257df0 to 00257df3 has its CatchHandler @ 00257ec4 */
    std::
    vector<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>,std::allocator<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>>>
    ::
    emplace_back<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>>
              ((vector<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>,std::allocator<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>>>
                *)&mLicenseCheckSerial,(unordered_map *)&local_38);
    std::
    _Hashtable<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
    ::~_Hashtable((_Hashtable<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                   *)&local_38);
  }
  if (DAT_004f1af0 == mLicenseManagerSnChannel_abi_cxx11_) {
    local_38 = &uStack_8;
    uStack_30 = 1;
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0x3f800000;
    local_10 = 0;
    uStack_8 = 0;
                    /* try { // try from 00257d5c to 00257d5f has its CatchHandler @ 00257e70 */
    std::
    vector<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>,std::allocator<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>>>
    ::
    emplace_back<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>>
              ((vector<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>,std::allocator<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>>>
                *)&mLicenseManagerSnChannel_abi_cxx11_,(unordered_map *)&local_38);
    std::
    _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
    ::~_Hashtable((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                   *)&local_38);
    local_38 = &uStack_8;
    uStack_30 = 1;
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0x3f800000;
    local_10 = 0;
    uStack_8 = 0;
                    /* try { // try from 00257d8c to 00257d8f has its CatchHandler @ 00257ea4 */
    std::
    vector<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>,std::allocator<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>>>
    ::
    emplace_back<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>>
              ((vector<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>,std::allocator<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>>>
                *)&mLicenseManagerSnChannel_abi_cxx11_,(unordered_map *)&local_38);
    std::
    _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
    ::~_Hashtable((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                   *)&local_38);
  }
  piVar13 = (int *)*param_3;
  piVar1 = (int *)param_3[1];
  if (piVar13 != piVar1) {
    lVar14 = (ulong)param_5 * 0x38;
    do {
      iVar3 = *piVar13;
      this_00 = (_Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                 *)(mLicenseManagerList + lVar14);
      uVar9 = *(ulong *)(this_00 + 8);
      uVar2 = 0;
      if (uVar9 != 0) {
        uVar2 = (ulong)(long)iVar3 / uVar9;
      }
      lVar10 = (long)iVar3 - uVar2 * uVar9;
      plVar12 = *(long **)(*(long *)(mLicenseManagerList + lVar14) + lVar10 * 8);
      local_38 = (undefined8 *)CONCAT44(local_38._4_4_,iVar3);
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
                    /* try { // try from 00257c74 to 00257c77 has its CatchHandler @ 00257efc */
      LicenseManager(this_01);
                    /* try { // try from 00257c88 to 00257d1f has its CatchHandler @ 00257f0c */
      puVar4 = (undefined8 *)
               std::__detail::
               _Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
               ::operator[]((_Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                             *)(mLicenseManagerList + lVar14),(int *)&local_38);
      lVar10 = mLicenseCheckSerial;
      *puVar4 = this_01;
      this = (_Map_base<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
              *)(lVar10 + lVar14);
      uVar9 = *(ulong *)(this + 8);
      uVar2 = 0;
      if (uVar9 != 0) {
        uVar2 = (ulong)(long)(int)local_38 / uVar9;
      }
      lVar11 = (long)(int)local_38 - uVar2 * uVar9;
      plVar12 = *(long **)(*(long *)(lVar10 + lVar14) + lVar11 * 8);
      if (plVar12 != (long *)0x0) {
        iVar3 = (int)((long *)*plVar12)[1];
        plVar6 = (long *)*plVar12;
        do {
          plVar7 = plVar6;
          if ((int)local_38 == iVar3) {
            if (*plVar12 != 0) {
              this_00 = (_Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                         *)(mLicenseManagerList + lVar14);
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
               ::operator[](this,(int *)&local_38);
      *puVar5 = 0;
      this_00 = (_Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                 *)(mLicenseManagerList + lVar14);
LAB_00257bf0:
                    /* try { // try from 00257bf4 to 00257c6f has its CatchHandler @ 00257f0c */
      puVar4 = (undefined8 *)
               std::__detail::
               _Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
               ::operator[](this_00,(int *)&local_38);
      startLicenseCheck((LicenseManager *)*puVar4,param_1,param_2,&local_38,param_4,param_5,param_6)
      ;
      piVar13 = piVar13 + 1;
    } while (piVar1 != piVar13);
  }
  pthread_mutex_unlock((pthread_mutex_t *)mLicenseManagerMutex);
  return 0;
}

