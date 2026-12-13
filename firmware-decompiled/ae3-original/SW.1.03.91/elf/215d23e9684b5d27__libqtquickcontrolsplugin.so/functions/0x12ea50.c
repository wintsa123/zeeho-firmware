// 功能：功能未能确认；可见对 QVariant 的调用。
// rea decompile_all
// name: FUN_0012ea50
// address: 0x12ea50
// body: available
// range: 0x12ea50-0x12ed57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012ea50(long *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  long lVar5;
  code *pcVar6;
  long *plVar7;
  long local_20;
  undefined4 local_18;
  long local_10;
  undefined4 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0012e5c0();
      return;
    case 1:
      FUN_0012e5d8(param_1,*(undefined1 *)param_4[1]);
      return;
    case 2:
      FUN_0012e60c();
      return;
    case 3:
      FUN_0012e624();
      return;
    case 4:
      FUN_0012e63c();
      return;
    case 5:
      FUN_0012e654();
      return;
    case 6:
      FUN_0012e66c();
      return;
    case 7:
      FUN_00121ab0();
      return;
    case 8:
      FUN_00121308();
      return;
    case 9:
      FUN_00121474();
      return;
    case 10:
      FUN_00121530();
      return;
    case 0xb:
      FUN_0012157c(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0xc:
      FUN_00120ef4(param_1,*(undefined8 *)param_4[1]);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar6 = (code *)*puVar1;
    if (pcVar6 == FUN_0012e5c0) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar6 == FUN_0012e5d8) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 1;
    }
    else if (pcVar6 == FUN_0012e60c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 2;
    }
    else if (pcVar6 == FUN_0012e624) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 3;
    }
    else if (pcVar6 == FUN_0012e63c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 4;
    }
    else if (pcVar6 == FUN_0012e654) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 5;
    }
    else {
      if (pcVar6 != FUN_0012e66c) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 6;
    }
    *(undefined4 *)*param_4 = uVar4;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    param_4 = (undefined8 *)*param_4;
    switch(param_3) {
    case 0:
      FUN_00120b68();
      return;
    case 1:
      FUN_00121434(param_1,*(undefined1 *)param_4);
      return;
    case 2:
      FUN_001214f0(param_1,*(undefined1 *)param_4);
      return;
    case 3:
      FUN_00121860(param_1,*param_4);
      return;
    case 4:
      FUN_001212d0();
      return;
    case 5:
      FUN_001217fc(param_1,*param_4);
      return;
    default:
      return;
    }
  }
  plVar7 = (long *)*param_4;
  switch(param_3) {
  case 0:
    (**(code **)(*param_1 + 0x80))(&local_10);
    lVar5 = *plVar7;
    *plVar7 = local_10;
    local_10 = lVar5;
    FUN_001178b8(&local_10);
    break;
  case 1:
    uVar3 = FUN_00121414();
    goto LAB_0012ec5c;
  case 2:
    uVar3 = FUN_001214c4();
LAB_0012ec5c:
    *(undefined1 *)plVar7 = uVar3;
    break;
  case 3:
    lVar5 = FUN_00121844();
    goto LAB_0012ec70;
  case 4:
    FUN_0012129c((QVariant *)&local_20);
    local_10 = *plVar7;
    uVar2 = *(uint *)(plVar7 + 1);
    *plVar7 = local_20;
    *(undefined4 *)(plVar7 + 1) = local_18;
    local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                       (*(byte *)((long)plVar7 + 0xb) >> 6 & 1) << 6 |
                       *(byte *)((long)plVar7 + 0xb) & 0x80,(int3)(uVar2 & 0x3fffffff));
    local_18 = local_8;
    local_20 = local_10;
    QVariant::~QVariant((QVariant *)&local_20);
    break;
  case 5:
    lVar5 = param_1[9];
LAB_0012ec70:
    *plVar7 = lVar5;
  }
  return;
}

