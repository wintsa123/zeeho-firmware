// 功能：功能未能确认；可见对 std::__throw_bad_alloc、QUrl::QUrl 的调用。
// rea decompile_all
// name: FUN_002597b0
// address: 0x2597b0
// body: available
// range: 0x2597b0-0x25987f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_002597b0(undefined8 *param_1,long *param_2)

{
  long lVar1;
  QUrl *pQVar2;
  long lVar3;
  QUrl *pQVar4;
  QUrl *pQVar5;
  ulong uVar6;
  QUrl *this;
  QUrl *pQVar7;
  
  if (param_2 == (long *)0x0) {
    if (param_1 != (undefined8 *)0x0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
  }
  else if (param_1 != (undefined8 *)0x0) {
    lVar1 = *param_2;
    lVar3 = param_2[1];
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    uVar6 = lVar3 - lVar1;
    if ((long)uVar6 >> 3 == 0) {
      pQVar5 = (QUrl *)0x0;
    }
    else {
      if (0x1fffffffffffffff < (ulong)((long)uVar6 >> 3)) {
        std::__throw_bad_alloc();
      }
      pQVar5 = operator_new(uVar6);
    }
    *param_1 = pQVar5;
    param_1[1] = pQVar5;
    param_1[2] = pQVar5 + uVar6;
    pQVar4 = (QUrl *)param_2[1];
    pQVar2 = (QUrl *)*param_2;
    this = pQVar5;
    for (pQVar7 = pQVar2; pQVar4 != pQVar7; pQVar7 = pQVar7 + 8) {
      if (this != (QUrl *)0x0) {
        QUrl::QUrl(this,pQVar7);
      }
      this = this + 8;
    }
    param_1[1] = pQVar5 + ((long)pQVar4 - (long)pQVar2);
  }
  return param_1;
}

