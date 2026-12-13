// 功能：功能未能确认；可见对 pow 的调用。
// rea decompile_all
// name: QColorProfile::fromSRgb
// address: 0x2f79b8
// body: available
// range: 0x2f79b8-0x2f7acb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QColorProfile::fromSRgb() */

void * QColorProfile::fromSRgb(void)

{
  long lVar1;
  undefined2 uVar2;
  void *pvVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  
  lVar4 = 0;
  pvVar3 = operator_new(0x3fc4);
  do {
    dVar6 = (double)(int)lVar4 / 4080.0;
    if (0.04045 < dVar6) {
      dVar5 = pow((dVar6 + 0.055) / 1.055,2.4);
    }
    else {
      dVar5 = dVar6 / 12.92;
    }
    uVar2 = FUN_001fa1e0(dVar5 * 65280.0);
    *(undefined2 *)((long)pvVar3 + lVar4 * 2) = uVar2;
    if (0.0031308 < dVar6) {
      dVar6 = pow(dVar6,0.4166666666666667);
      dVar6 = dVar6 * 1.055 + -0.055;
    }
    else {
      dVar6 = dVar6 * 12.92;
    }
    uVar2 = FUN_001fa1e0(dVar6 * 65280.0);
    lVar1 = lVar4 * 2;
    lVar4 = lVar4 + 1;
    *(undefined2 *)((long)pvVar3 + lVar1 + 0x1fe2) = uVar2;
  } while (lVar4 != 0xff1);
  return pvVar3;
}

