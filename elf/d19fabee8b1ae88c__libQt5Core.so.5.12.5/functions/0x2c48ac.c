// 功能：功能未能确认；可见对 QMapNodeBase::nextNode、QMessageLogger::debug 的调用。
// rea decompile_all
// name: FUN_002c48ac
// address: 0x2c48ac
// body: available
// range: 0x2c48ac-0x2c4a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c48ac(void)

{
  long *plVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  QMapNodeBase *pQVar7;
  void *pvVar8;
  long lVar9;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *pcStack_8;
  
  plVar1 = DAT_005046d0;
  if (DAT_005046d0 != (long *)0x0) {
    FUN_002c1834(DAT_005046d0);
    lVar6 = *plVar1;
    if (*(long *)(lVar6 + 0x10) == 0) {
      pQVar7 = (QMapNodeBase *)(lVar6 + 8);
    }
    else {
      pQVar7 = *(QMapNodeBase **)(lVar6 + 0x20);
    }
    while( true ) {
      FUN_002c1834(plVar1);
      if (pQVar7 == (QMapNodeBase *)(*plVar1 + 8)) break;
      pvVar8 = *(void **)(pQVar7 + 0x20);
      iVar3 = FUN_001945a4((long)pvVar8 + 0x54);
      if (iVar3 == 1) {
        iVar3 = FUN_001945a4((undefined4 *)((long)pvVar8 + 0x58));
        if (0 < iVar3) {
          *(undefined4 *)((long)pvVar8 + 0x58) = 1;
          FUN_002c304c(pvVar8,1);
        }
        if (pvVar8 != (void *)0x0) {
          FUN_002c2bd0(pvVar8);
          operator_delete(pvVar8);
        }
        *(undefined8 *)(pQVar7 + 0x20) = 0;
      }
      pQVar7 = (QMapNodeBase *)QMapNodeBase::nextNode(pQVar7);
    }
    cVar2 = FUN_002c2a7c();
    if (cVar2 != '\0') {
      lVar6 = *plVar1;
      if (*(long *)(lVar6 + 0x10) != 0) {
        for (pQVar7 = *(QMapNodeBase **)(lVar6 + 0x20); (QMapNodeBase *)(lVar6 + 8) != pQVar7;
            pQVar7 = (QMapNodeBase *)QMapNodeBase::nextNode(pQVar7)) {
          lVar9 = *(long *)(pQVar7 + 0x20);
          if (lVar9 != 0) {
            local_20 = 2;
            uStack_18 = 0;
            local_10 = 0;
            pcStack_8 = "default";
            QMessageLogger::debug();
                    /* try { // try from 002c49dc to 002c4a1f has its CatchHandler @ 002c4a7c */
            uVar4 = FUN_0019f0fc(aQStack_28,"On QtCore unload,");
            uVar4 = FUN_001d9a00(uVar4,lVar9 + 8);
            puVar5 = (undefined8 *)FUN_0019f0fc(uVar4,"was leaked, with");
            iVar3 = FUN_001945a4(lVar9 + 0x54);
            QTextStream::operator<<((QTextStream *)*puVar5,iVar3);
            uVar4 = FUN_0019f078(puVar5);
            FUN_0019f0fc(uVar4,"users");
            QDebug::~QDebug(aQStack_28);
          }
        }
      }
    }
    DAT_005046d0 = (long *)0x0;
    cVar2 = FUN_001945f4(*plVar1);
    if (cVar2 == '\0') {
      FUN_002c0ee0(*plVar1);
    }
    operator_delete(plVar1);
  }
  return;
}

