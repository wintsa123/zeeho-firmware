// 功能：构造 AlsaVolumeController 对象。
// rea decompile_all
// name: mmi::audio::AlsaVolumeController::AlsaVolumeController
// address: 0x16a484
// body: available
// range: 0x16a484-0x16a55b inclusive
// range: 0x16a5cc-0x16a5d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f090eb0302ee472739e945a2fdd529f96a49c7282716a2078441abe389bd1570
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AlsaVolumeController::AlsaVolumeController(char const*, char const*, char const*) */

void __thiscall
mmi::audio::AlsaVolumeController::AlsaVolumeController
          (AlsaVolumeController *this,char *param_1,char *param_2,char *param_3)

{
  allocator aaStack_18 [8];
  allocator aaStack_10 [8];
  allocator aaStack_8 [8];
  
  *(undefined8 *)this = 0;
  std::allocator<char>::allocator();
                    /* try { // try from 0016a4c8 to 0016a4cb has its CatchHandler @ 0016a55c */
  std::__cxx11::string::string((string *)(this + 8),param_1,aaStack_18);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  std::allocator<char>::allocator();
                    /* try { // try from 0016a4f4 to 0016a4f7 has its CatchHandler @ 0016a570 */
  std::__cxx11::string::string((string *)(this + 0x28),param_2,aaStack_10);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  std::allocator<char>::allocator();
                    /* try { // try from 0016a520 to 0016a523 has its CatchHandler @ 0016a580 */
  std::__cxx11::string::string((string *)(this + 0x48),param_3,aaStack_8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  std::
  unordered_map<int,std::pair<bool,int>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<bool,int>>>>
  ::unordered_map((unordered_map<int,std::pair<bool,int>,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,std::pair<bool,int>>>>
                   *)(this + 0x68));
                    /* try { // try from 0016a540 to 0016a557 has its CatchHandler @ 0016a590 */
  prepareDevices(this,param_1);
  openMixer(this,param_1);
  printSelems(this);
  return;
}

