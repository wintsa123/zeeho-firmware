// 功能：功能未能确认；可见对 QQuickItem::parentItem、QMessageLogger::debug 的调用。
// rea decompile_all
// name: QQuickDesignerSupport::renderImageForItem
// address: 0x3b3b78
// body: available
// range: 0x3b3b78-0x3b3daf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickDesignerSupport::renderImageForItem(QQuickItem*, QRectF const&, QSize const&) */

void QQuickDesignerSupport::renderImageForItem(QQuickItem *param_1,QRectF *param_2,QSize *param_3)

{
  ulong uVar1;
  char *pcVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  QImage *in_x8;
  QRectF *local_58 [2];
  QDebug aQStack_48 [8];
  QDebug aQStack_40 [24];
  char *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  local_58[0] = param_2;
  if ((param_2 == (QRectF *)0x0) ||
     (lVar4 = QQuickItem::parentItem((QQuickItem *)param_2), lVar4 == 0)) {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::debug();
    uVar3 = FUN_00229d88(aQStack_40,"designer/qquickdesignersupport.cpp");
    uVar3 = FUN_00252eb0(uVar3,0x7f);
    FUN_00229d88(uVar3,"Warning: Item can be rendered.");
    QDebug::~QDebug(aQStack_40);
  }
  else if (*(int *)(*(long *)param_1 + 0x14) != 0) {
    plVar5 = (long *)FUN_003b424c(param_1,local_58,0);
    if ((*plVar5 != *(long *)param_1) &&
       (plVar5 = *(long **)(*plVar5 + 0x18), plVar5 != (long *)0x0)) {
      (**(code **)(*plVar5 + 0xb0))(plVar5,param_3);
      (**(code **)(*plVar5 + 0xb8))(plVar5);
      uVar1 = *(ulong *)(*(long *)(local_58[0] + 8) + 0x70) & 0xfffffffffffffffc;
      if (uVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined8 *)(uVar1 + 0x90);
      }
      (**(code **)(*plVar5 + 0xa8))(plVar5,uVar3);
      (**(code **)(*plVar5 + 0x110))(plVar5);
      (**(code **)(*plVar5 + 0xa0))(plVar5);
      (**(code **)(*plVar5 + 200))((QImage *)aQStack_40,plVar5);
      QImage::mirrored_helper(SUB81((QImage *)aQStack_40,0),false);
      pcVar2 = local_28;
      local_28 = local_8;
      local_8 = pcVar2;
      QImage::~QImage((QImage *)&local_20);
      lVar4 = QImage::size();
      if (((int)lVar4 < 1) || ((int)((ulong)lVar4 >> 0x20) == 0 || lVar4 < 0)) {
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        local_8 = "default";
        QMessageLogger::debug();
        uVar3 = FUN_00229d88(aQStack_48,"designer/qquickdesignersupport.cpp");
        uVar3 = FUN_00252eb0(uVar3,0x92);
        FUN_00229d88(uVar3,"Warning: Image is empty.");
        QDebug::~QDebug(aQStack_48);
      }
      QPaintDevice::QPaintDevice((QPaintDevice *)in_x8);
      *(code **)in_x8 = QVariant::QVariant;
      *(char **)(in_x8 + 0x18) = local_28;
      local_28 = (char *)0x0;
      QImage::~QImage((QImage *)aQStack_40);
      return;
    }
  }
  QImage::QImage(in_x8);
  return;
}

