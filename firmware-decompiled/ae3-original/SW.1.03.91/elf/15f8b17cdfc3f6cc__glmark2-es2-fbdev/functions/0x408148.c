// 功能：初始化 C++ 流环境并登记退出时的清理函数。
// rea decompile_all
// name: _INIT_61
// address: 0x408148
// body: available
// range: 0x408148-0x4081df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4081dc to 0x405c50 <EXTERNAL>::__cxa_atexit (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_61(void)

{
  undefined4 *puVar1;
  
  std::ios_base::Init::Init((Init *)&DAT_0046e248);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_0046e248,&DAT_0046c760);
  DAT_0046e230 = (undefined4 *)0x0;
  DAT_0046e238 = (undefined4 *)0x0;
  DAT_0046e240 = (undefined4 *)0x0;
  puVar1 = operator_new(0x30);
  DAT_0046e238 = puVar1 + 0xc;
  DAT_0046e230 = puVar1;
  DAT_0046e240 = DAT_0046e238;
  do {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 3;
      puVar1[1] = 3;
      puVar1[2] = 3;
      puVar1[3] = 3;
    }
    puVar1 = puVar1 + 4;
  } while (DAT_0046e238 != puVar1);
  __cxa_atexit(&LAB_00443ee8,&DAT_0046e230,&DAT_0046c760);
  return;
}

