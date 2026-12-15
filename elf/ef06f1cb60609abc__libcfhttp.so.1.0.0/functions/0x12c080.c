// 功能：HttpClientUtil：读取 FloatFromJson。
// rea decompile_all
// name: mmi::utils::HttpClientUtil::getFloatFromJson
// address: 0x12c080
// body: available
// range: 0x12c080-0x12c0eb inclusive
// range: 0x12c100-0x12c10f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8394853847512ed77b00a8636d558577dfefb6ea5b51c76ba683237f6e20f24d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::utils::HttpClientUtil::getFloatFromJson(Json::Value const&, char const*) */

float mmi::utils::HttpClientUtil::getFloatFromJson(Value *param_1,char *param_2)

{
  char cVar1;
  ulong uVar2;
  float fVar3;
  string asStack_20 [32];
  
  getStringFromJson_abi_cxx11_(param_1,param_2);
  cVar1 = std::__cxx11::string::empty(asStack_20);
  if (cVar1 == '\0') {
                    /* try { // try from 0012c0d4 to 0012c0d7 has its CatchHandler @ 0012c0ec */
    uVar2 = std::__cxx11::stoul(asStack_20,(ulong *)0x0,10);
    fVar3 = (float)uVar2;
  }
  else {
    fVar3 = 0.0;
  }
  std::__cxx11::string::~string(asStack_20);
  return fVar3;
}

