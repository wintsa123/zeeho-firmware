// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::theme::ThemeManagerService::checkThemePath[abi:cxx11]
// address: 0x15a0bc
// body: available
// range: 0x15a0bc-0x15a41f inclusive
// range: 0x15a4b8-0x15a4c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e251276304d14541d31fc480e5689ca18ca2e9585f215b60045d6037b9bd9bee
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::theme::ThemeManagerService::checkThemePath[abi:cxx11](unsigned long) */

void mmi::theme::ThemeManagerService::checkThemePath_abi_cxx11_(ulong param_1)

{
  ulong in_x1;
  string *in_x8;
  undefined8 local_c0;
  undefined8 local_b8;
  long local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  ulong local_98;
  undefined8 local_90;
  undefined8 local_88;
  long local_80;
  undefined8 local_78;
  string asStack_70 [32];
  allocator aaStack_50 [8];
  allocator aaStack_48 [8];
  string asStack_40 [32];
  allocator aaStack_20 [8];
  allocator aaStack_18 [8];
  allocator aaStack_10 [8];
  allocator aaStack_8 [8];
  
  std::allocator<char>::allocator();
                    /* try { // try from 0015a0ec to 0015a0ef has its CatchHandler @ 0015a430 */
  std::__cxx11::string::string(asStack_70,"/userdata/",aaStack_50);
                    /* try { // try from 0015a104 to 0015a107 has its CatchHandler @ 0015a420 */
  getStorageInfo((ThemeManagerService *)param_1,asStack_70,(StorageInfo *)&local_88);
  std::__cxx11::string::~string(asStack_70);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
  _mmi_vlog(6,PTR_s_Theme_00197260,0x1e9,
            "userdataMemory totalBytes:%ld,freeBytes:%ld,availableBytes:%ld",local_88,local_80,
            local_78);
  if (in_x1 << 1 < local_80 - 0xa00000U) {
    _mmi_vlog(6,PTR_s_Theme_00197260,0x1ee,"free memory is %d",local_80 + in_x1 * -2);
    std::allocator<char>::allocator();
                    /* try { // try from 0015a1c8 to 0015a1cb has its CatchHandler @ 0015a444 */
    std::__cxx11::string::string(in_x8,"/userdata/",aaStack_48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
  }
  else {
    _mmi_vlog(6,PTR_s_Theme_00197260,0x1f1,"userdata is full");
    std::allocator<char>::allocator();
                    /* try { // try from 0015a214 to 0015a217 has its CatchHandler @ 0015a468 */
    std::__cxx11::string::string(asStack_40,"/datacache/",aaStack_20);
                    /* try { // try from 0015a22c to 0015a22f has its CatchHandler @ 0015a458 */
    getStorageInfo((ThemeManagerService *)param_1,asStack_40,(StorageInfo *)&local_a0);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
    _mmi_vlog(6,PTR_s_Theme_00197260,500,
              "dataCacheMemMemory totalBytes:%ld,freeBytes:%ld,availableBytes:%ld",local_a0,local_98
              ,local_90);
    if (in_x1 < local_98) {
      std::allocator<char>::allocator();
                    /* try { // try from 0015a2ac to 0015a2af has its CatchHandler @ 0015a47c */
      std::__cxx11::string::string(in_x8,"/datacache/",aaStack_18);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
    }
    else {
      _mmi_vlog(6,PTR_s_Theme_00197260,0x1f8,"datacache is full");
      local_c0 = 0;
      local_b8 = 0;
      local_b0 = 0;
      local_a8 = 0;
      getMemoryInfo((ThemeManagerService *)param_1,(MemoryInfo *)&local_c0);
      _mmi_vlog(6,PTR_s_Theme_00197260,0x1fb,
                "MemoryInfo totalKB:%ld,freeKB:%ld,availableKB:%ld,usedKB:%ld",local_c0,local_b8,
                local_b0,local_a8);
      if (local_b0 * 0x400 - in_x1 < 0x6400001) {
        _mmi_vlog(3,PTR_s_Theme_00197260,0x201,"MemoryInfo is full");
        std::allocator<char>::allocator();
                    /* try { // try from 0015a410 to 0015a413 has its CatchHandler @ 0015a4a4 */
        std::__cxx11::string::string(in_x8,"",aaStack_8);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
      }
      else {
        _mmi_vlog(6,PTR_s_Theme_00197260,0x1fd,"available:%ld",local_b0 * 0x400 - in_x1);
        std::allocator<char>::allocator();
                    /* try { // try from 0015a3bc to 0015a3bf has its CatchHandler @ 0015a490 */
        std::__cxx11::string::string(in_x8,"/tmp/",aaStack_10);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
      }
    }
  }
  return;
}

