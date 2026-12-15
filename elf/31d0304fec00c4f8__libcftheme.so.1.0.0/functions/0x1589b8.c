// 功能：功能未能确认；可见对 backJsonMsg_abi_cxx11_、std::__cxx11::string::begin 的调用。
// rea decompile_all
// name: mmi::theme::ThemeManagerService::uploadWallDownloadState
// address: 0x1589b8
// body: available
// range: 0x1589b8-0x158acf inclusive
// range: 0x158b14-0x158b1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::theme::ThemeManagerService::uploadWallDownloadState() */

void __thiscall mmi::theme::ThemeManagerService::uploadWallDownloadState(ThemeManagerService *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_78 [16];
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined1 local_65;
  undefined1 auStack_64 [4];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_60 [24];
  string asStack_48 [32];
  allocator<unsigned_char> aaStack_28 [8];
  undefined8 local_20;
  undefined8 local_18;
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  backJsonMsg_abi_cxx11_();
  uVar1 = std::__cxx11::string::begin(asStack_48);
  uVar2 = std::__cxx11::string::end(asStack_48);
  std::allocator<unsigned_char>::allocator();
                    /* try { // try from 00158a0c to 00158a0f has its CatchHandler @ 00158ad0 */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::
  vector<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,void>
            (avStack_60,uVar1,uVar2,aaStack_28);
  std::allocator<unsigned_char>::~allocator(aaStack_28);
  local_68 = 0;
  local_67 = 0;
  local_66 = 0;
  local_65 = 0;
  local_18 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin(avStack_60);
  __gnu_cxx::
  __normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>::
  __normal_iterator<unsigned_char*>
            ((__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
              *)&local_20,(__normal_iterator *)&local_18);
                    /* try { // try from 00158a60 to 00158a73 has its CatchHandler @ 00158af8 */
  std::vector<unsigned_char,std::allocator<unsigned_char>>::insert<unsigned_char*,void>
            (avStack_60,local_20,&local_68,auStack_64);
  std::
  make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::vector<unsigned_char,std::allocator<unsigned_char>>&>
            ((vector *)avStack_60);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_10,asStack_78);
                    /* try { // try from 00158aa8 to 00158aab has its CatchHandler @ 00158ae0 */
  mmi::utils::BaseService::setProperty(this + 8,3,0x620100c5,0,asStack_10,0);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_10)
  ;
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_78)
  ;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_60);
  std::__cxx11::string::~string(asStack_48);
  return;
}

