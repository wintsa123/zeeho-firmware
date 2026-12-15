// 功能：MmiStorage：读取 Bytes。
// rea decompile_all
// name: mmi::utils::MmiStorage::getBytes
// address: 0x11f0dc
// body: available
// range: 0x11f0dc-0x11f223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6b845ed6aec5f521691189c4dbdf0ce55f098b720f84c878e7cf7a65194c25ca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::MmiStorage::getBytes(std::__cxx11::string const&, std::vector<unsigned char,
   std::allocator<unsigned char> >&) */

int mmi::utils::MmiStorage::getBytes(string *param_1,vector *param_2)

{
  bool bVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 local_18;
  undefined8 local_10;
  int local_4;
  
  local_4 = MmiStorageImpl::checkInitialized();
  if (local_4 == 0) {
    local_18 = std::
               unordered_map<std::__cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>>
               ::find((unordered_map<std::__cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>>
                       *)MmiStorageImpl::mStorageData_abi_cxx11_,param_1);
    local_10 = std::
               unordered_map<std::__cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>>
               ::end();
    bVar1 = std::__detail::operator==
                      ((_Node_iterator_base *)&local_18,(_Node_iterator_base *)&local_10);
    if (bVar1) {
      uVar2 = std::__cxx11::string::c_str(param_1);
      _mmi_vlog(3,"mmiStorage",0x1cd,"Key not found: %s",uVar2);
      local_4 = 1;
    }
    else {
      lVar3 = std::__detail::
              _Node_iterator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,false,true>
              ::operator->((_Node_iterator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,false,true>
                            *)&local_18);
      if (*(char *)(lVar3 + 0x20) == '\x05') {
        lVar3 = std::__detail::
                _Node_iterator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,false,true>
                ::operator->((_Node_iterator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,false,true>
                              *)&local_18);
        std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=
                  ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_2,
                   (vector *)(lVar3 + 0x28));
        local_4 = 0;
      }
      else {
        uVar2 = std::__cxx11::string::c_str(param_1);
        _mmi_vlog(3,"mmiStorage",0x1d2,"Invalid data type for key: %s",uVar2);
        local_4 = 99;
      }
    }
  }
  else {
    _mmi_vlog(3,"mmiStorage",0x1c7,"MMI Storage not initialized");
  }
  return local_4;
}

