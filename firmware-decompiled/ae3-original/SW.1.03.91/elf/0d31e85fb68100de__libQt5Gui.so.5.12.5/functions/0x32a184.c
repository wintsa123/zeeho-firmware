// 功能：功能未能确认；可见对 QImage::width、QImage::height 的调用。
// rea decompile_all
// name: FUN_0032a184
// address: 0x32a184
// body: available
// range: 0x32a184-0x32a3cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032a184(long param_1,double *param_2,QImage *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *__src;
  long lVar7;
  void *__dest;
  int iVar8;
  double dVar9;
  
  if ((param_4[2] < *param_4) || (param_4[3] < param_4[1])) {
    return;
  }
  dVar9 = *param_2;
  if ((dVar9 <= (double)param_4[2]) &&
     (((param_2[1] <= (double)param_4[3] &&
       (iVar1 = QImage::width(param_3), (double)*param_4 <= (double)iVar1 + dVar9)) &&
      (dVar9 = param_2[1], iVar1 = QImage::height(param_3),
      (double)param_4[1] <= (double)iVar1 + dVar9)))) {
    iVar2 = QImage::bytesPerLine(param_3);
    __src = (void *)QImage::bits(param_3);
    iVar3 = QImage::depth(param_3);
    iVar1 = QImage::width(param_3);
    iVar4 = QImage::height(param_3);
    iVar8 = *param_5;
    if (iVar8 <= param_5[2]) {
      iVar5 = param_5[1];
      if (iVar5 <= param_5[3]) {
        iVar1 = (param_5[2] - iVar8) + 1;
        iVar4 = (param_5[3] - iVar5) + 1;
        __src = (void *)((long)__src + (long)((iVar3 >> 3) * iVar8) + (long)iVar2 * (long)iVar5);
      }
    }
    iVar5 = FUN_001fa1e0(*param_2);
    iVar8 = *param_4;
    if (iVar5 < iVar8) {
      iVar1 = iVar1 - (iVar8 - iVar5);
      __src = (void *)((long)__src + (long)((iVar3 >> 3) * (iVar8 - iVar5)));
      iVar5 = iVar8;
    }
    if (param_4[2] + 1 < iVar1 + iVar5) {
      iVar1 = iVar1 - ((iVar1 + iVar5) - (param_4[2] + 1));
    }
    if (0 < iVar1) {
      iVar8 = param_4[3];
      iVar3 = param_4[1];
      iVar6 = FUN_001fa1e0(param_2[1]);
      if (iVar6 < iVar3) {
        iVar4 = iVar4 - (iVar3 - iVar6);
        __src = (void *)((long)__src + (long)iVar2 * (long)(iVar3 - iVar6));
        iVar6 = iVar3;
      }
      if (iVar8 + 1 < iVar4 + iVar6) {
        iVar4 = iVar4 - ((iVar4 + iVar6) - (iVar8 + 1));
      }
      if (0 < iVar4) {
        lVar7 = *(long *)(param_1 + 0x210);
        iVar8 = 0;
        iVar3 = *(int *)(lVar7 + 0x28);
        __dest = (void *)(*(long *)(lVar7 + 0x30) +
                         (long)iVar3 * (long)iVar6 + (long)(iVar5 * *(int *)(lVar7 + 0x2c)));
        iVar5 = FUN_0023e328(*(undefined4 *)(lVar7 + 0x10));
        do {
          iVar8 = iVar8 + 1;
          memcpy(__dest,__src,(long)((iVar5 >> 3) * iVar1));
          __dest = (void *)((long)__dest + (long)iVar3);
          __src = (void *)((long)__src + (long)iVar2);
        } while (iVar4 != iVar8);
      }
    }
  }
  return;
}

