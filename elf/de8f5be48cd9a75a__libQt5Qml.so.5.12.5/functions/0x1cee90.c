// 功能：Lexer：设置 Code。
// rea decompile_all
// name: QQmlJS::Lexer::setCode
// address: 0x1cee90
// body: available
// range: 0x1cee90-0x1ceff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlJS::Lexer::setCode(QString const&, int, bool) */

void __thiscall QQmlJS::Lexer::setCode(Lexer *this,QString *param_1,int param_2,bool param_3)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  
  if (*(Engine **)this != (Engine *)0x0) {
    Engine::setCode(*(Engine **)this,param_1);
  }
  this[0xa2] = (Lexer)param_3;
  QString::operator=((QString *)(this + 8),param_1);
  if (*(undefined8 **)(this + 0x10) != &QArrayData::shared_null) {
    *(undefined8 **)(this + 0x10) = &QArrayData::shared_null;
    FUN_001be5ec();
  }
  cVar2 = FUN_001bd1f8(*(undefined8 *)(this + 0x10));
  if ((cVar2 != '\0') || ((*(uint *)(*(long *)(this + 0x10) + 8) & 0x7fffffff) < 0x401)) {
    iVar1 = *(int *)(*(long *)(this + 0x10) + 4);
    if (iVar1 < 0x400) {
      iVar1 = 0;
    }
    QString::reallocData((int)this + 0x10,(bool)((char)iVar1 + '\x01'));
  }
  lVar3 = *(long *)(this + 0x10);
  if (-1 < *(char *)(lVar3 + 0xb)) {
    *(byte *)(lVar3 + 0xb) = *(byte *)(lVar3 + 0xb) | 0x80;
  }
  if (*(undefined8 **)(this + 0x18) != &QArrayData::shared_null) {
    *(undefined8 **)(this + 0x18) = &QArrayData::shared_null;
    FUN_001be5ec();
  }
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  lVar4 = *(long *)param_1;
  lVar3 = lVar4 + *(long *)(lVar4 + 0x10);
  iVar1 = *(int *)(lVar4 + 4);
  *(long *)(this + 0x50) = lVar3;
  *(undefined4 *)(this + 0x5c) = 0;
  *(int *)(this + 0x60) = param_2;
  *(long *)(this + 0x40) = lVar3;
  *(long *)(this + 0x48) = lVar3 + (long)iVar1 * 2;
  *(undefined2 *)(this + 0x58) = 10;
  *(undefined4 *)(this + 100) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(int *)(this + 0x94) = param_2;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x84) = 0xffffffff;
  this[0x9c] = (Lexer)0x0;
  this[0x9d] = (Lexer)0x0;
  this[0x9e] = (Lexer)0x0;
  this[0x9f] = (Lexer)0x0;
  this[0xa0] = (Lexer)0x0;
  this[0xa1] = (Lexer)0x1;
  return;
}

