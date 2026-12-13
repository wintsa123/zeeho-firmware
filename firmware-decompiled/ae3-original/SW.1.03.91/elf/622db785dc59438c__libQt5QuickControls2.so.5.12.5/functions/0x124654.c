// 功能：调用 QQuickTumblerView::delegateChanged 处理状态变化。
// rea decompile_all
// name: FUN_00124654
// address: 0x124654
// body: available
// range: 0x124654-0x12481f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00124654(QQuickTumblerView *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  QVariant *pQVar6;
  undefined4 *puVar7;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_2 == 0) {
    if (param_3 == 1) {
      QQuickTumblerView::delegateChanged(param_1);
      return;
    }
    if (param_3 == 2) {
      QQuickTumblerView::pathChanged(param_1);
      return;
    }
    if (param_3 == 0) {
      QQuickTumblerView::modelChanged(param_1);
      return;
    }
    return;
  }
  if (param_2 != 10) {
    if (param_2 == 0xb) {
      puVar7 = (undefined4 *)*param_4;
      if (param_3 == 1) {
        uVar3 = FUN_001249d0();
      }
      else {
        uVar3 = 0xffffffff;
      }
      *puVar7 = uVar3;
      return;
    }
    if (param_2 == 1) {
      param_4 = (undefined8 *)*param_4;
      if (param_3 == 1) {
        uVar5 = QQuickTumblerView::delegate(param_1);
      }
      else {
        if (param_3 != 2) {
          if (param_3 == 0) {
            QQuickTumblerView::model();
            local_10 = *param_4;
            uVar2 = *(uint *)(param_4 + 1);
            *param_4 = local_20;
            *(undefined4 *)(param_4 + 1) = local_18;
            local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                               (*(byte *)((long)param_4 + 0xb) >> 6 & 1) << 6 |
                               *(byte *)((long)param_4 + 0xb) & 0x80,(int3)(uVar2 & 0x3fffffff));
            local_18 = local_8;
            local_20 = local_10;
            QVariant::~QVariant((QVariant *)&local_20);
            return;
          }
          return;
        }
        uVar5 = QQuickTumblerView::path(param_1);
      }
      *param_4 = uVar5;
      return;
    }
    if (param_2 != 2) {
      return;
    }
    pQVar6 = (QVariant *)*param_4;
    if (param_3 == 1) {
      QQuickTumblerView::setDelegate(param_1,*(QQmlComponent **)pQVar6);
      return;
    }
    if (param_3 == 2) {
      QQuickTumblerView::setPath(param_1,*(QQuickPath **)pQVar6);
      return;
    }
    if (param_3 == 0) {
      QQuickTumblerView::setModel(param_1,pQVar6);
      return;
    }
    return;
  }
  puVar1 = (undefined8 *)param_4[1];
  pcVar4 = (code *)*puVar1;
  if (pcVar4 == QQuickTumblerView::modelChanged) {
    if (puVar1[1] == 0) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
  }
  else if (pcVar4 == QQuickTumblerView::delegateChanged) {
    if (puVar1[1] != 0) {
      return;
    }
    uVar3 = 1;
    goto LAB_001246e4;
  }
  if (pcVar4 != QQuickTumblerView::pathChanged) {
    return;
  }
  if (puVar1[1] != 0) {
    return;
  }
  uVar3 = 2;
LAB_001246e4:
  *(undefined4 *)*param_4 = uVar3;
  return;
}

