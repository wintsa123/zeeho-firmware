// 功能：功能未能确认；可见对 SUB81、QFont::setFamily 的调用。
// rea decompile_all
// name: FUN_0024b470
// address: 0x24b470
// body: available
// range: 0x24b470-0x24b717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024b470(QString *param_1,int param_2,int param_3,long *param_4)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  double *pdVar7;
  undefined8 local_8;
  
  if (param_2 == 0) {
    if (param_3 != 0) {
      return;
    }
    FUN_0024b0c0(&local_8);
    puVar5 = (undefined8 *)*param_4;
    if (puVar5 != (undefined8 *)0x0) {
      uVar6 = *puVar5;
      *puVar5 = local_8;
      local_8 = uVar6;
    }
    goto LAB_0024b4ac;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    pdVar7 = (double *)*param_4;
    bVar2 = SUB81(param_1,0);
    switch(param_3) {
    case 0:
      QFont::setFamily(param_1);
      return;
    case 1:
      QFont::setStyleName(param_1);
      return;
    case 2:
      break;
    case 3:
      break;
    case 4:
      QFont::setStyle(param_1,*(undefined1 *)pdVar7);
      return;
    case 5:
      QFont::setUnderline(bVar2);
      return;
    case 6:
      QFont::setOverline(bVar2);
      return;
    case 7:
      QFont::setStrikeOut(bVar2);
      return;
    case 8:
      FUN_0024b260(*pdVar7,param_1);
      return;
    case 9:
      FUN_0024b354(param_1,*(undefined4 *)pdVar7);
      return;
    case 10:
      QFont::setCapitalization(param_1,*(undefined4 *)pdVar7);
      return;
    case 0xb:
      FUN_0024b3f8(*pdVar7,param_1);
      return;
    case 0xc:
      QFont::setWordSpacing(*pdVar7);
      return;
    case 0xd:
      QFont::setHintingPreference(param_1,*(undefined4 *)pdVar7);
      return;
    case 0xe:
      QFont::setKerning(bVar2);
      return;
    case 0xf:
      FUN_0024b434(param_1,*(undefined1 *)pdVar7);
      return;
    default:
      return;
    }
    QFont::setWeight((int)param_1);
    return;
  }
  puVar5 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    QFont::family();
    goto LAB_0024b500;
  case 1:
    QFont::styleName();
LAB_0024b500:
    uVar6 = *puVar5;
    *puVar5 = local_8;
    local_8 = uVar6;
LAB_0024b4ac:
    FUN_0021a56c(&local_8);
    return;
  case 2:
    iVar3 = QFont::weight();
    uVar1 = 0x39 < iVar3;
    break;
  case 3:
    uVar4 = QFont::weight();
    goto LAB_0024b548;
  case 4:
    iVar3 = QFont::style();
    uVar1 = iVar3 != 0;
    break;
  case 5:
    uVar1 = QFont::underline();
    break;
  case 6:
    uVar1 = QFont::overline();
    break;
  case 7:
    uVar1 = QFont::strikeOut();
    break;
  case 8:
    uVar6 = FUN_0024b200(param_1);
    goto LAB_0024b590;
  case 9:
    uVar4 = FUN_0024b2ec(param_1);
    goto LAB_0024b548;
  case 10:
    uVar4 = QFont::capitalization();
    goto LAB_0024b548;
  case 0xb:
    uVar6 = QFont::letterSpacing();
    goto LAB_0024b590;
  case 0xc:
    uVar6 = QFont::wordSpacing();
LAB_0024b590:
    *puVar5 = uVar6;
    return;
  case 0xd:
    uVar4 = QFont::hintingPreference();
LAB_0024b548:
    *(undefined4 *)puVar5 = uVar4;
    return;
  case 0xe:
    uVar1 = QFont::kerning();
    break;
  case 0xf:
    uVar1 = FUN_0024b418(param_1);
    break;
  default:
    goto switchD_0024b4ec_default;
  }
  *(undefined1 *)puVar5 = uVar1;
switchD_0024b4ec_default:
  return;
}

