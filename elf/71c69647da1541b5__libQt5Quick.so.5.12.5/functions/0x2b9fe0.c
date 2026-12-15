// 功能：QQuickItemPrivate：添加 PointerHandler。
// rea decompile_all
// name: QQuickItemPrivate::addPointerHandler
// address: 0x2b9fe0
// body: available
// range: 0x2b9fe0-0x2ba0d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItemPrivate::addPointerHandler(QQuickPointerHandler*) */

void __thiscall
QQuickItemPrivate::addPointerHandler(QQuickItemPrivate *this,QQuickPointerHandler *param_1)

{
  long lVar1;
  void *__src;
  QQuickPointerHandler *pQVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  QQuickPointerHandler *local_8;
  
  local_8 = param_1;
  QQuickItem::setAcceptedMouseButtons(*(QQuickItem **)(this + 8),0x7ffffff);
  lVar4 = FUN_002be340(this + 0x70);
  lVar1 = lVar4 + 0x48;
  cVar3 = FUN_002be708(lVar1,&local_8);
  if (cVar3 == '\0') {
    lVar5 = FUN_002bfed0(lVar1);
    pQVar2 = local_8;
    lVar6 = *(long *)(lVar4 + 0x48);
    lVar5 = lVar5 - (lVar6 + *(long *)(lVar6 + 0x10));
    cVar3 = FUN_00229bf8(lVar6);
    lVar6 = *(long *)(lVar4 + 0x48);
    if ((cVar3 != '\0') || ((int)(*(uint *)(lVar6 + 8) & 0x7fffffff) <= *(int *)(lVar6 + 4))) {
      FUN_002aabc4(lVar1,*(int *)(lVar6 + 4),*(int *)(lVar6 + 4) + 1,8);
    }
    lVar6 = *(long *)(lVar4 + 0x48);
    lVar1 = lVar5 + *(long *)(lVar6 + 0x10);
    __src = (void *)(lVar6 + lVar1);
    memmove((void *)((long)__src + 8),__src,((long)*(int *)(lVar6 + 4) - (lVar5 >> 3)) * 8);
    lVar4 = *(long *)(lVar4 + 0x48);
    *(QQuickPointerHandler **)(lVar6 + lVar1) = pQVar2;
    *(int *)(lVar4 + 4) = *(int *)(lVar4 + 4) + 1;
  }
  return;
}

