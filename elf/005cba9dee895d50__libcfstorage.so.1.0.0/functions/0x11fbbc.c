// 功能：MmiStorageImpl：保存 ToFile。
// rea decompile_all
// name: mmi::utils::MmiStorageImpl::saveToFile
// address: 0x11fbbc
// body: available
// range: 0x11fbbc-0x1201cf inclusive
// range: 0x120248-0x120253 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6b845ed6aec5f521691189c4dbdf0ce55f098b720f84c878e7cf7a65194c25ca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::MmiStorageImpl::saveToFile() */

undefined8 mmi::utils::MmiStorageImpl::saveToFile(void)

{
  bool bVar1;
  char cVar2;
  int __fd;
  char *__filename;
  undefined8 uVar3;
  int *piVar4;
  size_t sVar5;
  void *pvVar6;
  uint local_58;
  ushort local_52;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_3c;
  undefined2 local_36;
  undefined4 local_34 [3];
  string *local_28;
  string *local_20;
  string *local_18;
  undefined1 *local_10;
  FILE *local_8;
  
  __filename = (char *)std::__cxx11::string::c_str((string *)mFilePath_abi_cxx11_);
                    /* try { // try from 0011fbe8 to 0011fdd7 has its CatchHandler @ 001201d4 */
  local_8 = fopen(__filename,"wb");
  if (local_8 == (FILE *)0x0) {
    uVar3 = std::__cxx11::string::c_str((string *)mFilePath_abi_cxx11_);
    piVar4 = __errno_location();
    _mmi_vlog(3,"mmiStorage",0x26b,"Failed writing: %s, errno: %d",uVar3,*piVar4);
    uVar3 = 3;
  }
  else {
    local_34[0] = 0x4d4d4953;
    sVar5 = fwrite(local_34,4,1,local_8);
    if (sVar5 == 1) {
      local_36 = 1;
      sVar5 = fwrite(&local_36,2,1,local_8);
      if (sVar5 == 1) {
        local_3c = std::
                   unordered_map<std::__cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>>
                   ::size((unordered_map<std::__cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>>
                           *)mStorageData_abi_cxx11_);
        sVar5 = fwrite(&local_3c,4,1,local_8);
        if (sVar5 == 1) {
          local_10 = mStorageData_abi_cxx11_;
          local_48 = std::
                     unordered_map<std::__cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>>
                     ::begin((unordered_map<std::__cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>>
                              *)mStorageData_abi_cxx11_);
          local_50 = std::
                     unordered_map<std::__cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>>
                     ::end();
          while (bVar1 = std::__detail::operator!=
                                   ((_Node_iterator_base *)&local_48,
                                    (_Node_iterator_base *)&local_50), bVar1) {
            local_20 = (string *)
                       std::__detail::
                       _Node_iterator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,false,true>
                       ::operator*((_Node_iterator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,false,true>
                                    *)&local_48);
            local_28 = local_20 + 0x20;
            local_18 = local_20;
                    /* try { // try from 0011fe40 to 00120167 has its CatchHandler @ 001201d0 */
            cVar2 = isValidKey(local_20);
            if (cVar2 != '\x01') {
              fclose(local_8);
              uVar3 = std::__cxx11::string::c_str((string *)mFilePath_abi_cxx11_);
              piVar4 = __errno_location();
              _mmi_vlog(3,"mmiStorage",0x28f,"Failed writing: %s, errno: %d",uVar3,*piVar4);
              return 99;
            }
            local_52 = std::__cxx11::string::size(local_20);
            sVar5 = fwrite(&local_52,2,1,local_8);
            if (sVar5 != 1) {
              fclose(local_8);
              uVar3 = std::__cxx11::string::c_str((string *)mFilePath_abi_cxx11_);
              piVar4 = __errno_location();
              _mmi_vlog(3,"mmiStorage",0x297,"Failed writing: %s, errno: %d",uVar3,*piVar4);
              return 99;
            }
            pvVar6 = (void *)std::__cxx11::string::c_str(local_20);
            sVar5 = fwrite(pvVar6,(ulong)local_52,1,local_8);
            if (sVar5 != 1) {
              fclose(local_8);
              uVar3 = std::__cxx11::string::c_str((string *)mFilePath_abi_cxx11_);
              piVar4 = __errno_location();
              _mmi_vlog(3,"mmiStorage",0x29d,"Failed writing: %s, errno: %d",uVar3,*piVar4);
              return 99;
            }
            sVar5 = fwrite(local_28,1,1,local_8);
            if (sVar5 != 1) {
              fclose(local_8);
              uVar3 = std::__cxx11::string::c_str((string *)mFilePath_abi_cxx11_);
              piVar4 = __errno_location();
              _mmi_vlog(3,"mmiStorage",0x2a4,"Failed writing: %s, errno: %d",uVar3,*piVar4);
              return 99;
            }
            local_58 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size
                                 ((vector<unsigned_char,std::allocator<unsigned_char>> *)
                                  (local_28 + 8));
            sVar5 = fwrite(&local_58,4,1,local_8);
            if (sVar5 != 1) {
              fclose(local_8);
              uVar3 = std::__cxx11::string::c_str((string *)mFilePath_abi_cxx11_);
              piVar4 = __errno_location();
              _mmi_vlog(3,"mmiStorage",0x2ac,"Failed writing: %s, errno: %d",uVar3,*piVar4);
              return 99;
            }
            if (local_58 != 0) {
              pvVar6 = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                                         ((vector<unsigned_char,std::allocator<unsigned_char>> *)
                                          (local_28 + 8));
              sVar5 = fwrite(pvVar6,(ulong)local_58,1,local_8);
              if (sVar5 != 1) {
                fclose(local_8);
                uVar3 = std::__cxx11::string::c_str((string *)mFilePath_abi_cxx11_);
                piVar4 = __errno_location();
                _mmi_vlog(3,"mmiStorage",0x2b3,"Failed writing: %s, errno: %d",uVar3,*piVar4);
                return 99;
              }
            }
            std::__detail::
            _Node_iterator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,false,true>
            ::operator++((_Node_iterator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>,false,true>
                          *)&local_48);
          }
                    /* try { // try from 00120180 to 001201c3 has its CatchHandler @ 001201d4 */
          fflush(local_8);
          __fd = fileno(local_8);
          fsync(__fd);
          fclose(local_8);
          _mmi_vlog(6,"mmiStorage",0x2bf,"MMI Saved %zu items to storage file",local_3c);
          uVar3 = 0;
        }
        else {
          fclose(local_8);
          uVar3 = std::__cxx11::string::c_str((string *)mFilePath_abi_cxx11_);
          piVar4 = __errno_location();
          _mmi_vlog(3,"mmiStorage",0x283,"Failed writing: %s, errno: %d",uVar3,*piVar4);
          uVar3 = 99;
        }
      }
      else {
        fclose(local_8);
        uVar3 = std::__cxx11::string::c_str((string *)mFilePath_abi_cxx11_);
        piVar4 = __errno_location();
        _mmi_vlog(3,"mmiStorage",0x27b,"Failed writing: %s, errno: %d",uVar3,*piVar4);
        uVar3 = 99;
      }
    }
    else {
      fclose(local_8);
      uVar3 = std::__cxx11::string::c_str((string *)mFilePath_abi_cxx11_);
      piVar4 = __errno_location();
      _mmi_vlog(3,"mmiStorage",0x273,"Failed writing: %s, errno: %d",uVar3,*piVar4);
      uVar3 = 99;
    }
  }
  return uVar3;
}

