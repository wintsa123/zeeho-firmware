// 功能：调用 QQuickParticleEmitter::particlesPerSecondChanged 处理状态变化。
// rea decompile_all
// name: FUN_00131204
// address: 0x131204
// body: available
// range: 0x131204-0x131c57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00131204(QQuickParticleEmitter *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  QQuickParticleExtruder *pQVar4;
  QQuickDirection *pQVar5;
  code *pcVar6;
  undefined8 uVar7;
  double *pdVar8;
  int *piVar9;
  undefined4 *puVar10;
  QQuickParticleEmitter *pQVar11;
  double dVar12;
  undefined8 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickParticleEmitter::emitParticles(param_1,*(undefined8 *)param_4[1]);
      return;
    case 1:
      QQuickParticleEmitter::particlesPerSecondChanged(param_1,*(double *)param_4[1]);
      return;
    case 2:
      QQuickParticleEmitter::particleDurationChanged(param_1,*(int *)param_4[1]);
      return;
    case 3:
      QQuickParticleEmitter::enabledChanged(param_1,*(bool *)param_4[1]);
      return;
    case 4:
      QQuickParticleEmitter::systemChanged(param_1,*(QQuickParticleSystem **)param_4[1]);
      return;
    case 5:
      QQuickParticleEmitter::groupChanged(param_1,(QString *)param_4[1]);
      return;
    case 6:
      QQuickParticleEmitter::particleDurationVariationChanged(param_1,*(int *)param_4[1]);
      return;
    case 7:
      QQuickParticleEmitter::extruderChanged(param_1,*(QQuickParticleExtruder **)param_4[1]);
      return;
    case 8:
      QQuickParticleEmitter::particleSizeChanged(param_1,*(double *)param_4[1]);
      return;
    case 9:
      QQuickParticleEmitter::particleEndSizeChanged(param_1,*(double *)param_4[1]);
      return;
    case 10:
      QQuickParticleEmitter::particleSizeVariationChanged(param_1,*(double *)param_4[1]);
      return;
    case 0xb:
      QQuickParticleEmitter::velocityChanged(param_1,*(QQuickDirection **)param_4[1]);
      return;
    case 0xc:
      QQuickParticleEmitter::accelerationChanged(param_1,*(QQuickDirection **)param_4[1]);
      return;
    case 0xd:
      QQuickParticleEmitter::maximumEmittedChanged(param_1,*(int *)param_4[1]);
      return;
    case 0xe:
      QQuickParticleEmitter::particleCountChanged(param_1);
      return;
    case 0xf:
      QQuickParticleEmitter::velocityFromMovementChanged(param_1);
      return;
    case 0x10:
      QQuickParticleEmitter::startTimeChanged(param_1,*(int *)param_4[1]);
      return;
    case 0x11:
      QQuickParticleEmitter::pulse(param_1,*(int *)param_4[1]);
      return;
    case 0x12:
      QQuickParticleEmitter::burst(param_1,*(int *)param_4[1]);
      return;
    case 0x13:
      QQuickParticleEmitter::burst
                (param_1,*(int *)param_4[1],*(double *)param_4[2],*(double *)param_4[3]);
      return;
    case 0x14:
      QQuickParticleEmitter::setEnabled(param_1,*(bool *)param_4[1]);
      return;
    case 0x15:
      goto switchD_00131234_caseD_15;
    case 0x16:
      iVar2 = *(int *)param_4[1];
      if (iVar2 == *(int *)(param_1 + 0x28)) {
        return;
      }
      *(int *)(param_1 + 0x28) = iVar2;
      QQuickParticleEmitter::particleDurationChanged(param_1,iVar2);
      return;
    case 0x17:
      FUN_00132684(param_1,*(undefined8 *)param_4[1]);
      return;
    case 0x18:
      FUN_001326d8(param_1,param_4[1]);
      return;
    case 0x19:
      iVar2 = *(int *)param_4[1];
      if (iVar2 == *(int *)(param_1 + 0x2c)) {
        return;
      }
      *(int *)(param_1 + 0x2c) = iVar2;
      QQuickParticleEmitter::particleDurationVariationChanged(param_1,iVar2);
      return;
    case 0x1a:
      pQVar4 = *(QQuickParticleExtruder **)param_4[1];
      if (pQVar4 == *(QQuickParticleExtruder **)(param_1 + 0x40)) {
        return;
      }
      *(QQuickParticleExtruder **)(param_1 + 0x40) = pQVar4;
      QQuickParticleEmitter::extruderChanged(param_1,pQVar4);
      return;
    case 0x1b:
      dVar12 = *(double *)param_4[1];
      if (dVar12 == *(double *)(param_1 + 0x60)) {
        return;
      }
      *(double *)(param_1 + 0x60) = dVar12;
      QQuickParticleEmitter::particleSizeChanged(param_1,dVar12);
      return;
    case 0x1c:
      dVar12 = *(double *)param_4[1];
      if (dVar12 == *(double *)(param_1 + 0x68)) {
        return;
      }
      *(double *)(param_1 + 0x68) = dVar12;
      QQuickParticleEmitter::particleEndSizeChanged(param_1,dVar12);
      return;
    case 0x1d:
      dVar12 = *(double *)param_4[1];
      if (dVar12 == *(double *)(param_1 + 0x70)) {
        return;
      }
      *(double *)(param_1 + 0x70) = dVar12;
      QQuickParticleEmitter::particleSizeVariationChanged(param_1,dVar12);
      return;
    case 0x1e:
      pQVar5 = *(QQuickDirection **)param_4[1];
      if (pQVar5 == *(QQuickDirection **)(param_1 + 0x50)) {
        return;
      }
      *(QQuickDirection **)(param_1 + 0x50) = pQVar5;
      QQuickParticleEmitter::velocityChanged(param_1,pQVar5);
      return;
    case 0x1f:
      pQVar5 = *(QQuickDirection **)param_4[1];
      if (pQVar5 == *(QQuickDirection **)(param_1 + 0x58)) {
        return;
      }
      *(QQuickDirection **)(param_1 + 0x58) = pQVar5;
      QQuickParticleEmitter::accelerationChanged(param_1,pQVar5);
      return;
    case 0x20:
      QQuickParticleEmitter::setMaxParticleCount(param_1,*(int *)param_4[1]);
      return;
    case 0x21:
      iVar2 = *(int *)param_4[1];
      if (iVar2 == *(int *)(param_1 + 0x80)) {
        return;
      }
      *(int *)(param_1 + 0x80) = iVar2;
      QQuickParticleEmitter::startTimeChanged(param_1,iVar2);
      return;
    case 0x22:
      (**(code **)(*(long *)param_1 + 0x170))();
      return;
    default:
      return;
    }
  }
  if (param_2 == 0xc) {
    piVar9 = (int *)*param_4;
    if (param_3 == 0xc) {
      if (*(int *)param_4[1] == 0) {
        iVar2 = FUN_0012080c();
        *piVar9 = iVar2;
        return;
      }
      *piVar9 = -1;
      return;
    }
    if (param_3 < 0xd) {
      if (param_3 == 4) {
        if (*(int *)param_4[1] == 0) {
          iVar2 = FUN_0013047c();
          *piVar9 = iVar2;
          return;
        }
        *piVar9 = -1;
        return;
      }
      if (param_3 < 5) {
        if (param_3 == 0) {
          if (*(int *)param_4[1] != 0) {
            *piVar9 = -1;
            return;
          }
          if (DAT_00175ea8 == 0) {
            QMetaObject::normalizedType("QQmlV4Handle");
            iVar2 = QMetaType::registerNormalizedType(&local_8,FUN_00120364,FUN_00120368,8,0x103,0);
            FUN_00120440(&local_8);
            DAT_00175ea8 = iVar2;
          }
          *piVar9 = DAT_00175ea8;
          return;
        }
      }
      else {
        if (param_3 == 7) {
          if (*(int *)param_4[1] == 0) {
            iVar2 = FUN_00122384();
            *piVar9 = iVar2;
            return;
          }
          *piVar9 = -1;
          return;
        }
        if (param_3 == 0xb) {
          if (*(int *)param_4[1] == 0) {
            iVar2 = FUN_0012080c();
            *piVar9 = iVar2;
            return;
          }
          *piVar9 = -1;
          return;
        }
      }
    }
    else {
      if (param_3 == 0x1a) {
        if (*(int *)param_4[1] == 0) {
          iVar2 = FUN_00122384();
          *piVar9 = iVar2;
          return;
        }
        *piVar9 = -1;
        return;
      }
      if (param_3 < 0x1b) {
        if (param_3 == 0x17) {
          if (*(int *)param_4[1] == 0) {
            iVar2 = FUN_0013047c();
            *piVar9 = iVar2;
            return;
          }
          *piVar9 = -1;
          return;
        }
      }
      else {
        if (param_3 == 0x1e) {
          if (*(int *)param_4[1] == 0) {
            iVar2 = FUN_0012080c();
            *piVar9 = iVar2;
            return;
          }
          *piVar9 = -1;
          return;
        }
        if (param_3 == 0x1f) {
          if (*(int *)param_4[1] == 0) {
            iVar2 = FUN_0012080c();
            *piVar9 = iVar2;
            return;
          }
          *piVar9 = -1;
          return;
        }
      }
    }
    *piVar9 = -1;
    return;
  }
  if (param_2 != 10) {
    if (param_2 == 0xb) {
      puVar10 = (undefined4 *)*param_4;
      if (param_3 == 2) {
        uVar3 = FUN_00122384();
        *puVar10 = uVar3;
        return;
      }
      if (param_3 < 3) {
        if (param_3 == 0) {
          uVar3 = FUN_0013047c();
          *puVar10 = uVar3;
          return;
        }
      }
      else if (param_3 - 0xcU < 2) {
        uVar3 = FUN_0012080c();
        *puVar10 = uVar3;
        return;
      }
      *puVar10 = 0xffffffff;
      return;
    }
    if (param_2 == 1) {
      pQVar11 = (QQuickParticleEmitter *)*param_4;
      switch(param_3) {
      case 0:
        *(undefined8 *)pQVar11 = *(undefined8 *)(param_1 + 0x38);
        return;
      case 1:
        local_8 = *(undefined8 *)(param_1 + 0xf0);
        FUN_001203c4();
        uVar7 = *(undefined8 *)pQVar11;
        *(undefined8 *)pQVar11 = local_8;
        local_8 = uVar7;
        FUN_001221cc();
        return;
      case 2:
        *(undefined8 *)pQVar11 = *(undefined8 *)(param_1 + 0x40);
        return;
      case 3:
        *pQVar11 = param_1[0x30];
        return;
      case 4:
        *(undefined4 *)pQVar11 = *(undefined4 *)(param_1 + 0x80);
        return;
      case 5:
        *(undefined8 *)pQVar11 = *(undefined8 *)(param_1 + 0x20);
        return;
      case 6:
        *(undefined4 *)pQVar11 = *(undefined4 *)(param_1 + 0x28);
        return;
      case 7:
        *(undefined4 *)pQVar11 = *(undefined4 *)(param_1 + 0x2c);
        return;
      case 8:
        *(undefined4 *)pQVar11 = *(undefined4 *)(param_1 + 0x98);
        return;
      case 9:
        *(undefined8 *)pQVar11 = *(undefined8 *)(param_1 + 0x60);
        return;
      case 10:
        *(undefined8 *)pQVar11 = *(undefined8 *)(param_1 + 0x68);
        return;
      case 0xb:
        *(undefined8 *)pQVar11 = *(undefined8 *)(param_1 + 0x70);
        return;
      case 0xc:
        *(undefined8 *)pQVar11 = *(undefined8 *)(param_1 + 0x50);
        return;
      case 0xd:
        *(undefined8 *)pQVar11 = *(undefined8 *)(param_1 + 0x58);
        return;
      case 0xe:
        *(undefined8 *)pQVar11 = *(undefined8 *)(param_1 + 0xa0);
        return;
      default:
        return;
      }
    }
    if (param_2 != 2) {
      return;
    }
    pdVar8 = (double *)*param_4;
    switch(param_3) {
    case 0:
      FUN_00132684(param_1,*pdVar8);
      return;
    case 1:
      FUN_001326d8();
      return;
    case 2:
      goto switchD_00131ad0_caseD_2;
    case 3:
      QQuickParticleEmitter::setEnabled(param_1,*(bool *)pdVar8);
      return;
    case 4:
      iVar2 = *(int *)pdVar8;
      if (iVar2 == *(int *)(param_1 + 0x80)) {
        return;
      }
      *(int *)(param_1 + 0x80) = iVar2;
      QQuickParticleEmitter::startTimeChanged(param_1,iVar2);
      return;
    case 5:
      dVar12 = *pdVar8;
      if (dVar12 == *(double *)(param_1 + 0x20)) {
        return;
      }
      *(double *)(param_1 + 0x20) = dVar12;
      QQuickParticleEmitter::particlesPerSecondChanged(param_1,dVar12);
      return;
    case 6:
      iVar2 = *(int *)pdVar8;
      if (iVar2 == *(int *)(param_1 + 0x28)) {
        return;
      }
      *(int *)(param_1 + 0x28) = iVar2;
      QQuickParticleEmitter::particleDurationChanged(param_1,iVar2);
      return;
    case 7:
      iVar2 = *(int *)pdVar8;
      if (iVar2 == *(int *)(param_1 + 0x2c)) {
        return;
      }
      *(int *)(param_1 + 0x2c) = iVar2;
      QQuickParticleEmitter::particleDurationVariationChanged(param_1,iVar2);
      return;
    case 8:
      QQuickParticleEmitter::setMaxParticleCount(param_1,*(int *)pdVar8);
      return;
    case 9:
      dVar12 = *pdVar8;
      if (dVar12 == *(double *)(param_1 + 0x60)) {
        return;
      }
      *(double *)(param_1 + 0x60) = dVar12;
      QQuickParticleEmitter::particleSizeChanged(param_1,dVar12);
      return;
    case 10:
      dVar12 = *pdVar8;
      if (dVar12 == *(double *)(param_1 + 0x68)) {
        return;
      }
      *(double *)(param_1 + 0x68) = dVar12;
      QQuickParticleEmitter::particleEndSizeChanged(param_1,dVar12);
      return;
    case 0xb:
      dVar12 = *pdVar8;
      if (dVar12 == *(double *)(param_1 + 0x70)) {
        return;
      }
      *(double *)(param_1 + 0x70) = dVar12;
      QQuickParticleEmitter::particleSizeVariationChanged(param_1,dVar12);
      return;
    case 0xc:
      pQVar5 = (QQuickDirection *)*pdVar8;
      if (pQVar5 == *(QQuickDirection **)(param_1 + 0x50)) {
        return;
      }
      *(QQuickDirection **)(param_1 + 0x50) = pQVar5;
      QQuickParticleEmitter::velocityChanged(param_1,pQVar5);
      return;
    case 0xd:
      pQVar5 = (QQuickDirection *)*pdVar8;
      if (pQVar5 == *(QQuickDirection **)(param_1 + 0x58)) {
        return;
      }
      *(QQuickDirection **)(param_1 + 0x58) = pQVar5;
      QQuickParticleEmitter::accelerationChanged(param_1,pQVar5);
      return;
    case 0xe:
      QQuickParticleEmitter::setVelocityFromMovement(param_1,*pdVar8);
      return;
    default:
      return;
    }
  }
  puVar10 = (undefined4 *)*param_4;
  puVar1 = (undefined8 *)param_4[1];
  pcVar6 = (code *)*puVar1;
  if ((pcVar6 == QQuickParticleEmitter::emitParticles) && (puVar1[1] == 0)) {
    *puVar10 = 0;
    return;
  }
  if ((pcVar6 == QQuickParticleEmitter::particlesPerSecondChanged) && (puVar1[1] == 0)) {
    *puVar10 = 1;
    return;
  }
  if ((pcVar6 == QQuickParticleEmitter::particleDurationChanged) && (puVar1[1] == 0)) {
    *puVar10 = 2;
    return;
  }
  if ((pcVar6 == QQuickParticleEmitter::enabledChanged) && (puVar1[1] == 0)) {
    *puVar10 = 3;
    return;
  }
  if ((pcVar6 == QQuickParticleEmitter::systemChanged) && (puVar1[1] == 0)) {
    *puVar10 = 4;
    return;
  }
  if ((pcVar6 == QQuickParticleEmitter::groupChanged) && (puVar1[1] == 0)) {
    *puVar10 = 5;
    return;
  }
  if ((pcVar6 == QQuickParticleEmitter::particleDurationVariationChanged) && (puVar1[1] == 0)) {
    *puVar10 = 6;
    return;
  }
  if ((pcVar6 == QQuickParticleEmitter::extruderChanged) && (puVar1[1] == 0)) {
    *puVar10 = 7;
    return;
  }
  if (pcVar6 == QQuickParticleEmitter::particleSizeChanged) {
    if (puVar1[1] == 0) {
      *puVar10 = 8;
      return;
    }
  }
  else if (pcVar6 == QQuickParticleEmitter::particleEndSizeChanged) {
    if (puVar1[1] == 0) {
      *puVar10 = 9;
      return;
    }
    goto LAB_00131c34;
  }
  if ((pcVar6 == QQuickParticleEmitter::particleSizeVariationChanged) && (puVar1[1] == 0)) {
    *puVar10 = 10;
    return;
  }
