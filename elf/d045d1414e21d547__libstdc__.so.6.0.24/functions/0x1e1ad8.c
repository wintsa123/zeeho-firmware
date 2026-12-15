// 功能：功能未能确认；可见对 std::runtime_error::runtime_error、string 的调用。
// rea decompile_all
// name: FUN_001e1ad8
// address: 0x1e1ad8
// body: available
// range: 0x1e1ad8-0x1e1b7f inclusive
// range: 0x1e1bb4-0x1e1bbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e1ad8(runtime_error *param_1,undefined8 param_2,undefined8 param_3,string *param_4)

{
  undefined8 local_78;
  undefined8 uStack_70;
  runtime_error *local_68;
  string asStack_60 [32];
  string asStack_40 [32];
  string asStack_20 [32];
  
  local_78 = param_2;
  uStack_70 = param_3;
  local_68 = param_1;
  std::operator+(param_4,": ");
                    /* try { // try from 001e1b1c to 001e1b1f has its CatchHandler @ 001e1ba0 */
  FUN_001d8110(asStack_20,&local_78);
                    /* try { // try from 001e1b30 to 001e1b33 has its CatchHandler @ 001e1b90 */
  std::operator+(asStack_40,asStack_20);
                    /* try { // try from 001e1b40 to 001e1b43 has its CatchHandler @ 001e1b80 */
  std::runtime_error::runtime_error(param_1,asStack_60);
  std::__cxx11::string::~string(asStack_60);
  std::__cxx11::string::~string(asStack_20);
  std::__cxx11::string::~string(asStack_40);
  *(undefined ***)local_68 = &PTR__system_error_002b3ca0;
  *(undefined8 *)(local_68 + 0x10) = local_78;
  *(undefined8 *)(local_68 + 0x18) = uStack_70;
  return;
}

