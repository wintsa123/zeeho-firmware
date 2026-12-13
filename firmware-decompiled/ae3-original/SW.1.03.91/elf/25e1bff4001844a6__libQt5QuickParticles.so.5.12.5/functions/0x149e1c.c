// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// rea decompile_all
// name: FUN_00149e1c
// address: 0x149e1c
// body: available
// range: 0x149e1c-0x14a047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00149e1c(long param_1,int param_2,uint param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_8;
  
  if (param_2 == 0) {
    if (4 < param_3) {
      return;
    }
    piVar4 = (int *)param_4[1];
    switch(param_3) {
    case 0:
      iVar3 = *piVar4;
      break;
    case 1:
      FUN_00149a60(param_1,*(undefined8 *)piVar4);
      return;
    case 2:
      iVar3 = *piVar4;
      if (iVar3 == *(int *)(param_1 + 0x40)) {
        return;
      }
      *(int *)(param_1 + 0x40) = iVar3;
      break;
    case 3:
      uVar5 = *(undefined8 *)piVar4;
      goto LAB_00149ea4;
    case 4:
      local_8 = *(undefined8 *)piVar4;
      FUN_0014a25c(param_1 + 0x50);
      return;
    }
    FUN_00149a2c(param_1,iVar3);
    return;
  }
  if (param_2 == 0xc) {
    puVar6 = (undefined4 *)*param_4;
    if (((param_3 == 1) || (param_3 == 3)) && (*(int *)param_4[1] == 0)) {
      uVar2 = FUN_0013047c();
    }
    else {
      uVar2 = 0xffffffff;
    }
    *puVar6 = uVar2;
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    if ((code *)*puVar1 == FUN_00149a2c) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if ((code *)*puVar1 != FUN_00149a60) {
      return;
    }
    if (puVar1[1] == 0) {
      *(undefined4 *)*param_4 = 1;
      return;
    }
    return;
  }
  if (param_2 == 0xb) {
    piVar4 = (int *)*param_4;
    if (param_3 == 0) {
      iVar3 = FUN_0013047c();
    }
    else {
      if (param_3 == 1) {
        if (DAT_00176110 == 0) {
          QMetaObject::normalizedType("QQmlListProperty<QObject>");
          iVar3 = QMetaType::registerNormalizedType(&local_8,FUN_0014a120,FUN_0014a124,0x40,0x103,0)
          ;
          FUN_00120440(&local_8);
          DAT_00176110 = iVar3;
        }
        *piVar4 = DAT_00176110;
        return;
      }
      iVar3 = -1;
    }
    *piVar4 = iVar3;
    return;
  }
  if (param_2 == 1) {
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 0) {
      *param_4 = *(undefined8 *)(param_1 + 0x48);
      return;
    }
    if (param_3 == 1) {
      FUN_00149bc0(&local_50);
      *param_4 = local_50;
      param_4[1] = uStack_48;
      param_4[2] = local_40;
      param_4[3] = uStack_38;
      param_4[4] = local_30;
      param_4[5] = uStack_28;
      param_4[6] = local_20;
      param_4[7] = uStack_18;
      return;
    }
    return;
  }
  if (param_2 != 2) {
    return;
  }
  if (param_3 != 0) {
    return;
  }
  uVar5 = *(undefined8 *)*param_4;
LAB_00149ea4:
  FUN_00149d5c(param_1,uVar5);
  return;
}

