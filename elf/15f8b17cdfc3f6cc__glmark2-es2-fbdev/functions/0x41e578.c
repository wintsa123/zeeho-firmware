// 功能：功能未能确认；可见对 std::__cxx11::string::string、std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_0041e578
// address: 0x41e578
// body: available
// range: 0x41e578-0x41e6ab inclusive
// range: 0x41e6d0-0x41e6e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041e578(long *param_1,string *param_2,string *param_3)

{
  long lVar1;
  ulong uVar2;
  string *psVar3;
  string *psVar4;
  ulong uVar5;
  string *psVar6;
  long lVar7;
  string *psVar8;
  string *psVar9;
  string *this;
  
  lVar7 = *param_1;
  uVar2 = param_1[1] - lVar7 >> 5;
  uVar5 = uVar2;
  if (uVar2 == 0) {
    uVar5 = 1;
  }
  uVar5 = uVar2 + uVar5;
  if ((uVar5 < uVar2) || (0x7ffffffffffffff < uVar5)) {
    uVar5 = 0x7ffffffffffffff;
  }
  else if (uVar5 == 0) {
    psVar3 = (string *)0x0;
    goto LAB_0041e5d4;
  }
  psVar3 = operator_new(uVar5 << 5);
LAB_0041e5d4:
  if (psVar3 + ((long)param_2 - lVar7) != (string *)0x0) {
                    /* try { // try from 0041e614 to 0041e617 has its CatchHandler @ 0041e6ac */
    std::__cxx11::string::string(psVar3 + ((long)param_2 - lVar7),param_3);
  }
  psVar4 = (string *)*param_1;
  psVar9 = psVar3;
  for (psVar8 = psVar4; param_2 != psVar8; psVar8 = psVar8 + 0x20) {
    if (psVar9 != (string *)0x0) {
      std::__cxx11::string::string(psVar9,psVar8);
    }
    psVar9 = psVar9 + 0x20;
  }
  psVar6 = (string *)param_1[1];
  this = psVar3 + (long)(psVar8 + (0x20 - (long)psVar4));
  for (psVar9 = psVar8; psVar6 != psVar9; psVar9 = psVar9 + 0x20) {
    if (this != (string *)0x0) {
      std::__cxx11::string::string(this,psVar9);
    }
    this = this + 0x20;
  }
  lVar1 = param_1[1];
  for (lVar7 = *param_1; lVar1 != lVar7; lVar7 = lVar7 + 0x20) {
    std::__cxx11::string::_M_dispose();
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = (long)psVar3;
  param_1[1] = (long)(psVar3 + (long)(psVar8 + (0x20 - (long)psVar4)) +
                     ((long)psVar6 - (long)psVar8));
  param_1[2] = (long)(psVar3 + uVar5 * 0x20);
  return;
}

