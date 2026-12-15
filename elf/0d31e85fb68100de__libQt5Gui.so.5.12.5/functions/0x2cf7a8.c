// 功能：功能未能确认；可见对 isNull、QDistanceFieldData::QDistanceFieldData 的调用。
// rea decompile_all
// name: QDistanceField::copy
// address: 0x2cf7a8
// body: available
// range: 0x2cf7a8-0x2cfa23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDistanceField::copy(QRect const&) const */

void QDistanceField::copy(QRect *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  QDistanceFieldData *this;
  int *in_x1;
  long lVar4;
  QDistanceField *in_x8;
  int iVar5;
  int iVar6;
  QDistanceFieldData *pQVar7;
  int iVar8;
  void *__dest;
  int iVar9;
  int iVar10;
  void *pvVar11;
  int iVar12;
  long local_8;
  
  cVar3 = isNull((QDistanceField *)param_1);
  if (cVar3 == '\0') {
    iVar8 = *in_x1;
    iVar9 = in_x1[1];
    if ((in_x1[2] == iVar8 + -1) && (iVar9 + -1 == in_x1[3])) {
      pQVar7 = *(QDistanceFieldData **)param_1;
      this = operator_new(0x20);
      QDistanceFieldData::QDistanceFieldData(this,pQVar7);
      QDistanceField(in_x8,this);
      return;
    }
    iVar6 = (in_x1[2] - iVar8) + 1;
    iVar5 = (in_x1[3] - iVar9) + 1;
    if (0 < iVar6 && 0 < iVar5) {
      QDistanceField((QDistanceField *)&local_8,iVar6,iVar5);
      cVar3 = isNull((QDistanceField *)&local_8);
      if (cVar3 == '\0') {
        if ((((iVar8 >= 0 && iVar9 < 0) == iVar8 < 0) &&
            (iVar6 + iVar8 <= *(int *)(*(long *)param_1 + 8))) &&
           (iVar5 + iVar9 <= *(int *)(*(long *)param_1 + 0xc))) {
          iVar10 = 0;
          iVar12 = 0;
        }
        else {
          FUN_002d1b18((QDistanceField *)&local_8);
          pvVar11 = *(void **)(local_8 + 0x18);
          FUN_002d1b18((QDistanceField *)&local_8);
          memset(pvVar11,0,(long)*(int *)(local_8 + 0x10));
          if (iVar8 < 0) {
            iVar12 = -iVar8;
            iVar8 = 0;
          }
          else {
            iVar12 = 0;
          }
          if (iVar9 < 0) {
            iVar10 = -iVar9;
            iVar9 = 0;
          }
          else {
            iVar10 = 0;
          }
        }
        lVar4 = *(long *)param_1;
        iVar1 = *(int *)(lVar4 + 8);
        if (iVar1 < iVar8) {
          iVar6 = 0;
        }
        else {
          iVar6 = iVar6 - iVar12;
          if (iVar6 < 0) {
            iVar6 = 0;
          }
          if (iVar1 - iVar8 < iVar6) {
            iVar6 = iVar1 - iVar8;
          }
        }
        if (*(int *)(lVar4 + 0xc) < iVar9) {
          iVar5 = 0;
        }
        else {
          iVar5 = iVar5 - iVar10;
          iVar2 = *(int *)(lVar4 + 0xc) - iVar9;
          if (iVar5 < 0) {
            iVar5 = 0;
          }
          if (iVar2 < iVar5) {
            iVar5 = iVar2;
          }
        }
        pvVar11 = (void *)(*(long *)(lVar4 + 0x18) + (long)iVar8 + (long)(iVar1 * iVar9));
        FUN_002d1b18((QDistanceField *)&local_8);
        lVar4 = *(long *)(local_8 + 0x18);
        FUN_002d1b18((QDistanceField *)&local_8);
        __dest = (void *)(lVar4 + (long)iVar12 + (long)(iVar10 * *(int *)(local_8 + 8)));
        for (iVar8 = 0; iVar5 != iVar8; iVar8 = iVar8 + 1) {
          memcpy(__dest,pvVar11,(long)iVar6);
          pvVar11 = (void *)((long)pvVar11 + (long)*(int *)(*(long *)param_1 + 8));
          FUN_002d1b18((QDistanceField *)&local_8);
          __dest = (void *)((long)__dest + (long)*(int *)(local_8 + 8));
        }
        lVar4 = *(long *)param_1;
        FUN_002d1b18((QDistanceField *)&local_8);
        *(undefined4 *)(local_8 + 4) = *(undefined4 *)(lVar4 + 4);
      }
      *(long *)in_x8 = local_8;
      return;
    }
  }
  QDistanceField(in_x8);
  return;
}

