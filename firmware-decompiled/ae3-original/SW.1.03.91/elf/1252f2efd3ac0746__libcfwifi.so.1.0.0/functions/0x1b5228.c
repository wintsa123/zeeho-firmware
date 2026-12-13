// 功能：构造 ControlSocketWiFiHAL 对象。
// rea decompile_all
// name: mmi::wifi::ControlSocketWiFiHAL::ControlSocketWiFiHAL
// address: 0x1b5228
// body: available
// range: 0x1b5228-0x1b52db inclusive
// range: 0x1b5308-0x1b5313 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::wifi::ControlSocketWiFiHAL::ControlSocketWiFiHAL() */

void __thiscall mmi::wifi::ControlSocketWiFiHAL::ControlSocketWiFiHAL(ControlSocketWiFiHAL *this)

{
  WiFiHAL::WiFiHAL((WiFiHAL *)this);
  *(undefined ***)this = &PTR__ControlSocketWiFiHAL_001eb978;
  std::__cxx11::string::string((string *)(this + 8));
  std::__cxx11::string::string((string *)(this + 0x28));
  *(undefined4 *)(this + 0x48) = 0xffffffff;
  this[0x4c] = (ControlSocketWiFiHAL)0x0;
  std::mutex::mutex((mutex *)(this + 0x50));
                    /* try { // try from 001b5294 to 001b5297 has its CatchHandler @ 001b52dc */
  mmi::utils::Condition::Condition((Condition *)(this + 0x80));
  this[0xb0] = (ControlSocketWiFiHAL)0x0;
  std::__cxx11::string::string((string *)(this + 0xb8));
  std::atomic<bool>::atomic((atomic<bool> *)(this + 0xd8),false);
  std::atomic<unsigned_long>::atomic((atomic<unsigned_long> *)(this + 0xe0),0);
  std::thread::thread((thread *)(this + 0xe8));
  return;
}

