// 功能：功能未能确认；可见对 QDateTime::QDateTime、QTime::QTime 的调用。
// rea decompile_all
// name: FUN_00130f18
// address: 0x130f18
// body: available
// range: 0x130f18-0x1310b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00130f18(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined4 local_10 [2];
  undefined8 local_8;
  
  if (param_2 == 0) {
    if (param_3 == 1) {
      FUN_00130ef0();
      return;
    }
    if (param_3 == 2) {
      FUN_00130f04();
      return;
    }
    if (param_3 == 0) {
      FUN_00130edc();
      return;
    }
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar4 = (code *)*puVar1;
    if (pcVar4 == FUN_00130edc) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar4 == FUN_00130ef0) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 1;
    }
    else {
      if (pcVar4 != FUN_00130f04) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
    }
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    if (param_3 == 1) {
      FUN_00125108(param_1,*param_4);
      return;
    }
    if (param_3 == 2) {
      FUN_001251c4();
      return;
    }
    if (param_3 == 0) {
      FUN_00125054();
      return;
    }
    return;
  }
  param_4 = (undefined8 *)*param_4;
  if (param_3 == 1) {
    param_1 = param_1 + 0x18;
    local_10[0] = 0xffffffff;
  }
  else {
    if (param_3 != 2) {
      if (param_3 != 0) {
        return;
      }
      QDateTime::QDateTime((QDateTime *)&local_8,(QDateTime *)(param_1 + 0x10));
      goto LAB_0013100c;
    }
    QTime::QTime((QTime *)local_10,0x17,0x3b,0x3b,999);
    param_1 = param_1 + 0x20;
  }
  QDateTime::QDateTime((QDateTime *)&local_8,param_1,local_10,0);
LAB_0013100c:
  uVar3 = *param_4;
  *param_4 = local_8;
  local_8 = uVar3;
  QDateTime::~QDateTime((QDateTime *)&local_8);
  return;
}

