// 功能：调用 QQuickSprite::sourceChanged 处理状态变化。
// rea decompile_all
// name: FUN_00389fd0
// address: 0x389fd0
// body: available
// range: 0x389fd0-0x38a583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00389fd0(QQuickSprite *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  QQuickSprite QVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  QUrl *pQVar6;
  QQuickSprite *pQVar7;
  double dVar8;
  undefined8 uVar9;
  undefined8 local_8;
  
  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar1 = (undefined8 *)param_4[1];
      pcVar5 = (code *)*puVar1;
      if ((pcVar5 == QQuickSprite::sourceChanged) && (puVar1[1] == 0)) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      if (pcVar5 == QQuickSprite::frameHeightChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 1;
          goto LAB_0038a2b8;
        }
      }
      else if ((pcVar5 == QQuickSprite::frameWidthChanged) && (puVar1[1] == 0)) {
        uVar3 = 2;
        goto LAB_0038a2b8;
      }
      if ((pcVar5 == QQuickSprite::reverseChanged) && (puVar1[1] == 0)) {
        uVar3 = 3;
        goto LAB_0038a2b8;
      }
      if (pcVar5 == QQuickSprite::frameCountChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 4;
          goto LAB_0038a2b8;
        }
LAB_0038a340:
        if ((pcVar5 == QQuickSprite::frameYChanged) && (puVar1[1] == 0)) {
          uVar3 = 6;
          goto LAB_0038a2b8;
        }
      }
      else {
        if (pcVar5 != QQuickSprite::frameXChanged) goto LAB_0038a340;
        if (puVar1[1] == 0) {
          uVar3 = 5;
          goto LAB_0038a2b8;
        }
      }
      if (pcVar5 == QQuickSprite::frameRateChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 7;
          goto LAB_0038a2b8;
        }
      }
      else if ((pcVar5 == QQuickSprite::frameRateVariationChanged) && (puVar1[1] == 0)) {
        uVar3 = 8;
        goto LAB_0038a2b8;
      }
      if (pcVar5 == QQuickSprite::frameDurationChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 9;
          goto LAB_0038a2b8;
        }
      }
      else if ((pcVar5 == QQuickSprite::frameDurationVariationChanged) && (puVar1[1] == 0)) {
        uVar3 = 10;
        goto LAB_0038a2b8;
      }
      if (pcVar5 != QQuickSprite::frameSyncChanged) {
        return;
      }
      if (puVar1[1] != 0) {
        return;
      }
      uVar3 = 0xb;
