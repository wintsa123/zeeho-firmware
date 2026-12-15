// 功能：初始化 C++ 流环境并登记退出时的清理函数。
// rea decompile_all
// name: FUN_0015f4c0
// address: 0x15f4c0
// body: available
// range: 0x15f4c0-0x15f6c3 inclusive
// range: 0x15f750-0x15f767 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f090eb0302ee472739e945a2fdd529f96a49c7282716a2078441abe389bd1570
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015f4c0(int param_1,int param_2)

{
  pair<mmi::audio::AudioStreamType_const,std::__cxx11::string> *ppVar1;
  pair<mmi::audio::AudioStreamType_const,std::__cxx11::string> apStack_98 [40];
  pair<mmi::audio::AudioStreamType_const,std::__cxx11::string> apStack_70 [4];
  undefined4 local_6c;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [8];
  allocator<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>> aaStack_58 [8];
  pair<mmi::audio::AudioStreamType_const,std::__cxx11::string> apStack_50 [40];
  pair<mmi::audio::AudioStreamType_const,std::__cxx11::string> apStack_28 [4];
  undefined4 local_24;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  allocator<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>> aaStack_10 [8];
  allocator<unsigned_int> aaStack_8 [8];
  
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_001941a8);
    __cxa_atexit(std::ios_base::Init::~Init,&DAT_001941a8,&PTR_LOOP_001940c0);
    local_6c = 0;
    std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioStreamType,char_const(&)[6],true>
              (apStack_98,(AudioStreamType *)&local_6c,"music");
    std::allocator<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>>::allocator();
                    /* try { // try from 0015f57c to 0015f57f has its CatchHandler @ 0015f6c4 */
    std::
    unordered_map<mmi::audio::AudioStreamType,std::__cxx11::string,std::hash<mmi::audio::AudioStreamType>,std::equal_to<mmi::audio::AudioStreamType>,std::allocator<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>>>
    ::unordered_map(mmi::audio::AudioManagerService::mVolStreamTypes_abi_cxx11_,apStack_98,1,0,
                    auStack_68,auStack_60,aaStack_58);
    std::allocator<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>>::~allocator
              (aaStack_58);
    ppVar1 = apStack_70;
    while (ppVar1 != apStack_98) {
      ppVar1 = ppVar1 + -0x28;
      std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>::~pair(ppVar1);
    }
    __cxa_atexit(std::
                 unordered_map<mmi::audio::AudioStreamType,std::__cxx11::string,std::hash<mmi::audio::AudioStreamType>,std::equal_to<mmi::audio::AudioStreamType>,std::allocator<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>>>
                 ::~unordered_map,mmi::audio::AudioManagerService::mVolStreamTypes_abi_cxx11_,
                 &PTR_LOOP_001940c0);
    local_24 = 0;
    std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>::
    pair<mmi::audio::AudioStreamType,char_const(&)[6],true>
              (apStack_50,(AudioStreamType *)&local_24,"music");
    std::allocator<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>>::allocator();
                    /* try { // try from 0015f620 to 0015f623 has its CatchHandler @ 0015f700 */
    std::
    unordered_map<mmi::audio::AudioStreamType,std::__cxx11::string,std::hash<mmi::audio::AudioStreamType>,std::equal_to<mmi::audio::AudioStreamType>,std::allocator<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>>>
    ::unordered_map(mmi::audio::AudioManagerService::mMuteStreamTypes_abi_cxx11_,apStack_50,1,0,
                    auStack_20,auStack_18,aaStack_10);
    std::allocator<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>>::~allocator
              (aaStack_10);
    ppVar1 = apStack_28;
    while (ppVar1 != apStack_50) {
      ppVar1 = ppVar1 + -0x28;
      std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>::~pair(ppVar1);
    }
    __cxa_atexit(std::
                 unordered_map<mmi::audio::AudioStreamType,std::__cxx11::string,std::hash<mmi::audio::AudioStreamType>,std::equal_to<mmi::audio::AudioStreamType>,std::allocator<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>>>
                 ::~unordered_map,mmi::audio::AudioManagerService::mMuteStreamTypes_abi_cxx11_,
                 &PTR_LOOP_001940c0);
    std::allocator<unsigned_int>::allocator();
                    /* try { // try from 0015f698 to 0015f69b has its CatchHandler @ 0015f73c */
    std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
              (&DAT_001941b0,&DAT_0016e038,4,aaStack_8);
    std::allocator<unsigned_int>::~allocator(aaStack_8);
    __cxa_atexit(std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector,&DAT_001941b0,
                 &PTR_LOOP_001940c0);
  }
  return;
}

