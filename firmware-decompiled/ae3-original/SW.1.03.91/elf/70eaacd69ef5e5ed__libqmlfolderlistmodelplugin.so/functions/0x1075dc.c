// 功能：功能未能确认；可见对 QUrl::toLocalFile、QFileInfo::QFileInfo 的调用。
// rea decompile_all
// name: FUN_001075dc
// address: 0x1075dc
// body: available
// range: 0x1075dc-0x10772b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2198709629f8107297bcc45cc7e47b7da841be233b35f80a76566c2eb721ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001075dc(long param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  QString *pQVar7;
  QString aQStack_50 [8];
  QFileInfo aQStack_48 [8];
  QString aQStack_40 [32];
  undefined8 local_20;
  QString local_18;
  undefined1 local_17;
  
  lVar6 = *(long *)(param_1 + 0x20);
  QUrl::toLocalFile();
  QFileInfo::QFileInfo(aQStack_48,aQStack_50);
  lVar3 = lVar6 + 0x80;
  QFileInfo::fileName();
  QFileInfo::filePath();
  QFileInfo::baseName();
  QFileInfo::completeSuffix();
  local_20 = QFileInfo::size();
  local_18 = (QString)QFileInfo::isDir();
  local_17 = QFileInfo::isFile();
  QFileInfo::lastModified();
  QFileInfo::lastRead();
  QFileInfo::~QFileInfo(aQStack_48);
  FUN_00108680(aQStack_50);
  iVar2 = FUN_001086c4(lVar3);
  if (iVar2 < 1) {
LAB_001076a8:
    uVar4 = 0xffffffff;
  }
  else {
    lVar6 = *(long *)(lVar6 + 0x80);
    iVar2 = *(int *)(lVar6 + 0xc);
    puVar5 = (undefined8 *)(lVar6 + 0x10 + ((long)*(int *)(lVar6 + 8) + -1) * 8);
    do {
      puVar5 = puVar5 + 1;
      if (puVar5 == (undefined8 *)(lVar6 + 0x10 + (long)iVar2 * 8)) goto LAB_001076a8;
      pQVar7 = (QString *)*puVar5;
      cVar1 = operator==(pQVar7,aQStack_40);
    } while ((cVar1 == '\0') || (pQVar7[0x28] != local_18));
    lVar3 = FUN_001086d4(lVar3);
    uVar4 = (ulong)((long)puVar5 - lVar3) >> 3 & 0xffffffff;
  }
  FUN_001086e8(aQStack_40);
  return uVar4;
}

