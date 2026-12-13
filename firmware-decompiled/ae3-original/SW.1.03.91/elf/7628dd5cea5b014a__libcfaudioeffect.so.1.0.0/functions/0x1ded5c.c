// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: mmi::audio::AudioPieceManager::getCustomizeSavePath[abi:cxx11]
// address: 0x1ded5c
// body: available
// range: 0x1ded5c-0x1dee13 inclusive
// range: 0x1dee68-0x1dee77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioPieceManager::getCustomizeSavePath[abi:cxx11](mmi::audio::AudioEffectType) */

undefined8 __thiscall
mmi::audio::AudioPieceManager::getCustomizeSavePath_abi_cxx11_(undefined8 param_1,uint param_2)

{
  undefined *puVar1;
  string asStack_88 [32];
  string asStack_68 [32];
  string asStack_48 [32];
  allocator aaStack_28 [8];
  string asStack_20 [32];
  
  puVar1 = CUSOMIZE_AUDIO_EFFECT_DIR;
  std::allocator<char>::allocator();
                    /* try { // try from 001ded94 to 001ded97 has its CatchHandler @ 001dee54 */
  std::__cxx11::string::string(asStack_48,puVar1,aaStack_28);
                    /* try { // try from 001dedac to 001dedaf has its CatchHandler @ 001dee44 */
  std::operator+(asStack_48,"/");
                    /* try { // try from 001dedbc to 001dedbf has its CatchHandler @ 001dee34 */
  std::__cxx11::to_string((__cxx11 *)(ulong)param_2,(int)asStack_20);
                    /* try { // try from 001dedd0 to 001dedd3 has its CatchHandler @ 001dee24 */
  std::operator+(asStack_68,asStack_20);
                    /* try { // try from 001dede4 to 001dede7 has its CatchHandler @ 001dee14 */
  std::operator+(asStack_88,".mp3");
  std::__cxx11::string::~string(asStack_88);
  std::__cxx11::string::~string(asStack_20);
  std::__cxx11::string::~string(asStack_68);
  std::__cxx11::string::~string(asStack_48);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  return param_1;
}

