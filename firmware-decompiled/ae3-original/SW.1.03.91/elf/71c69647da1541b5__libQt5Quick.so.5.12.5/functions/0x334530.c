// 功能：功能未能确认；可见对 QQmlScriptString::QQmlScriptString、QQmlScriptString 的调用。
// rea decompile_all
// name: FUN_00334530
// address: 0x334530
// body: available
// range: 0x334530-0x334763 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00334530(long param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  QQmlScriptString *pQVar4;
  QQmlScriptString aQStack_8 [8];
  
  if (param_2 == 0xb) {
    puVar3 = (undefined4 *)*param_4;
    switch(param_3) {
    case 0:
    case 1:
      uVar1 = FUN_002bec30();
      break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
      uVar1 = FUN_00234b54();
      break;
    default:
      uVar1 = 0xffffffff;
    }
    *puVar3 = uVar1;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    pQVar4 = (QQmlScriptString *)*param_4;
    switch(param_3) {
    case 0:
      *(undefined8 *)(*(long *)(param_1 + 8) + 0x78) = *(undefined8 *)pQVar4;
      return;
    case 1:
      FUN_00334468(param_1,*(undefined8 *)pQVar4);
      return;
    case 2:
      QQmlScriptString::QQmlScriptString(aQStack_8,pQVar4);
      FUN_0033363c(param_1,aQStack_8);
      break;
    case 3:
      QQmlScriptString::QQmlScriptString(aQStack_8,pQVar4);
      FUN_0033368c(param_1,aQStack_8);
      break;
    case 4:
      QQmlScriptString::QQmlScriptString(aQStack_8,pQVar4);
      FUN_003336dc(param_1,aQStack_8);
      break;
    case 5:
      QQmlScriptString::QQmlScriptString(aQStack_8,pQVar4);
      FUN_0033372c(param_1,aQStack_8);
      break;
    case 6:
      QQmlScriptString::QQmlScriptString(aQStack_8,pQVar4);
      FUN_0033377c(param_1,aQStack_8);
      break;
    case 7:
      QQmlScriptString::QQmlScriptString(aQStack_8,pQVar4);
      FUN_003337cc(param_1,aQStack_8);
      break;
    default:
      goto switchD_003345c0_default;
    }
    goto LAB_00334600;
  }
  pQVar4 = (QQmlScriptString *)*param_4;
  switch(param_3) {
  case 0:
    uVar2 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x78);
    goto LAB_003345cc;
  case 1:
    uVar2 = FUN_00334524(param_1);
LAB_003345cc:
    *(undefined8 *)pQVar4 = uVar2;
    return;
  case 2:
    FUN_0033360c(aQStack_8,param_1);
    break;
  case 3:
    FUN_0033365c(aQStack_8,param_1);
    break;
  case 4:
    FUN_003336ac(aQStack_8,param_1);
    break;
  case 5:
    FUN_003336fc(aQStack_8,param_1);
    break;
  case 6:
    FUN_0033374c(aQStack_8,param_1);
    break;
  case 7:
    FUN_0033379c(aQStack_8,param_1);
    break;
  default:
    goto switchD_003345c0_default;
  }
  QQmlScriptString::operator=(pQVar4,aQStack_8);
LAB_00334600:
  QQmlScriptString::~QQmlScriptString(aQStack_8);
switchD_003345c0_default:
  return;
}

