// 功能：功能未能确认；可见对 QVariant 的调用。
// rea decompile_all
// name: FUN_001104a8
// address: 0x1104a8
// body: available
// range: 0x1104a8-0x1109b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 246fa61b2cb2d4cf98c0bd1481f1913d25e40600c0987016a5275255e20485a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001104a8(undefined8 param_1,int param_2,undefined4 param_3,long *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  Private *pPVar5;
  undefined4 local_10;
  undefined8 local_c;
  undefined2 local_4;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0011041c();
      return;
    case 1:
      FUN_00110430();
      return;
    case 2:
      FUN_00110444();
      return;
    case 3:
      FUN_00110458();
      return;
    case 4:
      FUN_0011046c();
      return;
    case 5:
      FUN_00110480();
      return;
    case 6:
      FUN_00110494();
      return;
    case 7:
      puVar3 = (undefined4 *)param_4[1];
      uVar2 = *(undefined4 *)param_4[2];
      break;
    case 8:
      uVar2 = 5;
      puVar3 = (undefined4 *)param_4[1];
      break;
    case 9:
      FUN_0010c198(&local_10,param_1,param_4[1],*(undefined4 *)param_4[2]);
      goto LAB_00110530;
    default:
      return;
    }
    FUN_0010c0a8(&local_10,param_1,*puVar3,uVar2);
LAB_00110530:
    pPVar5 = (Private *)*param_4;
    if (pPVar5 == (Private *)0x0) {
      return;
    }
    *(undefined4 *)pPVar5 = local_10;
    *(undefined8 *)(pPVar5 + 4) = local_c;
    goto LAB_0011054c;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if (pcVar4 == FUN_0011041c) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar4 == FUN_00110430) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else if (pcVar4 == FUN_00110444) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
    else if (pcVar4 == FUN_00110458) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 3;
    }
    else if (pcVar4 == FUN_0011046c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 4;
    }
    else if (pcVar4 == FUN_00110480) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 5;
    }
    else {
      if (pcVar4 != FUN_00110494) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 6;
    }
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      switch(param_3) {
      case 0:
        FUN_0010c9e4(param_1,*(undefined4 *)*param_4);
        return;
      case 1:
        FUN_0010da20();
        return;
      case 2:
        FUN_0010da9c();
        return;
      case 3:
        FUN_0010db18();
        return;
      case 4:
        FUN_0010db90();
        return;
      case 5:
        FUN_0010bb68(param_1,*(undefined4 *)*param_4);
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
      FUN_0010cafc();
      return;
    case 1:
      FUN_0010cc18();
      return;
    case 2:
      FUN_0010cd40();
      return;
    case 3:
      FUN_0010ce6c();
      return;
    case 4:
      FUN_0010cfa8();
      return;
    case 5:
      FUN_0010bb80();
      return;
    default:
      return;
    }
  }
  pPVar5 = (Private *)*param_4;
  switch(param_3) {
  case 0:
    uVar2 = FUN_0010babc();
    goto LAB_001106a4;
  case 1:
    FUN_0010bbf0(&local_10);
    goto LAB_001106b8;
  case 2:
    FUN_0010c408(&local_10);
    goto LAB_001106b8;
  case 3:
    FUN_0010bac4(&local_10);
    goto LAB_001106b8;
  case 4:
    FUN_0010c600(&local_10);
LAB_001106b8:
    std::swap<QVariant::Private>(pPVar5,(Private *)&local_10);
    QVariant::~QVariant((QVariant *)&local_10);
    return;
  case 5:
    uVar2 = FUN_0010bb60();
    goto LAB_001106a4;
  case 6:
    FUN_0010bb88(&local_10);
    break;
  case 7:
    FUN_0010c3d0(&local_10);
    break;
  case 8:
    FUN_0010c5c8(&local_10);
    break;
  case 9:
    FUN_0010bc28(&local_10);
    break;
  case 10:
    FUN_0010bc5c(&local_10);
    break;
  case 0xb:
    FUN_0010bc94(&local_10);
    break;
  case 0xc:
    FUN_0010bccc(&local_10);
    break;
  case 0xd:
    FUN_0010c440(&local_10);
    break;
  case 0xe:
    FUN_0010bd04(&local_10);
    break;
  case 0xf:
    FUN_0010bd2c(&local_10);
    break;
  case 0x10:
    FUN_0010bd64(&local_10);
    break;
  case 0x11:
    FUN_0010bd98(&local_10);
    break;
  case 0x12:
    FUN_0010c7c0(&local_10);
    break;
  case 0x13:
    FUN_0010bdd0(&local_10);
    break;
  case 0x14:
    FUN_0010c7e8(&local_10);
    break;
  case 0x15:
    FUN_0010be24(&local_10);
    break;
  case 0x16:
    FUN_0010be48(&local_10);
    break;
  case 0x17:
    FUN_0010c474(&local_10);
    break;
  case 0x18:
    FUN_0010be80(&local_10);
    break;
  case 0x19:
    FUN_0010c4b8(&local_10);
    break;
  case 0x1a:
    FUN_0010c108(&local_10);
    break;
  case 0x1b:
    FUN_0010c810(&local_10);
    break;
  case 0x1c:
    FUN_0010bea4(&local_10);
    break;
  case 0x1d:
    FUN_0010c144(&local_10);
    break;
  case 0x1e:
    FUN_0010bedc(&local_10);
    break;
  case 0x1f:
    FUN_0010bf14(&local_10);
    break;
  case 0x20:
    FUN_0010bf4c(&local_10);
    break;
  case 0x21:
    FUN_0010c638(&local_10);
    break;
  case 0x22:
    FUN_0010bf84(&local_10);
    break;
  case 0x23:
    FUN_0010bfc4(&local_10);
    break;
  case 0x24:
    FUN_0010c680(&local_10);
    break;
  case 0x25:
    FUN_0010c6bc(&local_10);
    break;
  case 0x26:
    FUN_0010bfe8(&local_10);
    break;
  case 0x27:
    FUN_0010c068(&local_10);
    break;
  case 0x28:
    uVar2 = FUN_0010c86c();
    goto LAB_001106a4;
  case 0x29:
    uVar2 = FUN_0010c888();
    goto LAB_001106a4;
  case 0x2a:
    uVar2 = FUN_0010c8a4();
    goto LAB_001106a4;
  case 0x2b:
    uVar2 = FUN_0010c8c0();
    goto LAB_001106a4;
  case 0x2c:
    uVar2 = FUN_0010c8dc();
    goto LAB_001106a4;
  case 0x2d:
    uVar2 = FUN_0010c8f8();
    goto LAB_001106a4;
  case 0x2e:
    uVar2 = FUN_0010c914();
    goto LAB_001106a4;
  case 0x2f:
    uVar2 = FUN_0010c930();
    goto LAB_001106a4;
  case 0x30:
    uVar2 = FUN_0010c94c();
LAB_001106a4:
    *(undefined4 *)pPVar5 = uVar2;
  default:
    goto switchD_001104d8_default;
  }
  *(undefined4 *)pPVar5 = local_10;
  *(undefined8 *)(pPVar5 + 4) = local_c;
LAB_0011054c:
  *(undefined2 *)(pPVar5 + 0xc) = local_4;
switchD_001104d8_default:
  return;
}

