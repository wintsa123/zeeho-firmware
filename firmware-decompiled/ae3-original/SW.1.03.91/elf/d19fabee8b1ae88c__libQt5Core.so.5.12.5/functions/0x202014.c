// 功能：功能未能确认；可见对 QRegExp::QRegExp、QRegExp::indexIn 的调用。
// rea decompile_all
// name: QString::replace
// address: 0x202014
// body: available
// range: 0x202014-0x2024b7 inclusive
// range: 0x202518-0x202537 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QString::replace(QRegExp const&, QString const&) */

QString * __thiscall QString::replace(QString *this,QRegExp *param_1,QString *param_2)

{
  short *psVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  ulong __n;
  void *pvVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  int iVar15;
  ulong uVar16;
  QRegExp aQStack_4018 [8];
  long local_4010;
  undefined4 *local_4008;
  int local_4000 [2];
  undefined1 *local_3ff8;
  undefined1 auStack_3ff0 [16360];
  int local_8;
  
  QRegExp::QRegExp(aQStack_4018,param_1);
  if ((*(int *)(*(long *)this + 4) != 0) ||
     (iVar4 = QRegExp::indexIn(aQStack_4018,this,0,0), iVar4 != -1)) {
                    /* try { // try from 0020206c to 00202137 has its CatchHandler @ 00202510 */
    reallocData(this,*(int *)(*(long *)this + 4) + 1,false);
    iVar4 = QRegExp::captureCount(aQStack_4018);
    lVar9 = *(long *)param_2;
    uVar2 = *(uint *)(lVar9 + 4);
    if (0 < iVar4) {
      iVar8 = 0;
      lVar9 = lVar9 + *(long *)(lVar9 + 0x10);
      for (lVar13 = 0; (int)lVar13 < (int)(uVar2 - 1); lVar13 = lVar13 + 1) {
        if ((*(short *)(lVar9 + lVar13 * 2) == 0x5c) &&
           (iVar5 = FUN_0020533c(lVar9 + 2 + lVar13 * 2), 0 < iVar5 && iVar5 <= iVar4)) {
          iVar8 = iVar8 + 1;
        }
      }
      if (iVar8 != 0) {
        FUN_0020555c(local_4000,iVar8);
        lVar9 = lVar9 + 2;
        iVar5 = 0;
        for (iVar15 = 0; iVar15 < (int)(uVar2 - 1); iVar15 = iVar15 + 1) {
          psVar1 = (short *)(lVar9 + -2);
          lVar9 = lVar9 + 2;
          if ((*psVar1 == 0x5c) && (iVar6 = FUN_0020533c(), 0 < iVar6 && iVar6 <= iVar4)) {
            if ((iVar15 < (int)(uVar2 - 2)) && (iVar7 = FUN_0020533c(lVar9), iVar7 != -1)) {
              iVar7 = iVar7 + iVar6 * 10;
              uVar11 = 3;
              if (iVar4 < iVar7) {
                uVar11 = 2;
                iVar7 = iVar6;
              }
              iVar6 = iVar7;
            }
            else {
              uVar11 = 2;
            }
            lVar13 = (long)iVar5 * 0xc;
            iVar5 = iVar5 + 1;
            *(int *)(local_3ff8 + lVar13) = iVar15;
            *(undefined4 *)(local_3ff8 + lVar13 + 4) = uVar11;
            *(int *)(local_3ff8 + lVar13 + 8) = iVar6;
          }
        }
        uVar2 = iVar8 - 1;
        uVar12 = 0;
        iVar4 = 0;
                    /* try { // try from 002021a4 to 002021a7 has its CatchHandler @ 002024f8 */
        while ((iVar4 <= *(int *)(*(long *)this + 4) &&
               (iVar4 = QRegExp::indexIn(aQStack_4018,this,iVar4,uVar12), iVar4 != -1))) {
          local_4010 = *(long *)param_2;
          FUN_001945ac();
          lVar9 = (long)(int)uVar2 * 0xc;
          do {
            iVar5 = *(int *)(local_3ff8 + lVar9);
            iVar8 = *(int *)(local_3ff8 + lVar9 + 4);
                    /* try { // try from 00202274 to 00202277 has its CatchHandler @ 002024f0 */
            QRegExp::cap(aQStack_4018,*(int *)(local_3ff8 + lVar9 + 8));
                    /* try { // try from 00202288 to 0020228b has its CatchHandler @ 002024b8 */
            replace((QString *)&local_4010,iVar5,iVar8,(QString *)&local_4008);
            FUN_00198570((QString *)&local_4008);
            lVar9 = lVar9 + -0xc;
          } while (((long)(int)uVar2 - (ulong)uVar2) * 0xc + -0xc != lVar9);
                    /* try { // try from 002022a8 to 002022d3 has its CatchHandler @ 002024f0 */
          iVar8 = QRegExp::matchedLength(aQStack_4018);
          replace(this,iVar4,iVar8,(QString *)&local_4010);
          iVar4 = iVar4 + *(int *)(local_4010 + 4);
          iVar8 = QRegExp::matchedLength(aQStack_4018);
          if (iVar8 == 0) {
            iVar4 = iVar4 + 1;
          }
          FUN_00198570((QString *)&local_4010);
          uVar12 = 2;
        }
        if (local_3ff8 != auStack_3ff0) {
          free(local_3ff8);
        }
        goto LAB_00202090;
      }
    }
    __n = -(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar2 << 1;
    iVar4 = 0;
    uVar11 = 0;
    do {
      iVar8 = 0;
      uVar14 = 0;
      do {
        uVar16 = uVar14 & 0xffffffff;
                    /* try { // try from 00202344 to 0020235b has its CatchHandler @ 00202510 */
        iVar4 = QRegExp::indexIn(aQStack_4018,this,iVar4,uVar11);
        if (iVar4 == -1) {
          if ((int)uVar14 == 0) goto LAB_00202090;
          iVar5 = *(int *)(*(long *)this + 4);
          *(int *)((long)local_4000 + (-(uVar16 >> 0x1f) & 0xfffffff800000000 | uVar16 << 3)) =
               iVar5;
          iVar5 = iVar5 + iVar8;
          iVar4 = -1;
          goto LAB_002023b8;
        }
        iVar5 = QRegExp::matchedLength(aQStack_4018);
        uVar16 = uVar14 + 1;
        local_4000[uVar14 * 2] = iVar4;
        iVar4 = iVar4 + iVar5;
        if (iVar5 == 0) {
          iVar4 = iVar4 + 1;
        }
        local_4000[uVar14 * 2 + 1] = iVar5;
        iVar8 = iVar8 + (uVar2 - iVar5);
        uVar14 = uVar16;
      } while (uVar16 != 0x7ff);
      local_8 = *(int *)(*(long *)this + 4);
      iVar5 = local_8 + iVar8;
      if (iVar4 != -1) {
        iVar4 = iVar4 + iVar8;
      }
      uVar16 = 0x7ff;
LAB_002023b8:
      local_4008 = &QArrayData::shared_null;
                    /* try { // try from 002023cc to 0020248f has its CatchHandler @ 00202500 */
      FUN_00205470((QString *)&local_4008,iVar5 + 1);
      pvVar10 = (void *)FUN_00205444((QString *)&local_4008);
      iVar8 = 0;
      lVar9 = 0;
      do {
        lVar13 = lVar9 + 1;
        iVar15 = local_4000[lVar9 * 2];
        uVar3 = iVar15 - iVar8;
        uVar14 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar3 << 1;
        pvVar10 = memcpy(pvVar10,(void *)(*(long *)this +
                                         *(long *)(*(long *)this + 0x10) + (long)iVar8 * 2),uVar14);
        pvVar10 = memcpy((void *)((long)pvVar10 + uVar14),
                         (void *)(*(long *)param_2 + *(long *)(*(long *)param_2 + 0x10)),__n);
        pvVar10 = (void *)((long)pvVar10 + __n);
        iVar8 = iVar15 + local_4000[lVar9 * 2 + 1];
        lVar9 = lVar13;
      } while ((int)lVar13 < (int)uVar16);
      lVar9 = *(long *)this;
      uVar3 = *(int *)(lVar9 + 4) - iVar8;
      memcpy(pvVar10,(void *)(lVar9 + *(long *)(lVar9 + 0x10) + (long)iVar8 * 2),
             -(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar3 << 1);
      resize((QString *)&local_4008,iVar5);
      operator=(this,(QString *)&local_4008);
      FUN_00198570((QString *)&local_4008);
      uVar11 = 2;
    } while (iVar4 != -1);
  }
LAB_00202090:
  QRegExp::~QRegExp(aQStack_4018);
  return this;
}

