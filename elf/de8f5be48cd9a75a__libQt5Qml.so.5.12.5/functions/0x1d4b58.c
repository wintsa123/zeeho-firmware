// 功能：析构 CompilationUnit 对象。
// rea decompile_all
// name: QV4::CompiledData::CompilationUnit::~CompilationUnit
// address: 0x1d4b58
// body: available
// range: 0x1d4b58-0x1d4d33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d4d30 to 0x1d6040 FUN_001d6040 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::CompiledData::CompilationUnit::~CompilationUnit() */

void __thiscall QV4::CompiledData::CompilationUnit::~CompilationUnit(CompilationUnit *this)

{
  uint uVar1;
  int iVar2;
  QArrayData *pQVar3;
  char cVar4;
  long lVar5;
  QArrayData *pQVar6;
  QArrayData *pQVar7;
  
  unlink(this);
  lVar5 = *(long *)(this + 0x28);
  if (lVar5 != 0) {
    if (*(void **)(this + 0x30) != (void *)(lVar5 + (ulong)*(uint *)(lVar5 + 0xf4))) {
      free(*(void **)(this + 0x30));
    }
    uVar1 = *(uint *)((long)*(void **)(this + 0x28) + 0x6c);
    *(undefined8 *)(this + 0x30) = 0;
    if ((uVar1 >> 1 & 1) == 0) {
      free(*(void **)(this + 0x28));
    }
  }
  *(undefined8 *)(this + 0x28) = 0;
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x20));
  }
  *(undefined8 *)(this + 0x20) = 0;
  FUN_001be5ec(this + 0x100);
  FUN_001be5ec(this + 0xf8);
  FUN_001b9f7c(this + 0xf0);
  FUN_001d666c(*(undefined8 *)(this + 0xe8));
  FUN_001d63d8(this + 0xd0);
  cVar4 = FUN_001b88e8(*(undefined8 *)(this + 200));
  if (cVar4 == '\0') {
    FUN_001d2508(*(undefined8 *)(this + 200));
  }
  cVar4 = FUN_001b88e8(*(long *)(this + 0xb0) + 0x10);
  if (cVar4 == '\0') {
    QHashData::free_helper(*(_func_void_Node_ptr **)(this + 0xb0));
  }
  cVar4 = FUN_001b88e8(*(undefined8 *)(this + 0xa8));
  if (cVar4 == '\0') {
    pQVar6 = *(QArrayData **)(this + 0xa8);
    lVar5 = *(long *)(pQVar6 + 0x10);
    iVar2 = *(int *)(pQVar6 + 4);
    pQVar3 = pQVar6 + lVar5;
    while (pQVar7 = pQVar3, pQVar7 != pQVar6 + lVar5 + (long)iVar2 * 8) {
      cVar4 = FUN_001b88e8(*(undefined8 *)pQVar7);
      pQVar3 = pQVar7 + 8;
      if (cVar4 == '\0') {
        QArrayData::deallocate(*(QArrayData **)pQVar7,8,8);
      }
    }
    QArrayData::deallocate(pQVar6,8,8);
  }
  FUN_001d62e8(this + 0xa0);
  FUN_001d65c4(this + 0x98);
  cVar4 = FUN_001b88e8(*(undefined8 *)(this + 0x98));
  if (cVar4 == '\0') {
    QArrayData::deallocate(*(QArrayData **)(this + 0x98),8,8);
  }
  QUrl::~QUrl((QUrl *)(this + 0x90));
  QUrl::~QUrl((QUrl *)(this + 0x80));
  cVar4 = FUN_001b88e8(*(undefined8 *)(this + 0x70));
  if (cVar4 == '\0') {
    QArrayData::deallocate(*(QArrayData **)(this + 0x70),8,8);
  }
  cVar4 = FUN_001b88e8(*(undefined8 *)(this + 0x68));
  if (cVar4 == '\0') {
    QArrayData::deallocate(*(QArrayData **)(this + 0x68),8,8);
  }
  cVar4 = FUN_001b88e8(*(undefined8 *)(this + 0x60));
  if (cVar4 == '\0') {
    QArrayData::deallocate(*(QArrayData **)(this + 0x60),8,8);
  }
  FUN_001d6040(this + 0x38);
  return;
}

