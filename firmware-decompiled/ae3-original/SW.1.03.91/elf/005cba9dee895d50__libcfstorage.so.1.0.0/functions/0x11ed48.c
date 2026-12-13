// 功能：MmiStorage：读取 Bool。
// rea decompile_all
// name: mmi::utils::MmiStorage::getBool
// address: 0x11ed48
// body: available
// range: 0x11ed48-0x11eff3 inclusive
// range: 0x11f01c-0x11f027 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6b845ed6aec5f521691189c4dbdf0ce55f098b720f84c878e7cf7a65194c25ca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::MmiStorage::getBool(std::__cxx11::string const&, bool&) */

int mmi::utils::MmiStorage::getBool(string *param_1,bool *param_2)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  char *pcVar4;
  string asStack_48 [32];
  undefined8 local_28;
  char local_19;
  undefined8 local_18;
  allocator aaStack_10 [4];
  int local_c;
  int local_8;
  char local_1;
  
  local_8 = MmiStorageImpl::checkInitialized();
  local_19 = '\0';
  local_1 = '\0';
  *param_2 = false;
  if (local_8 != 0) {
    _mmi_vlog(3,"mmiStorage",0x18d,"MMI Storage not initialized");
    return local_8;
  }
  local_28 = std::
             unordered_map<std::__cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>>
             ::find((unordered_map<std::__cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>>
                     *)MmiStorageImpl::mStorageData_abi_cxx11_,param_1);
  local_18 = std::
             unordered_map<std::__cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>>
             ::end();
  bVar1 = std::__detail::operator!=
                    ((_Node_iterator_base *)&local_28,(_Node_iterator_base *)&local_18);
  if (!bVar1) goto LAB_0011ee7c;
  lVar2 = std::__detail::
          _Node_iterator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,false,true>
          ::operator->((_Node_iterator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,false,true>
                        *)&local_28);
  if (*(char *)(lVar2 + 0x20) == '\x03') {
    lVar2 = std::__detail::
            _Node_iterator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,false,true>
            ::operator->((_Node_iterator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,false,true>
                          *)&local_28);
    lVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)(lVar2 + 0x28));
    if (lVar2 != 1) goto LAB_0011ee14;
    bVar1 = false;
  }
  else {
LAB_0011ee14:
    bVar1 = true;
  }
  if (bVar1) {
    uVar3 = std::__cxx11::string::c_str(param_1);
    _mmi_vlog(3,"mmiStorage",0x195,"Invalid data type for key: %s",uVar3);
    return 99;
  }
  lVar2 = std::__detail::
          _Node_iterator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,false,true>
          ::operator->((_Node_iterator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,false,true>
                        *)&local_28);
  pcVar4 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                             ((vector<unsigned_char,std::allocator<unsigned_char>> *)(lVar2 + 0x28))
  ;
  local_19 = *pcVar4;
LAB_0011ee7c:
  uVar3 = std::__cxx11::string::c_str(param_1);
  _mmi_vlog(7,"mmiStorage",0x19c,"trying system settings",uVar3);
  std::allocator<char>::allocator();
                    /* try { // try from 0011eec8 to 0011eecb has its CatchHandler @ 0011eff4 */
  std::__cxx11::string::string(asStack_48,"false",aaStack_10);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
                    /* try { // try from 0011eee0 to 0011ef27 has its CatchHandler @ 0011f008 */
  local_c = getSystemSettings(param_1,asStack_48);
  if (local_c != 0) {
    uVar3 = std::__cxx11::string::c_str(param_1);
    _mmi_vlog(3,"mmiStorage",0x1a0,"Key not found in system settings: %s",uVar3);
  }
  bVar1 = std::operator==(asStack_48,"true");
  if ((((bVar1) || (bVar1 = std::operator==(asStack_48,"1"), bVar1)) ||
      (bVar1 = std::operator==(asStack_48,"yes"), bVar1)) ||
     (bVar1 = std::operator==(asStack_48,"on"), bVar1)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    local_1 = '\x01';
  }
  if ((local_19 == '\0') && (local_1 == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  *param_2 = bVar1;
  std::__cxx11::string::~string(asStack_48);
  return 0;
}

