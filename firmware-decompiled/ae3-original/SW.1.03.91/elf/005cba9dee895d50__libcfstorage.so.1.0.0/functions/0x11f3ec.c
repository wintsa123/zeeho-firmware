// 功能：MmiStorage：读取 AllKeys。
// rea decompile_all
// name: mmi::utils::MmiStorage::getAllKeys
// address: 0x11f3ec
// body: available
// range: 0x11f3ec-0x11f4c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6b845ed6aec5f521691189c4dbdf0ce55f098b720f84c878e7cf7a65194c25ca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::MmiStorage::getAllKeys(std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >&) */

int mmi::utils::MmiStorage::getAllKeys(vector *param_1)

{
  bool bVar1;
  ulong uVar2;
  undefined8 local_28;
  undefined8 local_20;
  string *local_18;
  undefined1 *local_10;
  int local_4;
  
  local_4 = MmiStorageImpl::checkInitialized();
  if (local_4 == 0) {
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::clear
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_1);
    uVar2 = std::
            unordered_map<std::__cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>>
            ::size((unordered_map<std::__cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>>
                    *)MmiStorageImpl::mStorageData_abi_cxx11_);
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::reserve
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_1,uVar2);
    local_10 = MmiStorageImpl::mStorageData_abi_cxx11_;
    local_20 = std::
               unordered_map<std::__cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>>
               ::begin((unordered_map<std::__cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>>
                        *)MmiStorageImpl::mStorageData_abi_cxx11_);
    local_28 = std::
               unordered_map<std::__cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>>
               ::end();
    while (bVar1 = std::__detail::operator!=
                             ((_Node_iterator_base *)&local_20,(_Node_iterator_base *)&local_28),
          bVar1) {
      local_18 = (string *)
                 std::__detail::
                 _Node_iterator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,false,true>
                 ::operator*((_Node_iterator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,false,true>
                              *)&local_20);
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
                ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_1,
                 local_18);
      std::__detail::
      _Node_iterator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,false,true>
      ::operator++((_Node_iterator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,false,true>
                    *)&local_20);
    }
    local_4 = 0;
  }
  else {
    _mmi_vlog(3,"mmiStorage",0x1f8,"MMI Storage not initialized");
  }
  return local_4;
}

