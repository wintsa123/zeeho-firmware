// 功能：功能未能确认；可见对 QIcon::fallbackSearchPaths、QDir::QDir 的调用。
// rea decompile_all
// name: QIconLoader::lookupFallbackIcon
// address: 0x25d208
// body: available
// range: 0x25d208-0x25d45b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QIconLoader::lookupFallbackIcon(QString const&) const */

void QIconLoader::lookupFallbackIcon(QString *param_1)

{
  char cVar1;
  QIcon *this;
  QString *pQVar2;
  QString *pQVar3;
  QString *in_x1;
  undefined8 *in_x8;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  QDir aQStack_20 [16];
  QString *local_10;
  QDir *pQStack_8;
  
  *in_x8 = &QListData::shared_null;
  in_x8[1] = &QArrayData::shared_null;
  FUN_0021e650(aQStack_20,".png");
  pQStack_8 = aQStack_20;
  FUN_0025f9f0(auStack_40,&local_10);
  FUN_0021e650(aQStack_20,&DAT_0042868f);
  pQStack_8 = aQStack_20;
  FUN_0025f9f0(auStack_38,&local_10);
  FUN_0021e650(aQStack_20,&DAT_00428694);
  local_10 = in_x1;
  pQStack_8 = aQStack_20;
  this = (QIcon *)FUN_0025f9f0(auStack_30,&local_10);
  QIcon::fallbackSearchPaths(this);
  pQVar2 = (QString *)FUN_001f3330(auStack_28);
  pQVar3 = (QString *)FUN_001f3344(auStack_28);
  do {
    if (pQVar3 == pQVar2) {
LAB_0025d364:
      cVar1 = FUN_0020da00();
      if (cVar1 == '\0') {
        QString::operator=((QString *)(in_x8 + 1),in_x1);
      }
      FUN_001fdc70(auStack_28);
      FUN_001f37ac(auStack_30);
      FUN_001f37ac(auStack_38);
      FUN_001f37ac(auStack_40);
      return;
    }
    QDir::QDir(aQStack_20,pQVar2);
    cVar1 = QDir::exists((QString *)aQStack_20);
    if (cVar1 != '\0') {
      pQVar2 = operator_new(0x48);
      FUN_0025f290();
      *(undefined4 *)(pQVar2 + 0x24) = 3;
LAB_0025d32c:
      QDir::filePath((QString *)aQStack_20);
      pQVar3 = *(QString **)(pQVar2 + 8);
      *(QString **)(pQVar2 + 8) = local_10;
      local_10 = pQVar3;
      FUN_001f37ac(&local_10);
      local_10 = pQVar2;
      FUN_002603bc();
      QDir::~QDir(aQStack_20);
      goto LAB_0025d364;
    }
    cVar1 = QDir::exists((QString *)aQStack_20);
    if (cVar1 != '\0') {
      pQVar2 = operator_new(0x48);
      FUN_0025f290();
      *(undefined4 *)(pQVar2 + 0x24) = 3;
      goto LAB_0025d32c;
    }
    if ((param_1[4] != (QString)0x0) && (cVar1 = QDir::exists((QString *)aQStack_20), cVar1 != '\0')
       ) {
      pQVar2 = operator_new(0x30);
      FUN_0025f244();
      *(undefined ***)pQVar2 = &PTR_FUN_00481388;
      QIcon::QIcon((QIcon *)(pQVar2 + 0x28));
      *(undefined4 *)(pQVar2 + 0x24) = 3;
      goto LAB_0025d32c;
    }
    pQVar2 = pQVar2 + 8;
    QDir::~QDir(aQStack_20);
  } while( true );
}

