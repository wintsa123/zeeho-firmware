// 功能：构造 ECConfig 对象。
// rea decompile_all
// name: CarbitECSDK::ECContext::ECConfig::ECConfig
// address: 0x238ac0
// body: available
// range: 0x238ac0-0x238da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECContext::ECConfig::ECConfig() */

void __thiscall CarbitECSDK::ECContext::ECConfig::ECConfig(ECConfig *this)

{
  *(undefined4 *)this = 0xffffffff;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(ECConfig **)(this + 0x28) = this + 0x38;
                    /* try { // try from 00238b10 to 00238b13 has its CatchHandler @ 00238da4 */
  FUN_002389e0((string *)(this + 0x28),"");
  *(ECConfig **)(this + 0x48) = this + 0x58;
                    /* try { // try from 00238b34 to 00238b37 has its CatchHandler @ 00238f74 */
  FUN_002389e0((string *)(this + 0x48),"");
  *(ECConfig **)(this + 0x68) = this + 0x78;
                    /* try { // try from 00238b58 to 00238b5b has its CatchHandler @ 00238f6c */
  FUN_002389e0((string *)(this + 0x68),"");
  *(ECConfig **)(this + 0x88) = this + 0x98;
                    /* try { // try from 00238b7c to 00238b7f has its CatchHandler @ 00238f64 */
  FUN_002389e0((string *)(this + 0x88),"");
  *(ECConfig **)(this + 0xa8) = this + 0xb8;
                    /* try { // try from 00238b98 to 00238b9b has its CatchHandler @ 00238f5c */
  FUN_002389e0(this + 0xa8,"");
  *(ECConfig **)(this + 200) = this + 0xd8;
                    /* try { // try from 00238bbc to 00238bbf has its CatchHandler @ 00238f54 */
  FUN_002389e0((string *)(this + 200),"");
  *(ECConfig **)(this + 0xe8) = this + 0xf8;
                    /* try { // try from 00238be0 to 00238be3 has its CatchHandler @ 00238f4c */
  FUN_002389e0((string *)(this + 0xe8),"");
  *(ECConfig **)(this + 0x108) = this + 0x118;
                    /* try { // try from 00238c04 to 00238c07 has its CatchHandler @ 00238f44 */
  FUN_002389e0((string *)(this + 0x108),"");
  *(ECConfig **)(this + 0x128) = this + 0x138;
                    /* try { // try from 00238c28 to 00238c2b has its CatchHandler @ 00238f3c */
  FUN_002389e0((string *)(this + 0x128),"");
  *(ECConfig **)(this + 0x148) = this + 0x158;
                    /* try { // try from 00238c44 to 00238c47 has its CatchHandler @ 00238f34 */
  FUN_002389e0(this + 0x148,"");
  *(ECConfig **)(this + 0x168) = this + 0x178;
                    /* try { // try from 00238c60 to 00238c63 has its CatchHandler @ 00238f2c */
  FUN_002389e0(this + 0x168,"");
  *(ECConfig **)(this + 0x188) = this + 0x198;
  *(undefined8 *)(this + 400) = 0;
  this[0x198] = (ECConfig)0x0;
  this[0x1a8] = (ECConfig)0x1;
  *(ECConfig **)(this + 0x1b0) = this + 0x1c0;
                    /* try { // try from 00238c94 to 00238c97 has its CatchHandler @ 00238f24 */
  FUN_002389e0(this + 0x1b0,"");
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 0x20) = 1;
  this[0x1d1] = (ECConfig)0x0;
  this[0x1d2] = (ECConfig)0x0;
  this[0x1d3] = (ECConfig)0x0;
  this[0x1d4] = (ECConfig)0x0;
  this[0x1d5] = (ECConfig)0x0;
  this[0x1d6] = (ECConfig)0x0;
                    /* try { // try from 00238cd0 to 00238d83 has its CatchHandler @ 00238dcc */
  std::__cxx11::string::_M_replace((string *)(this + 0x28),0,*(ulong *)(this + 0x30),"",0);
  std::__cxx11::string::_M_replace((string *)(this + 0x48),0,*(ulong *)(this + 0x50),"",0);
  std::__cxx11::string::_M_replace
            ((string *)(this + 0x68),0,*(ulong *)(this + 0x70),"linux_no_package",0x10);
  std::__cxx11::string::_M_replace
            ((string *)(this + 0x88),0,*(ulong *)(this + 0x90),"linux_no_signature",0x12);
  std::__cxx11::string::_M_replace((string *)(this + 200),0,*(ulong *)(this + 0xd0),"",0);
  std::__cxx11::string::_M_replace((string *)(this + 0xe8),0,*(ulong *)(this + 0xf0),"",0);
  std::__cxx11::string::_M_replace((string *)(this + 0x108),0,*(ulong *)(this + 0x110),"",0);
  std::__cxx11::string::_M_replace((string *)(this + 0x128),0,*(ulong *)(this + 0x130),"",0);
  return;
}

