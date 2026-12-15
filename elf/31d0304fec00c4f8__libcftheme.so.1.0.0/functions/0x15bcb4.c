// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::theme::ThemeManagerService::defaultWallpaperCard
// address: 0x15bcb4
// body: available
// range: 0x15bcb4-0x15bde3 inclusive
// range: 0x15be28-0x15be33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::theme::ThemeManagerService::defaultWallpaperCard() */

void __thiscall mmi::theme::ThemeManagerService::defaultWallpaperCard(ThemeManagerService *this)

{
  undefined *puVar1;
  int iVar2;
  vector<unsigned_char,std::allocator<unsigned_char>> *this_00;
  undefined1 *puVar3;
  int *piVar4;
  __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_50 [20];
  int local_3c;
  string asStack_38 [32];
  allocator aaStack_18 [8];
  shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> asStack_10 [16];
  
  local_3c = 1;
  std::make_shared<std::vector<unsigned_char,std::allocator<unsigned_char>>,int>(&local_3c);
  this_00 = (vector<unsigned_char,std::allocator<unsigned_char>> *)
            std::
            __shared_ptr_access<std::vector<unsigned_char,std::allocator<unsigned_char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator*(a_Stack_50);
  puVar3 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[](this_00,0);
  *puVar3 = 0;
  std::allocator<char>::allocator();
                    /* try { // try from 0015bd08 to 0015bd0b has its CatchHandler @ 0015bdf4 */
  std::__cxx11::string::string(asStack_38,"",aaStack_18);
                    /* try { // try from 0015bd18 to 0015bd1b has its CatchHandler @ 0015bde4 */
  mmi::utils::MmiStorage::setString((string *)&DAT_00197388,asStack_38);
  std::__cxx11::string::~string(asStack_38);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  iVar2 = remove("/userdata/reurncard.png");
  puVar1 = PTR_s_Theme_00197260;
  if (iVar2 == 0) {
    _mmi_vlog(6,PTR_s_Theme_00197260,0x350,"WALLPAPER_CARD_PATH file deleted:");
  }
  else {
    piVar4 = __errno_location();
                    /* try { // try from 0015bd7c to 0015bda7 has its CatchHandler @ 0015be14 */
    _mmi_vlog(3,puVar1,0x34e,"Failed to delete WALLPAPER_CARD_PATH, errno: %d",*piVar4);
  }
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::shared_ptr
            (asStack_10,a_Stack_50);
                    /* try { // try from 0015bdcc to 0015bdcf has its CatchHandler @ 0015be04 */
  mmi::utils::BaseService::notifyClients(this + 8,3,asStack_10);
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr(asStack_10)
  ;
  std::shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>>::~shared_ptr
            ((shared_ptr<std::vector<unsigned_char,std::allocator<unsigned_char>>> *)a_Stack_50);
  return;
}

