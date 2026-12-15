// 功能：QQuickEventPoint：移除 PassiveGrabber。
// rea decompile_all
// name: QQuickEventPoint::removePassiveGrabber
// address: 0x2a7a20
// body: available
// range: 0x2a7a20-0x2a7b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickEventPoint::removePassiveGrabber(QQuickPointerHandler*) */

undefined8 __thiscall
QQuickEventPoint::removePassiveGrabber(QQuickEventPoint *this,QQuickPointerHandler *param_1)

{
  void *__dest;
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  void *pvVar7;
  undefined8 local_10;
  QQuickPointerHandler *pQStack_8;
  
  if (param_1 == (QQuickPointerHandler *)0x0) {
    local_10 = 0;
  }
  else {
    local_10 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)param_1);
  }
  lVar1 = *(long *)(this + 0x70);
  pQStack_8 = param_1;
  if (0 < *(int *)(lVar1 + 4)) {
    lVar1 = lVar1 + *(long *)(lVar1 + 0x10) + -0x10;
    lVar2 = FUN_002a5f40();
    do {
      lVar1 = lVar1 + 0x10;
      if (lVar2 == lVar1) goto LAB_002a7a60;
      lVar3 = FUN_002375c8(lVar1);
      lVar4 = FUN_002375c8(&local_10);
    } while (lVar3 != lVar4);
    lVar2 = *(long *)(this + 0x70);
    lVar3 = *(long *)(lVar2 + 0x10);
    uVar6 = lVar1 - (lVar2 + lVar3) >> 4;
    if (-1 < (int)uVar6) {
      uVar6 = -(uVar6 >> 0x1f & 1) & 0xfffffff000000000 | (uVar6 & 0xffffffff) << 4;
      lVar1 = lVar3 + uVar6;
      if ((lVar2 + uVar6 + 0x10 + lVar3 != lVar2 + lVar1) &&
         ((*(uint *)(lVar2 + 8) & 0x7fffffff) != 0)) {
        lVar1 = lVar1 - lVar3;
        FUN_002aa608(this + 0x70);
        __dest = (void *)(*(long *)(this + 0x70) + lVar1 + *(long *)(*(long *)(this + 0x70) + 0x10))
        ;
        for (pvVar7 = __dest; (void *)((long)__dest + 0x10) != pvVar7;
            pvVar7 = (void *)((long)pvVar7 + 0x10)) {
          FUN_0023708c(pvVar7);
        }
        memmove(__dest,(void *)((long)__dest + 0x10),
                (((long)*(int *)(*(long *)(this + 0x70) + 4) + -1) - (lVar1 >> 4)) * 0x10);
        *(int *)(*(long *)(this + 0x70) + 4) = *(int *)(*(long *)(this + 0x70) + 4) + -1;
      }
      uVar5 = 1;
      goto LAB_002a7a64;
    }
  }
LAB_002a7a60:
  uVar5 = 0;
LAB_002a7a64:
  FUN_0023708c(&local_10);
  return uVar5;
}

