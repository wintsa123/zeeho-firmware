// 功能：MmiStorageImpl：加载 FromFile。
// rea decompile_all
// name: mmi::utils::MmiStorageImpl::loadFromFile
// address: 0x11f4f4
// body: available
// range: 0x11f4f4-0x11fa9b inclusive
// range: 0x11fbac-0x11fbbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6b845ed6aec5f521691189c4dbdf0ce55f098b720f84c878e7cf7a65194c25ca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::MmiStorageImpl::loadFromFile() */

undefined4 mmi::utils::MmiStorageImpl::loadFromFile(void)

{
  bool bVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  StorageValue *this;
  undefined4 unaff_w19;
  string asStack_2a0 [32];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_280 [28];
  uint local_264;
  undefined1 local_25f;
  ushort local_25e;
  uint local_25c;
  short local_256;
  int local_254;
  ifstream aiStack_250 [528];
  allocator aaStack_40 [8];
  allocator aaStack_38 [8];
  StorageValue aSStack_30 [44];
  uint local_4;
  
  std::ifstream::ifstream(aiStack_250,mFilePath_abi_cxx11_,4);
                    /* try { // try from 0011f51c to 0011f563 has its CatchHandler @ 0011fb98 */
  cVar2 = std::ifstream::is_open();
  if (cVar2 == '\x01') {
                    /* try { // try from 0011f578 to 0011f6d3 has its CatchHandler @ 0011fb10 */
    std::istream::read((char *)aiStack_250,(long)&local_254);
    if (local_254 == 0x4d4d4953) {
      std::istream::read((char *)aiStack_250,(long)&local_256);
      if (local_256 == 1) {
        std::istream::read((char *)aiStack_250,(long)&local_25c);
        if (local_25c < 0x2711) {
          for (local_4 = 0; local_4 < local_25c; local_4 = local_4 + 1) {
            std::istream::read((char *)aiStack_250,(long)&local_25e);
            if ((local_25e == 0) || (0x400 < local_25e)) {
              _mmi_vlog(3,"mmiStorage",0x234,"Invalid key length: %d",local_25e);
              unaff_w19 = 99;
              goto LAB_0011fa8c;
            }
            uVar3 = (ulong)local_25e;
            std::allocator<char>::allocator();
                    /* try { // try from 0011f700 to 0011f703 has its CatchHandler @ 0011fa9c */
            std::__cxx11::string::string(asStack_2a0,uVar3,'\0',aaStack_40);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
                    /* try { // try from 0011f714 to 0011f8f3 has its CatchHandler @ 0011faf4 */
            lVar4 = std::__cxx11::string::operator[](asStack_2a0,0);
            std::istream::read((char *)aiStack_250,lVar4);
            cVar2 = std::ios::fail();
            if ((cVar2 == '\0') && (cVar2 = std::ios::eof(), cVar2 == '\0')) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            if (bVar1) {
              _mmi_vlog(3,"mmiStorage",0x23b,"Read failed at item %u, stopping",local_4);
              unaff_w19 = 99;
              bVar1 = false;
            }
            else {
              std::istream::read((char *)aiStack_250,(long)&local_25f);
              cVar2 = std::ios::fail();
              if ((cVar2 == '\0') && (cVar2 = std::ios::eof(), cVar2 == '\0')) {
                bVar1 = false;
              }
              else {
                bVar1 = true;
              }
              if (bVar1) {
                _mmi_vlog(3,"mmiStorage",0x243,"Read failed at item %u, stopping",local_4);
                unaff_w19 = 99;
                bVar1 = false;
              }
              else {
                std::istream::read((char *)aiStack_250,(long)&local_264);
                if (local_264 < 0xa00001) {
                  cVar2 = std::ios::fail();
                  if ((cVar2 == '\0') && (cVar2 = std::ios::eof(), cVar2 == '\0')) {
                    bVar1 = false;
                  }
                  else {
                    bVar1 = true;
                  }
                  if (bVar1) {
                    _mmi_vlog(3,"mmiStorage",0x24f,"Read failed at item %u, stopping",local_4);
                    unaff_w19 = 99;
                    bVar1 = false;
                  }
                  else {
                    uVar3 = (ulong)local_264;
                    std::allocator<unsigned_char>::allocator();
                    /* try { // try from 0011f920 to 0011f923 has its CatchHandler @ 0011fab8 */
                    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                              (avStack_280,uVar3,aaStack_38);
                    std::allocator<unsigned_char>::~allocator
                              ((allocator<unsigned_char> *)aaStack_38);
                    lVar4 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data
                                      (avStack_280);
                    /* try { // try from 0011f94c to 0011f9d7 has its CatchHandler @ 0011fae0 */
                    std::istream::read((char *)aiStack_250,lVar4);
                    cVar2 = std::ios::fail();
                    if ((cVar2 == '\0') && (cVar2 = std::ios::eof(), cVar2 == '\0')) {
                      bVar1 = false;
                    }
                    else {
                      bVar1 = true;
                    }
                    if (!bVar1) {
                      StorageValue::StorageValue(aSStack_30,local_25f,avStack_280);
                    /* try { // try from 0011f9e4 to 0011f9e7 has its CatchHandler @ 0011facc */
                      this = (StorageValue *)
                             std::
                             unordered_map<std::__cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>>
                             ::operator[]((unordered_map<std::__cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>>
                                           *)mStorageData_abi_cxx11_,asStack_2a0);
                      StorageValue::operator=(this,aSStack_30);
                      StorageValue::~StorageValue(aSStack_30);
                    }
                    else {
                      _mmi_vlog(3,"mmiStorage",0x256,"Read failed at item %u, stopping",local_4);
                      unaff_w19 = 99;
                    }
                    std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_280);
                    if (!bVar1) {
                      bVar1 = true;
                    }
                    else {
                      bVar1 = false;
                    }
                  }
                }
                else {
                  _mmi_vlog(3,"mmiStorage",0x24b,"Invalid data length: %d",local_264);
                  unaff_w19 = 2;
                  bVar1 = false;
                }
              }
            }
            std::__cxx11::string::~string(asStack_2a0);
            if (!bVar1) goto LAB_0011fa8c;
          }
                    /* try { // try from 0011fa50 to 0011fa7f has its CatchHandler @ 0011fb10 */
          std::ifstream::close();
          _mmi_vlog(6,"mmiStorage",0x25d,"Loaded %zu items from storage file",local_25c);
          unaff_w19 = 0;
        }
        else {
          _mmi_vlog(3,"mmiStorage",0x22c,"Count %u exceeds maximum %u, corrupted",local_25c,10000);
          unaff_w19 = 99;
        }
      }
      else {
        _mmi_vlog(3,"mmiStorage",0x224,"Unsupported storage file version: %d",local_256);
        unaff_w19 = 99;
      }
    }
    else {
      _mmi_vlog(3,"mmiStorage",0x21c,"Invalid storage file format");
      unaff_w19 = 99;
    }
  }
  else {
    std::
    unordered_map<std::__cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>>
    ::clear((unordered_map<std::__cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>>
             *)mStorageData_abi_cxx11_);
    _mmi_vlog(6,"mmiStorage",0x213,"MMI Storage file not found, creating new storage file");
    unaff_w19 = 0;
  }
LAB_0011fa8c:
  std::ifstream::~ifstream(aiStack_250);
  return unaff_w19;
}

