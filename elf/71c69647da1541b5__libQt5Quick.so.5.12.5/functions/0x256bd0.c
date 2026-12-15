// 功能：功能未能确认；可见对 QVariant::QVariant、QVariant 的调用。
// rea decompile_all
// name: FUN_00256bd0
// address: 0x256bd0
// body: available
// range: 0x256bd0-0x256ec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00256bd0(long param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  uint uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  code *pcVar6;
  undefined8 *local_20;
  undefined4 local_18;
  undefined8 *local_10;
  undefined4 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_00255e04();
      return;
    case 1:
      FUN_00255e18();
      return;
    case 2:
      FUN_00255e2c();
      return;
    case 3:
      FUN_00255e40();
      return;
    case 4:
      FUN_00255e54();
      return;
    case 5:
      FUN_00255e68();
      return;
    case 6:
      FUN_00255e7c();
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar4 = (undefined8 *)param_4[1];
    pcVar6 = (code *)*puVar4;
    if (pcVar6 == FUN_00255e04) {
      if (puVar4[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar6 == FUN_00255e18) {
      if (puVar4[1] != 0) {
        return;
      }
      uVar3 = 1;
    }
    else if (pcVar6 == FUN_00255e2c) {
      if (puVar4[1] != 0) {
        return;
      }
      uVar3 = 2;
    }
    else if (pcVar6 == FUN_00255e40) {
      if (puVar4[1] != 0) {
        return;
      }
      uVar3 = 3;
    }
    else if (pcVar6 == FUN_00255e54) {
      if (puVar4[1] != 0) {
        return;
      }
      uVar3 = 4;
    }
    else if (pcVar6 == FUN_00255e68) {
      if (puVar4[1] != 0) {
        return;
      }
      uVar3 = 5;
    }
    else {
      if (pcVar6 != FUN_00255e7c) {
        return;
      }
      if (puVar4[1] != 0) {
        return;
      }
      uVar3 = 6;
    }
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    puVar5 = (undefined4 *)*param_4;
    switch(param_3) {
    case 0:
      FUN_00256618();
      return;
    case 1:
      FUN_00256a3c();
      return;
    default:
      return;
    case 4:
      FUN_00256898(param_1,*(undefined1 *)puVar5);
      return;
    case 5:
      FUN_0025692c(param_1,*(undefined1 *)puVar5);
      return;
    case 6:
      FUN_002566b8(param_1,*puVar5);
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    QVariant::QVariant((QVariant *)&local_20,(QVariant *)(param_1 + 0x30));
    local_10 = (undefined8 *)*param_4;
    uVar1 = *(uint *)(param_4 + 1);
    *param_4 = local_20;
    *(undefined4 *)(param_4 + 1) = local_18;
    local_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) |
                       (*(byte *)((long)param_4 + 0xb) >> 6 & 1) << 6 |
                       *(byte *)((long)param_4 + 0xb) & 0x80,(int3)(uVar1 & 0x3fffffff));
    local_18 = local_8;
    local_20 = local_10;
    QVariant::~QVariant((QVariant *)&local_20);
    break;
  case 1:
    FUN_00256714(&local_20);
    puVar4 = local_20;
    local_20 = &QListData::shared_null;
    local_10 = (undefined8 *)*param_4;
    *param_4 = puVar4;
    FUN_00257090();
    FUN_00257090(&local_20);
    break;
  case 2:
    FUN_00256368(&local_10);
    goto LAB_00256e18;
  case 3:
    FUN_00256394(&local_10);
LAB_00256e18:
    puVar4 = (undefined8 *)*param_4;
    *param_4 = local_10;
    local_10 = puVar4;
    FUN_0021a56c(&local_10);
    break;
  case 4:
    uVar2 = *(undefined1 *)(param_1 + 0x20);
    goto LAB_00256e48;
  case 5:
    uVar2 = *(undefined1 *)(param_1 + 0x22);
LAB_00256e48:
    *(undefined1 *)param_4 = uVar2;
    break;
  case 6:
    *(undefined4 *)param_4 = *(undefined4 *)(param_1 + 0x24);
  }
  return;
}

