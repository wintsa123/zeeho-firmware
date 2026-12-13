// 功能：功能未能确认；可见对 QUrl::QUrl、QUrl 的调用。
// rea decompile_all
// name: FUN_0012ce8c
// address: 0x12ce8c
// body: available
// range: 0x12ce8c-0x12d3a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012ce8c(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  uint uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined8 **ppuVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  code *pcVar7;
  undefined8 *local_20;
  undefined4 local_18;
  undefined8 *local_10;
  undefined4 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      uVar5 = *(undefined8 *)param_4[1];
      break;
    case 1:
      uVar5 = 0;
      break;
    case 2:
      FUN_0012cd80(param_1,*(undefined1 *)param_4[1]);
      return;
    case 3:
      FUN_0012cdb0(param_1);
      return;
    case 4:
      FUN_0012cdc4(param_1,param_4[1]);
      return;
    case 5:
      FUN_0012cdec(param_1);
      return;
    case 6:
      FUN_0012ce00(param_1);
      return;
    case 7:
      FUN_0012ce14(param_1);
      return;
    case 8:
      FUN_0012ce28(param_1,param_4[1]);
      return;
    case 9:
      FUN_0012ce50(param_1);
      return;
    case 10:
      FUN_0012ce64(param_1);
      return;
    case 0xb:
      FUN_0012ce78(param_1);
      return;
    case 0xc:
      uVar5 = *(undefined8 *)param_4[1];
      goto LAB_0012cf7c;
    case 0xd:
      uVar5 = 0;
LAB_0012cf7c:
      FUN_0011cf6c(param_1,uVar5);
      return;
    default:
      return;
    }
    FUN_0012cd50(param_1,uVar5);
    return;
  }
  if (param_2 == 10) {
    puVar6 = (undefined8 *)param_4[1];
    pcVar7 = (code *)*puVar6;
    if (pcVar7 == FUN_0012cd50) {
      if (puVar6[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar7 == FUN_0012cd80) {
      if (puVar6[1] != 0) {
        return;
      }
      uVar3 = 2;
    }
    else if (pcVar7 == FUN_0012cdb0) {
      if (puVar6[1] != 0) {
        return;
      }
      uVar3 = 3;
    }
    else if (pcVar7 == FUN_0012cdc4) {
      if (puVar6[1] != 0) {
        return;
      }
      uVar3 = 4;
    }
    else if (pcVar7 == FUN_0012cdec) {
      if (puVar6[1] != 0) {
        return;
      }
      uVar3 = 5;
    }
    else if (pcVar7 == FUN_0012ce00) {
      if (puVar6[1] != 0) {
        return;
      }
      uVar3 = 6;
    }
    else if (pcVar7 == FUN_0012ce14) {
      if (puVar6[1] != 0) {
        return;
      }
      uVar3 = 7;
    }
    else if (pcVar7 == FUN_0012ce28) {
      if (puVar6[1] != 0) {
        return;
      }
      uVar3 = 8;
    }
    else if (pcVar7 == FUN_0012ce50) {
      if (puVar6[1] != 0) {
        return;
      }
      uVar3 = 9;
    }
    else if (pcVar7 == FUN_0012ce64) {
      if (puVar6[1] != 0) {
        return;
      }
      uVar3 = 10;
    }
    else {
      if (pcVar7 != FUN_0012ce78) {
        return;
      }
      if (puVar6[1] != 0) {
        return;
      }
      uVar3 = 0xb;
    }
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      param_4 = (undefined8 *)*param_4;
      switch(param_3) {
      case 0:
        FUN_0011cc58(param_1);
        return;
      case 1:
        FUN_0011ccc4(param_1);
        return;
      case 2:
        FUN_0011cdb0(param_1);
        return;
      default:
        return;
      case 4:
        FUN_0011ce70(param_1);
        return;
      case 5:
        FUN_0011ced0(param_1,*(undefined1 *)param_4);
        return;
      case 6:
        FUN_0011ceec(param_1,*(undefined1 *)param_4);
        return;
      case 7:
        FUN_0011cf40(param_1,*(undefined1 *)param_4);
        return;
      case 8:
        FUN_0011d098(param_1,*param_4);
        return;
      case 9:
        FUN_0011ca18(param_1);
        return;
      }
    }
    if (param_2 != 3) {
      return;
    }
    if (param_3 == 1) {
      ppuVar4 = &local_20;
      local_20 = &QArrayData::shared_null;
      QUrl::QUrl((QUrl *)&local_10,ppuVar4,0);
      FUN_0011ccc4(param_1,(QUrl *)&local_10);
      QUrl::~QUrl((QUrl *)&local_10);
      goto LAB_0012d1a4;
    }
    if (param_3 == 4) {
      local_10 = &QArrayData::shared_null;
      FUN_0011ce70(param_1,&local_10);
    }
    else {
      if (param_3 != 0) {
        return;
      }
      local_10 = &QArrayData::shared_null;
      FUN_0011cc58(param_1,&local_10);
    }
    ppuVar4 = &local_10;
    goto LAB_0012d150;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    local_10 = *(undefined8 **)(param_1 + 0x10);
    goto LAB_0012d134;
  case 1:
    QUrl::QUrl((QUrl *)&local_10,(QUrl *)(param_1 + 0x18));
    puVar6 = (undefined8 *)*param_4;
    *param_4 = local_10;
    local_10 = puVar6;
    QUrl::~QUrl((QUrl *)&local_10);
    break;
  case 2:
    ppuVar4 = &local_10;
    FUN_0011cd80(ppuVar4,param_1);
    puVar6 = (undefined8 *)*param_4;
    *param_4 = local_10;
    local_10 = puVar6;
LAB_0012d1a4:
    goto LAB_0012d150;
  case 3:
    QIcon::operator_cast_to_QVariant((QIcon *)(param_1 + 0x28));
    goto LAB_0012d1bc;
  case 4:
    local_10 = *(undefined8 **)(param_1 + 0x58);
LAB_0012d134:
    FUN_00117794();
    puVar6 = (undefined8 *)*param_4;
    *param_4 = local_10;
    ppuVar4 = &local_10;
    local_10 = puVar6;
LAB_0012d150:
    FUN_001178b8(ppuVar4);
    break;
  case 5:
    uVar2 = *(undefined1 *)(param_1 + 0x30);
    goto LAB_0012d228;
  case 6:
    uVar2 = *(undefined1 *)(param_1 + 0x31);
    goto LAB_0012d228;
  case 7:
    uVar2 = 0;
    if (*(char *)(param_1 + 0x31) != '\0') {
      uVar2 = *(undefined1 *)(param_1 + 0x32);
    }
LAB_0012d228:
    *(undefined1 *)param_4 = uVar2;
    break;
  case 8:
    uVar5 = FUN_0011cf64(param_1);
    *param_4 = uVar5;
    break;
  case 9:
    FUN_0011c9d0(&local_20,param_1);
LAB_0012d1bc:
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
  }
  return;
}

