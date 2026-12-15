// 功能：调用 QQuickGradient::orientationChanged 处理状态变化。
// rea decompile_all
// name: FUN_002c1b44
// address: 0x2c1b44
// body: available
// range: 0x2c1b44-0x2c1cc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c1b44(QQuickGradient *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  int *piVar3;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined1 auStack_8 [8];
  
  if (param_2 == 0) {
    if (param_3 == 0) {
      QQuickGradient::updated(param_1);
    }
    else if (param_3 == 1) {
      QQuickGradient::orientationChanged(param_1);
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    if ((code *)*puVar1 == QQuickGradient::updated) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
      }
    }
    else if (((code *)*puVar1 == QQuickGradient::orientationChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 1;
    }
  }
  else if (param_2 == 0xb) {
    piVar3 = (int *)*param_4;
    if (param_3 == 0) {
      if (DAT_00450c98 == 0) {
        QMetaObject::normalizedType("QQmlListProperty<QQuickGradientStop>");
        iVar2 = QMetaType::registerNormalizedType
                          (auStack_8,&DAT_002c3180,&LAB_002c32b4,0x40,0x103,0);
        FUN_0021778c(auStack_8);
        DAT_00450c98 = iVar2;
      }
      *piVar3 = DAT_00450c98;
    }
    else {
      *piVar3 = -1;
    }
  }
  else if (param_2 == 1) {
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 0) {
      QQuickGradient::stops();
      *param_4 = local_50;
      param_4[1] = uStack_48;
      param_4[2] = local_40;
      param_4[3] = uStack_38;
      param_4[4] = local_30;
      param_4[5] = uStack_28;
      param_4[6] = local_20;
      param_4[7] = uStack_18;
    }
    else if (param_3 == 1) {
      *(undefined4 *)param_4 = *(undefined4 *)(param_1 + 0x18);
    }
  }
  else if ((param_2 == 2) && (param_3 == 1)) {
    QQuickGradient::setOrientation(param_1,*(undefined4 *)*param_4);
  }
  return;
}

