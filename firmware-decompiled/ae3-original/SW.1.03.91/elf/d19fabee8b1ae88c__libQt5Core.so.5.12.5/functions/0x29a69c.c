// 功能：QAbstractItemModelPrivate：判断是否为 VariantLessThan。
// rea decompile_all
// name: QAbstractItemModelPrivate::isVariantLessThan
// address: 0x29a69c
// body: available
// range: 0x29a69c-0x29a94b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAbstractItemModelPrivate::isVariantLessThan(QVariant const&, QVariant const&,
   Qt::CaseSensitivity, bool) */

ulong QAbstractItemModelPrivate::isVariantLessThan
                (QVariant *param_1,QVariant *param_2,undefined4 param_3,char param_4)

{
  double dVar1;
  bool bVar2;
  bool bVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  double dVar16;
  QString aQStack_10 [8];
  QString aQStack_8 [8];
  
  iVar6 = ::QVariant::userType(param_1);
  if (iVar6 == 0) {
    return 0;
  }
  iVar6 = ::QVariant::userType(param_2);
  if (iVar6 == 0) {
    return 1;
  }
  iVar6 = ::QVariant::userType(param_1);
  if (iVar6 == 6) {
    dVar1 = (double)::QVariant::toDouble(param_1,(bool *)0x0);
    dVar16 = (double)::QVariant::toDouble(param_2,(bool *)0x0);
    bVar3 = dVar1 < dVar16;
LAB_0029a7c0:
    return (ulong)bVar3;
  }
  if (iVar6 < 7) {
    if (iVar6 == 3) {
      uVar8 = ::QVariant::toUInt(param_1,(bool *)0x0);
      uVar9 = ::QVariant::toUInt(param_2,(bool *)0x0);
      bVar3 = uVar9 <= uVar8;
LAB_0029a80c:
      return (ulong)!bVar3;
    }
    if (3 < iVar6) {
      if (iVar6 != 4) {
        if (iVar6 == 5) {
          uVar13 = ::QVariant::toULongLong(param_1,(bool *)0x0);
          uVar10 = ::QVariant::toULongLong(param_2,(bool *)0x0);
          bVar3 = uVar10 <= uVar13;
          goto LAB_0029a80c;
        }
        goto LAB_0029a700;
      }
      lVar11 = ::QVariant::toLongLong(param_1,(bool *)0x0);
      lVar12 = ::QVariant::toLongLong(param_2,(bool *)0x0);
      goto LAB_0029a830;
    }
    if (iVar6 != 2) goto LAB_0029a700;
    iVar6 = ::QVariant::toInt(param_1,(bool *)0x0);
    iVar7 = ::QVariant::toInt(param_2,(bool *)0x0);
  }
  else {
    if (iVar6 != 0xf) {
      if (0xf < iVar6) {
        if (iVar6 == 0x10) {
          ::QVariant::toDateTime();
                    /* try { // try from 0029a8cc to 0029a8cf has its CatchHandler @ 0029a968 */
          ::QVariant::toDateTime();
                    /* try { // try from 0029a8d8 to 0029a8db has its CatchHandler @ 0029a94c */
          uVar8 = QDateTime::operator<((QDateTime *)aQStack_10,(QDateTime *)aQStack_8);
          QDateTime::~QDateTime((QDateTime *)aQStack_8);
          QDateTime::~QDateTime((QDateTime *)aQStack_10);
          return (ulong)(uVar8 & 0xff);
        }
        if (iVar6 == 0x26) {
          fVar14 = (float)::QVariant::toFloat(param_1,(bool *)0x0);
          fVar15 = (float)::QVariant::toFloat(param_2,(bool *)0x0);
          bVar3 = false;
          if (!NAN(fVar14) && !NAN(fVar15)) {
            bVar3 = fVar14 < fVar15;
          }
          goto LAB_0029a7c0;
        }
LAB_0029a700:
        if (param_4 == '\0') {
          ::QVariant::toString();
                    /* try { // try from 0029a910 to 0029a913 has its CatchHandler @ 0029a990 */
          ::QVariant::toString();
          uVar13 = QString::compare(aQStack_10,aQStack_8,param_3);
        }
        else {
          ::QVariant::toString();
                    /* try { // try from 0029a720 to 0029a723 has its CatchHandler @ 0029a988 */
          ::QVariant::toString();
                    /* try { // try from 0029a8fc to 0029a8ff has its CatchHandler @ 0029a970 */
          uVar13 = QString::localeAwareCompare(aQStack_10,aQStack_8);
        }
        FUN_00198570(aQStack_8);
        FUN_00198570(aQStack_10);
        return uVar13 >> 0x1f & 1;
      }
      if (iVar6 == 7) {
        uVar4 = ::QVariant::toChar(param_1);
        uVar5 = ::QVariant::toChar(param_2);
        return (ulong)(uVar4 < uVar5);
      }
      if (iVar6 != 0xe) goto LAB_0029a700;
      lVar11 = ::QVariant::toDate(param_1);
      lVar12 = ::QVariant::toDate(param_2);
LAB_0029a830:
      bVar2 = SBORROW8(lVar11,lVar12);
      bVar3 = lVar11 - lVar12 < 0;
      goto LAB_0029a834;
    }
    iVar6 = ::QVariant::toTime(param_1);
    iVar7 = ::QVariant::toTime(param_2);
  }
  bVar2 = SBORROW4(iVar6,iVar7);
  bVar3 = iVar6 - iVar7 < 0;
LAB_0029a834:
  return (ulong)(bVar3 != bVar2);
}

