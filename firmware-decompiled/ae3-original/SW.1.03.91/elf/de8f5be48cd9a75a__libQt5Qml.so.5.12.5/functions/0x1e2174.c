// 功能：功能未能确认；可见对 QListData::realloc、QListData::detach 的调用。
// rea decompile_all
// name: QV4::Compiler::Codegen::qmlErrors
// address: 0x1e2174
// body: available
// range: 0x1e2174-0x1e234b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::qmlErrors() const */

void QV4::Compiler::Codegen::qmlErrors(void)

{
  QString *pQVar1;
  char cVar2;
  int iVar3;
  long in_x0;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  QQmlError *this;
  undefined8 *puVar10;
  undefined8 *in_x8;
  long lVar11;
  QUrl aQStack_18 [8];
  QQmlError aQStack_10 [8];
  undefined8 local_8;
  
  lVar11 = in_x0 + 0x98;
  *in_x8 = &QListData::shared_null;
  iVar3 = FUN_001c02bc(lVar11);
  if (iVar3 != 0) {
    if (QListData::shared_null._4_4_ < iVar3) {
      cVar2 = FUN_001bd1f8(&QListData::shared_null);
      if (cVar2 == '\0') {
        QListData::realloc((int)in_x8);
      }
      else {
        uVar4 = FUN_001b99a4();
        uVar5 = QListData::detach((int)in_x8);
        uVar6 = FUN_001b99a4();
        uVar7 = FUN_001b9ac0();
        FUN_001e0318(uVar6,uVar7,uVar4);
        cVar2 = FUN_001b88e8(uVar5);
        if (cVar2 == '\0') {
          FUN_001e02c4(uVar5);
        }
      }
    }
    pQVar1 = (QString *)(*(long *)(in_x0 + 0x38) + 0x30);
    if (*(char *)(in_x0 + 0x90) == '\0') {
      QUrl::fromLocalFile(pQVar1);
    }
    else {
      QUrl::QUrl(aQStack_18,pQVar1,0);
    }
    plVar8 = (long *)FUN_001b99a4(lVar11);
    plVar9 = (long *)FUN_001b9ac0(lVar11);
    for (; plVar8 != plVar9; plVar8 = plVar8 + 1) {
      lVar11 = *plVar8;
      QQmlError::QQmlError(aQStack_10);
      QQmlError::setUrl(aQStack_10,aQStack_18);
      QQmlError::setLine(aQStack_10,*(int *)(lVar11 + 0xc));
      QQmlError::setColumn(aQStack_10,*(int *)(lVar11 + 0x10));
      QQmlError::setDescription(aQStack_10,(QString *)(lVar11 + 0x18));
      cVar2 = FUN_001bd1f8(*in_x8);
      if (cVar2 == '\0') {
        QQmlError::QQmlError((QQmlError *)&local_8,aQStack_10);
        puVar10 = (undefined8 *)QListData::append();
        *puVar10 = local_8;
      }
      else {
        this = (QQmlError *)FUN_001ee708();
        if (this != (QQmlError *)0x0) {
          QQmlError::QQmlError(this,aQStack_10);
        }
      }
      QQmlError::~QQmlError(aQStack_10);
    }
    QUrl::~QUrl(aQStack_18);
  }
  return;
}

