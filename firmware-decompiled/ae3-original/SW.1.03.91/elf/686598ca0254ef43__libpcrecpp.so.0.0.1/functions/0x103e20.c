// 功能：功能未能确认；可见对 std::__cxx11::string::_M_assign、Compile 的调用。
// rea decompile_all
// name: pcrecpp::RE::Init
// address: 0x103e20
// body: available
// range: 0x103e20-0x103ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ede2af3cbe76816f3a812d516582bd0f3b6a5bd77979a056a24de2cef1a2f449
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* pcrecpp::RE::Init(std::__cxx11::string const&, pcrecpp::RE_Options const*) */

void __thiscall pcrecpp::RE::Init(RE *this,string *param_1,RE_Options *param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  
  std::__cxx11::string::_M_assign((string *)this);
  uVar1 = DAT_00118248;
  if (param_2 == (RE_Options *)0x0) {
    *(undefined8 *)(this + 0x20) = DAT_00118240;
  }
  else {
    *(undefined8 *)(this + 0x20) = *(undefined8 *)param_2;
    uVar1 = *(undefined4 *)(param_2 + 8);
  }
  *(undefined4 *)(this + 0x28) = uVar1;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 **)(this + 0x40) = &DAT_00118220;
  lVar2 = Compile(this,0);
  *(long *)(this + 0x38) = lVar2;
  if (lVar2 != 0) {
    uVar3 = Compile(this,2);
    *(undefined8 *)(this + 0x30) = uVar3;
  }
  return;
}