LAB_0038a2b8:
      *(undefined4 *)*param_4 = uVar3;
      return;
    }
    if (param_2 != 1) {
      if (param_2 == 2) {
        pQVar6 = (QUrl *)*param_4;
        switch(param_3) {
        case 0:
          goto LAB_0038a118;
        case 1:
          QVar2 = *(QQuickSprite *)pQVar6;
          goto LAB_0038a170;
        case 2:
          QVar2 = *(QQuickSprite *)pQVar6;
          goto LAB_0038a24c;
        case 3:
          uVar3 = *(undefined4 *)pQVar6;
          goto LAB_0038a18c;
        case 4:
          uVar3 = *(undefined4 *)pQVar6;
          goto LAB_0038a1a0;
        case 5:
          iVar4 = *(int *)pQVar6;
          goto LAB_0038a138;
        case 6:
          iVar4 = *(int *)pQVar6;
          goto LAB_0038a154;
        case 7:
          iVar4 = *(int *)pQVar6;
          goto LAB_0038a1b4;
        case 8:
          iVar4 = *(int *)pQVar6;
          goto LAB_0038a1d0;
        case 9:
          uVar9 = *(undefined8 *)pQVar6;
          break;
        case 10:
          dVar8 = *(double *)pQVar6;
          goto LAB_0038a200;
        case 0xb:
          uVar3 = *(undefined4 *)pQVar6;
          goto LAB_0038a220;
        case 0xc:
          iVar4 = *(int *)pQVar6;
          goto LAB_0038a230;
        default:
          return;
        }
      }
      else {
        if (param_2 != 3) {
          return;
        }
        if (param_3 != 9) {
          if (param_3 != 0xb) {
            return;
          }
          uVar3 = 0xffffffff;
LAB_0038a220:
          FUN_0038a768(param_1,uVar3);
          goto switchD_0038a000_default;
        }
        uVar9 = 0xbff0000000000000;
      }
LAB_0038a1f0:
      FUN_0038a74c(uVar9,param_1);
      goto switchD_0038a000_default;
    }
    pQVar7 = (QQuickSprite *)*param_4;
    switch(param_3) {
    case 0:
      QUrl::QUrl((QUrl *)&local_8,(QUrl *)(param_1 + 0x40));
      uVar9 = *(undefined8 *)pQVar7;
      *(undefined8 *)pQVar7 = local_8;
      local_8 = uVar9;
      goto LAB_0038a024;
    case 1:
      QVar2 = param_1[0x48];
      goto LAB_0038a438;
    case 2:
      QVar2 = param_1[0x78];
LAB_0038a438:
      *pQVar7 = QVar2;
      return;
    case 3:
    case 4:
      uVar3 = *(undefined4 *)(param_1 + 0x54);
      break;
    case 5:
      uVar3 = *(undefined4 *)(param_1 + 0x4c);
      break;
    case 6:
      uVar3 = *(undefined4 *)(param_1 + 0x50);
      break;
    case 7:
      uVar3 = *(undefined4 *)(param_1 + 0x58);
      break;
    case 8:
      uVar3 = *(undefined4 *)(param_1 + 0x5c);
      break;
    case 9:
      uVar9 = *(undefined8 *)(param_1 + 0x60);
      goto LAB_0038a478;
    case 10:
      uVar9 = *(undefined8 *)(param_1 + 0x68);
LAB_0038a478:
      *(undefined8 *)pQVar7 = uVar9;
      return;
    case 0xb:
      uVar3 = *(undefined4 *)(param_1 + 0x70);
      break;
    case 0xc:
      uVar3 = *(undefined4 *)(param_1 + 0x74);
      break;
    default:
      return;
    }
    *(undefined4 *)pQVar7 = uVar3;
    return;
  }
  switch(param_3) {
  case 0:
    QUrl::QUrl((QUrl *)&local_8,(QUrl *)param_4[1]);
    QQuickSprite::sourceChanged(param_1,(QUrl *)&local_8);
    goto LAB_0038a020;
  case 1:
    iVar4 = *(int *)param_4[1];
    goto LAB_0038a034;
  case 2:
    iVar4 = *(int *)param_4[1];
    goto LAB_0038a048;
  case 3:
    QVar2 = *(QQuickSprite *)param_4[1];
    goto LAB_0038a05c;
  case 4:
    QQuickSprite::frameCountChanged(param_1,*(int *)param_4[1]);
    break;
  case 5:
    iVar4 = *(int *)param_4[1];
    goto LAB_0038a08c;
  case 6:
    iVar4 = *(int *)param_4[1];
    goto LAB_0038a0a0;
  case 7:
    QQuickSprite::frameRateChanged(param_1,*(double *)param_4[1]);
    break;
  case 8:
    dVar8 = *(double *)param_4[1];
    goto LAB_0038a0c8;
  case 9:
    QQuickSprite::frameDurationChanged(param_1,*(int *)param_4[1]);
    break;
  case 10:
    iVar4 = *(int *)param_4[1];
    goto LAB_0038a0f0;
  case 0xb:
    QVar2 = *(QQuickSprite *)param_4[1];
    goto LAB_0038a104;
  case 0xc:
    pQVar6 = (QUrl *)param_4[1];
LAB_0038a118:
    QUrl::QUrl((QUrl *)&local_8,pQVar6);
    FUN_0038a784(param_1,(QUrl *)&local_8);
LAB_0038a020:
LAB_0038a024:
    QUrl::~QUrl((QUrl *)&local_8);
    break;
  case 0xd:
    iVar4 = *(int *)param_4[1];
LAB_0038a138:
    if (iVar4 == *(int *)(param_1 + 0x4c)) {
      return;
    }
    *(int *)(param_1 + 0x4c) = iVar4;
LAB_0038a034:
    QQuickSprite::frameHeightChanged(param_1,iVar4);
    break;
  case 0xe:
    iVar4 = *(int *)param_4[1];
LAB_0038a154:
    if (iVar4 == *(int *)(param_1 + 0x50)) {
      return;
    }
    *(int *)(param_1 + 0x50) = iVar4;
LAB_0038a048:
    QQuickSprite::frameWidthChanged(param_1,iVar4);
    break;
  case 0xf:
    QVar2 = *(QQuickSprite *)param_4[1];
LAB_0038a170:
    if (param_1[0x48] == QVar2) {
      return;
    }
    param_1[0x48] = QVar2;
LAB_0038a05c:
    QQuickSprite::reverseChanged(param_1,(bool)QVar2);
    break;
  case 0x10:
    uVar3 = *(undefined4 *)param_4[1];
LAB_0038a18c:
    FUN_0038a6d8(param_1,uVar3);
    break;
  case 0x11:
    uVar3 = *(undefined4 *)param_4[1];
LAB_0038a1a0:
    FUN_0038a6bc(param_1,uVar3);
    break;
  case 0x12:
    iVar4 = *(int *)param_4[1];
LAB_0038a1b4:
    if (iVar4 == *(int *)(param_1 + 0x58)) {
      return;
    }
    *(int *)(param_1 + 0x58) = iVar4;
LAB_0038a08c:
    QQuickSprite::frameXChanged(param_1,iVar4);
    break;
  case 0x13:
    iVar4 = *(int *)param_4[1];
LAB_0038a1d0:
    if (iVar4 == *(int *)(param_1 + 0x5c)) {
      return;
    }
    *(int *)(param_1 + 0x5c) = iVar4;
LAB_0038a0a0:
    QQuickSprite::frameYChanged(param_1,iVar4);
    break;
  case 0x14:
    uVar9 = *(undefined8 *)param_4[1];
    goto LAB_0038a1f0;
  case 0x15:
    dVar8 = *(double *)param_4[1];
LAB_0038a200:
    if (dVar8 == *(double *)(param_1 + 0x68)) {
      return;
    }
    *(double *)(param_1 + 0x68) = dVar8;
LAB_0038a0c8:
    QQuickSprite::frameRateVariationChanged(param_1,dVar8);
    break;
  case 0x16:
    uVar3 = *(undefined4 *)param_4[1];
    goto LAB_0038a220;
  case 0x17:
    iVar4 = *(int *)param_4[1];
LAB_0038a230:
    if (iVar4 == *(int *)(param_1 + 0x74)) {
      return;
    }
    *(int *)(param_1 + 0x74) = iVar4;
LAB_0038a0f0:
    QQuickSprite::frameDurationVariationChanged(param_1,iVar4);
    break;
  case 0x18:
    QVar2 = *(QQuickSprite *)param_4[1];
LAB_0038a24c:
    if (param_1[0x78] == QVar2) {
      return;
    }
    param_1[0x78] = QVar2;
LAB_0038a104:
    QQuickSprite::frameSyncChanged(param_1,(bool)QVar2);
    break;
  case 0x19:
    QQuickSprite::startImageLoading(param_1);
  }
switchD_0038a000_default:
  return;
}