LAB_00131c34:
  if (pcVar6 == QQuickParticleEmitter::velocityChanged) {
    if (puVar1[1] == 0) {
      *puVar10 = 0xb;
      return;
    }
  }
  else if ((pcVar6 == QQuickParticleEmitter::accelerationChanged) && (puVar1[1] == 0)) {
    *puVar10 = 0xc;
    return;
  }
  if ((pcVar6 == QQuickParticleEmitter::maximumEmittedChanged) && (puVar1[1] == 0)) {
    *puVar10 = 0xd;
  }
  else {
    if (pcVar6 == QQuickParticleEmitter::particleCountChanged) {
      if (puVar1[1] == 0) {
        *puVar10 = 0xe;
        return;
      }
    }
    else if ((pcVar6 == QQuickParticleEmitter::velocityFromMovementChanged) && (puVar1[1] == 0)) {
      *puVar10 = 0xf;
      return;
    }
    if ((pcVar6 == QQuickParticleEmitter::startTimeChanged) && (puVar1[1] == 0)) {
      *puVar10 = 0x10;
    }
  }
  return;
switchD_00131234_caseD_15:
  dVar12 = *(double *)param_4[1];
  if (dVar12 == *(double *)(param_1 + 0x20)) {
    return;
  }
  *(double *)(param_1 + 0x20) = dVar12;
  QQuickParticleEmitter::particlesPerSecondChanged(param_1,dVar12);
  return;
switchD_00131ad0_caseD_2:
  pQVar4 = (QQuickParticleExtruder *)*pdVar8;
  if (pQVar4 == *(QQuickParticleExtruder **)(param_1 + 0x40)) {
    return;
  }
  *(QQuickParticleExtruder **)(param_1 + 0x40) = pQVar4;
  QQuickParticleEmitter::extruderChanged(param_1,pQVar4);
  return;
}

