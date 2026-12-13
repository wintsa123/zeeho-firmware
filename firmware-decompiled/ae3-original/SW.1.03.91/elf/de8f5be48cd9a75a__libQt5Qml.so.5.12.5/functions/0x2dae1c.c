// 功能：QQmlMetaType：注销 InternalCompositeType。
// rea decompile_all
// name: QQmlMetaType::unregisterInternalCompositeType
// address: 0x2dae1c
// body: available
// range: 0x2dae1c-0x2daf07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlMetaType::unregisterInternalCompositeType(QV4::CompiledData::CompilationUnit*) */

void QQmlMetaType::unregisterInternalCompositeType(CompilationUnit *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  bool bVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  QHashData *this;
  void *pvVar7;
  int local_c;
  undefined1 auStack_8 [8];
  
  iVar2 = *(int *)(param_1 + 0xd8);
  local_c = *(int *)(param_1 + 0xdc);
  uVar4 = FUN_002d7a54();
  FUN_002a403c(auStack_8,uVar4);
  lVar5 = FUN_002d7458();
  puVar1 = (undefined8 *)(lVar5 + 0x80);
  if (*(int *)(*(long *)(lVar5 + 0x80) + 0x14) != 0) {
    FUN_002e133c(puVar1);
    plVar6 = (long *)FUN_002e1410(puVar1,&local_c,0);
    if (*plVar6 != *(long *)(lVar5 + 0x80)) {
      do {
        pvVar7 = *(void **)*plVar6;
        if (pvVar7 == (void *)*puVar1) {
          bVar3 = false;
        }
        else {
          bVar3 = *(int *)((long)pvVar7 + 0xc) == *(int *)((long)*plVar6 + 0xc);
        }
        QHashData::freeNode((void *)*puVar1);
        *plVar6 = (long)pvVar7;
        this = (QHashData *)*puVar1;
        *(int *)(this + 0x14) = *(int *)(this + 0x14) + -1;
      } while (bVar3);
      QHashData::hasShrunk(this);
    }
  }
  QMetaType::unregisterType(iVar2);
  QMetaType::unregisterType(local_c);
  FUN_002a4078(auStack_8);
  return;
}

