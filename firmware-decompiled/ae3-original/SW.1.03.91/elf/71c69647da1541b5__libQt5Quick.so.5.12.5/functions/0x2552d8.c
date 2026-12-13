// 功能：功能未能确认；可见对 QFont::QFont、QFont 的调用。
// rea decompile_all
// name: FUN_002552d8
// address: 0x2552d8
// body: available
// range: 0x2552d8-0x25553b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002552d8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long param_5,int param_6,undefined4 param_7,undefined8 *param_8)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_6 == 0) {
    switch(param_7) {
    case 0:
      FUN_00254f5c();
      return;
    case 1:
      FUN_00254f70();
      return;
    case 2:
      FUN_00254f84();
      return;
    case 3:
      FUN_00254f98();
      return;
    case 4:
      FUN_00254fac();
      return;
    default:
      return;
    }
  }
  if (param_6 == 10) {
    puVar1 = (undefined8 *)param_8[1];
    pcVar3 = (code *)*puVar1;
    if (pcVar3 == FUN_00254f5c) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_8 = 0;
        return;
      }
      return;
    }
    if (pcVar3 == FUN_00254f70) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else if (pcVar3 == FUN_00254f84) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
    else if (pcVar3 == FUN_00254f98) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 3;
    }
    else {
      if (pcVar3 != FUN_00254fac) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 4;
    }
    *(undefined4 *)*param_8 = uVar2;
    return;
  }
  if (param_6 != 1) {
    if (param_6 != 2) {
      return;
    }
    switch(param_7) {
    case 0:
      FUN_002550ac();
      return;
    case 1:
      FUN_00255158();
      return;
    default:
      return;
    case 8:
      FUN_002551c4(param_5,*(undefined4 *)*param_8);
      return;
    case 9:
      FUN_00255204(*(undefined8 *)*param_8);
      return;
    }
  }
  param_8 = (undefined8 *)*param_8;
  switch(param_7) {
  case 0:
    QFont::QFont((QFont *)&local_10,(QFont *)(param_5 + 0x18));
    uVar4 = *param_8;
    *param_8 = local_10;
    uVar2 = *(undefined4 *)(param_8 + 1);
    *(undefined4 *)(param_8 + 1) = local_8;
    local_10 = uVar4;
    local_8 = uVar2;
    QFont::~QFont((QFont *)&local_10);
    break;
  case 1:
    local_10 = *(undefined8 *)(param_5 + 0x10);
    FUN_0021a4f0();
    uVar4 = *param_8;
    *param_8 = local_10;
    local_10 = uVar4;
    goto LAB_00255474;
  case 2:
    uVar4 = FUN_0025523c();
    goto LAB_00255480;
  case 3:
    uVar4 = FUN_00255248();
    goto LAB_0025548c;
  case 4:
    uVar4 = FUN_0025525c();
    goto LAB_00255480;
  case 5:
    uVar4 = FUN_00255274();
    goto LAB_00255480;
  case 6:
    uVar4 = FUN_0025528c();
LAB_0025548c:
    *param_8 = uVar4;
    param_8[1] = param_2;
    param_8[2] = param_3;
    param_8[3] = param_4;
    break;
  case 7:
    FUN_002552a0(&local_10);
    uVar4 = *param_8;
    *param_8 = local_10;
    local_10 = uVar4;
LAB_00255474:
    FUN_0021a56c(&local_10);
    break;
  case 8:
    *(undefined4 *)param_8 = *(undefined4 *)(param_5 + 0x30);
    break;
  case 9:
    uVar4 = *(undefined8 *)(param_5 + 0x38);
LAB_00255480:
    *param_8 = uVar4;
  }
  return;
}

