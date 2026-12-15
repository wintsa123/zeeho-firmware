// 功能：功能未能确认；可见对 QVariant 的调用。
// rea decompile_all
// name: FUN_00226db0
// address: 0x226db0
// body: available
// range: 0x226db0-0x227007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00226db0(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  code *pcVar5;
  undefined4 *puVar6;
  Private *pPVar7;
  undefined8 local_10 [2];
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_00223ab0(param_1,param_4[1]);
      return;
    case 1:
      FUN_00223adc(param_1,param_4[1]);
      return;
    case 2:
      FUN_00223b08();
      return;
    case 3:
      FUN_00223b20();
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar1;
    if (pcVar5 == FUN_00223ab0) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar5 == FUN_00223adc) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else if (pcVar5 == FUN_00223b08) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
    else {
      if (pcVar5 != FUN_00223b20) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 3;
    }
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 == 0xb) {
    puVar6 = (undefined4 *)*param_4;
    if (param_3 - 3U < 2) {
      uVar2 = FUN_00229e2c();
    }
    else {
      uVar2 = 0xffffffff;
    }
    *puVar6 = uVar2;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    switch(param_3) {
    case 0:
      FUN_002253e4(param_1,*(undefined8 *)*param_4);
      return;
    case 1:
      FUN_00225430();
      return;
    case 2:
      FUN_002254c0();
      return;
    default:
      return;
    case 5:
      FUN_002255dc();
      return;
    }
  }
  pPVar7 = (Private *)*param_4;
  switch(param_3) {
  case 0:
    *(undefined8 *)pPVar7 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x98);
    break;
  case 1:
    FUN_00225400(local_10);
    goto LAB_00226f18;
  case 2:
    FUN_00225490(local_10);
LAB_00226f18:
    uVar3 = *(undefined8 *)pPVar7;
    *(undefined8 *)pPVar7 = local_10[0];
    local_10[0] = uVar3;
    FUN_0021a56c(local_10);
    break;
  case 3:
    lVar4 = *(long *)(param_1 + 8) + 0xb0;
    goto LAB_00226f4c;
  case 4:
    lVar4 = *(long *)(param_1 + 8) + 0xb8;
LAB_00226f4c:
    *(long *)pPVar7 = param_1;
    *(long *)(pPVar7 + 8) = lVar4;
    *(code **)(pPVar7 + 0x10) = FUN_0022abc8;
    *(undefined1 **)(pPVar7 + 0x18) = &LAB_00229c9c;
    *(code **)(pPVar7 + 0x20) = FUN_00229cf8;
    *(undefined8 *)(pPVar7 + 0x30) = 0;
    *(undefined8 *)(pPVar7 + 0x38) = 0;
    *(code **)(pPVar7 + 0x28) = FUN_0022a374;
    break;
  case 5:
    FUN_002255ac((Private *)local_10);
    std::swap<QVariant::Private>(pPVar7,(Private *)local_10);
    QVariant::~QVariant((QVariant *)local_10);
  }
  return;
}

