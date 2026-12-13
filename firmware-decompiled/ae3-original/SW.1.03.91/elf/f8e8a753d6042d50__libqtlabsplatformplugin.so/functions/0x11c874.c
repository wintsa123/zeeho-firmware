// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// rea decompile_all
// name: FUN_0011c874
// address: 0x11c874
// body: available
// range: 0x11c874-0x11cefb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011c874(undefined8 param_1,int param_2,int param_3,undefined8 *param_4)

{
  QUrl QVar1;
  int iVar2;
  undefined4 uVar3;
  QUrl *this;
  undefined4 *puVar4;
  code *pcVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  QUrl *pQVar10;
  int *piVar11;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0011c748();
      return;
    case 1:
      FUN_0011c75c();
      return;
    case 2:
      FUN_0011c770();
      return;
    case 3:
      FUN_0011c784();
      return;
    case 4:
      FUN_0011c798();
      return;
    case 5:
      FUN_0011c7ac();
      return;
    case 6:
      FUN_0011c7c0();
      return;
    case 7:
      FUN_0011c7d4();
      return;
    case 8:
      FUN_0011c7e8();
      return;
    case 9:
      FUN_0011c7fc();
      return;
    case 10:
      FUN_0011c810();
      return;
    case 0xb:
      FUN_0011c824();
      return;
    case 0xc:
      FUN_0011c838();
      return;
    case 0xd:
      FUN_0011c84c();
      return;
    case 0xe:
      FUN_0011c860();
      return;
    case 0xf:
      FUN_00115740(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x10:
      FUN_00114be0();
      return;
    case 0x11:
      FUN_001156cc();
      return;
    case 0x12:
      FUN_00115ba4(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x13:
      FUN_001159cc(param_1,*(undefined4 *)param_4[1],*(undefined8 *)param_4[2]);
      return;
    case 0x14:
      FUN_00115cd8(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x15:
      FUN_00115c34(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x16:
      FUN_00115be0(param_1,*(undefined4 *)param_4[1],*(undefined8 *)param_4[2]);
      return;
    case 0x17:
      FUN_00115d6c(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x18:
      FUN_00115ea8();
      return;
    default:
      return;
    }
  }
  if (param_2 == 0xc) {
    pQVar10 = (QUrl *)*param_4;
    if (param_3 == 0x16) {
      if (*(int *)param_4[1] == 1) goto LAB_0011c9f8;
    }
    else if (((param_3 == 0x17) || (param_3 == 0x15)) && (*(int *)param_4[1] == 0)) {
LAB_0011c9f8:
      iVar2 = FUN_0011d05c();
      goto LAB_0011c9fc;
    }
LAB_0011c9e0:
    iVar2 = -1;
    goto LAB_0011c9fc;
  }
  if (param_2 == 10) {
    puVar9 = (undefined8 *)param_4[1];
    pcVar5 = (code *)*puVar9;
    if (pcVar5 == FUN_0011c748) {
      if (puVar9[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar5 == FUN_0011c75c) {
      if (puVar9[1] != 0) {
        return;
      }
      uVar3 = 1;
    }
    else if (pcVar5 == FUN_0011c770) {
      if (puVar9[1] != 0) {
        return;
      }
      uVar3 = 2;
    }
    else if (pcVar5 == FUN_0011c784) {
      if (puVar9[1] != 0) {
        return;
      }
      uVar3 = 3;
    }
    else if (pcVar5 == FUN_0011c798) {
      if (puVar9[1] != 0) {
        return;
      }
      uVar3 = 4;
    }
    else if (pcVar5 == FUN_0011c7ac) {
      if (puVar9[1] != 0) {
        return;
      }
      uVar3 = 5;
    }
    else if (pcVar5 == FUN_0011c7c0) {
      if (puVar9[1] != 0) {
        return;
      }
      uVar3 = 6;
    }
    else if (pcVar5 == FUN_0011c7d4) {
      if (puVar9[1] != 0) {
        return;
      }
      uVar3 = 7;
    }
    else if (pcVar5 == FUN_0011c7e8) {
      if (puVar9[1] != 0) {
        return;
      }
      uVar3 = 8;
    }
    else if (pcVar5 == FUN_0011c7fc) {
      if (puVar9[1] != 0) {
        return;
      }
      uVar3 = 9;
    }
    else if (pcVar5 == FUN_0011c810) {
      if (puVar9[1] != 0) {
        return;
      }
      uVar3 = 10;
    }
    else if (pcVar5 == FUN_0011c824) {
      if (puVar9[1] != 0) {
        return;
      }
      uVar3 = 0xb;
    }
    else if (pcVar5 == FUN_0011c838) {
      if (puVar9[1] != 0) {
        return;
      }
      uVar3 = 0xc;
    }
    else if (pcVar5 == FUN_0011c84c) {
      if (puVar9[1] != 0) {
        return;
      }
      uVar3 = 0xd;
    }
    else {
      if (pcVar5 != FUN_0011c860) {
        return;
      }
      if (puVar9[1] != 0) {
        return;
      }
      uVar3 = 0xe;
    }
    *(undefined4 *)*param_4 = uVar3;
    return;
  }
  if (param_2 == 0xb) {
    pQVar10 = (QUrl *)*param_4;
    if (param_3 != 3) {
      if (param_3 == 9) {
        piVar11 = &DAT_00137714;
        iVar2 = DAT_00137714;
        if (DAT_00137714 != 0) goto LAB_0011ccc8;
        QMetaObject::normalizedType("QPlatformMenu::MenuType");
        pcVar6 = FUN_0010c384;
        puVar9 = &QPlatformMenu::staticMetaObject;
        pcVar5 = FUN_0010c380;
        uVar8 = 0x114;
        uVar7 = 4;
      }
      else {
        if (param_3 != 0) goto LAB_0011c9e0;
        piVar11 = &DAT_00137784;
        iVar2 = DAT_00137784;
        if (DAT_00137784 != 0) goto LAB_0011ccc8;
        QMetaObject::normalizedType("QQmlListProperty<QObject>");
        pcVar6 = FUN_0011ae1c;
        pcVar5 = FUN_0011ae18;
        puVar9 = (undefined8 *)0x0;
        uVar8 = 0x103;
        uVar7 = 0x40;
      }
      iVar2 = QMetaType::registerNormalizedType(&local_18,pcVar5,pcVar6,uVar7,uVar8,puVar9);
      FUN_0010d030(&local_18);
      *piVar11 = iVar2;
LAB_0011ccc8:
      *(int *)pQVar10 = iVar2;
      return;
    }
    goto LAB_0011c9f8;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    puVar4 = (undefined4 *)*param_4;
    switch(param_3) {
    case 6:
      FUN_00115490(param_1,*(undefined1 *)puVar4);
      return;
    case 7:
      FUN_001154e8(param_1,*(undefined1 *)puVar4);
      return;
    case 8:
      FUN_00115540(param_1,*puVar4);
      return;
    case 9:
      FUN_00115578(param_1,*puVar4);
      return;
    case 10:
      FUN_001155b0();
      return;
    case 0xb:
      FUN_00114e44();
      return;
    case 0xc:
      FUN_00114f64();
      return;
    case 0xd:
      FUN_00115624();
      return;
    case 0xe:
      FUN_00114ee8();
      return;
    default:
      return;
    }
  }
  pQVar10 = (QUrl *)*param_4;
  switch(param_3) {
  case 0:
    FUN_00114978(&local_60);
    *(undefined8 *)pQVar10 = local_60;
    *(undefined8 *)(pQVar10 + 8) = uStack_58;
    *(undefined8 *)(pQVar10 + 0x10) = local_50;
    *(undefined8 *)(pQVar10 + 0x18) = uStack_48;
    *(undefined8 *)(pQVar10 + 0x20) = local_40;
    *(undefined8 *)(pQVar10 + 0x28) = uStack_38;
    local_70 = local_30;
    uStack_68 = uStack_28;
    goto LAB_0011cd20;
  case 1:
    FUN_001149b4(&local_a0);
    *(undefined8 *)pQVar10 = local_a0;
    *(undefined8 *)(pQVar10 + 8) = uStack_98;
    *(undefined8 *)(pQVar10 + 0x10) = local_90;
    *(undefined8 *)(pQVar10 + 0x18) = uStack_88;
    *(undefined8 *)(pQVar10 + 0x20) = local_80;
    *(undefined8 *)(pQVar10 + 0x28) = uStack_78;
LAB_0011cd20:
    *(undefined8 *)(pQVar10 + 0x30) = local_70;
    *(undefined8 *)(pQVar10 + 0x38) = uStack_68;
    return;
  case 2:
    uVar7 = FUN_001149f0();
    break;
  case 3:
    uVar7 = FUN_001149f8();
    break;
  case 4:
    uVar7 = FUN_00114b24();
    break;
  case 5:
    uVar7 = FUN_00114d70();
    break;
  case 6:
    QVar1 = (QUrl)FUN_00114b64();
    goto LAB_0011cd78;
  case 7:
    QVar1 = (QUrl)FUN_00114b6c();
LAB_0011cd78:
    *pQVar10 = QVar1;
    return;
  case 8:
    iVar2 = FUN_00114b74();
    goto LAB_0011c9fc;
  case 9:
    iVar2 = FUN_00114b7c();
LAB_0011c9fc:
    *(int *)pQVar10 = iVar2;
    return;
  case 10:
    FUN_00114b84(&local_18);
    goto LAB_0011cda4;
  case 0xb:
    this = (QUrl *)&local_18;
    FUN_00114cf0(this);
    uVar7 = *(undefined8 *)pQVar10;
    *(undefined8 *)pQVar10 = local_18;
    local_18 = uVar7;
    goto LAB_0011cde0;
  case 0xc:
    FUN_00114d30(&local_18);
LAB_0011cda4:
    uVar7 = *(undefined8 *)pQVar10;
    *(undefined8 *)pQVar10 = local_18;
    local_18 = uVar7;
    FUN_0010d074(&local_18);
    return;
  case 0xd:
    FUN_00114bb4((QFont *)&local_18);
    uVar7 = *(undefined8 *)pQVar10;
    *(undefined8 *)pQVar10 = local_18;
    iVar2 = *(int *)(pQVar10 + 8);
    *(int *)(pQVar10 + 8) = (int)local_10;
    local_10 = CONCAT44(local_10._4_4_,iVar2);
    local_18 = uVar7;
    QFont::~QFont((QFont *)&local_18);
    return;
  case 0xe:
    FUN_00114c9c(&local_18);
    *pQVar10 = local_18._0_1_;
    uVar7 = *(undefined8 *)(pQVar10 + 8);
    *(undefined8 *)(pQVar10 + 8) = local_10;
    uVar8 = *(undefined8 *)(pQVar10 + 0x10);
    *(undefined8 *)(pQVar10 + 0x10) = local_8;
    local_10 = uVar7;
    local_8 = uVar8;
    FUN_0010d074(&local_8);
    this = (QUrl *)&local_10;
LAB_0011cde0:
    QUrl::~QUrl(this);
  default:
    goto switchD_0011c8a4_default;
  }
  *(undefined8 *)pQVar10 = uVar7;
switchD_0011c8a4_default:
  return;
}

