// 功能：析构 QQmlObjectCreator 对象。
// rea decompile_all
// name: QQmlObjectCreator::~QQmlObjectCreator
// address: 0x31a4b8
// body: available
// range: 0x31a4b8-0x31a58f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlObjectCreator::~QQmlObjectCreator() */

void __thiscall QQmlObjectCreator::~QQmlObjectCreator(QQmlObjectCreator *this)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 auStack_18 [24];
  
  if (this[0x60] != (QQmlObjectCreator)0x0) {
    FUN_00319f88(auStack_18,this);
    FUN_0031e524(auStack_18);
    lVar3 = *(long *)(this + 0x58);
    iVar1 = *(int *)(lVar3 + 0x34);
    for (lVar2 = 0; (int)lVar2 < iVar1; lVar2 = lVar2 + 1) {
      lVar4 = *(long *)(*(long *)(lVar3 + 0x28) + lVar2 * 8);
      if (lVar4 != 0) {
        *(undefined8 *)(lVar4 + 8) = 0;
      }
    }
    while (*(long *)(*(long *)(this + 0x58) + 0x50) != 0) {
      FUN_0031e2f8();
    }
  }
  lVar3 = *(long *)(this + 0x108);
  for (lVar2 = *(long *)(this + 0x100); lVar3 != lVar2; lVar2 = lVar2 + 0x20) {
    FUN_001ebc74(lVar2);
  }
  if (*(void **)(this + 0x100) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x100));
  }
  FUN_001d62d8(this + 0xa8);
  FUN_0031e4cc(this + 0x58);
  FUN_002d2c20(this + 0x30);
  if (*(long *)(this + 0x20) != 0) {
    FUN_0022dce4();
  }
  FUN_002094b4(this);
  return;
}

