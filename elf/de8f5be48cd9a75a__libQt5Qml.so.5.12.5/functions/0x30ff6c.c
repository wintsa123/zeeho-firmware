// 功能：调用 QQmlApplication::nameChanged 处理状态变化。
// rea decompile_all
// name: FUN_0030ff6c
// address: 0x30ff6c
// body: available
// range: 0x30ff6c-0x3101ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030ff6c(QQmlApplication *param_1,int param_2,uint param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  QString *pQVar5;
  undefined8 *local_10;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQmlApplication::aboutToQuit(param_1);
      break;
    case 1:
      QQmlApplication::nameChanged(param_1);
      break;
    case 2:
      QQmlApplication::versionChanged(param_1);
      break;
    case 3:
      QQmlApplication::organizationChanged(param_1);
      break;
    case 4:
      QQmlApplication::domainChanged(param_1);
      break;
    case 5:
      pQVar5 = (QString *)param_4[1];
switchD_00310178_caseD_1:
      QQmlApplication::setName(param_1,pQVar5);
      break;
    case 6:
      pQVar5 = (QString *)param_4[1];
switchD_00310178_caseD_2:
      QQmlApplication::setVersion(param_1,pQVar5);
      break;
    case 7:
      pQVar5 = (QString *)param_4[1];
switchD_00310178_caseD_3:
      QQmlApplication::setOrganization(param_1,pQVar5);
      break;
    case 8:
      pQVar5 = (QString *)param_4[1];
switchD_00310178_caseD_4:
      QQmlApplication::setDomain(param_1,pQVar5);
    }
  }
  else {
    if (param_2 != 10) {
      if (param_2 == 1) {
        param_4 = (undefined8 *)*param_4;
        if (4 < param_3) {
          return;
        }
        switch(param_3) {
        case 0:
          QQmlApplication::args();
          puVar1 = local_10;
          local_10 = &QListData::shared_null;
          local_8 = *param_4;
          *param_4 = puVar1;
          FUN_001b9f7c(&local_8);
          FUN_001b9f7c(&local_10);
          return;
        case 1:
          QQmlApplication::name(param_1);
          break;
        case 2:
          QQmlApplication::version(param_1);
          break;
        case 3:
          QQmlApplication::organization(param_1);
          break;
        case 4:
          QQmlApplication::domain(param_1);
        }
        uVar4 = *param_4;
        *param_4 = local_8;
        local_8 = uVar4;
        FUN_001be5ec(&local_8);
        return;
      }
      if (param_2 != 2) {
        return;
      }
      pQVar5 = (QString *)*param_4;
      switch(param_3) {
      case 1:
        goto switchD_00310178_caseD_1;
      case 2:
        goto switchD_00310178_caseD_2;
      case 3:
        goto switchD_00310178_caseD_3;
      case 4:
        goto switchD_00310178_caseD_4;
      default:
        goto switchD_0030ff9c_default;
      }
    }
    puVar1 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar1;
    if ((pcVar3 == QQmlApplication::aboutToQuit) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar3 == QQmlApplication::nameChanged) && (puVar1[1] == 0)) {
      uVar2 = 1;
    }
    else if (pcVar3 == QQmlApplication::versionChanged) {
      if (puVar1[1] == 0) {
        uVar2 = 2;
      }
      else {
LAB_0031018c:
        if (pcVar3 != QQmlApplication::domainChanged) {
          return;
        }
        if (puVar1[1] != 0) {
          return;
        }
        uVar2 = 4;
      }
    }
    else {
      if (pcVar3 != QQmlApplication::organizationChanged) goto LAB_0031018c;
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 3;
    }
    *(undefined4 *)*param_4 = uVar2;
  }
switchD_0030ff9c_default:
  return;
}

