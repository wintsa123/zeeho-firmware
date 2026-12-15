// 功能：功能未能确认；可见对 find、end 的调用。
// rea decompile_all
// name: mmi::audio::AudioManagerService::getStorageVolumeKey[abi:cxx11]
// address: 0x15ef34
// body: available
// range: 0x15ef34-0x15f013 inclusive
// range: 0x15f048-0x15f057 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f090eb0302ee472739e945a2fdd529f96a49c7282716a2078441abe389bd1570
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::audio::AudioManagerService::getStorageVolumeKey[abi:cxx11](mmi::audio::AudioStreamType)
   const */

string * mmi::audio::AudioManagerService::getStorageVolumeKey_abi_cxx11_
                   (string *param_1,undefined8 param_2,undefined4 param_3)

{
  undefined *puVar1;
  bool bVar2;
  string *psVar3;
  undefined4 local_6c;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 local_50;
  string asStack_48 [32];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  local_6c = param_3;
  local_68 = param_2;
  local_58 = std::
             unordered_map<mmi::audio::AudioStreamType,std::__cxx11::string,std::hash<mmi::audio::AudioStreamType>,std::equal_to<mmi::audio::AudioStreamType>,std::allocator<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>>>
             ::find((unordered_map<mmi::audio::AudioStreamType,std::__cxx11::string,std::hash<mmi::audio::AudioStreamType>,std::equal_to<mmi::audio::AudioStreamType>,std::allocator<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>>>
                     *)mVolStreamTypes_abi_cxx11_,(AudioStreamType *)&local_6c);
  local_50 = std::
             unordered_map<mmi::audio::AudioStreamType,std::__cxx11::string,std::hash<mmi::audio::AudioStreamType>,std::equal_to<mmi::audio::AudioStreamType>,std::allocator<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>>>
             ::end();
  bVar2 = std::__detail::operator!=
                    ((_Node_iterator_base *)&local_58,(_Node_iterator_base *)&local_50);
  puVar1 = STORAGE_AUDIO_VOLUME_VALUE;
  if (bVar2) {
    std::allocator<char>::allocator();
                    /* try { // try from 0015efac to 0015efaf has its CatchHandler @ 0015f034 */
    std::__cxx11::string::string(asStack_28,puVar1,aaStack_8);
                    /* try { // try from 0015efc4 to 0015efc7 has its CatchHandler @ 0015f024 */
    std::operator+(asStack_28,"_");
                    /* try { // try from 0015efd4 to 0015efe7 has its CatchHandler @ 0015f014 */
    psVar3 = (string *)
             std::
             unordered_map<mmi::audio::AudioStreamType,std::__cxx11::string,std::hash<mmi::audio::AudioStreamType>,std::equal_to<mmi::audio::AudioStreamType>,std::allocator<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>>>
             ::at((unordered_map<mmi::audio::AudioStreamType,std::__cxx11::string,std::hash<mmi::audio::AudioStreamType>,std::equal_to<mmi::audio::AudioStreamType>,std::allocator<std::pair<mmi::audio::AudioStreamType_const,std::__cxx11::string>>>
                   *)mVolStreamTypes_abi_cxx11_,(AudioStreamType *)&local_6c);
    std::operator+(asStack_48,psVar3);
    std::__cxx11::string::~string(asStack_48);
    std::__cxx11::string::~string(asStack_28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  }
  else {
    std::__cxx11::string::string(param_1);
  }
  return param_1;
}

