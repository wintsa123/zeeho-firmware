// 功能：QQuickEventPoint：设置 GrabberItem。
// rea decompile_all
// name: QQuickEventPoint::setGrabberItem
// address: 0x2a7cdc
// body: available
// range: 0x2a7cdc-0x2a805b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickEventPoint::setGrabberItem(QQuickItem*) */

void __thiscall QQuickEventPoint::setGrabberItem(QQuickEventPoint *this,QQuickItem *param_1)

{
  QQuickEventPoint *pQVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  QQuickItem *pQVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  QQuickWindowPrivate *this_00;
  long lVar11;
  long lVar12;
  code *pcVar13;
  QDebug aQStack_60 [8];
  undefined1 auStack_58 [8];
  QDebug aQStack_50 [8];
  QDebug aQStack_48 [8];
  QDebug aQStack_40 [8];
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  pQVar1 = this + 0x60;
  pQVar5 = (QQuickItem *)FUN_002375c8(pQVar1);
  if (param_1 == pQVar5) {
    return;
  }
  plVar6 = (long *)grabberPointerHandler(this);
  if ((plVar6 != (long *)0x0) &&
     (cVar3 = (**(code **)(*plVar6 + 0xa8))(plVar6,this,param_1), cVar3 == '\0')) {
    return;
  }
  lVar7 = FUN_002a5ff8();
  cVar3 = FUN_0026c2a4(lVar7 + 0x10);
  if (cVar3 != '\0') {
    lVar7 = FUN_002a5ff8();
    cVar3 = FUN_0026c2a4(lVar7 + 0x10);
    if (cVar3 != '\0') {
      lVar7 = FUN_002a5ff8();
      uStack_8 = *(undefined8 *)(lVar7 + 8);
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      QMessageLogger::debug();
      FUN_002a6734(auStack_58,this);
      uVar8 = FUN_00229df8(aQStack_60,auStack_58);
      puVar9 = (undefined8 *)FUN_00229d88(uVar8,"point");
      hex((QTextStream *)*puVar9);
      uVar8 = FUN_00252eb0(puVar9,*(undefined4 *)(this + 0x58));
      uVar10 = FUN_002a5e04(this);
      uVar8 = FUN_00229d88(uVar8,uVar10);
      uVar8 = FUN_00229d88(uVar8,"@");
      FUN_00229d3c(aQStack_50,uVar8);
      ::operator<<(aQStack_48,aQStack_50,this + 0x20);
      uVar8 = FUN_00229d88(aQStack_48,": grab");
      FUN_00229d3c(aQStack_40,uVar8);
      uVar8 = FUN_002375c8(pQVar1);
      ::operator<<(aQStack_38,aQStack_40,uVar8);
      uVar8 = FUN_00229d88(aQStack_38,"->");
      FUN_00229d3c(aQStack_30,uVar8);
      ::operator<<(aQStack_28,aQStack_30,param_1);
      QDebug::~QDebug(aQStack_28);
      QDebug::~QDebug(aQStack_30);
      QDebug::~QDebug(aQStack_38);
      QDebug::~QDebug(aQStack_40);
      QDebug::~QDebug(aQStack_48);
      QDebug::~QDebug(aQStack_50);
      FUN_0021a56c(auStack_58);
      QDebug::~QDebug(aQStack_60);
    }
  }
  pQVar5 = (QQuickItem *)grabberItem(this);
  FUN_002a9dd8(&local_20,param_1);
  FUN_002a9e10(pQVar1,&local_20);
  FUN_0023708c(&local_20);
  this[0x8c] = (QQuickEventPoint)((byte)this[0x8c] & 0xfd);
  *(undefined8 *)(this + 0x40) = *(undefined8 *)(this + 0x20);
  *(undefined8 *)(this + 0x48) = *(undefined8 *)(this + 0x28);
  if (plVar6 == (long *)0x0) {
    if (pQVar5 != (QQuickItem *)0x0 && param_1 != pQVar5) {
      if (param_1 == (QQuickItem *)0x0) {
        return;
      }
      lVar7 = QQuickItem::window(param_1);
      if (lVar7 != 0) {
        lVar7 = QQuickItem::window(param_1);
        this_00 = *(QQuickWindowPrivate **)(lVar7 + 8);
        if (*(int *)(this_00 + 0x180) == -1) {
          bVar2 = false;
        }
        else {
          bVar2 = *(long *)(this_00 + 0x188) != 0;
        }
        QQuickWindowPrivate::sendUngrabEvent(this_00,pQVar5,bVar2);
      }
      goto LAB_002a7fc8;
    }
  }
  else {
    uVar4 = 0x30;
    if (param_1 == (QQuickItem *)0x0) {
      uVar4 = 0x20;
    }
    (**(code **)(*plVar6 + 0x98))(plVar6,plVar6,uVar4,this);
  }
  if (param_1 == (QQuickItem *)0x0) {
    return;
  }
LAB_002a7fc8:
  FUN_002aa608(this + 0x70);
  lVar7 = *(long *)(this + 0x70);
  lVar11 = *(long *)(lVar7 + 0x10);
  FUN_002aa608(this + 0x70);
  lVar12 = FUN_002a5f40(*(undefined8 *)(this + 0x70));
  for (lVar7 = lVar7 + lVar11; lVar7 != lVar12; lVar7 = lVar7 + 0x10) {
    FUN_002a9e58(&local_20,lVar7);
    lVar11 = FUN_002375c8(&local_20);
    if (lVar11 != 0) {
      plVar6 = (long *)FUN_002375c8(&local_20);
      pcVar13 = *(code **)(*plVar6 + 0x98);
      uVar8 = FUN_002375c8(&local_20);
      (*pcVar13)(plVar6,uVar8,4,this);
    }
    FUN_0023708c(&local_20);
  }
  return;
}

