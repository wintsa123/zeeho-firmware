// 功能：功能未能确认；可见对 QUrl 的调用。
// rea decompile_all
// name: FUN_00105c10
// address: 0x105c10
// body: available
// range: 0x105c10-0x105ddb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 30382f3157ced4a89de4998cfc50b916ad245a09230808ca222e2d6afe82274d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00105c10(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined8 param_4,
                 int param_5,int param_6,undefined8 *param_7)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined8 local_8;
  
  if (param_5 == 0) {
    switch(param_6) {
    case 0:
      FUN_00105bc0(param_4);
      return;
    case 1:
      FUN_00105bd4(param_4);
      return;
    case 2:
      FUN_00105be8(param_4);
      return;
    case 3:
      FUN_00105bfc(param_4);
      return;
    case 4:
      FUN_001049c0(param_4);
      return;
    default:
      return;
    }
  }
  if (param_5 == 10) {
    puVar1 = (undefined8 *)param_7[1];
    pcVar3 = (code *)*puVar1;
    if (pcVar3 == FUN_00105bc0) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_7 = 0;
        return;
      }
      return;
    }
    if (pcVar3 == FUN_00105bd4) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 1;
    }
    else if (pcVar3 == FUN_00105be8) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 2;
    }
    else {
      if (pcVar3 != FUN_00105bfc) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 3;
    }
    *(undefined4 *)*param_7 = uVar4;
    return;
  }
  if (param_5 != 1) {
    if (param_5 != 2) {
      return;
    }
    if (param_6 == 2) {
      FUN_00104634(param_4,*param_7);
      return;
    }
    if (param_6 == 3) {
      FUN_001046ac();
      return;
    }
    if (param_6 == 0) {
      FUN_00103f2c();
      return;
    }
    return;
  }
  param_7 = (undefined8 *)*param_7;
  switch(param_6) {
  case 0:
    FUN_00103efc((QUrl *)&local_8,param_4);
    uVar2 = *param_7;
    *param_7 = local_8;
    local_8 = uVar2;
    QUrl::~QUrl((QUrl *)&local_8);
    break;
  case 1:
    uVar4 = FUN_00103ed4(param_4);
    *(undefined4 *)param_7 = uVar4;
    break;
  case 2:
    uVar4 = FUN_00104684(param_4);
    goto LAB_00105d8c;
  case 3:
    uVar4 = FUN_001046fc(param_4);
LAB_00105d8c:
    *(undefined4 *)param_7 = uVar4;
    *(undefined4 *)((long)param_7 + 4) = param_2;
    *(undefined4 *)(param_7 + 1) = param_3;
  }
  return;
}

