// 功能：功能未能确认；可见对 stopEventListener、disconnectSocket 的调用。
// rea decompile_all
// name: mmi::wifi::ControlSocketWiFiHAL::killWpaSupplicant
// address: 0x1b6b04
// body: available
// range: 0x1b6b04-0x1b6c0b inclusive
// range: 0x1b6c54-0x1b6c5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ee10b4bd115cd26a6d4a27d400ec9ae43f77bbf97193aff98e6f959dcb9364f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::wifi::ControlSocketWiFiHAL::killWpaSupplicant() */

undefined8 __thiscall mmi::wifi::ControlSocketWiFiHAL::killWpaSupplicant(ControlSocketWiFiHAL *this)

{
  code *pcVar1;
  string asStack_90 [32];
  allocator aaStack_70 [8];
  string asStack_68 [32];
  string asStack_48 [32];
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  stopEventListener(this);
  disconnectSocket(this);
  std::allocator<char>::allocator();
                    /* try { // try from 001b6b3c to 001b6b3f has its CatchHandler @ 001b6c0c */
  std::__cxx11::string::string(asStack_90,"pkill -9 wpa_supplicant",aaStack_70);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
                    /* try { // try from 001b6b6c to 001b6b6f has its CatchHandler @ 001b6c40 */
  (**(code **)(*(long *)this + 0x60))(asStack_68,this,asStack_90);
  std::__cxx11::string::~string(asStack_68);
  pcVar1 = *(code **)(*(long *)this + 0x60);
  std::allocator<char>::allocator();
                    /* try { // try from 001b6ba0 to 001b6ba3 has its CatchHandler @ 001b6c30 */
  std::__cxx11::string::string(asStack_28,"rm -rf /var/run/wpa_supplicant/*",aaStack_8);
                    /* try { // try from 001b6bb8 to 001b6bbb has its CatchHandler @ 001b6c20 */
  (*pcVar1)(asStack_48,this,asStack_28);
  std::__cxx11::string::~string(asStack_48);
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
                    /* try { // try from 001b6bf4 to 001b6bf7 has its CatchHandler @ 001b6c40 */
  _mmi_vlog(6,PTR_s_ControlSocketWiFiHAL_001f11f8,0x132,
            "Killed wpa_supplicant and cleaned up socket files");
  std::__cxx11::string::~string(asStack_90);
  return 1;
}

