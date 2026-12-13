// 功能：功能未能确认；可见对 QVariant、QUrl 的调用。
// rea decompile_all
// name: FUN_00107db8
// address: 0x107db8
// body: available
// range: 0x107db8-0x10816f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2198709629f8107297bcc45cc7e47b7da841be233b35f80a76566c2eb721ea1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00107db8(long *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  code *pcVar6;
  undefined8 *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_001069a8();
      return;
    case 1:
      FUN_001069bc();
      return;
    case 2:
      FUN_001069d0();
      return;
    case 3:
      FUN_001069e4();
      return;
    case 4:
      FUN_00107b8c(param_1[4],param_4[1],param_4[2]);
      return;
    case 5:
      FUN_00107c70(param_1[4],param_4[1],param_4[2],*(undefined4 *)param_4[3],
                   *(undefined4 *)param_4[4]);
      return;
    case 6:
      FUN_00107bc4(param_1[4],param_4[1]);
      return;
    case 7:
      FUN_00106e20(param_1[4],*(undefined4 *)param_4[1]);
      return;
    case 8:
      uVar2 = FUN_00107320(param_1,*(undefined4 *)param_4[1]);
      if ((undefined1 *)*param_4 == (undefined1 *)0x0) {
        return;
      }
      *(undefined1 *)*param_4 = uVar2;
      return;
    case 9:
      FUN_00107534((Private *)&local_18,param_1,*(undefined4 *)param_4[1],param_4[2]);
      if ((Private *)*param_4 != (Private *)0x0) {
        std::swap<QVariant::Private>((Private *)*param_4,(Private *)&local_18);
      }
      QVariant::~QVariant((QVariant *)&local_18);
      return;
    case 10:
      uVar3 = FUN_001075dc(param_1,param_4[1]);
      puVar5 = (undefined4 *)*param_4;
      if (puVar5 == (undefined4 *)0x0) {
        return;
      }
      break;
    default:
      return;
    }
LAB_00107ec0:
    *puVar5 = uVar3;
    return;
  }
  if (param_2 == 10) {
    puVar5 = (undefined4 *)*param_4;
    puVar1 = (undefined8 *)param_4[1];
    pcVar6 = (code *)*puVar1;
    if (pcVar6 == FUN_001069a8) {
      if (puVar1[1] == 0) {
        *puVar5 = 0;
        return;
      }
      return;
    }
    if (pcVar6 == FUN_001069bc) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 1;
    }
    else if (pcVar6 == FUN_001069d0) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 2;
    }
    else {
      if (pcVar6 != FUN_001069e4) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 3;
    }
    goto LAB_00107ec0;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    puVar5 = (undefined4 *)*param_4;
    switch(param_3) {
    case 0:
      FUN_001077c4();
      return;
    case 1:
      FUN_00107014();
      return;
    default:
      return;
    case 3:
      FUN_0010772c();
      return;
    case 4:
      FUN_00107210(param_1,*puVar5);
      return;
    case 5:
      FUN_00107300(param_1,*(undefined1 *)puVar5);
      return;
    case 6:
      FUN_001073a4(param_1,*(undefined1 *)puVar5);
      return;
    case 7:
      FUN_001073e0(param_1,*(undefined1 *)puVar5);
      return;
    case 8:
      FUN_0010741c(param_1,*(undefined1 *)puVar5);
      return;
    case 9:
      FUN_00107458(param_1,*(undefined1 *)puVar5);
      return;
    case 10:
      FUN_00107484(param_1,*(undefined1 *)puVar5);
      return;
    case 0xb:
      FUN_001074b0(param_1,*(undefined1 *)puVar5);
      return;
    case 0xc:
      FUN_001074dc(param_1,*(undefined1 *)puVar5);
      return;
    case 0xf:
      FUN_00107514(param_1,*(undefined1 *)puVar5);
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    FUN_00106fb4(&local_18);
    goto LAB_00107f90;
  case 1:
    FUN_00106fe4(&local_18);
    goto LAB_00107f90;
  case 2:
    FUN_001070b8(&local_18);
LAB_00107f90:
    uVar4 = *param_4;
    *param_4 = local_18;
    local_18 = uVar4;
    QUrl::~QUrl((QUrl *)&local_18);
    return;
  case 3:
    FUN_00107794(&local_20);
    puVar1 = local_20;
    local_20 = &QListData::shared_null;
    local_18 = *param_4;
    *param_4 = puVar1;
    FUN_00108730();
    FUN_00108730(&local_20);
    return;
  case 4:
    uVar3 = *(undefined4 *)(param_1[4] + 0x90);
    goto LAB_00108010;
  case 5:
    uVar2 = *(undefined1 *)(param_1[4] + 0xa4);
    break;
  case 6:
    uVar2 = *(undefined1 *)(param_1[4] + 0xa5);
    break;
  case 7:
    uVar2 = *(undefined1 *)(param_1[4] + 0xa6);
    break;
  case 8:
    uVar2 = *(undefined1 *)(param_1[4] + 0xa7);
    break;
  case 9:
    uVar2 = *(undefined1 *)(param_1[4] + 0xa8);
    break;
  case 10:
    uVar2 = *(undefined1 *)(param_1[4] + 0xaa);
    break;
  case 0xb:
    uVar2 = *(undefined1 *)(param_1[4] + 0xa9);
    break;
  case 0xc:
    uVar2 = *(undefined1 *)(param_1[4] + 0xab);
    break;
  case 0xd:
    local_18 = 0xffffffffffffffff;
    uStack_10 = 0;
    local_8 = 0;
    uVar3 = (**(code **)(*param_1 + 0x78))(param_1,&local_18);
    goto LAB_00108010;
  case 0xe:
    uVar3 = *(undefined4 *)(param_1[4] + 0xa0);
LAB_00108010:
    *(undefined4 *)param_4 = uVar3;
    return;
  case 0xf:
    uVar2 = *(undefined1 *)(param_1[4] + 0xac);
    break;
  default:
    goto switchD_00107de8_default;
  }
  *(undefined1 *)param_4 = uVar2;
switchD_00107de8_default:
  return;
}

