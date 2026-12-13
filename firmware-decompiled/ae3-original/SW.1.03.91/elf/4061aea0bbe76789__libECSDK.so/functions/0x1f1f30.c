// 功能：执行静态初始化并通过 __cxa_atexit 登记清理函数。
// rea decompile_all
// name: _INIT_11
// address: 0x1f1f30
// body: available
// range: 0x1f1f30-0x1f204f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f204c to 0x1e7b40 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_11(void)

{
  undefined8 *puVar1;
  
  DAT_00550f40 = &DAT_00550f50;
  DAT_00550f60 = &DAT_00550f70;
  DAT_00550f80 = &DAT_00550f90;
  DAT_00550fa0 = &DAT_00550fb0;
  DAT_00550fc0 = &DAT_00550fd0;
  DAT_00550f48 = 0;
  DAT_00550f50 = 0;
  DAT_00550f68 = 0;
  DAT_00550f70 = 0;
  DAT_00550f88 = 0;
  DAT_00550f90 = 0;
  DAT_00550fa8 = 0;
  DAT_00550fb0 = 0;
  DAT_00550fc8 = 0;
  DAT_00550fd0 = 0;
  DAT_00550fe0 = &DAT_00550ff0;
  DAT_00550fe8 = 0;
  DAT_00550ff0 = 0;
  __cxa_atexit(AoaSwitchParams::~AoaSwitchParams,&DAT_00550f40,&PTR_LOOP_004bcd80);
  puVar1 = operator_new(0x38);
  DAT_00550f18 = puVar1;
  puVar1[3] = 0;
  puVar1[6] = 0;
  puVar1[2] = 0;
  *puVar1 = puVar1 + 6;
  puVar1[1] = 1;
  puVar1[5] = 0;
  *(undefined4 *)(puVar1 + 4) = 0x3f800000;
  puVar1 = operator_new(0x30);
  DAT_00550f10 = puVar1;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1 = operator_new(0x30);
  DAT_00550f28 = &DAT_00550f28;
  DAT_00550f20 = puVar1;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  DAT_00550f30 = &DAT_00550f28;
  DAT_00550f38 = 0;
  __cxa_atexit(std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~list,
               &DAT_00550f28,&PTR_LOOP_004bcd80);
  return;
}

