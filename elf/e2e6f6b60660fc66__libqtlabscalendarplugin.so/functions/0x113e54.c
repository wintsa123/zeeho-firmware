// 功能：功能未能确认；可见对 QLocale、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_00113e54
// address: 0x113e54
// body: available
// range: 0x113e54-0x1140a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9f4777b701c588b78bb52a3f1c2fdb8bdcea2371b7ee78336647b50e8503bf95
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00113e54(long *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 *puVar2;
  char cVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  QArrayData *pQVar7;
  undefined4 *puVar8;
  code *pcVar9;
  QArrayData *local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_00113e04();
      return;
    case 1:
      FUN_00113e18();
      return;
    case 2:
      FUN_00113e2c();
      return;
    case 3:
      FUN_00113e40();
      return;
    case 4:
      uVar6 = FUN_00111518(param_1,*(undefined4 *)param_4[1]);
      if ((undefined8 *)*param_4 == (undefined8 *)0x0) {
        return;
      }
      *(undefined8 *)*param_4 = uVar6;
      return;
    case 5:
      uVar5 = FUN_00111544(param_1,param_4[1]);
      puVar8 = (undefined4 *)*param_4;
      if (puVar8 == (undefined4 *)0x0) {
        return;
      }
      break;
    default:
      return;
    }
LAB_00113edc:
    *puVar8 = uVar5;
    return;
  }
  if (param_2 == 10) {
    puVar8 = (undefined4 *)*param_4;
    puVar2 = (undefined8 *)param_4[1];
    pcVar9 = (code *)*puVar2;
    if (pcVar9 == FUN_00113e04) {
      if (puVar2[1] == 0) {
        *puVar8 = 0;
        return;
      }
      return;
    }
    if (pcVar9 == FUN_00113e18) {
      if (puVar2[1] != 0) {
        return;
      }
      uVar5 = 1;
    }
    else if (pcVar9 == FUN_00113e2c) {
      if (puVar2[1] != 0) {
        return;
      }
      uVar5 = 2;
    }
    else {
      if (pcVar9 != FUN_00113e40) {
        return;
      }
      if (puVar2[1] != 0) {
        return;
      }
      uVar5 = 3;
    }
    goto LAB_00113edc;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    switch(param_3) {
    case 0:
      FUN_00111b40(param_1,*(undefined4 *)*param_4);
      return;
    case 1:
      FUN_00111c30(param_1,*(undefined4 *)*param_4);
      return;
    case 2:
      FUN_00111d24();
      return;
    case 3:
      FUN_001114b8();
      return;
    default:
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar5 = FUN_00111440();
    break;
  case 1:
    uVar5 = FUN_0011144c();
    break;
  case 2:
    FUN_00111458((QLocale *)&local_18);
    pQVar7 = (QArrayData *)*param_4;
    *param_4 = local_18;
    local_18 = pQVar7;
    QLocale::~QLocale((QLocale *)&local_18);
    return;
  case 3:
    FUN_00111488(&local_18);
    pQVar7 = (QArrayData *)*param_4;
    *param_4 = local_18;
    if (*(int *)pQVar7 != 0) {
      if (*(int *)pQVar7 == -1) {
        return;
      }
      do {
        iVar1 = *(int *)pQVar7;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pQVar7,0x10);
        if (bVar4) {
          *(int *)pQVar7 = iVar1 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar1 + -1 != 0) {
        return;
      }
    }
    local_18 = pQVar7;
    QArrayData::deallocate(pQVar7,2,8);
    return;
  case 4:
    local_18 = (QArrayData *)0xffffffffffffffff;
    uStack_10 = 0;
    local_8 = 0;
    uVar5 = (**(code **)(*param_1 + 0x78))(param_1,&local_18);
    break;
  default:
    goto switchD_00113e84_default;
  }
  *(undefined4 *)param_4 = uVar5;
switchD_00113e84_default:
  return;
}

