// 功能：构造 QQmlComponent 对象。
// rea decompile_all
// name: QQmlComponent::QQmlComponent
// address: 0x2cf5d0
// body: available
// range: 0x2cf5d0-0x2cf6c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlComponent::QQmlComponent(QQmlEngine*, QV4::CompiledData::CompilationUnit*, int, QObject*) */

void __thiscall
QQmlComponent::QQmlComponent
          (QQmlComponent *this,QQmlEngine *param_1,CompilationUnit *param_2,int param_3,
          QObject *param_4)

{
  CompilationUnit CVar1;
  CompilationUnit *pCVar2;
  undefined8 uVar3;
  long lVar4;
  CompilationUnit *local_10;
  undefined8 local_8;
  
  QQmlComponent(this,param_1,param_4);
  lVar4 = *(long *)(this + 8);
  local_10 = param_2;
  if (param_2 != (CompilationUnit *)0x0) {
    FUN_001c0a20(param_2 + 0x108);
  }
  pCVar2 = local_10;
  local_10 = (CompilationUnit *)0x0;
  local_8 = *(undefined8 *)(lVar4 + 0x98);
  *(CompilationUnit **)(lVar4 + 0x98) = pCVar2;
  FUN_001d757c((QUrl *)&local_8);
  FUN_001d757c(&local_10);
  CVar1 = param_2[0x88];
  *(int *)(lVar4 + 0x90) = param_3;
  if (CVar1 != (CompilationUnit)0x0) {
    local_10 = *(CompilationUnit **)(param_2 + 0x100);
    FUN_001b9930();
    QUrl::QUrl((QUrl *)&local_8,&local_10,0);
    param_2[0x88] = (CompilationUnit)0x0;
    QUrl::operator=((QUrl *)(param_2 + 0x90),(QUrl *)&local_8);
    QUrl::~QUrl((QUrl *)&local_8);
    FUN_001be5ec(&local_10);
  }
  QUrl::QUrl((QUrl *)&local_8,(QUrl *)(param_2 + 0x90));
  uVar3 = *(undefined8 *)(lVar4 + 0x80);
  *(undefined8 *)(lVar4 + 0x80) = local_8;
  local_8 = uVar3;
  QUrl::~QUrl((QUrl *)&local_8);
  *(undefined8 *)(lVar4 + 0x88) = 0x3ff0000000000000;
  return;
}

