// 功能：QQmlDelegateModel：判断是否为 DescendantOf。
// rea decompile_all
// name: QQmlDelegateModel::isDescendantOf
// address: 0x349b60
// body: available
// range: 0x349b60-0x349c33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlDelegateModel::isDescendantOf(QPersistentModelIndex const&, QList<QPersistentModelIndex>
   const&) const */

char __thiscall
QQmlDelegateModel::isDescendantOf
          (QQmlDelegateModel *this,QPersistentModelIndex *param_1,QList *param_2)

{
  char cVar1;
  int iVar2;
  QPersistentModelIndex *pQVar3;
  int iVar4;
  QPersistentModelIndex aQStack_20 [8];
  QModelIndex aQStack_18 [24];
  
  iVar2 = FUN_001c02bc(param_2);
  iVar4 = 0;
  do {
    if (iVar2 <= iVar4) {
      return '\0';
    }
    QPersistentModelIndex::QPersistentModelIndex(aQStack_20,param_1);
    while (cVar1 = QPersistentModelIndex::isValid(), cVar1 != '\0') {
      pQVar3 = (QPersistentModelIndex *)FUN_001c02cc(param_2,iVar4);
      cVar1 = QPersistentModelIndex::operator==(aQStack_20,pQVar3);
      if (cVar1 != '\0') {
        QPersistentModelIndex::~QPersistentModelIndex(aQStack_20);
        return cVar1;
      }
      QPersistentModelIndex::parent();
      QPersistentModelIndex::operator=(aQStack_20,aQStack_18);
    }
    iVar4 = iVar4 + 1;
    QPersistentModelIndex::~QPersistentModelIndex(aQStack_20);
  } while( true );
}

