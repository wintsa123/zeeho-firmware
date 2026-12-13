// 功能：功能未能确认；可见对 ExecutionEngine::markObjects、collectFromJSStack 的调用。
// rea decompile_all
// name: QV4::MemoryManager::collectRoots
// address: 0x1c54e8
// body: available
// range: 0x1c54e8-0x1c563b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::MemoryManager::collectRoots(QV4::MarkStack*) */

void __thiscall QV4::MemoryManager::collectRoots(MemoryManager *this,MarkStack *param_1)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  Value *this_00;
  QObjectWrapper *pQVar4;
  long lVar5;
  long local_20;
  int local_18;
  long local_10;
  int local_8;
  
  ExecutionEngine::markObjects(*(ExecutionEngine **)this,param_1);
  collectFromJSStack(this,param_1);
  PersistentValueStorage::mark(*(PersistentValueStorage **)(this + 0x148),param_1);
  PersistentValueStorage::Iterator::Iterator
            ((Iterator *)&local_20,*(void **)(*(long *)(this + 0x150) + 8),0);
  do {
    PersistentValueStorage::Iterator::Iterator((Iterator *)&local_10,(void *)0x0,0);
    bVar1 = local_20 == local_10;
    bVar2 = local_18 == local_8;
    PersistentValueStorage::Iterator::~Iterator((Iterator *)&local_10);
    if (bVar1 && bVar2) {
      PersistentValueStorage::Iterator::~Iterator((Iterator *)&local_20);
      return;
    }
    this_00 = (Value *)PersistentValueStorage::Iterator::operator*((Iterator *)&local_20);
    pQVar4 = Value::as<QV4::QObjectWrapper>(this_00);
    if (pQVar4 != (QObjectWrapper *)0x0) {
      lVar5 = *(long *)(*(long *)pQVar4 + 0x18);
      if (((lVar5 != 0) && (*(int *)(lVar5 + 4) != 0)) &&
         (lVar5 = *(long *)(*(long *)pQVar4 + 0x20), lVar5 != 0)) {
        cVar3 = FUN_001c6d38(lVar5);
        if (cVar3 == '\0') {
          lVar5 = *(long *)(*(long *)(lVar5 + 8) + 0x10);
          if (lVar5 != 0) {
            do {
              lVar5 = *(long *)(*(long *)(lVar5 + 8) + 0x10);
            } while (lVar5 != 0);
            cVar3 = FUN_001c6d38();
            if (cVar3 != '\0') goto LAB_001c5614;
          }
        }
        else {
LAB_001c5614:
          FUN_001c6cf4(*(undefined8 *)pQVar4,param_1);
        }
        if (*(ulong *)(param_1 + 0x10) <= *(ulong *)param_1) {
          FUN_001c4e38(param_1);
        }
      }
    }
    PersistentValueStorage::Iterator::operator++((Iterator *)&local_20);
  } while( true );
}

