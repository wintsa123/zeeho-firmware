// 功能：QPdfEnginePrivate：写入 XmpMetaData。
// rea decompile_all
// name: QPdfEnginePrivate::writeXmpMetaData
// address: 0x35075c
// body: available
// range: 0x35075c-0x350adb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEnginePrivate::writeXmpMetaData() */

undefined4 __thiscall QPdfEnginePrivate::writeXmpMetaData(QPdfEnginePrivate *this)

{
  char *pcVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  size_t sVar13;
  char *pcVar14;
  long lVar15;
  undefined8 local_90;
  QDateTime aQStack_88 [8];
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  long local_60;
  undefined8 *local_58;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  QString aQStack_38 [8];
  QFile aQStack_30 [16];
  undefined1 *local_20;
  undefined1 *puStack_18;
  undefined1 *local_10;
  QString *pQStack_8;
  
  uVar4 = addXrefEntry(this,-1,true);
  local_90 = QString::fromLatin1_helper("Qt 5.12.5",9);
  QDateTime::currentDateTime();
  local_80 = QDateTime::date();
  QDateTime::time();
  local_78 = &QArrayData::shared_null;
  uVar7 = QDate::year();
  uVar8 = QDate::month();
  uVar9 = QDate::day();
  uVar10 = QTime::hour();
  uVar11 = QTime::minute();
  uVar12 = QTime::second();
  QString::sprintf((char *)&local_78,"%d-%02d-%02dT%02d:%02d:%02d",uVar7 & 0xffffffff,
                   uVar8 & 0xffffffff,uVar9 & 0xffffffff,uVar10 & 0xffffffff,uVar11 & 0xffffffff,
                   uVar12 & 0xffffffff);
  iVar5 = QDateTime::offsetFromUtc();
  local_70 = &QArrayData::shared_null;
  uVar2 = iVar5 / 0xe10;
  uVar6 = (iVar5 / 0x3c) % 0x3c;
  if (iVar5 < 0) {
    pcVar14 = "-%02d:%02d";
    uVar6 = -uVar6;
    uVar2 = -uVar2;
  }
  else {
    if (iVar5 == 0) {
      QString::operator=((QString *)&local_70,1,"Z",0);
      goto LAB_00350894;
    }
    pcVar14 = "+%02d:%02d";
  }
  QString::sprintf((char *)&local_70,pcVar14,(ulong)uVar2,(ulong)uVar6);
LAB_00350894:
  local_68 = local_78;
  FUN_001f36c8();
  QString::append((QString *)&local_68);
  local_20 = (undefined1 *)QString::fromLatin1_helper(":/qpdf/qpdfa_metadata.xml",0x19);
  QFile::QFile(aQStack_30,(QString *)&local_20);
  FUN_001f37ac((QString *)&local_20);
  QFile::open(aQStack_30,1);
  QIODevice::readAll();
  cVar3 = QByteArray::isNull();
  if (cVar3 == '\0') {
    pcVar14 = (char *)(local_60 + *(long *)(local_60 + 0x10));
    if (pcVar14 == (char *)0x0) {
      uVar6 = 0;
    }
    else {
      lVar15 = 0;
      do {
        uVar6 = (uint)lVar15;
        if (*(uint *)(local_60 + 4) <= uVar6) break;
        pcVar1 = pcVar14 + lVar15;
        lVar15 = lVar15 + 1;
      } while (*pcVar1 != '\0');
    }
    if (pcVar14 != (char *)0x0 && uVar6 == 0xffffffff) {
      sVar13 = strlen(pcVar14);
      uVar6 = (uint)sVar13;
    }
    QString::fromUtf8_helper(pcVar14,uVar6);
  }
  else {
    local_58 = &QArrayData::shared_null;
  }
  QString::toHtmlEscaped();
  QString::toHtmlEscaped();
  QString::toHtmlEscaped();
  local_20 = auStack_50;
  puStack_18 = auStack_48;
  local_10 = auStack_40;
  pQStack_8 = (QString *)&local_68;
  QString::multiArg((int)&local_58,(QString **)0x4);
  QString::toUtf8_helper(aQStack_38);
  FUN_001f37ac(aQStack_38);
  FUN_001f37ac(auStack_40);
  FUN_001f37ac(auStack_48);
  FUN_001f37ac(auStack_50);
  FUN_001f37ac(&local_58);
  FUN_002016dc(&local_60);
  xprintf((char *)this,"<<\n/Type /Metadata /Subtype /XML\n/Length %d\n>>\nstream\n",
          (ulong)*(uint *)(local_20 + 4));
  FUN_00356e84(this,(QString *)&local_20);
  xprintf((char *)this,"\nendstream\nendobj\n");
  FUN_002016dc((QString *)&local_20);
  QFile::~QFile(aQStack_30);
  FUN_001f37ac((QString *)&local_68);
  FUN_001f37ac((QString *)&local_70);
  FUN_001f37ac(&local_78);
  QDateTime::~QDateTime(aQStack_88);
  FUN_001f37ac(&local_90);
  return uVar4;
}

