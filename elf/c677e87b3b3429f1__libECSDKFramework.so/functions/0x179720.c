// 功能：析构 Content 对象。
// rea decompile_all
// name: ECVariant::Content<ECSDKFrameWork::ECQRInfo>::~Content
// address: 0x179720
// body: available
// range: 0x179720-0x1797db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1797d8 to 0x1360d0 <EXTERNAL>::operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECVariant::Content<ECSDKFrameWork::ECQRInfo>::~Content() */

void __thiscall
ECVariant::Content<ECSDKFrameWork::ECQRInfo>::~Content(Content<ECSDKFrameWork::ECQRInfo> *this)

{
  *(undefined ***)this = &PTR__Content_001cf038;
  if (*(Content<ECSDKFrameWork::ECQRInfo> **)(this + 200) != this + 0xd8) {
    operator_delete(*(Content<ECSDKFrameWork::ECQRInfo> **)(this + 200));
  }
  if (*(Content<ECSDKFrameWork::ECQRInfo> **)(this + 0xa8) != this + 0xb8) {
    operator_delete(*(Content<ECSDKFrameWork::ECQRInfo> **)(this + 0xa8));
  }
  if (*(Content<ECSDKFrameWork::ECQRInfo> **)(this + 0x88) != this + 0x98) {
    operator_delete(*(Content<ECSDKFrameWork::ECQRInfo> **)(this + 0x88));
  }
  if (*(Content<ECSDKFrameWork::ECQRInfo> **)(this + 0x68) != this + 0x78) {
    operator_delete(*(Content<ECSDKFrameWork::ECQRInfo> **)(this + 0x68));
  }
  if (*(Content<ECSDKFrameWork::ECQRInfo> **)(this + 0x48) != this + 0x58) {
    operator_delete(*(Content<ECSDKFrameWork::ECQRInfo> **)(this + 0x48));
  }
  if (*(Content<ECSDKFrameWork::ECQRInfo> **)(this + 0x28) != this + 0x38) {
    operator_delete(*(Content<ECSDKFrameWork::ECQRInfo> **)(this + 0x28));
  }
  if (*(Content<ECSDKFrameWork::ECQRInfo> **)(this + 8) != this + 0x18) {
    operator_delete(*(Content<ECSDKFrameWork::ECQRInfo> **)(this + 8));
  }
  operator_delete(this);
  return;
}

