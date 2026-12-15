// 功能：功能未能确认；可见对 QtQml::qmlEngine、QJSEngine::newArray 的调用。
// rea decompile_all
// name: FUN_0010ca84
// address: 0x10ca84
// body: available
// range: 0x10ca84-0x10ccff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 71a9489cdda4d031d742f1c20eb834bd96d2cdb2c4a930c18e78d24c79bf44dc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010ca84(QObject *param_1)

{
  Data *pDVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  Data *pDVar6;
  QFileInfo *this;
  Data *local_20;
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  undefined8 local_8;
  
  uVar4 = QtQml::qmlEngine(param_1);
  QJSEngine::newArray(uVar4);
  uVar5 = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(param_1 + 0x78) = local_8;
  local_8 = uVar5;
  QJSValue::~QJSValue((QJSValue *)&local_8);
  QJSEngine::newObject();
  uVar5 = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0x70) = local_8;
  local_8 = uVar5;
  QJSValue::~QJSValue((QJSValue *)&local_8);
  FUN_0010ced4((QJSValue *)&local_8,7,"desktop");
  FUN_0010c950(param_1,(QJSValue *)&local_8,0,1);
  FUN_0010ba84((QJSValue *)&local_8);
  FUN_0010ced4((QJSValue *)&local_8,9,"documents");
  FUN_0010c950(param_1,(QJSValue *)&local_8,1,1);
  FUN_0010ba84((QJSValue *)&local_8);
  FUN_0010ced4((QJSValue *)&local_8,5,"music");
  FUN_0010c950(param_1,(QJSValue *)&local_8,4,1);
  FUN_0010ba84((QJSValue *)&local_8);
  FUN_0010ced4((QJSValue *)&local_8,6,"movies");
  FUN_0010c950(param_1,(QJSValue *)&local_8,5,1);
  FUN_0010ba84((QJSValue *)&local_8);
  FUN_0010ced4((QJSValue *)&local_8,4,&DAT_00118e69);
  FUN_0010c950(param_1,(QJSValue *)&local_8,8,1);
  FUN_0010ba84((QJSValue *)&local_8);
  FUN_0010ced4((QJSValue *)&local_8,8,"pictures");
  FUN_0010c950(param_1,(QJSValue *)&local_8,6,1);
  FUN_0010ba84((QJSValue *)&local_8);
  QDir::drives();
  pDVar6 = (Data *)FUN_0010cefc(&local_20);
  pDVar1 = local_20 + (long)*(int *)(local_20 + 0xc) * 8 + 0x10;
  for (; pDVar1 != pDVar6; pDVar6 = pDVar6 + 8) {
    QFileInfo::absoluteFilePath();
    QFileInfo::absoluteFilePath();
    QFileInfo::absoluteFilePath();
    FUN_0010c1f8(param_1,auStack_18,auStack_10,(QJSValue *)&local_8);
    FUN_0010ba84((QJSValue *)&local_8);
    FUN_0010ba84(auStack_10);
    FUN_0010ba84(auStack_18);
  }
  cVar3 = FUN_0010cf10(local_20);
  if (cVar3 == '\0') {
    iVar2 = *(int *)(local_20 + 8);
    this = (QFileInfo *)(local_20 + (long)*(int *)(local_20 + 0xc) * 8 + 0x10);
    while ((QFileInfo *)(local_20 + (long)iVar2 * 8 + 0x10) != this) {
      this = this + -8;
      QFileInfo::~QFileInfo(this);
    }
    QListData::dispose(local_20);
  }
  return;
}

