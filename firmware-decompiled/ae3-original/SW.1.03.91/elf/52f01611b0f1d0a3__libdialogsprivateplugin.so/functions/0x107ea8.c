// 功能：功能未能确认；可见对 QJSValue、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_00107ea8
// address: 0x107ea8
// body: available
// range: 0x107ea8-0x10816b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4523fbc0f8a0f4752d9dfb6b5d3f2d797b29db0c194945064f106c046198426c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00107ea8(long *param_1,int param_2,undefined4 param_3,long *param_4)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  QArrayData *pQVar6;
  undefined1 *puVar7;
  code *pcVar8;
  undefined8 *puVar9;
  QArrayData *local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_00107e30();
      return;
    case 1:
      FUN_00107e44();
      return;
    case 2:
      FUN_00107e58();
      return;
    case 3:
      FUN_00107e6c();
      return;
    case 4:
      FUN_00107e80();
      return;
    case 5:
      FUN_00107e94();
      return;
    case 6:
      puVar7 = (undefined1 *)param_4[1];
switchD_00108160_caseD_1:
      FUN_00105e5c(param_1,*puVar7);
      return;
    case 7:
      puVar7 = (undefined1 *)param_4[1];
switchD_00108160_caseD_2:
      FUN_00105e98(param_1,*puVar7);
      return;
    case 8:
      puVar7 = (undefined1 *)param_4[1];
switchD_00108160_caseD_3:
      FUN_00105ed4(param_1,*puVar7);
      return;
    case 9:
      puVar7 = (undefined1 *)param_4[1];
switchD_00108160_caseD_4:
      FUN_00105f10(param_1,*puVar7);
      return;
    case 10:
      FUN_00105f94(&local_18,param_1,*(undefined4 *)param_4[1]);
      break;
    case 0xb:
      FUN_00105a58(&local_18);
      break;
    default:
      return;
    }
    puVar9 = (undefined8 *)*param_4;
    if (puVar9 != (undefined8 *)0x0) {
      pQVar6 = (QArrayData *)*puVar9;
      *puVar9 = local_18;
      local_18 = pQVar6;
    }
    QJSValue::~QJSValue((QJSValue *)&local_18);
    return;
  }
  if (param_2 == 10) {
    puVar9 = (undefined8 *)param_4[1];
    pcVar8 = (code *)*puVar9;
    if (pcVar8 == FUN_00107e30) {
      if (puVar9[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar8 == FUN_00107e44) {
      if (puVar9[1] != 0) {
        return;
      }
      uVar5 = 1;
    }
    else if (pcVar8 == FUN_00107e58) {
      if (puVar9[1] != 0) {
        return;
      }
      uVar5 = 2;
    }
    else if (pcVar8 == FUN_00107e6c) {
      if (puVar9[1] != 0) {
        return;
      }
      uVar5 = 3;
    }
    else if (pcVar8 == FUN_00107e80) {
      if (puVar9[1] != 0) {
        return;
      }
      uVar5 = 4;
    }
    else {
      if (pcVar8 != FUN_00107e94) {
        return;
      }
      if (puVar9[1] != 0) {
        return;
      }
      uVar5 = 5;
    }
    *(undefined4 *)*param_4 = uVar5;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    puVar7 = (undefined1 *)*param_4;
    switch(param_3) {
    case 0:
      FUN_00106274();
      return;
    case 1:
      goto switchD_00108160_caseD_1;
    case 2:
      goto switchD_00108160_caseD_2;
    case 3:
      goto switchD_00108160_caseD_3;
    case 4:
      goto switchD_00108160_caseD_4;
    default:
      return;
    }
  }
  puVar9 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    FUN_001059ec(&local_18);
    pQVar6 = (QArrayData *)*puVar9;
    *puVar9 = local_18;
    if (*(int *)pQVar6 != 0) {
      if (*(int *)pQVar6 == -1) {
        return;
      }
      do {
        iVar1 = *(int *)pQVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pQVar6,0x10);
        if (bVar3) {
          *(int *)pQVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 + -1 != 0) {
        return;
      }
    }
    local_18 = pQVar6;
    QArrayData::deallocate(pQVar6,2,8);
    return;
  case 1:
    uVar4 = FUN_00105a18();
    break;
  case 2:
    uVar4 = FUN_00105a28();
    break;
  case 3:
    uVar4 = FUN_00105a38();
    break;
  case 4:
    uVar4 = FUN_00105a48();
    break;
  case 5:
    local_18 = (QArrayData *)0xffffffffffffffff;
    uStack_10 = 0;
    local_8 = 0;
    uVar5 = (**(code **)(*param_1 + 0x78))(param_1,&local_18);
    *(undefined4 *)puVar9 = uVar5;
  default:
    goto switchD_00107ed8_default;
  }
  *(undefined1 *)puVar9 = uVar4;
switchD_00107ed8_default:
  return;
}

