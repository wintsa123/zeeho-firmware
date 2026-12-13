// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// rea decompile_all
// name: FUN_0012e118
// address: 0x12e118
// body: available
// range: 0x12e118-0x12e36f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012e118(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  int *piVar9;
  int *piVar10;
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
    if (param_3 == 1) {
      FUN_0012e0f0();
      return;
    }
    if (param_3 == 2) {
      FUN_0012e104();
      return;
    }
    if (param_3 == 0) {
      FUN_0012e0dc();
      return;
    }
    return;
  }
  if (param_2 == 10) {
    puVar8 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar8;
    if (pcVar5 == FUN_0012e0dc) {
      if (puVar8[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar5 == FUN_0012e0f0) {
      if (puVar8[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else {
      if (pcVar5 != FUN_0012e104) {
        return;
      }
      if (puVar8[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 == 0xb) {
    piVar10 = (int *)*param_4;
    if (param_3 == 0) {
      piVar9 = &DAT_00150eb0;
      iVar3 = DAT_00150eb0;
      if (DAT_00150eb0 != 0) goto LAB_0012e254;
      QMetaObject::normalizedType("QQmlListProperty<QQuickMenu1>");
      pcVar4 = FUN_00116fe0;
      pcVar5 = FUN_00116608;
      puVar8 = (undefined8 *)0x0;
      uVar7 = 0x103;
      uVar6 = 0x40;
    }
    else {
      if (param_3 != 1) {
        *piVar10 = -1;
        return;
      }
      piVar9 = &DAT_00150f1c;
      iVar3 = DAT_00150f1c;
      if (DAT_00150f1c != 0) goto LAB_0012e254;
      QMetaObject::normalizedType("QQuickItem *");
      pcVar4 = (code *)&LAB_0012e4a4;
      pcVar5 = (code *)&DAT_0012e4a0;
      puVar8 = &QQuickItem::staticMetaObject;
      uVar7 = 0x10c;
      uVar6 = 8;
    }
    iVar3 = QMetaType::registerNormalizedType(auStack_8,pcVar5,pcVar4,uVar6,uVar7,puVar8);
    FUN_00117800(auStack_8);
    *piVar9 = iVar3;
LAB_0012e254:
    *piVar10 = iVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 2) {
      FUN_001205d4(param_1,*param_4);
      return;
    }
    if (param_3 == 3) {
      FUN_001204f0(param_1,*(undefined1 *)param_4);
      return;
    }
    if (param_3 == 1) {
      FUN_001205bc(param_1,*param_4);
      return;
    }
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    FUN_00120360(&local_50,param_1);
    *param_4 = local_50;
    param_4[1] = uStack_48;
    param_4[2] = local_40;
    param_4[3] = uStack_38;
    param_4[4] = local_30;
    param_4[5] = uStack_28;
    param_4[6] = local_20;
    param_4[7] = uStack_18;
    break;
  case 1:
    uVar6 = *(undefined8 *)(param_1 + 0x20);
    goto LAB_0012e308;
  case 2:
    uVar6 = *(undefined8 *)(param_1 + 0x28);
LAB_0012e308:
    *param_4 = uVar6;
    break;
  case 3:
    uVar1 = FUN_00120394(param_1);
    *(undefined1 *)param_4 = uVar1;
  }
  return;
}

