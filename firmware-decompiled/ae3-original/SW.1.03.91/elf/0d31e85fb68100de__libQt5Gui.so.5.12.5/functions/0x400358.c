// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00400358
// address: 0x400358
// body: available
// range: 0x400358-0x40046f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_00400358(undefined1 *param_1,uint param_2,long param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  
  if (param_2 < CONCAT11(param_1[2],param_1[3])) {
    lVar7 = 0;
    fVar8 = 1.0;
    uVar1 = (uint)CONCAT11(*param_1,param_1[1]);
    uVar2 = uVar1;
    if (param_4 < uVar1) {
      uVar2 = param_4;
    }
    param_1 = param_1 + (ulong)(uVar1 * param_2) * 6 + 4;
    for (; (uint)lVar7 < uVar2; lVar7 = lVar7 + 1) {
      iVar3 = *(int *)(param_3 + lVar7 * 4);
      iVar4 = (int)CONCAT11(*param_1,param_1[1]);
      iVar6 = (int)CONCAT11(param_1[2],param_1[3]);
      iVar5 = (int)CONCAT11(param_1[4],param_1[5]);
      if ((iVar6 < iVar4 || iVar5 < iVar6) ||
         (((iVar4 < 0 && 0 < iVar5 && (iVar6 != 0)) || (iVar6 == 0 || iVar3 == iVar6)))) {
        fVar9 = 1.0;
      }
      else {
        if (iVar3 <= iVar4 || iVar5 <= iVar3) goto LAB_00400444;
        if (iVar3 < iVar6) {
          iVar3 = iVar3 - iVar4;
          iVar6 = iVar6 - iVar4;
        }
        else {
          iVar3 = iVar5 - iVar3;
          iVar6 = iVar5 - iVar6;
        }
        fVar9 = (float)iVar3 / (float)iVar6;
        if (fVar9 == 0.0) goto LAB_00400444;
      }
      fVar8 = fVar8 * fVar9;
      param_1 = param_1 + 6;
    }
  }
  else {
LAB_00400444:
    fVar8 = 0.0;
  }
  return fVar8;
}

