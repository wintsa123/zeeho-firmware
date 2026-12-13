// 功能：功能未能确认；可见对 QVariant、QFont 的调用。
// rea decompile_all
// name: FUN_0011d598
// address: 0x11d598
// body: available
// range: 0x11d598-0x11db1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011d598(undefined8 param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  QUrl QVar2;
  undefined4 uVar3;
  QUrl *this;
  undefined8 uVar4;
  undefined8 uVar5;
  code *pcVar6;
  QUrl *pQVar7;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0011d444();
      return;
    case 1:
      FUN_0011d458();
      return;
    case 2:
      FUN_0011d46c();
      return;
    case 3:
      FUN_0011d480();
      return;
    case 4:
      FUN_0011d494();
      return;
    case 5:
      FUN_0011d4a8();
      return;
    case 6:
      FUN_0011d4bc();
      return;
    case 7:
      FUN_0011d4d0();
      return;
    case 8:
      FUN_0011d4e4();
      return;
    case 9:
      FUN_0011d4f8();
      return;
    case 10:
      FUN_0011d50c();
      return;
    case 0xb:
      FUN_0011d520();
      return;
    case 0xc:
      FUN_0011d534();
      return;
    case 0xd:
      FUN_0011d548();
      return;
    case 0xe:
      FUN_0011d55c();
      return;
    case 0xf:
      FUN_0011d570();
      return;
    case 0x10:
      FUN_0011d584();
      return;
    case 0x11:
      FUN_00117dec();
      return;
    case 0x12:
      FUN_00117e04();
      return;
    case 0x13:
      FUN_00117fd4();
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar6 = (code *)*puVar1;
    if (pcVar6 == FUN_0011d444) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar6 == FUN_0011d458) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 1;
    }
    else if (pcVar6 == FUN_0011d46c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 2;
    }
    else if (pcVar6 == FUN_0011d480) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 3;
    }
    else if (pcVar6 == FUN_0011d494) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 4;
    }
    else if (pcVar6 == FUN_0011d4a8) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 5;
    }
    else if (pcVar6 == FUN_0011d4bc) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 6;
    }
    else if (pcVar6 == FUN_0011d4d0) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 7;
    }
    else if (pcVar6 == FUN_0011d4e4) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 8;
    }
    else if (pcVar6 == FUN_0011d4f8) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 9;
    }
    else if (pcVar6 == FUN_0011d50c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 10;
    }
    else if (pcVar6 == FUN_0011d520) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 0xb;
    }
    else if (pcVar6 == FUN_0011d534) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 0xc;
    }
    else if (pcVar6 == FUN_0011d548) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 0xd;
    }
    else if (pcVar6 == FUN_0011d55c) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 0xe;
    }
    else if (pcVar6 == FUN_0011d570) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 0xf;
    }
    else {
      if (pcVar6 != FUN_0011d584) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 0x10;
    }
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    param_4 = (undefined8 *)*param_4;
    switch(param_3) {
    case 2:
      FUN_00117b94(param_1,*param_4);
      return;
    case 3:
      FUN_00117c40(param_1,*(undefined1 *)param_4);
      return;
    case 4:
      FUN_00117cac(param_1,*(undefined1 *)param_4);
      return;
    case 5:
      FUN_00117d18(param_1,*(undefined1 *)param_4);
      return;
    case 6:
      FUN_00117d54(param_1,*(undefined1 *)param_4);
      return;
    case 7:
      FUN_00117d90(param_1,*(undefined1 *)param_4);
      return;
    case 8:
      FUN_00117e28(param_1,*(undefined4 *)param_4);
      return;
    case 9:
      FUN_00117e60();
      return;
    case 10:
      FUN_0011768c();
      return;
    case 0xb:
      FUN_0011778c();
      return;
    case 0xc:
      FUN_00117ec4();
      return;
    case 0xd:
      FUN_00117f28();
      return;
    case 0xe:
      FUN_00117720();
      return;
    default:
      return;
    }
  }
  pQVar7 = (QUrl *)*param_4;
  switch(param_3) {
  case 0:
    uVar4 = FUN_0011740c();
    goto LAB_0011d8d4;
  case 1:
    uVar4 = FUN_0011742c();
    goto LAB_0011d8d4;
  case 2:
    uVar4 = FUN_00117434();
LAB_0011d8d4:
    *(undefined8 *)pQVar7 = uVar4;
    break;
  case 3:
    QVar2 = (QUrl)FUN_0011743c();
    goto LAB_0011d8f0;
  case 4:
    QVar2 = (QUrl)FUN_00117458();
    goto LAB_0011d8f0;
  case 5:
    QVar2 = (QUrl)FUN_00117474();
    goto LAB_0011d8f0;
  case 6:
    QVar2 = (QUrl)FUN_0011747c();
    goto LAB_0011d8f0;
  case 7:
    QVar2 = (QUrl)FUN_00117484();
LAB_0011d8f0:
    *pQVar7 = QVar2;
    break;
  case 8:
    uVar3 = FUN_0011748c();
    *(undefined4 *)pQVar7 = uVar3;
    break;
  case 9:
    FUN_00117494(&local_18);
    goto LAB_0011d930;
  case 10:
    this = (QUrl *)&local_18;
    FUN_00117568(this);
    uVar4 = *(undefined8 *)pQVar7;
    *(undefined8 *)pQVar7 = local_18;
    local_18 = uVar4;
    goto LAB_0011d96c;
  case 0xb:
    FUN_001175a8(&local_18);
LAB_0011d930:
    uVar4 = *(undefined8 *)pQVar7;
    *(undefined8 *)pQVar7 = local_18;
    local_18 = uVar4;
    FUN_0010d074(&local_18);
    break;
  case 0xc:
    FUN_001174c4((QVariant *)&local_28);
    local_18 = *(undefined8 *)pQVar7;
    uVar3 = *(undefined4 *)(pQVar7 + 8);
    *(undefined8 *)pQVar7 = local_28;
    *(undefined4 *)(pQVar7 + 8) = local_20;
    local_10 = CONCAT44(local_10._4_4_,uVar3) & 0xffffffff3fffffff;
    local_10._0_4_ =
         CONCAT13((byte)((uint)uVar3 >> 0x18) & 0x3f | ((byte)pQVar7[0xb] >> 6 & 1) << 6 |
                  (byte)pQVar7[0xb] & 0x80,(undefined3)local_10);
    local_20 = (undefined4)local_10;
    local_28 = local_18;
    QVariant::~QVariant((QVariant *)&local_28);
    break;
  case 0xd:
    FUN_001174f0((QFont *)&local_18);
    uVar4 = *(undefined8 *)pQVar7;
    *(undefined8 *)pQVar7 = local_18;
    uVar3 = *(undefined4 *)(pQVar7 + 8);
    *(undefined4 *)(pQVar7 + 8) = (undefined4)local_10;
    local_10 = CONCAT44(local_10._4_4_,uVar3);
    local_18 = uVar4;
    QFont::~QFont((QFont *)&local_18);
    break;
  case 0xe:
    FUN_0011751c(&local_18);
    *pQVar7 = local_18._0_1_;
    uVar4 = *(undefined8 *)(pQVar7 + 8);
    *(ulong *)(pQVar7 + 8) = local_10;
    uVar5 = *(undefined8 *)(pQVar7 + 0x10);
    *(undefined8 *)(pQVar7 + 0x10) = local_8;
    local_10 = uVar4;
    local_8 = uVar5;
    FUN_0010d074(&local_8);
    this = (QUrl *)&local_10;
LAB_0011d96c:
    QUrl::~QUrl(this);
  }
  return;
}

