// 功能：调用 QQuickParticleAffector::systemChanged 处理状态变化。
// rea decompile_all
// name: FUN_0012f1e0
// address: 0x12f1e0
// body: available
// range: 0x12f1e0-0x12f55f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012f1e0(QQuickParticleAffector *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  QQuickParticleAffector QVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  byte bVar5;
  QQuickParticleExtruder *pQVar6;
  code *pcVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  undefined8 *local_10;
  undefined8 local_8;
  
  if (param_2 != 0) {
    if (param_2 == 0xc) {
      puVar8 = (undefined4 *)*param_4;
      switch(param_3) {
      case 0:
      case 7:
        if (*(int *)param_4[1] == 0) {
LAB_0012f348:
          uVar3 = FUN_0013047c();
          goto LAB_0012f34c;
        }
        break;
      case 4:
      case 0xb:
        if (*(int *)param_4[1] == 0) {
LAB_0012f374:
          uVar3 = FUN_00122384();
          goto LAB_0012f34c;
        }
      }
switchD_0012f344_caseD_1:
      uVar3 = 0xffffffff;
LAB_0012f34c:
      *puVar8 = uVar3;
      return;
    }
    if (param_2 == 10) {
      puVar1 = (undefined8 *)param_4[1];
      pcVar7 = (code *)*puVar1;
      if ((pcVar7 == QQuickParticleAffector::systemChanged) && (puVar1[1] == 0)) {
        *(undefined4 *)*param_4 = 0;
        return;
      }
      if ((pcVar7 == QQuickParticleAffector::groupsChanged) && (puVar1[1] == 0)) {
        uVar3 = 1;
      }
      else {
        if (pcVar7 == QQuickParticleAffector::enabledChanged) {
          if (puVar1[1] == 0) {
            uVar3 = 2;
            goto LAB_0012f3c8;
          }
        }
        else if ((pcVar7 == QQuickParticleAffector::onceChanged) && (puVar1[1] == 0)) {
          uVar3 = 3;
          goto LAB_0012f3c8;
        }
        if ((pcVar7 == QQuickParticleAffector::shapeChanged) && (puVar1[1] == 0)) {
          uVar3 = 4;
        }
        else if ((pcVar7 == QQuickParticleAffector::affected) && (puVar1[1] == 0)) {
          uVar3 = 5;
        }
        else {
          if (pcVar7 != QQuickParticleAffector::whenCollidingWithChanged) {
            return;
          }
          if (puVar1[1] != 0) {
            return;
          }
          uVar3 = 6;
        }
      }
LAB_0012f3c8:
      *(undefined4 *)*param_4 = uVar3;
      return;
    }
    if (param_2 == 0xb) {
      puVar8 = (undefined4 *)*param_4;
      if (param_3 == 0) goto LAB_0012f348;
      if (param_3 == 5) goto LAB_0012f374;
      goto switchD_0012f344_caseD_1;
    }
    if (param_2 != 1) {
      if (param_2 != 2) {
        return;
      }
      pbVar9 = (byte *)*param_4;
      switch(param_3) {
      case 0:
        goto switchD_0012f55c_caseD_0;
      case 1:
        goto switchD_0012f55c_caseD_1;
      case 2:
        goto switchD_0012f55c_caseD_2;
      case 3:
        goto switchD_0012f55c_caseD_3;
      case 4:
        goto switchD_0012f55c_caseD_4;
      case 5:
        goto switchD_0012f55c_caseD_5;
      default:
        return;
      }
    }
    pbVar9 = (byte *)*param_4;
    switch(param_3) {
    case 0:
      uVar4 = *(undefined8 *)(param_1 + 0x28);
      break;
    case 1:
      param_1 = param_1 + 0x30;
      goto LAB_0012f4cc;
    case 2:
      param_1 = param_1 + 0x68;
LAB_0012f4cc:
      FUN_0013034c(&local_10,param_1);
      puVar1 = local_10;
      local_10 = &QListData::shared_null;
      local_8 = *(undefined8 *)pbVar9;
      *(undefined8 **)pbVar9 = puVar1;
      FUN_00120574();
      FUN_00120574(&local_10);
      return;
    case 3:
      bVar5 = (byte)param_1[0x20] >> 3;
      goto LAB_0012f518;
    case 4:
      bVar5 = (byte)param_1[0x20] >> 2;
LAB_0012f518:
      *pbVar9 = bVar5 & 1;
      return;
    case 5:
      uVar4 = *(undefined8 *)(param_1 + 0x60);
      break;
    default:
      return;
    }
    *(undefined8 *)pbVar9 = uVar4;
    return;
  }
  switch(param_3) {
  case 0:
    QQuickParticleAffector::systemChanged(param_1,*(QQuickParticleSystem **)param_4[1]);
    break;
  case 1:
    QQuickParticleAffector::groupsChanged(param_1,(QStringList *)param_4[1]);
    break;
  case 2:
    bVar5 = *(undefined1 *)param_4[1];
    goto LAB_0012f23c;
  case 3:
    bVar5 = *(undefined1 *)param_4[1];
    goto LAB_0012f24c;
  case 4:
    pQVar6 = *(QQuickParticleExtruder **)param_4[1];
    goto LAB_0012f25c;
  case 5:
    QQuickParticleAffector::affected(param_1,*(double *)param_4[1],*(double *)param_4[2]);
    break;
  case 6:
    QQuickParticleAffector::whenCollidingWithChanged(param_1,(QStringList *)param_4[1]);
    break;
  case 7:
    pbVar9 = (byte *)param_4[1];
switchD_0012f55c_caseD_0:
    FUN_00130304(param_1,*(undefined8 *)pbVar9);
    break;
  case 8:
    pbVar9 = (byte *)param_4[1];
switchD_0012f55c_caseD_1:
    FUN_001305c4(param_1,pbVar9);
    break;
  case 9:
    pbVar9 = (byte *)param_4[1];
switchD_0012f55c_caseD_3:
    QVar2 = param_1[0x20];
    bVar5 = *pbVar9;
    if (((byte)QVar2 >> 3 & 1) == bVar5) {
      return;
    }
    param_1[0x20] =
         (QQuickParticleAffector)((byte)QVar2 & 0xf0 | (byte)QVar2 & 7 | (bVar5 & 1) << 3);
LAB_0012f23c:
    QQuickParticleAffector::enabledChanged(param_1,(bool)bVar5);
    break;
  case 10:
    pbVar9 = (byte *)param_4[1];
switchD_0012f55c_caseD_4:
    QVar2 = param_1[0x20];
    bVar5 = *pbVar9;
    if (((byte)QVar2 >> 2 & 1) == bVar5) {
      return;
    }
    param_1[0x20] =
         (QQuickParticleAffector)((byte)QVar2 & 0xf8 | (byte)QVar2 & 3 | (bVar5 & 1) << 2 | 1);
LAB_0012f24c:
    QQuickParticleAffector::onceChanged(param_1,(bool)bVar5);
    break;
  case 0xb:
    pbVar9 = (byte *)param_4[1];
switchD_0012f55c_caseD_5:
    pQVar6 = *(QQuickParticleExtruder **)pbVar9;
    if (pQVar6 == *(QQuickParticleExtruder **)(param_1 + 0x60)) {
      return;
    }
    *(QQuickParticleExtruder **)(param_1 + 0x60) = pQVar6;
LAB_0012f25c:
    QQuickParticleAffector::shapeChanged(param_1,pQVar6);
    break;
  case 0xc:
    pbVar9 = (byte *)param_4[1];
switchD_0012f55c_caseD_2:
    FUN_0013062c(param_1,pbVar9);
    break;
  case 0xd:
    QQuickParticleAffector::updateOffsets();
  }
  return;
}

