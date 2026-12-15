// 功能：析构 QQuickItem 对象。
// rea decompile_all
// name: QQuickItem::~QQuickItem
// address: 0x2bc288
// body: available
// range: 0x2bc288-0x2bc54b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItem::~QQuickItem() */

void __thiscall QQuickItem::~QQuickItem(QQuickItem *this)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  QQuickItem *pQVar4;
  long lVar5;
  long lVar6;
  QQuickItem *pQVar7;
  long *plVar8;
  ulong uVar9;
  QQuickItemPrivate *this_00;
  int iVar10;
  QQuickItem *pQVar11;
  QQuickItem *local_8;
  
  this_00 = *(QQuickItemPrivate **)(this + 8);
  *(undefined ***)this = &PTR_metaObject_0042ff08;
  *(undefined ***)(this + 0x10) = &PTR__QQuickItem_00430080;
  if (1 < *(int *)(this_00 + 200)) {
    *(undefined4 *)(this_00 + 200) = 1;
  }
  if (*(long *)(this_00 + 0xd0) == 0) {
    if (*(long *)(this_00 + 0xc0) != 0) {
      QQuickItemPrivate::derefWindow(this_00);
    }
  }
  else {
    setParentItem(this,(QQuickItem *)0x0);
  }
  while (cVar1 = FUN_00229cac(this_00 + 0xd8), cVar1 == '\0') {
    puVar3 = (undefined8 *)FUN_00229cc4(this_00 + 0xd8,0);
    setParentItem((QQuickItem *)*puVar3,(QQuickItem *)0x0);
  }
  if (*(int *)(*(long *)(this_00 + 0x90) + 4) != 0) {
    FUN_002bf028(&local_8,this_00 + 0x90);
    pQVar11 = local_8 + *(long *)(local_8 + 0x10);
    pQVar4 = (QQuickItem *)FUN_002be46c(&local_8);
    for (; pQVar4 != pQVar11; pQVar11 = pQVar11 + 0x10) {
      lVar5 = (**(code **)(**(long **)pQVar11 + 0x70))();
      if (lVar5 != 0) {
        FUN_002ab8ac(lVar5,this);
      }
    }
    pQVar11 = local_8 + *(long *)(local_8 + 0x10);
    pQVar4 = (QQuickItem *)FUN_002be46c(&local_8);
    for (; pQVar4 != pQVar11; pQVar11 = pQVar11 + 0x10) {
      lVar5 = (**(code **)(**(long **)pQVar11 + 0x70))();
      if ((((lVar5 != 0) && (*(QQuickItem **)(lVar5 + 0xb8) != (QQuickItem *)0x0)) &&
          (lVar6 = parentItem(*(QQuickItem **)(lVar5 + 0xb8)), lVar6 != 0)) &&
         (pQVar7 = (QQuickItem *)parentItem(*(QQuickItem **)(lVar5 + 0xb8)), this != pQVar7)) {
        FUN_002aca84(lVar5);
      }
    }
    pQVar11 = local_8 + *(long *)(local_8 + 0x10);
    pQVar4 = (QQuickItem *)FUN_002be46c(&local_8);
    for (; pQVar4 != pQVar11; pQVar11 = pQVar11 + 0x10) {
      if ((*(uint *)(pQVar11 + 8) >> 4 & 1) != 0) {
        (**(code **)(**(long **)pQVar11 + 0x38))(*(long **)pQVar11,this);
      }
    }
    FUN_002bf39c(this_00 + 0x90,0,*(uint *)(*(long *)(this_00 + 0x90) + 8) & 0x7fffffff,0);
    FUN_002bea8c(&local_8);
  }
  for (iVar10 = 0; iVar2 = FUN_00229c8c(this_00 + 0x128), iVar10 < iVar2; iVar10 = iVar10 + 1) {
    plVar8 = (long *)FUN_00229cc4(this_00 + 0x128,iVar10);
    local_8 = this;
    FUN_002bfb18(*(long *)(*plVar8 + 8) + 0x70,&local_8);
  }
  if ((*(ulong *)(this_00 + 0x70) & 0xfffffffffffffffc) != 0) {
    plVar8 = *(long **)((*(ulong *)(this_00 + 0x70) & 0xfffffffffffffffc) + 0x20);
    if (plVar8 != (long *)0x0) {
      (**(code **)(*plVar8 + 8))();
    }
    uVar9 = *(ulong *)(this_00 + 0x70);
    *(undefined8 *)((uVar9 & 0xfffffffffffffffc) + 0x20) = 0;
    plVar8 = *(long **)((uVar9 & 0xfffffffffffffffc) + 0x50);
    if (plVar8 != (long *)0x0) {
      (**(code **)(*plVar8 + 0x20))();
    }
    *(undefined8 *)((*(ulong *)(this_00 + 0x70) & 0xfffffffffffffffc) + 0x50) = 0;
  }
  if (*(long **)(this_00 + 0x88) != (long *)0x0) {
    (**(code **)(**(long **)(this_00 + 0x88) + 0x20))();
  }
  *(undefined8 *)(this_00 + 0x88) = 0;
  if (*(long **)(this_00 + 0x98) != (long *)0x0) {
    (**(code **)(**(long **)(this_00 + 0x98) + 0x20))();
  }
  *(undefined8 *)(this_00 + 0x98) = 0;
  QQmlParserStatus::~QQmlParserStatus((QQmlParserStatus *)(this + 0x10));
  QObject::~QObject((QObject *)this);
  return;
}

