// 功能：构造 QQmlObjectCreator 对象。
// rea decompile_all
// name: QQmlObjectCreator::QQmlObjectCreator
// address: 0x31a074
// body: available
// range: 0x31a074-0x31a19b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlObjectCreator::QQmlObjectCreator(QQmlContextData*,
   QQmlRefPointer<QV4::CompiledData::CompilationUnit> const&, QQmlContextData*,
   QQmlIncubatorPrivate*) */

void __thiscall
QQmlObjectCreator::QQmlObjectCreator
          (QQmlObjectCreator *this,QQmlContextData *param_1,QQmlRefPointer *param_2,
          QQmlContextData *param_3,QQmlIncubatorPrivate *param_4)

{
  uint uVar1;
  long lVar2;
  undefined4 *puVar3;
  void *pvVar4;
  long lVar5;
  
  *(undefined8 **)this = &QListData::shared_null;
  lVar2 = *(long *)param_2;
  *(undefined4 *)(this + 8) = 0;
  *(long *)(this + 0x20) = lVar2;
  if (lVar2 != 0) {
    FUN_001c0a20(lVar2 + 0x108);
  }
  lVar2 = *(long *)param_2;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(long *)(this + 0x50) = lVar2 + 0x98;
  puVar3 = operator_new(0x70);
  *(undefined4 **)(this + 0x58) = puVar3;
  *puVar3 = 0;
  *(undefined8 *)(puVar3 + 6) = 0;
  *(undefined8 *)(puVar3 + 8) = 0;
  *(undefined8 *)(puVar3 + 10) = 0;
  *(undefined8 *)(puVar3 + 0xc) = 0;
  *(undefined8 *)(puVar3 + 0xe) = 0;
  *(undefined8 *)(puVar3 + 0x10) = 0;
  *(undefined8 **)(puVar3 + 0x16) = &QListData::shared_null;
  *(undefined8 *)(puVar3 + 0x1a) = 0;
  FUN_001c0a20();
  *(QQmlIncubatorPrivate **)(this + 0x68) = param_4;
  this[0x60] = (QQmlObjectCreator)0x1;
  *(undefined8 *)(this + 0xa8) = 0;
  FUN_0031e318(this + 0xb8);
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  init((QQmlContextData *)this);
  lVar5 = *(long *)param_2;
  lVar2 = *(long *)(this + 0x58);
  uVar1 = *(uint *)(lVar5 + 0xb8);
  *(undefined8 *)(lVar2 + 0x50) = 0;
  if (uVar1 != 0) {
    pvVar4 = malloc(-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
    *(void **)(lVar2 + 0x18) = pvVar4;
    *(uint *)(lVar2 + 0x20) = uVar1;
  }
  uVar1 = *(uint *)(lVar5 + 0xbc);
  if (uVar1 != 0) {
    pvVar4 = malloc(-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
    *(void **)(lVar2 + 0x28) = pvVar4;
    *(uint *)(lVar2 + 0x30) = uVar1;
  }
  uVar1 = *(uint *)(lVar5 + 0xc0);
  if (uVar1 != 0) {
    pvVar4 = malloc(-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4);
    *(void **)(lVar2 + 0x38) = pvVar4;
    *(uint *)(lVar2 + 0x40) = uVar1;
  }
  *(undefined8 *)(lVar2 + 8) = 0;
  *(QQmlContextData **)(lVar2 + 0x10) = param_3;
  *(undefined8 *)(lVar2 + 0x48) = 0;
  return;
}

