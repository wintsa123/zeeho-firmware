// 功能：调用 QQuickParticleSystem::runningChanged 处理状态变化。
// rea decompile_all
// name: FUN_0013e6f4
// address: 0x13e6f4
// body: available
// range: 0x13e6f4-0x13e96f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13e738 to 0x11e0a0 QQuickParticleSystem::systemInitialized (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13e750 to 0x11dff0 QQuickParticleSystem::runningChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13e768 to 0x11d1c0 QQuickParticleSystem::pausedChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13e780 to 0x11d8c0 QQuickParticleSystem::emptyChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13e794 to 0x11cc70 QQuickParticleSystem::setRunning (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13e7bc to 0x11e240 QQuickParticleSystem::setPaused (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13e7d4 to 0x11e000 QQuickParticleSystem::reset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13e824 to 0x11ccd0 QQuickParticleSystem::emittersChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13e83c to 0x11dd40 QQuickParticleSystem::loadPainter (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13e84c to 0x11e530 QQuickParticleSystem::createEngine (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13e864 to 0x11d3d0 QQuickParticleSystem::particleStateChange (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the exec
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_0013e6f4(QQuickParticleSystem *param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined1 uVar4;
  QQuickParticleSystem QVar5;
  
  if (param_2 != 0) {
    if (param_2 != 10) {
      if (param_2 == 1) {
        if (param_3 == 1) {
          QVar5 = param_1[0x1a9];
        }
        else if (param_3 == 2) {
          QVar5 = param_1[0x1ab];
        }
        else {
          if (param_3 != 0) {
            return;
          }
          QVar5 = param_1[0x160];
        }
        *(QQuickParticleSystem *)*param_4 = QVar5;
        return;
      }
      if (param_2 != 2) {
        return;
      }
      if (param_3 != 0) {
        if (param_3 != 1) {
          return;
        }
        uVar4 = *(undefined1 *)*param_4;
        goto LAB_0013e7b4;
      }
      uVar4 = *(undefined1 *)*param_4;
      goto LAB_0013e78c;
    }
    puVar1 = (undefined8 *)param_4[1];
    pcVar3 = (code *)*puVar1;
    if ((pcVar3 == QQuickParticleSystem::systemInitialized) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if (pcVar3 == QQuickParticleSystem::runningChanged) {
      if (puVar1[1] == 0) {
        uVar2 = 1;
        goto LAB_0013e8b4;
      }
    }
    else if (pcVar3 == QQuickParticleSystem::pausedChanged) {
      if (puVar1[1] != 0) {
        return;
      }
      uVar2 = 2;
      goto LAB_0013e8b4;
    }
    if (pcVar3 != QQuickParticleSystem::emptyChanged) {
      return;
    }
    if (puVar1[1] != 0) {
      return;
    }
    uVar2 = 3;
LAB_0013e8b4:
    *(undefined4 *)*param_4 = uVar2;
    return;
  }
  switch(param_3) {
  case 0:
    QQuickParticleSystem::systemInitialized(param_1);
    return;
  case 1:
    QQuickParticleSystem::runningChanged(param_1,*(bool *)param_4[1]);
    return;
  case 2:
    QQuickParticleSystem::pausedChanged(param_1,*(bool *)param_4[1]);
    return;
  case 3:
    QQuickParticleSystem::emptyChanged(param_1,*(bool *)param_4[1]);
    return;
  case 5:
    uVar4 = 0;
    break;
  case 6:
    QQuickParticleSystem::setRunning(param_1,false);
  case 4:
    uVar4 = 1;
    break;
  case 7:
    uVar4 = 1;
    goto LAB_0013e7b4;
  case 8:
    uVar4 = 0;
    goto LAB_0013e7b4;
  case 9:
    QQuickParticleSystem::reset(param_1);
    return;
  case 10:
    uVar4 = *(undefined1 *)param_4[1];
    break;
  case 0xb:
    uVar4 = *(undefined1 *)param_4[1];
LAB_0013e7b4:
    QQuickParticleSystem::setPaused(param_1,(bool)uVar4);
    return;
  case 0xc:
    uVar2 = (**(code **)(*(long *)param_1 + 0x168))(param_1);
    if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
      return;
    }
    *(undefined4 *)*param_4 = uVar2;
    return;
  case 0xd:
    QQuickParticleSystem::emittersChanged(param_1);
    return;
  case 0xe:
    QQuickParticleSystem::loadPainter(param_1,*(QQuickParticlePainter **)param_4[1]);
    return;
  case 0xf:
    QQuickParticleSystem::createEngine(param_1);
    return;
  case 0x10:
    QQuickParticleSystem::particleStateChange(param_1,*(int *)param_4[1]);
    return;
  default:
    return;
  }
LAB_0013e78c:
  QQuickParticleSystem::setRunning(param_1,(bool)uVar4);
  return;
}

