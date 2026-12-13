// 功能：功能未能确认；可见对 QImage::width、QImage::height 的调用。
// rea decompile_all
// name: FUN_00329f34
// address: 0x329f34
// body: available
// range: 0x329f34-0x32a183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00329f34(long param_1,double *param_2,QImage *param_3,code *UNRECOVERED_JUMPTABLE,
                 int *param_5,int param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  double dVar10;
  
  if (((param_6 == 0) || (param_5[2] < *param_5)) || (param_5[3] < param_5[1])) {
    return;
  }
  dVar10 = *param_2;
  if (((dVar10 <= (double)param_5[2]) && (param_2[1] <= (double)param_5[3])) &&
     ((iVar2 = QImage::width(param_3), (double)*param_5 <= (double)iVar2 + dVar10 &&
      (dVar10 = param_2[1], iVar2 = QImage::height(param_3),
      (double)param_5[1] <= (double)iVar2 + dVar10)))) {
    iVar3 = QImage::bytesPerLine(param_3);
    lVar8 = QImage::bits(param_3);
    iVar4 = QImage::depth(param_3);
    iVar2 = QImage::width(param_3);
    iVar5 = QImage::height(param_3);
    iVar1 = *param_7;
    if (iVar1 <= param_7[2]) {
      iVar6 = param_7[1];
      if (iVar6 <= param_7[3]) {
        iVar2 = (param_7[2] - iVar1) + 1;
        iVar5 = (param_7[3] - iVar6) + 1;
        lVar8 = lVar8 + (long)((iVar4 >> 3) * iVar1) + (long)iVar3 * (long)iVar6;
      }
    }
    iVar6 = FUN_001fa1e0(*param_2);
    iVar1 = *param_5;
    if (iVar6 < iVar1) {
      iVar2 = iVar2 - (iVar1 - iVar6);
      lVar8 = lVar8 + (iVar4 >> 3) * (iVar1 - iVar6);
      iVar6 = iVar1;
    }
    if (param_5[2] + 1 < iVar2 + iVar6) {
      iVar2 = iVar2 - ((iVar2 + iVar6) - (param_5[2] + 1));
    }
    if (0 < iVar2) {
      iVar1 = param_5[3];
      iVar4 = param_5[1];
      iVar7 = FUN_001fa1e0(param_2[1]);
      if (iVar7 < iVar4) {
        iVar5 = iVar5 - (iVar4 - iVar7);
        lVar8 = lVar8 + (long)iVar3 * (long)(iVar4 - iVar7);
        iVar7 = iVar4;
      }
      if (iVar1 + 1 < iVar5 + iVar7) {
        iVar5 = iVar5 - ((iVar5 + iVar7) - (iVar1 + 1));
      }
      if (0 < iVar5) {
        lVar9 = *(long *)(param_1 + 0x210);
                    /* WARNING: Could not recover jumptable at 0x0032a15c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)
                  (*(long *)(lVar9 + 0x30) +
                   (long)*(int *)(lVar9 + 0x28) * (long)iVar7 +
                   (long)(iVar6 * *(int *)(lVar9 + 0x2c)),*(int *)(lVar9 + 0x28),lVar8,iVar3,iVar2,
                   iVar5,param_6);
        return;
      }
    }
  }
  return;
}

