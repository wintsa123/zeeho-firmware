// 功能：功能未能确认；可见对 QString::toLatin1_helper、QFontInfo::QFontInfo 的调用。
// rea decompile_all
// name: operator<<
// address: 0x26caa4
// body: available
// range: 0x26caa4-0x26cd3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QFont const&) */

QDataStream * operator<<(QDataStream *param_1,QFont *param_2)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  QDataStream *pQVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  QByteArray aQStack_8 [8];
  
  if (*(int *)(param_1 + 0x18) == 1) {
    QString::toLatin1_helper((QString *)(*(long *)param_2 + 8));
    operator<<(param_1,aQStack_8);
    FUN_002016dc(aQStack_8);
  }
  else {
    operator<<(param_1,(QString *)(*(long *)param_2 + 8));
    if (0xf < *(int *)(param_1 + 0x18)) {
      operator<<(param_1,(QString *)(*(long *)param_2 + 0x10));
    }
  }
  dVar6 = *(double *)(*(long *)param_2 + 0x20);
  if (*(int *)(param_1 + 0x18) < 7) {
    sVar3 = (short)(int)(dVar6 * 10.0);
    if (*(int *)(param_1 + 0x18) < 4) {
      if (sVar3 < 0) {
        QFontInfo::QFontInfo((QFontInfo *)aQStack_8,param_2);
        sVar3 = QFontInfo::pointSize((QFontInfo *)aQStack_8);
        sVar3 = sVar3 * 10;
        QFontInfo::~QFontInfo((QFontInfo *)aQStack_8);
      }
    }
    else {
      QDataStream::operator<<(param_1,sVar3);
      sVar3 = (short)(int)*(double *)(*(long *)param_2 + 0x28);
    }
    QDataStream::operator<<(param_1,sVar3);
  }
  else {
    dVar7 = *(double *)(*(long *)param_2 + 0x28);
    QDataStream::operator<<(param_1,dVar6);
    QDataStream::operator<<(param_1,(int)dVar7);
  }
  QDataStream::operator<<(param_1,*(undefined1 *)(*(long *)param_2 + 0x32));
  if (4 < *(int *)(param_1 + 0x18)) {
    if (*(int *)(param_1 + 0x18) < 0x10) {
      QDataStream::operator<<();
    }
    else {
      QDataStream::operator<<(param_1,*(short *)(*(long *)param_2 + 0x30));
    }
  }
  pQVar4 = (QDataStream *)QDataStream::operator<<(param_1,0);
  pQVar4 = (QDataStream *)QDataStream::operator<<(pQVar4,*(byte *)(*(long *)param_2 + 0x33) & 0x7f);
  lVar5 = *(long *)param_2;
  bVar1 = *(byte *)(lVar5 + 0x48);
  bVar2 = (*(byte *)(lVar5 + 0x34) & 3) != 0;
  if ((bVar1 & 1) != 0) {
    bVar2 = bVar2 | 2;
  }
  if ((bVar1 >> 1 & 1) != 0) {
    bVar2 = bVar2 | 0x40;
  }
  if ((bVar1 >> 2 & 1) != 0) {
    bVar2 = bVar2 | 4;
  }
  if (*(char *)(lVar5 + 0x33) < '\0') {
    bVar2 = bVar2 | 8;
  }
  if ((6 < *(int *)(param_1 + 0x18)) && ((bVar1 >> 3 & 1) != 0)) {
    bVar2 = bVar2 | 0x10;
  }
  if ((*(byte *)(lVar5 + 0x34) & 3) == 2) {
    bVar2 = bVar2 | 0x80;
  }
  QDataStream::operator<<(pQVar4,bVar2);
  if (8 < *(int *)(param_1 + 0x18)) {
    QDataStream::operator<<(param_1,*(ushort *)(*(long *)param_2 + 0x34) >> 2 & 0xfff);
  }
  if (9 < *(int *)(param_1 + 0x18)) {
    bVar1 = *(byte *)(*(long *)param_2 + 0x36) & 1;
    if (*(char *)(*(long *)param_2 + 0x48) < '\0') {
      bVar1 = bVar1 | 2;
    }
    QDataStream::operator<<(param_1,bVar1);
  }
  if (10 < *(int *)(param_1 + 0x18)) {
    QDataStream::operator<<(param_1,*(int *)(*(long *)param_2 + 0x4c));
    QDataStream::operator<<(param_1,*(int *)(*(long *)param_2 + 0x50));
  }
  if (0xf < *(int *)(param_1 + 0x18)) {
    QDataStream::operator<<(param_1,*(byte *)(*(long *)param_2 + 0x35) >> 6);
  }
  if (0x10 < *(int *)(param_1 + 0x18)) {
    QDataStream::operator<<(param_1,*(byte *)(*(long *)param_2 + 0x48) >> 4 & 7);
  }
  return param_1;
}

