// 功能：功能未能确认；可见对 CarbitECSDK::NetworkLicense::sendCheckSN、ecLog 的调用。
// rea decompile_all
// name: FUN_00253edc
// address: 0x253edc
// body: available
// range: 0x253edc-0x253edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00253edc(long param_1,string *param_2,string *param_3,bool *param_4)

{
  undefined4 uVar1;
  PXC *this;
  undefined4 *puVar2;
  undefined4 uStack_24;
  undefined1 *apuStack_20 [2];
  undefined1 auStack_10 [16];
  
  if (*(int *)(param_1 + 0x38) == 1) {
    puVar2 = (undefined4 *)
             std::__detail::
             _Map_base<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
             ::operator[]((_Map_base<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                           *)(CarbitECSDK::LicenseManager::mLicenseCheckSerial +
                             (ulong)*(uint *)(param_1 + 0x130) * 0x38),(int *)(param_1 + 0x128));
    uStack_24 = *puVar2;
    uVar1 = *(undefined4 *)(param_1 + 0x130);
    __gnu_cxx::__to_xstring<std::__cxx11::string,char>
              (vsnprintf,0x10,"%d",apuStack_20,(ulong)*(uint *)(param_1 + 0x128));
    uVar1 = CarbitECSDK::NetworkLicense::sendCheckSN
                      ((NetworkLicense *)(param_1 + 0x3c),&uStack_24,uVar1,param_1 + 0x108,
                       apuStack_20,param_2,param_3,param_4);
    if (apuStack_20[0] != auStack_10) {
      operator_delete(apuStack_20[0]);
      return uVar1;
    }
  }
  else if ((*(undefined8 **)(param_1 + 0x30) == (undefined8 *)0x0) ||
          (this = (PXC *)**(undefined8 **)(param_1 + 0x30), this == (PXC *)0x0)) {
    uVar1 = 0xfffffffd;
    ecLog(1,4,"ERROR","[LicenseManager]checkSN: no pxc");
  }
  else {
    uVar1 = CarbitECSDK::PXC::sendCheckSN(this,param_2,param_3,param_4);
  }
  return uVar1;
}

