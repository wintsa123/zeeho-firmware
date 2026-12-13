// 功能：QQuickWindowPrivate：发送 FilteredMouseEvent。
// rea decompile_all
// name: QQuickWindowPrivate::sendFilteredMouseEvent
// address: 0x2c9868
// body: available
// range: 0x2c9868-0x2c9a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickWindowPrivate::sendFilteredMouseEvent(QEvent*, QQuickItem*, QQuickItem*) */

uint __thiscall
QQuickWindowPrivate::sendFilteredMouseEvent
          (QQuickWindowPrivate *this,QEvent *param_1,QQuickItem *param_2,QQuickItem *param_3)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  QQuickItem *pQVar7;
  uint uVar8;
  QQuickItem *local_48;
  QDebug aQStack_40 [8];
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_3 != (QQuickItem *)0x0) {
    bVar1 = *(byte *)(*(long *)(param_3 + 8) + 0xa4) >> 5;
    uVar8 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      local_48 = param_3;
      if ((*(byte *)(*(long *)(param_3 + 8) + 0xa2) >> 1 & 1) != 0) {
        cVar2 = FUN_002d015c(this + 0x1e0,&local_48);
        if (cVar2 == '\0') {
          FUN_002bef60(this + 0x1e0,&local_48);
          uVar3 = (**(code **)(*(long *)local_48 + 0x138))(local_48,param_2,param_1);
          uVar8 = uVar3 & 0xff;
          if ((uVar3 & 0xff) != 0) {
            FUN_002bef60(this + 0x1e8,&local_48);
          }
          lVar5 = FUN_002c3d80();
          cVar2 = FUN_0026c2a4(lVar5 + 0x10);
          if (cVar2 != '\0') {
            lVar5 = FUN_002c3d80();
            uStack_8 = *(undefined8 *)(lVar5 + 8);
            local_20 = 2;
            uStack_18 = 0;
            local_10 = 0;
            QMessageLogger::debug();
            uVar6 = FUN_00229d88(aQStack_40,"for");
            FUN_00229d3c(aQStack_38,uVar6);
            ::operator<<(aQStack_30,aQStack_38,param_2);
            ::operator<<(aQStack_28,aQStack_30,local_48);
            uVar6 = FUN_00229d88(aQStack_28,"childMouseEventFilter ->");
            FUN_002a9d00(uVar6,uVar3);
            QDebug::~QDebug(aQStack_28);
            QDebug::~QDebug(aQStack_30);
            QDebug::~QDebug(aQStack_38);
            QDebug::~QDebug(aQStack_40);
          }
        }
      }
      pQVar7 = (QQuickItem *)QQuickItem::parentItem(local_48);
      uVar4 = sendFilteredMouseEvent(this,param_1,param_2,pQVar7);
      uVar3 = uVar4 & 0xff;
      if ((uVar4 & 0xff) == 0) {
        uVar3 = uVar8;
      }
      return uVar3;
    }
  }
  return 0;
}

