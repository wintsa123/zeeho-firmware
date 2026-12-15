// 功能：功能未能确认；可见对 QQuickEventPoint::exclusiveGrabber、setPointId 的调用。
// rea decompile_all
// name: QQuickSinglePointHandler::wantsPointerEvent
// address: 0x3affe0
// body: available
// range: 0x3affe0-0x3b0253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickSinglePointHandler::wantsPointerEvent(QQuickPointerEvent*) */

bool __thiscall
QQuickSinglePointHandler::wantsPointerEvent
          (QQuickSinglePointHandler *this,QQuickPointerEvent *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  QQuickEventPoint *pQVar7;
  long lVar8;
  undefined8 *puVar9;
  QQuickEventPoint *pQVar10;
  int iVar11;
  int iVar12;
  char cVar13;
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  cVar4 = FUN_003ae320();
  if (cVar4 == '\0') {
LAB_003b0010:
    bVar3 = false;
  }
  else {
    if (*(int *)(this + 0x20) == 0) {
      iVar6 = (**(code **)(*(long *)param_1 + 0xe8))(param_1);
      pQVar10 = (QQuickEventPoint *)0x0;
      iVar12 = 0;
      for (iVar11 = 0; pQVar10 == (QQuickEventPoint *)0x0 && iVar11 < iVar6; iVar11 = iVar11 + 1) {
        pQVar10 = (QQuickEventPoint *)(**(code **)(*(long *)param_1 + 0xf0))(param_1,iVar11);
        lVar8 = QQuickEventPoint::exclusiveGrabber(pQVar10);
        if ((lVar8 == 0) &&
           (cVar4 = (**(code **)(*(long *)this + 0x78))(this,pQVar10), cVar4 != '\0')) {
          iVar12 = iVar12 + 1;
        }
        else {
          pQVar10 = (QQuickEventPoint *)0x0;
        }
      }
      if (pQVar10 != (QQuickEventPoint *)0x0 && iVar12 == 1) {
        setPointId(this,*(int *)(pQVar10 + 0x58));
        QQuickEventPoint::setAccepted(pQVar10,true);
      }
    }
    else {
      iVar6 = (**(code **)(*(long *)param_1 + 0xe8))();
      pQVar10 = (QQuickEventPoint *)0x0;
      iVar12 = 0;
      cVar13 = cVar4;
      for (iVar11 = 0; iVar11 < iVar6; iVar11 = iVar11 + 1) {
        pQVar7 = (QQuickEventPoint *)(**(code **)(*(long *)param_1 + 0xf0))(param_1,iVar11);
        iVar1 = *(int *)(pQVar7 + 0x58);
        iVar2 = *(int *)(this + 0x20);
        if (iVar1 == iVar2) {
          cVar13 = '\0';
        }
        cVar5 = (**(code **)(*(long *)this + 0x78))(this,pQVar7);
        if (cVar5 != '\0') {
          iVar12 = iVar12 + 1;
          if (iVar1 == iVar2) {
            pQVar10 = pQVar7;
          }
        }
      }
      if ((cVar13 != '\0') && (lVar8 = FUN_002c3c80(), *(char *)(lVar8 + 0x11) != '\0')) {
        lVar8 = FUN_002c3c80();
        uStack_8 = *(undefined8 *)(lVar8 + 8);
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        QMessageLogger::warning();
        ::operator<<(aQStack_30,aQStack_28,this);
        puVar9 = (undefined8 *)FUN_00229d88(aQStack_30,"pointId");
        hex((QTextStream *)*puVar9);
        QTextStream::operator<<((QTextStream *)*puVar9,*(int *)(this + 0x20));
        if (((QTextStream *)*puVar9)[0x20] != (QTextStream)0x0) {
          QTextStream::operator<<((QTextStream *)*puVar9,' ');
        }
        FUN_00229d88(puVar9,"is missing from current event, but was neither canceled nor released");
        QDebug::~QDebug(aQStack_30);
        QDebug::~QDebug(aQStack_28);
      }
      if (pQVar10 == (QQuickEventPoint *)0x0) goto LAB_003b0010;
      if ((iVar12 == 1) || ((1 < iVar12 && (this[0xb0] != (QQuickSinglePointHandler)0x0)))) {
        QQuickEventPoint::setAccepted(pQVar10,true);
        return (bool)cVar4;
      }
      QQuickEventPoint::cancelAllGrabs(pQVar10,(QQuickPointerHandler *)this);
    }
    bVar3 = *(int *)(this + 0x20) != 0;
  }
  return bVar3;
}

