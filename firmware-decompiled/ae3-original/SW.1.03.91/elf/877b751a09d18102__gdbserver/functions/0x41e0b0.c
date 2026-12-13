// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// rea decompile_all
// name: FUN_0041e0b0
// address: 0x41e0b0
// body: available
// range: 0x41e0b0-0x41e173 inclusive
// range: 0x41e1a8-0x41e1bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041e0b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  long lVar5;
  char *pcVar6;
  undefined8 uVar7;
  string asStack_28 [32];
  allocator aaStack_8 [8];
  
  puVar3 = (undefined8 *)FUN_0041bc94(param_3);
  pcVar6 = (char *)*puVar3;
  std::allocator<char>::allocator();
                    /* try { // try from 0041e100 to 0041e103 has its CatchHandler @ 0041e194 */
  std::__cxx11::string::string(asStack_28,pcVar6,aaStack_8);
  puVar3 = (undefined8 *)FUN_0041bca8(param_4);
  uVar7 = *puVar3;
  puVar4 = (undefined4 *)FUN_0041bcbc(param_5);
  uVar1 = *puVar4;
  puVar4 = (undefined4 *)FUN_0041bcbc(param_6);
  uVar2 = *puVar4;
  lVar5 = FUN_0040de68(0x30,param_2);
  if (lVar5 != 0) {
                    /* try { // try from 0041e15c to 0041e15f has its CatchHandler @ 0041e174 */
    FUN_0041b42c(lVar5,asStack_28,uVar7,uVar1,uVar2);
  }
  std::__cxx11::string::~string(asStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_8);
  return;
}

