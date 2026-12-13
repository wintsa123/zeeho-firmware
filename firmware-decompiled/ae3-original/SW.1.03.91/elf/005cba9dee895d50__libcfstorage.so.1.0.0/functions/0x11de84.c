// 功能：MmiStorage：设置 String。
// rea decompile_all
// name: mmi::utils::MmiStorage::setString
// address: 0x11de84
// body: available
// range: 0x11de84-0x11dfb3 inclusive
// range: 0x11dff8-0x11e003 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6b845ed6aec5f521691189c4dbdf0ce55f098b720f84c878e7cf7a65194c25ca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::MmiStorage::setString(std::__cxx11::string const&, std::__cxx11::string const&) */

int mmi::utils::MmiStorage::setString(string *param_1,string *param_2)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  void *__dest;
  void *__src;
  size_t __n;
  StorageValue *this;
  StorageValue aSStack_48 [8];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_40 [24];
  lock_guard<std::mutex> alStack_28 [8];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_20 [24];
  allocator aaStack_8 [4];
  int local_4;
  
  std::lock_guard<std::mutex>::lock_guard(alStack_28,(mutex *)MmiStorageImpl::mMutex);
                    /* try { // try from 0011deac to 0011ded3 has its CatchHandler @ 0011dfe4 */
  iVar2 = MmiStorageImpl::checkInitializedAndValidKey(param_1);
  local_4 = iVar2;
  if (iVar2 == 0) {
    uVar3 = std::__cxx11::string::size(param_2);
    cVar1 = MmiStorageImpl::isValidDataSize(uVar3);
    if (cVar1 == '\x01') {
      uVar3 = std::__cxx11::string::size(param_2);
      std::allocator<unsigned_char>::allocator();
                    /* try { // try from 0011df14 to 0011df17 has its CatchHandler @ 0011dfc4 */
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_20,uVar3,aaStack_8);
                    /* try { // try from 0011df28 to 0011df2b has its CatchHandler @ 0011dfb4 */
      MmiStorageImpl::StorageValue::StorageValue(aSStack_48,4,avStack_20);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_20);
      std::allocator<unsigned_char>::~allocator((allocator<unsigned_char> *)aaStack_8);
      __dest = (void *)std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_40);
      __src = (void *)std::__cxx11::string::data(param_2);
      __n = std::__cxx11::string::size(param_2);
      memcpy(__dest,__src,__n);
                    /* try { // try from 0011df7c to 0011df97 has its CatchHandler @ 0011dfd4 */
      this = (StorageValue *)
             std::
             unordered_map<std::__cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>>
             ::operator[]((unordered_map<std::__cxx11::string,mmi::utils::MmiStorageImpl::StorageValue,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,mmi::utils::MmiStorageImpl::StorageValue>>>
                           *)MmiStorageImpl::mStorageData_abi_cxx11_,param_1);
      MmiStorageImpl::StorageValue::operator=(this,aSStack_48);
      iVar2 = MmiStorageImpl::saveToFile();
      MmiStorageImpl::StorageValue::~StorageValue(aSStack_48);
    }
    else {
      iVar2 = 2;
    }
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_28);
  return iVar2;
}

