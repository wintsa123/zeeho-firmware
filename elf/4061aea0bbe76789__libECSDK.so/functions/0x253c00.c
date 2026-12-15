// 功能：LicenseManager：启动 LicenseCheck。
// rea decompile_all
// name: CarbitECSDK::LicenseManager::startLicenseCheck
// address: 0x253c00
// body: available
// range: 0x253c00-0x253ea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::LicenseManager::startLicenseCheck(void**, void*, int const&,
   CarbitECSDK::ECCarAuthType const&, CarbitECSDK::ECCarAuthQueryType, CarbitECSDK::ECTransportType)
    */

undefined8 __thiscall
CarbitECSDK::LicenseManager::startLicenseCheck
          (LicenseManager *this,undefined8 param_1,undefined8 param_2,int *param_3,int *param_4,
          int param_6,undefined4 param_7)

{
  char cVar1;
  string *psVar2;
  int *piVar3;
  undefined8 *puVar4;
  long *local_8;
  
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  psVar2 = (string *)ECContext::getCarUUID_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
  ecLog(1,1,"DEBUG",
        "[LicenseManager]startLicenseCheck: carUuid=%s, pxc=%p, channel = %d, authType=%d, queryType = %d"
        ,*(undefined8 *)psVar2,param_1,*param_3,*param_4,param_6);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  cVar1 = ECContext::isCarUuidChecked(Singleton<CarbitECSDK::ECContext>::sInstance,*param_3);
  if (cVar1 == '\0') {
    if ((param_6 == 1) && (*param_4 == 0)) {
      ecLog(1,3,&DAT_003e7808,
            "[LicenseManager]startLicenseCheck: not support pxc quick query auth, channel = %d",
            *param_3);
    }
    else {
      if (this[0x101] == (LicenseManager)0x0) {
        *(int *)(this + 0x38) = *param_4;
      }
      else {
        ecLog(1,1,"DEBUG",
              "[LicenseManager]startUuidCheck: license thread is running,current authType=%d");
        if ((*(int *)(this + 0x38) != 1) || (*param_4 != 0)) {
          *(int *)(this + 0x38) = *param_4;
          return 0;
        }
        ecLog(1,1,"DEBUG",
              "[LicenseManager]current authType is EC_CAR_AUTH_TYPE_CAR_LOCAL_NETWORK ,switch to pxc check "
             );
        stopLicenseCheck(this);
        *(int *)(this + 0x38) = *param_4;
      }
      *(undefined8 *)(this + 0x40) = param_2;
      *(undefined8 *)(this + 0x30) = param_1;
      *(undefined4 *)(this + 300) = param_7;
      *(int *)(this + 0x130) = param_6;
      std::__cxx11::string::_M_assign((string *)(this + 0x108),psVar2);
      *(int *)(this + 0x128) = *param_3;
      stopLicenseCheck(this);
      this[0x100] = (LicenseManager)0x1;
      piVar3 = (int *)std::__detail::
                      _Map_base<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                      ::operator[]((_Map_base<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                                    *)(mLicenseCheckSerial + (ulong)*(uint *)(this + 0x130) * 0x38),
                                   (int *)(this + 0x128));
      *piVar3 = *piVar3 + 1;
      puVar4 = operator_new(8);
      *puVar4 = 0;
                    /* try { // try from 00253d70 to 00253d73 has its CatchHandler @ 00253ea8 */
      local_8 = operator_new(0x18);
      *local_8 = (long)&PTR___State_impl_004ad808;
      local_8[1] = (long)this;
      local_8[2] = (long)licenseLoop;
                    /* try { // try from 00253da8 to 00253dab has its CatchHandler @ 00253ebc */
      std::thread::_M_start_thread(puVar4,&local_8,pthread_create);
      if (local_8 != (long *)0x0) {
        (**(code **)(*local_8 + 8))();
      }
      *(undefined8 **)(this + 0xf8) = puVar4;
      ecLog(1,1,"DEBUG","[LicenseManager]startLicenseCheck: %d end",*(undefined4 *)(this + 0x128));
    }
  }
  else {
    ecLog(1,1,"DEBUG","[LicenseManager]startLicenseCheck: %d license already checked true ,return",
          *param_3);
  }
  return 0;
}

