// 功能：功能未能确认；可见对 QRegularExpression::isValid、QMessageLogger::warning 的调用。
// rea decompile_all
// name: QString::replace
// address: 0x203b20
// body: available
// range: 0x203b20-0x203fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QString::replace(QRegularExpression const&, QString const&) */

QString * __thiscall QString::replace(QString *this,QRegularExpression *param_1,QString *param_2)

{
  long lVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  long lVar10;
  undefined4 *puVar11;
  void *__src;
  undefined4 *puVar12;
  uint uVar13;
  long lVar14;
  int *piVar15;
  int iVar16;
  long lVar17;
  long local_48;
  QRegularExpressionMatchIterator aQStack_40 [8];
  undefined4 *local_38;
  undefined4 *local_30;
  QRegularExpressionMatch aQStack_28 [8];
  char local_20 [24];
  char *local_8;
  
  cVar4 = QRegularExpression::isValid(param_1);
  if (cVar4 == '\0') {
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_8 = "default";
    QMessageLogger::warning(local_20,"QString::replace: invalid QRegularExpression object");
  }
  else {
    local_48 = *(long *)this;
    FUN_001945ac();
                    /* try { // try from 00203bcc to 00203bcf has its CatchHandler @ 00204028 */
    QRegularExpression::globalMatch(aQStack_40,param_1,(QString *)&local_48,0,0,0);
                    /* try { // try from 00203bd4 to 00203bff has its CatchHandler @ 00204020 */
    cVar4 = QRegularExpressionMatchIterator::hasNext(aQStack_40);
    if (cVar4 != '\0') {
      reallocData(this,*(int *)(*(long *)this + 4) + 1,false);
      iVar5 = QRegularExpression::captureCount(param_1);
      local_38 = &QArrayData::shared_null;
      lVar10 = *(long *)param_2;
      iVar16 = *(int *)(lVar10 + 4);
      lVar10 = lVar10 + *(long *)(lVar10 + 0x10);
      for (lVar17 = 0; iVar9 = (int)lVar17, iVar9 < iVar16 + -1; lVar17 = lVar17 + 1) {
        if (*(short *)(lVar10 + lVar17 * 2) == 0x5c) {
          iVar6 = FUN_0020533c(lVar10 + 2 + lVar17 * 2);
          if (0 < iVar6 && iVar6 <= iVar5) {
            if ((iVar9 < iVar16 + -2) &&
               (iVar7 = FUN_0020533c(lVar10 + 4 + lVar17 * 2), iVar7 != -1)) {
              iVar7 = iVar7 + iVar6 * 10;
              if (iVar7 <= iVar5) {
                iVar6 = iVar7;
              }
              uVar8 = 2;
              if (iVar7 <= iVar5) {
                uVar8 = 3;
              }
            }
            else {
              uVar8 = 2;
            }
            uVar13 = local_38[1] + 1;
            uVar3 = local_38[2] & 0x7fffffff;
            cVar4 = FUN_0019a450();
            if (cVar4 == '\0') {
              if (uVar3 < uVar13) {
                lVar14 = 8;
                goto LAB_00203d44;
              }
              puVar11 = local_38;
              puVar12 = (undefined4 *)(*(long *)(local_38 + 4) + (long)(int)local_38[1] * 0xc);
            }
            else {
              lVar14 = (ulong)(uVar3 < uVar13) << 3;
LAB_00203d44:
              if (uVar3 < uVar13) {
                uVar13 = local_38[1] + 1;
              }
              else {
                uVar13 = local_38[2] & 0x7fffffff;
              }
                    /* try { // try from 00203d58 to 00203d5b has its CatchHandler @ 00204018 */
              FUN_00205fc0(&local_38,local_38[1],uVar13,lVar14);
              puVar11 = (undefined4 *)(*(long *)(local_38 + 4) + (long)(int)local_38[1] * 0xc);
              puVar12 = local_38;
            }
            *(int *)((long)puVar12 + (long)puVar11) = iVar9;
            *(undefined4 *)((long)puVar12 + (long)puVar11 + 4) = uVar8;
            *(int *)((long)puVar12 + (long)puVar11 + 8) = iVar6;
            local_38[1] = local_38[1] + 1;
          }
        }
      }
      iVar5 = 0;
      iVar16 = 0;
      local_30 = &QArrayData::shared_null;
                    /* try { // try from 00203db0 to 00203dc7 has its CatchHandler @ 00204010 */
      while (cVar4 = QRegularExpressionMatchIterator::hasNext(aQStack_40), cVar4 != '\0') {
        QRegularExpressionMatchIterator::next();
                    /* try { // try from 00203dd0 to 00203efb has its CatchHandler @ 00203fdc */
        iVar9 = QRegularExpressionMatch::capturedStart(aQStack_28,0);
        iVar9 = iVar9 - iVar5;
        if (0 < iVar9) {
          midRef((QString *)&local_48,iVar5,iVar9);
          FUN_00206310(&local_30,local_20);
          iVar16 = iVar16 + iVar9;
        }
        piVar2 = (int *)((long)local_38 + *(long *)(local_38 + 4) + (long)(int)local_38[1] * 0xc);
        iVar5 = 0;
        for (piVar15 = (int *)((long)local_38 + *(long *)(local_38 + 4)); piVar2 != piVar15;
            piVar15 = piVar15 + 3) {
          iVar9 = *piVar15 - iVar5;
          if (0 < iVar9) {
            midRef(param_2,iVar5,iVar9);
            FUN_00206310(&local_30,local_20);
            iVar16 = iVar16 + iVar9;
          }
          iVar5 = QRegularExpressionMatch::capturedLength(aQStack_28,piVar15[2]);
          if (0 < iVar5) {
            iVar9 = QRegularExpressionMatch::capturedStart(aQStack_28,piVar15[2]);
            midRef((QString *)&local_48,iVar9,iVar5);
            FUN_00206310(&local_30,local_20);
            iVar16 = iVar16 + iVar5;
          }
          iVar5 = *piVar15 + piVar15[1];
        }
        iVar9 = *(int *)(*(long *)param_2 + 4) - iVar5;
        if (0 < iVar9) {
          midRef(param_2,iVar5,iVar9);
          FUN_00206310(&local_30,local_20);
          iVar16 = iVar16 + iVar9;
        }
        iVar5 = QRegularExpressionMatch::capturedEnd(aQStack_28,0);
        QRegularExpressionMatch::~QRegularExpressionMatch(aQStack_28);
      }
      if (iVar5 < *(int *)(local_48 + 4)) {
                    /* try { // try from 00203f30 to 00203f63 has its CatchHandler @ 00204010 */
        midRef((QString *)&local_48,iVar5,-1);
        FUN_00206310(&local_30,local_20);
        iVar16 = iVar16 + (*(int *)(local_48 + 4) - iVar5);
      }
      resize(this,iVar16);
      lVar14 = FUN_00205444(this);
      iVar16 = 0;
      lVar10 = (long)local_30 + *(long *)(local_30 + 4) + (long)(int)local_30[1] * 0x10;
      for (lVar17 = (long)local_30 + *(long *)(local_30 + 4); lVar17 != lVar10;
          lVar17 = lVar17 + 0x10) {
        __src = (void *)FUN_001e8404(lVar17);
        uVar13 = *(uint *)(lVar17 + 0xc);
        lVar1 = (long)iVar16;
        iVar16 = iVar16 + uVar13;
        memcpy((void *)(lVar14 + lVar1 * 2),__src,
               -(ulong)(uVar13 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar13 << 1);
      }
      FUN_001d9d08(&local_30);
      FUN_00205f84(&local_38);
    }
    QRegularExpressionMatchIterator::~QRegularExpressionMatchIterator(aQStack_40);
    FUN_00198570((QString *)&local_48);
  }
  return this;
}

