// 功能：析构 ECConfig 对象。
// rea decompile_all
// name: CarbitECSDK::ECContext::ECConfig::~ECConfig
// address: 0x202b40
// body: available
// range: 0x202b40-0x202c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x202c64 to 0x1e6f40 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::ECContext::ECConfig::~ECConfig() */

void __thiscall CarbitECSDK::ECContext::ECConfig::~ECConfig(ECConfig *this)

{
  if (*(ECConfig **)(this + 0x1b0) != this + 0x1c0) {
    operator_delete(*(ECConfig **)(this + 0x1b0));
  }
  if (*(ECConfig **)(this + 0x188) != this + 0x198) {
    operator_delete(*(ECConfig **)(this + 0x188));
  }
  if (*(ECConfig **)(this + 0x168) != this + 0x178) {
    operator_delete(*(ECConfig **)(this + 0x168));
  }
  if (*(ECConfig **)(this + 0x148) != this + 0x158) {
    operator_delete(*(ECConfig **)(this + 0x148));
  }
  if (*(ECConfig **)(this + 0x128) != this + 0x138) {
    operator_delete(*(ECConfig **)(this + 0x128));
  }
  if (*(ECConfig **)(this + 0x108) != this + 0x118) {
    operator_delete(*(ECConfig **)(this + 0x108));
  }
  if (*(ECConfig **)(this + 0xe8) != this + 0xf8) {
    operator_delete(*(ECConfig **)(this + 0xe8));
  }
  if (*(ECConfig **)(this + 200) != this + 0xd8) {
    operator_delete(*(ECConfig **)(this + 200));
  }
  if (*(ECConfig **)(this + 0xa8) != this + 0xb8) {
    operator_delete(*(ECConfig **)(this + 0xa8));
  }
  if (*(ECConfig **)(this + 0x88) != this + 0x98) {
    operator_delete(*(ECConfig **)(this + 0x88));
  }
  if (*(ECConfig **)(this + 0x68) != this + 0x78) {
    operator_delete(*(ECConfig **)(this + 0x68));
  }
  if (*(ECConfig **)(this + 0x48) != this + 0x58) {
    operator_delete(*(ECConfig **)(this + 0x48));
  }
  if (*(ECConfig **)(this + 0x28) != this + 0x38) {
    operator_delete(*(ECConfig **)(this + 0x28));
  }
  if (*(void **)(this + 8) == (void *)0x0) {
    return;
  }
  operator_delete(*(void **)(this + 8));
  return;
}

