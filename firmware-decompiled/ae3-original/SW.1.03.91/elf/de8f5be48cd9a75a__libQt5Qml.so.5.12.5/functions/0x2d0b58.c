// 功能：QQmlComponentPrivate：加载 Url。
// rea decompile_all
// name: QQmlComponentPrivate::loadUrl
// address: 0x2d0b58
// body: available
// range: 0x2d0b58-0x2d0e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlComponentPrivate::loadUrl(QUrl const&, QQmlComponent::CompilationMode) */

void __thiscall QQmlComponentPrivate::loadUrl(QQmlComponentPrivate *this,QUrl *param_1,int param_3)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  QQmlDataBlob *pQVar4;
  QQmlError *this_00;
  undefined8 *puVar5;
  QUrl *this_01;
  QQmlComponent *this_02;
  undefined8 uVar6;
  QUrl aQStack_20 [8];
  QUrl aQStack_18 [8];
  QUrl aQStack_10 [8];
  QQmlDataBlob *local_8;
  
  this_02 = *(QQmlComponent **)(this + 8);
  clear(this);
  cVar1 = QUrl::isRelative();
  if (cVar1 == '\0') {
    QQmlEngine::baseUrl();
    cVar2 = QUrl::isLocalFile();
    cVar1 = '\0';
    if ((cVar2 != '\0') && (cVar2 = QUrl::isLocalFile(), cVar2 != '\0')) {
      QUrl::toLocalFile();
      cVar1 = QDir::isRelativePath((QString *)&local_8);
      FUN_001be5ec((QUrl *)&local_8);
    }
    QUrl::~QUrl(aQStack_10);
    if (cVar1 == '\0') {
      QUrl::operator=((QUrl *)(this + 0x80),param_1);
      goto LAB_002d0c10;
    }
    this_01 = aQStack_18;
    QUrl::QUrl(this_01,param_1);
    local_8 = (QQmlDataBlob *)&QArrayData::shared_null;
    QUrl::setScheme((QString *)this_01);
    FUN_001be5ec((QUrl *)&local_8);
    QQmlEngine::baseUrl();
    QUrl::resolved(aQStack_10);
    pQVar4 = *(QQmlDataBlob **)(this + 0x80);
    *(QQmlDataBlob **)(this + 0x80) = local_8;
    local_8 = pQVar4;
    QUrl::~QUrl((QUrl *)&local_8);
    QUrl::~QUrl(aQStack_10);
  }
  else {
    this_01 = aQStack_20;
    QQmlEngine::baseUrl();
    QUrl::toString(aQStack_18,param_1,0);
    QUrl::QUrl(aQStack_10,aQStack_18,0);
    QUrl::resolved(this_01);
    pQVar4 = *(QQmlDataBlob **)(this + 0x80);
    *(QQmlDataBlob **)(this + 0x80) = local_8;
    local_8 = pQVar4;
    QUrl::~QUrl((QUrl *)&local_8);
    QUrl::~QUrl(aQStack_10);
    FUN_001be5ec(aQStack_18);
  }
  QUrl::~QUrl(this_01);
LAB_002d0c10:
  cVar1 = QUrl::isEmpty();
  if (cVar1 == '\0') {
    if (*(double *)(this + 0x88) != 0.0) {
      *(undefined8 *)(this + 0x88) = 0;
      QQmlComponent::progressChanged(this_02,0.0);
    }
    QQmlTypeLoader::getType
              ((QUrl *)&local_8,*(long *)(*(long *)(this + 0xb8) + 8) + 0x138,this + 0x80,
               param_3 == 1);
    cVar1 = QQmlDataBlob::isCompleteOrError(local_8);
    if (cVar1 == '\0') {
      FUN_002d158c(this + 0x78);
      FUN_002e5d50(*(undefined8 *)(this + 0x78),this + 0x70);
      uVar6 = QQmlDataBlob::progress(local_8);
    }
    else {
      fromTypeData(this,(QQmlRefPointer *)&local_8);
      uVar6 = 0x3ff0000000000000;
    }
    *(undefined8 *)(this + 0x88) = uVar6;
    uVar3 = QQmlComponent::status(this_02);
    QQmlComponent::statusChanged(this_02,uVar3);
    if (*(double *)(this + 0x88) != 0.0) {
      QQmlComponent::progressChanged(this_02,*(double *)(this + 0x88));
    }
    FUN_0020940c((QUrl *)&local_8);
  }
  else {
    QQmlError::QQmlError((QQmlError *)aQStack_10);
    QMetaObject::tr((char *)&QQmlComponent::staticMetaObject,"Invalid empty URL",0);
    QQmlError::setDescription((QQmlError *)aQStack_10,(QString *)&local_8);
    FUN_001be5ec((QUrl *)&local_8);
    cVar1 = FUN_001bd1f8(*(undefined8 *)(this + 0xa8));
    if (cVar1 == '\0') {
      QQmlError::QQmlError((QQmlError *)&local_8,(QQmlError *)aQStack_10);
      puVar5 = (undefined8 *)QListData::append();
      *puVar5 = local_8;
    }
    else {
      this_00 = (QQmlError *)FUN_001ee708(this + 0xa8,0x7fffffff,1);
      if (this_00 != (QQmlError *)0x0) {
        QQmlError::QQmlError(this_00,(QQmlError *)aQStack_10);
      }
    }
    QQmlError::~QQmlError((QQmlError *)aQStack_10);
  }
  return;
}

