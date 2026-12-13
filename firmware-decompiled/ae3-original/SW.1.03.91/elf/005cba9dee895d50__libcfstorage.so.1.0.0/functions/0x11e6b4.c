// 功能：MmiStorage：读取 Int64。
// rea decompile_all
// name: mmi::utils::MmiStorage::getInt64
// address: 0x11e6b4
// body: available
// range: 0x11e6b4-0x11e90f inclusive
// range: 0x11e9f4-0x11e9ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6b845ed6aec5f521691189c4dbdf0ce55f098b720f84c878e7cf7a65194c25ca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::MmiStorage::getInt64(std::__cxx11::string const&, long&) */

int mmi::utils::MmiStorage::getInt64(string *param_1,long *param_2)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  ulong uVar5;
  int iVar6;
  ulong local_58;
  string asStack_50 [32];
  undefined8 local_30;
  undefined8 local_28 [3];
  long local_10;
  int local_8;
  int local_4;
  
  local_4 = MmiStorageImpl::checkInitialized();
  if (local_4 != 0) {
    _mmi_vlog(3,"mmiStorage",0x11d,"MMI Storage not initialized");
    return local_4;
  }
  local_30 = std::
             unordered_map<std::__cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>>
             ::find((unordered_map<std::__cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>>
                     *)MmiStorageImpl::mStorageData_abi_cxx11_,param_1);
  local_28[0] = std::
                unordered_map<std::__cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>>
                ::end();
  bVar1 = std::__detail::operator!=
                    ((_Node_iterator_base *)&local_30,(_Node_iterator_base *)local_28);
  if (!bVar1) {
    uVar3 = std::__cxx11::string::c_str(param_1);
    _mmi_vlog(7,"mmiStorage",0x12e,"Key not found in local storage: %s, trying system settings",
              uVar3);
    std::__cxx11::string::string(asStack_50);
                    /* try { // try from 0011e82c to 0011e873 has its CatchHandler @ 0011e9e0 */
    local_8 = getSystemSettings(param_1,asStack_50);
    if (local_8 == 0) {
                    /* try { // try from 0011e888 to 0011e8e7 has its CatchHandler @ 0011e910 */
      local_10 = std::__cxx11::stoll(asStack_50,&local_58,0);
      uVar5 = std::__cxx11::string::length(asStack_50);
      if (uVar5 == local_58) {
        *param_2 = local_10;
        iVar6 = 0;
      }
      else {
        uVar3 = std::__cxx11::string::c_str(asStack_50);
        _mmi_vlog(3,"mmiStorage",0x13f,
                  "Invalid int64 string from system settings: %s (extra characters)",uVar3);
        iVar6 = 99;
      }
    }
    else {
      uVar3 = std::__cxx11::string::c_str(param_1);
      _mmi_vlog(3,"mmiStorage",0x133,"Key not found in system settings: %s",uVar3);
      iVar6 = 1;
    }
    std::__cxx11::string::~string(asStack_50);
    return iVar6;
  }
  lVar2 = std::__detail::
          _Node_iterator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,false,true>
          ::operator->((_Node_iterator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,false,true>
                        *)&local_30);
  if (*(char *)(lVar2 + 0x20) == '\x01') {
    lVar2 = std::__detail::
            _Node_iterator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,false,true>
            ::operator->((_Node_iterator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,false,true>
                          *)&local_30);
    lVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)(lVar2 + 0x28));
    if (lVar2 == 8) {
      bVar1 = false;
      goto LAB_0011e77c;
    }
  }
  bVar1 = true;
LAB_0011e77c:
  if (bVar1) {
    uVar3 = std::__cxx11::string::c_str(param_1);
    _mmi_vlog(3,"mmiStorage",0x126,"Invalid data type for key: %s",uVar3);
    iVar6 = 99;
  }
  else {
    lVar2 = std::__detail::
            _Node_iterator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,false,true>
            ::operator->((_Node_iterator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,false,true>
                          *)&local_30);
    plVar4 = (long *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)
                                (lVar2 + 0x28));
    *param_2 = *plVar4;
    iVar6 = 0;
  }
  return iVar6;
}

