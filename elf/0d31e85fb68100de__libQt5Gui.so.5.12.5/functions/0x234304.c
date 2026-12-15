// 功能：功能未能确认；可见对 QOpenGLVersionProfile::profile、QOpenGLVersionProfile::version 的调用。
// rea decompile_all
// name: FUN_00234304
// address: 0x234304
// body: available
// range: 0x234304-0x2343cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00234304(long *param_1,QOpenGLVersionProfile *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long *plVar8;
  
  uVar1 = *(uint *)(*param_1 + 0x20);
  if (uVar1 == 0) {
    plVar8 = param_1;
  }
  else {
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = param_3 / uVar1;
    }
    for (plVar8 = (long *)(*(long *)(*param_1 + 8) + (ulong)(param_3 - uVar2 * uVar1) * 8);
        lVar5 = *plVar8, lVar5 != *param_1; plVar8 = (long *)*plVar8) {
      if (param_3 == *(uint *)(lVar5 + 8)) {
        iVar3 = QOpenGLVersionProfile::profile(param_2);
        iVar4 = QOpenGLVersionProfile::profile((QOpenGLVersionProfile *)(lVar5 + 0x10));
        if (iVar3 == iVar4) {
          uVar6 = QOpenGLVersionProfile::version(param_2);
          uVar7 = QOpenGLVersionProfile::version((QOpenGLVersionProfile *)(lVar5 + 0x10));
          if (((int)uVar6 == (int)uVar7) &&
             ((int)((ulong)uVar6 >> 0x20) == (int)((ulong)uVar7 >> 0x20))) {
            return plVar8;
          }
        }
      }
    }
  }
  return plVar8;
}

