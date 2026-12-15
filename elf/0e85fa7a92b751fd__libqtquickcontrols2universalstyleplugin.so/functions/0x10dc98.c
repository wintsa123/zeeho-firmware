// 功能：功能未能确认；可见对 QVariant 的调用。
// rea decompile_all
// name: FUN_0010dc98
// address: 0x10dc98
// body: available
// range: 0x10dc98-0x10e02f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4ec96d98ed3e37dce9ce1404a69a63699972adbad11aa0be689911597ce88dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010dc98(undefined8 param_1,int param_2,undefined4 param_3,long *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  Private *pPVar4;
  undefined4 local_10;
  undefined8 local_c;
  undefined2 local_4;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0010dc34();
      return;
    case 1:
      FUN_0010dc48();
      return;
    case 2:
      FUN_0010dc5c();
      return;
    case 3:
      FUN_0010dc70();
      return;
    case 4:
      FUN_0010dc84();
      return;
    case 5:
      goto switchD_0010dcc8_caseD_5;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar1;
    if (pcVar3 == FUN_0010dc34) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar3 == FUN_0010dc48) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else if (pcVar3 == FUN_0010dc5c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
    else if (pcVar3 == FUN_0010dc70) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 3;
    }
    else {
      if (pcVar3 != FUN_0010dc84) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 4;
    }
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      switch(param_3) {
      case 0:
        FUN_0010b140(param_1,*(undefined4 *)*param_4);
        return;
      case 1:
        FUN_0010b2d4();
        return;
      case 2:
        FUN_0010b444();
        return;
      case 3:
        FUN_0010b5cc();
        return;
      default:
        return;
      }
    }
    if (param_2 != 3) {
      return;
    }
    switch(param_3) {
    case 0:
      FUN_0010b218();
      return;
    case 1:
      FUN_0010b384();
      return;
    case 2:
      FUN_0010b500();
      return;
    case 3:
      FUN_0010b688();
      return;
    default:
      return;
    }
  }
  pPVar4 = (Private *)*param_4;
  switch(param_3) {
  case 0:
    uVar2 = FUN_0010a89c();
    *(undefined4 *)pPVar4 = uVar2;
    return;
  case 1:
    FUN_0010a8a4(&local_10);
    goto LAB_0010de2c;
  case 2:
    FUN_0010aaa4(&local_10);
    goto LAB_0010de2c;
  case 3:
    FUN_0010a98c(&local_10);
LAB_0010de2c:
    std::swap<QVariant::Private>(pPVar4,(Private *)&local_10);
    QVariant::~QVariant((QVariant *)&local_10);
    return;
  case 4:
    FUN_0010a964(&local_10);
    break;
  case 5:
    FUN_0010a9dc(&local_10);
    break;
  case 6:
    FUN_0010aa04(&local_10);
    break;
  case 7:
    FUN_0010aa2c(&local_10);
    break;
  case 8:
    FUN_0010aa54(&local_10);
    break;
  case 9:
    FUN_0010aa7c(&local_10);
    break;
  case 10:
    FUN_0010aaf4(&local_10);
    break;
  case 0xb:
    FUN_0010ab1c(&local_10);
    break;
  case 0xc:
    FUN_0010ab44(&local_10);
    break;
  case 0xd:
    FUN_0010ab6c(&local_10);
    break;
  case 0xe:
    FUN_0010ab94(&local_10);
    break;
  case 0xf:
    FUN_0010abbc(&local_10);
    break;
  case 0x10:
    FUN_0010abe4(&local_10);
    break;
  case 0x11:
    FUN_0010ac0c(&local_10);
    break;
  case 0x12:
    FUN_0010ac34(&local_10);
    break;
  case 0x13:
    FUN_0010ac5c(&local_10);
    break;
  case 0x14:
    FUN_0010ac84(&local_10);
    break;
  case 0x15:
    FUN_0010acac(&local_10);
    break;
  case 0x16:
    FUN_0010acd4(&local_10);
    break;
  case 0x17:
    FUN_0010acfc(&local_10);
    break;
  case 0x18:
    FUN_0010ad24(&local_10);
    break;
  case 0x19:
    FUN_0010ad4c(&local_10);
    break;
  case 0x1a:
    FUN_0010ad74(&local_10);
    break;
  case 0x1b:
    FUN_0010ad9c(&local_10);
    break;
  default:
    goto switchD_0010dcc8_default;
  }
  *(undefined4 *)pPVar4 = local_10;
  *(undefined8 *)(pPVar4 + 4) = local_c;
LAB_0010dd28:
  *(undefined2 *)(pPVar4 + 0xc) = local_4;
switchD_0010dcc8_default:
  return;
switchD_0010dcc8_caseD_5:
  FUN_0010a8e0(&local_10,param_1,*(undefined4 *)param_4[1]);
  pPVar4 = (Private *)*param_4;
  if (pPVar4 == (Private *)0x0) {
    return;
  }
  *(undefined4 *)pPVar4 = local_10;
  *(undefined8 *)(pPVar4 + 4) = local_c;
  goto LAB_0010dd28;
}

