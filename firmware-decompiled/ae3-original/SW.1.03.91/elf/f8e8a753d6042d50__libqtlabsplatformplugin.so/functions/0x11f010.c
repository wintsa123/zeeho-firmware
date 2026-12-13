// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// rea decompile_all
// name: FUN_0011f010
// address: 0x11f010
// body: available
// range: 0x11f010-0x11f43f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011f010(undefined8 param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  QUrl QVar2;
  int iVar3;
  undefined4 uVar4;
  QUrl *this;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  code *pcVar8;
  undefined4 uVar9;
  int *piVar10;
  QUrl *pQVar11;
  undefined1 auVar12 [16];
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      FUN_0011ef3c(param_1,*(undefined4 *)param_4[1]);
      return;
    case 1:
      FUN_0011ef70();
      return;
    case 2:
      FUN_0011ef84();
      return;
    case 3:
      FUN_0011ef98();
      return;
    case 4:
      FUN_0011efac();
      return;
    case 5:
      FUN_0011efc0();
      return;
    case 6:
      FUN_0011efd4();
      return;
    case 7:
      FUN_0011efe8();
      return;
    case 8:
      FUN_0011effc();
      return;
    case 9:
      FUN_0011a04c();
      return;
    case 10:
      FUN_0011a054();
      return;
    case 0xb:
      puVar7 = (undefined4 *)param_4[3];
      uVar4 = *(undefined4 *)param_4[4];
      break;
    case 0xc:
      uVar4 = 10000;
      puVar7 = (undefined4 *)param_4[3];
      break;
    case 0xd:
      uVar4 = 10000;
      uVar9 = 1;
      goto LAB_0011f0c0;
    case 0xe:
      FUN_0011a388();
      return;
    default:
      return;
    }
    uVar9 = *puVar7;
LAB_0011f0c0:
    FUN_00119e8c(param_1,param_4[1],param_4[2],uVar9,uVar4);
    return;
  }
  if (param_2 == 0xc) {
    piVar10 = (int *)*param_4;
    if ((param_3 == 0xb) || (param_3 == 0xc)) {
      if (*(int *)param_4[1] == 2) {
        iVar3 = FUN_0011f5a0();
        goto LAB_0011f198;
      }
    }
    else if ((param_3 == 0) && (*(int *)param_4[1] == 0)) {
      if (DAT_001376dc == 0) {
        QMetaObject::normalizedType("QPlatformSystemTrayIcon::ActivationReason");
        iVar3 = QMetaType::registerNormalizedType
                          (&local_18,FUN_0010c478,FUN_0010c47c,4,0x114,
                           &QPlatformSystemTrayIcon::staticMetaObject);
        FUN_0010d030(&local_18);
        DAT_001376dc = iVar3;
      }
      *piVar10 = DAT_001376dc;
      return;
    }
    iVar3 = -1;
LAB_0011f198:
    *piVar10 = iVar3;
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar8 = (code *)*puVar1;
    if (pcVar8 == FUN_0011ef3c) {
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      return;
    }
    if (pcVar8 == FUN_0011ef70) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 1;
    }
    else if (pcVar8 == FUN_0011ef84) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 2;
    }
    else if (pcVar8 == FUN_0011ef98) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 3;
    }
    else if (pcVar8 == FUN_0011efac) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 4;
    }
    else if (pcVar8 == FUN_0011efc0) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 5;
    }
    else if (pcVar8 == FUN_0011efd4) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 6;
    }
    else if (pcVar8 == FUN_0011efe8) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar4 = 7;
    }
    else {
      if (pcVar8 != FUN_0011effc) {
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
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    switch(param_3) {
    case 2:
      FUN_00119fec(param_1,*(undefined1 *)*param_4);
      return;
    case 3:
      FUN_0011a1f4();
      return;
    case 4:
      FUN_0011a2f4();
      return;
    case 5:
      FUN_00119c78();
      return;
    case 6:
      FUN_00119cfc(param_1,*(undefined8 *)*param_4);
      return;
    default:
      return;
    case 8:
      FUN_0011a288();
      return;
    }
  }
  pQVar11 = (QUrl *)*param_4;
  switch(param_3) {
  case 0:
    QVar2 = (QUrl)FUN_00119c08();
    goto LAB_0011f304;
  case 1:
    QVar2 = (QUrl)FUN_00119c24();
    goto LAB_0011f304;
  case 2:
    QVar2 = (QUrl)FUN_00119c40();
LAB_0011f304:
    *pQVar11 = QVar2;
    break;
  case 3:
    this = (QUrl *)&local_18;
    FUN_00119e0c(this);
    uVar5 = *(undefined8 *)pQVar11;
    *(undefined8 *)pQVar11 = local_18;
    local_18 = uVar5;
    goto LAB_0011f33c;
  case 4:
    FUN_00119e4c(&local_18);
    goto LAB_0011f350;
  case 5:
    FUN_00119c48(&local_18);
LAB_0011f350:
    uVar5 = *(undefined8 *)pQVar11;
    *(undefined8 *)pQVar11 = local_18;
    local_18 = uVar5;
    FUN_0010d074(&local_18);
    break;
  case 6:
    uVar5 = FUN_00119cf4();
    *(undefined8 *)pQVar11 = uVar5;
    break;
  case 7:
    auVar12 = FUN_00119da0();
    *(undefined1 (*) [16])pQVar11 = auVar12;
    break;
  case 8:
    FUN_00119dc0(&local_18);
    *pQVar11 = local_18._0_1_;
    uVar5 = *(undefined8 *)(pQVar11 + 8);
    *(undefined8 *)(pQVar11 + 8) = local_10;
    uVar6 = *(undefined8 *)(pQVar11 + 0x10);
    *(undefined8 *)(pQVar11 + 0x10) = local_8;
    local_10 = uVar5;
    local_8 = uVar6;
    FUN_0010d074(&local_8);
    this = (QUrl *)&local_10;
LAB_0011f33c:
    QUrl::~QUrl(this);
  }
  return;
}

