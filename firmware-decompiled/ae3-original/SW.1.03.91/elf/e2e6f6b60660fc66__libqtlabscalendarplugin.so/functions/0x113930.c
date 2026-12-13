// 功能：功能未能确认；可见对 QVariant、QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_00113930
// address: 0x113930
// body: available
// range: 0x113930-0x113c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9f4777b701c588b78bb52a3f1c2fdb8bdcea2371b7ee78336647b50e8503bf95
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00113930(undefined8 param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  QArrayData *pQVar5;
  undefined8 uVar6;
  code *pcVar7;
  QArrayData *local_20;
  undefined4 local_18;
  QArrayData *local_10;
  undefined4 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0011382c();
      return;
    case 1:
      FUN_00113840();
      return;
    case 2:
      FUN_00113854();
      return;
    case 3:
      FUN_00113868();
      return;
    case 4:
      FUN_0011387c();
      return;
    case 5:
      FUN_00113890(param_1,param_4[1]);
      return;
    case 6:
      FUN_001138b8(param_1,param_4[1]);
      return;
    case 7:
      FUN_001138e0(param_1,param_4[1]);
      return;
    case 8:
      FUN_00113908(param_1,param_4[1]);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar7 = (code *)*puVar1;
    if (pcVar7 == FUN_0011382c) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar7 == FUN_00113840) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 1;
    }
    else if (pcVar7 == FUN_00113854) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 2;
    }
    else if (pcVar7 == FUN_00113868) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 3;
    }
    else if (pcVar7 == FUN_0011387c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 4;
    }
    else if (pcVar7 == FUN_00113890) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 5;
    }
    else if (pcVar7 == FUN_001138b8) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 6;
    }
    else if (pcVar7 == FUN_001138e0) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 7;
    }
    else {
      if (pcVar7 != FUN_00113908) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 8;
    }
    *(undefined4 *)*param_4 = uVar4;
    return;
  }
  if (param_2 == 0xb) {
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 4) {
      uVar4 = FUN_0011375c();
    }
    else {
      uVar4 = 0xffffffff;
    }
    goto LAB_00113b0c;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    param_4 = (undefined8 *)*param_4;
    switch(param_3) {
    case 0:
      FUN_00110680(param_1,*(undefined4 *)param_4);
      return;
    case 1:
      FUN_00110704(param_1,*(undefined4 *)param_4);
      return;
    case 2:
      FUN_001107b8();
      return;
    case 3:
      FUN_00110880();
      return;
    case 4:
      FUN_001108ec(param_1,*param_4);
      return;
    default:
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar4 = FUN_00110660();
    goto LAB_00113b0c;
  case 1:
    uVar4 = FUN_001106f8();
LAB_00113b0c:
    *(undefined4 *)param_4 = uVar4;
    break;
  case 2:
    FUN_00110788((QVariant *)&local_20);
    local_10 = (QArrayData *)*param_4;
    uVar2 = *(uint *)(param_4 + 1);
    *param_4 = local_20;
    *(undefined4 *)(param_4 + 1) = local_18;
    local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                       (*(byte *)((long)param_4 + 0xb) >> 6 & 1) << 6 |
                       *(byte *)((long)param_4 + 0xb) & 0x80,(int3)(uVar2 & 0x3fffffff));
    local_18 = local_8;
    local_20 = local_10;
    QVariant::~QVariant((QVariant *)&local_20);
    break;
  case 3:
    FUN_00110818(&local_10);
    pQVar5 = (QArrayData *)*param_4;
    *param_4 = local_10;
    local_10 = pQVar5;
    cVar3 = FUN_0010dfa4();
    if (cVar3 == '\0') {
      QArrayData::deallocate(local_10,2,8);
    }
    break;
  case 4:
    uVar6 = FUN_001108e0();
    *param_4 = uVar6;
  }
  return;
}

