// 功能：析构 QQuickPointerHandler 对象。
// rea decompile_all
// name: QQuickPointerHandler::~QQuickPointerHandler
// address: 0x3af7bc
// body: available
// range: 0x3af7bc-0x3af8ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3af8fc to 0x2107f0 <EXTERNAL>::QObject::~QObject (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickPointerHandler::~QQuickPointerHandler() */

void __thiscall QQuickPointerHandler::~QQuickPointerHandler(QQuickPointerHandler *this)

{
  void *__dest;
  long lVar1;
  ExtraData *this_00;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  *(undefined ***)this = &PTR_metaObject_00443330;
  *(undefined ***)(this + 0x10) = &PTR__QQuickPointerHandler_004433f0;
  lVar1 = parentItem(this);
  if (lVar1 != 0) {
    lVar1 = *(long *)(lVar1 + 8);
    if ((*(ulong *)(lVar1 + 0x70) & 0xfffffffffffffffc) == 0) {
      this_00 = operator_new(0xb8);
      QQuickItemPrivate::ExtraData::ExtraData(this_00);
      *(ulong *)(lVar1 + 0x70) = (ulong)this_00 | *(ulong *)(lVar1 + 0x70) & 3;
    }
    uVar6 = *(ulong *)(lVar1 + 0x70) & 0xfffffffffffffffc;
    lVar1 = *(long *)(uVar6 + 0x48);
    if (0 < *(int *)(lVar1 + 4)) {
      lVar4 = *(long *)(lVar1 + 0x10);
      puVar2 = (undefined8 *)(lVar1 + lVar4 + -8);
      do {
        puVar2 = puVar2 + 1;
        if (puVar2 == (undefined8 *)(lVar1 + lVar4 + (long)*(int *)(lVar1 + 4) * 8))
        goto LAB_003af8e4;
      } while (this != (QQuickPointerHandler *)*puVar2);
      uVar3 = (long)puVar2 - (lVar1 + lVar4) >> 3;
      if (-1 < (int)uVar3) {
        uVar3 = -(uVar3 >> 0x1f & 1) & 0xfffffff800000000 | (uVar3 & 0xffffffff) << 3;
        lVar5 = lVar4 + uVar3;
        if ((lVar1 + uVar3 + 8 + lVar4 != lVar1 + lVar5) &&
           ((*(uint *)(lVar1 + 8) & 0x7fffffff) != 0)) {
          lVar5 = lVar5 - lVar4;
          FUN_002bfe60(uVar6 + 0x48);
          lVar1 = *(long *)(uVar6 + 0x48);
          __dest = (void *)(lVar1 + lVar5 + *(long *)(lVar1 + 0x10));
          memmove(__dest,(void *)((long)__dest + 8),
                  (((long)*(int *)(lVar1 + 4) + -1) - (lVar5 >> 3)) * 8);
          *(int *)(*(long *)(uVar6 + 0x48) + 4) = *(int *)(*(long *)(uVar6 + 0x48) + 4) + -1;
        }
      }
    }
  }
LAB_003af8e4:
  QQmlParserStatus::~QQmlParserStatus((QQmlParserStatus *)(this + 0x10));
  QObject::~QObject((QObject *)this);
  return;
}

