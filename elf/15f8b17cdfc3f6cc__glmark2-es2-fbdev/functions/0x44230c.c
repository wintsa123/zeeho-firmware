// 功能：功能未能确认；可见对 std::__cxx11::string::string、std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_0044230c
// address: 0x44230c
// body: available
// range: 0x44230c-0x44241f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044230c(long param_1,string *param_2)

{
  long lVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  string asStack_28 [32];
  int *local_8;
  
  lVar1 = param_1 + 0x10;
  lVar2 = *(long *)(param_1 + 0x18);
  lVar6 = lVar1;
  while (lVar8 = lVar2, lVar8 != 0) {
    cVar3 = FUN_0040ca58(lVar8 + 0x20,param_2);
    if (cVar3 == '\0') {
      lVar2 = *(long *)(lVar8 + 0x10);
      lVar6 = lVar8;
    }
    else {
      lVar2 = *(long *)(lVar8 + 0x18);
    }
  }
  if ((lVar1 == lVar6) || (cVar3 = FUN_0040ca58(param_2,lVar6 + 0x20), cVar3 != '\0')) {
    uVar4 = FUN_00442108(param_1,param_2);
    if ((int)uVar4 < 0) {
      uVar4 = FUN_0044201c(param_1,param_2);
      iVar7 = (~uVar4 >> 0x1f) << 1;
    }
    else {
      iVar7 = 1;
    }
    piVar5 = operator_new(0x28);
    *piVar5 = iVar7;
    piVar5[1] = uVar4;
                    /* try { // try from 004423d4 to 004423d7 has its CatchHandler @ 00442420 */
    std::__cxx11::string::string((string *)(piVar5 + 2),param_2);
    std::__cxx11::string::string(asStack_28,param_2);
    local_8 = piVar5;
                    /* try { // try from 004423f4 to 004423f7 has its CatchHandler @ 00442438 */
    lVar6 = FUN_004428c0(param_1 + 8,lVar1,asStack_28);
    std::__cxx11::string::_M_dispose();
  }
  return *(undefined8 *)(lVar6 + 0x40);
}

