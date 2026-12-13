// 功能：调用 QQuickShaderEffectSource::wrapModeChanged 处理状态变化。
// rea decompile_all
// name: FUN_00378e14
// address: 0x378e14
// body: available
// range: 0x378e14-0x3791db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x378e38 to 0x2157e0 QQuickShaderEffectSource::wrapModeChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x378e3c to 0x20a750 QQuickShaderEffectSource::sourceItemChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x378e40 to 0x20b8d0 QQuickShaderEffectSource::sourceRectChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x378e44 to 0x205700 QQuickShaderEffectSource::textureSizeChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x378e48 to 0x203e20 QQuickShaderEffectSource::formatChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x378e4c to 0x207110 QQuickShaderEffectSource::liveChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x378e50 to 0x20a710 QQuickShaderEffectSource::hideSourceChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x378e54 to 0x206920 QQuickShaderEffectSource::mipmapChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x378e58 to 0x2137d0 QQuickShaderEffectSource::recursiveChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x378e5c to 0x2065e0 QQuickShaderEffectSource::textureMirroringChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x378e60 to 0x2074c0 QQuickShaderEffectSource::samplesChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not establi
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_00378e14(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 QQuickShaderEffectSource *param_5,int param_6,int param_7,undefined8 *param_8)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  QSize *pQVar6;
  
  if (param_6 == 0) {
    switch(param_7) {
    case 0:
      QQuickShaderEffectSource::wrapModeChanged(param_5);
      return;
    case 1:
      QQuickShaderEffectSource::sourceItemChanged(param_5);
      return;
    case 2:
      QQuickShaderEffectSource::sourceRectChanged(param_5);
      return;
    case 3:
      QQuickShaderEffectSource::textureSizeChanged(param_5);
      return;
    case 4:
      QQuickShaderEffectSource::formatChanged(param_5);
      return;
    case 5:
      QQuickShaderEffectSource::liveChanged(param_5);
      return;
    case 6:
      QQuickShaderEffectSource::hideSourceChanged(param_5);
      return;
    case 7:
      QQuickShaderEffectSource::mipmapChanged(param_5);
      return;
    case 8:
      QQuickShaderEffectSource::recursiveChanged(param_5);
      return;
    case 9:
      QQuickShaderEffectSource::textureMirroringChanged(param_5);
      return;
    case 10:
      QQuickShaderEffectSource::samplesChanged(param_5);
      return;
    case 0xb:
      QQuickShaderEffectSource::scheduledUpdateCompleted(param_5);
      return;
    case 0xc:
      QQuickShaderEffectSource::sourceItemDestroyed((QObject *)param_5);
      return;
    case 0xd:
      QQuickShaderEffectSource::invalidateSceneGraph(param_5);
      return;
    case 0xe:
      QQuickShaderEffectSource::scheduleUpdate(param_5);
      return;
    default:
      return;
    }
  }
  if (param_6 == 10) {
    puVar1 = (undefined8 *)param_8[1];
    pcVar4 = (code *)*puVar1;
    if ((pcVar4 == QQuickShaderEffectSource::wrapModeChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_8 = 0;
      return;
    }
    if ((pcVar4 == QQuickShaderEffectSource::sourceItemChanged) && (puVar1[1] == 0)) {
      uVar3 = 1;
      goto LAB_00378ec8;
    }
    if ((pcVar4 == QQuickShaderEffectSource::sourceRectChanged) && (puVar1[1] == 0)) {
      uVar3 = 2;
      goto LAB_00378ec8;
    }
    if ((pcVar4 == QQuickShaderEffectSource::textureSizeChanged) && (puVar1[1] == 0)) {
      uVar3 = 3;
      goto LAB_00378ec8;
    }
    if (pcVar4 == QQuickShaderEffectSource::formatChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 4;
        goto LAB_00378ec8;
      }
LAB_00379194:
      if (pcVar4 != QQuickShaderEffectSource::hideSourceChanged) {
LAB_00378f70:
        if ((pcVar4 == QQuickShaderEffectSource::mipmapChanged) && (puVar1[1] == 0)) {
          uVar3 = 7;
          goto LAB_00378ec8;
        }
      }
    }
    else {
      if (pcVar4 == QQuickShaderEffectSource::liveChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 5;
          goto LAB_00378ec8;
        }
        goto LAB_00379194;
      }
      if (pcVar4 != QQuickShaderEffectSource::hideSourceChanged) goto LAB_00378f70;
      if (puVar1[1] == 0) {
        uVar3 = 6;
        goto LAB_00378ec8;
      }
    }
    if (pcVar4 == QQuickShaderEffectSource::recursiveChanged) {
      if (puVar1[1] == 0) {
        uVar3 = 8;
        goto LAB_00378ec8;
      }
LAB_003791c4:
      if (pcVar4 == QQuickShaderEffectSource::samplesChanged) {
        return;
      }
    }
    else {
      if (pcVar4 == QQuickShaderEffectSource::textureMirroringChanged) {
        if (puVar1[1] == 0) {
          uVar3 = 9;
          goto LAB_00378ec8;
        }
        goto LAB_003791c4;
      }
      if (pcVar4 == QQuickShaderEffectSource::samplesChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar3 = 10;
        goto LAB_00378ec8;
      }
    }
    if ((pcVar4 != QQuickShaderEffectSource::scheduledUpdateCompleted) || (puVar1[1] != 0)) {
      return;
    }
    uVar3 = 0xb;
LAB_00378ec8:
    *(undefined4 *)*param_8 = uVar3;
    return;
  }
  if (param_6 == 0xb) {
    param_8 = (undefined8 *)*param_8;
    if (param_7 == 1) {
      uVar3 = FUN_002bec30();
    }
    else {
      uVar3 = 0xffffffff;
    }
    goto LAB_00379014;
  }
  if (param_6 != 1) {
    if (param_6 != 2) {
      return;
    }
    pQVar6 = (QSize *)*param_8;
    switch(param_7) {
    case 0:
      QQuickShaderEffectSource::setWrapMode(param_5,*(undefined4 *)pQVar6);
      return;
    case 1:
      QQuickShaderEffectSource::setSourceItem(param_5,*(QQuickItem **)pQVar6);
      return;
    case 2:
      QQuickShaderEffectSource::setSourceRect(param_5,(QRectF *)pQVar6);
      return;
    case 3:
      QQuickShaderEffectSource::setTextureSize(param_5,pQVar6);
      return;
    case 4:
      QQuickShaderEffectSource::setFormat(param_5,*(undefined4 *)pQVar6);
      return;
    case 5:
      QQuickShaderEffectSource::setLive(param_5,(bool)*pQVar6);
      return;
    case 6:
      QQuickShaderEffectSource::setHideSource(param_5,(bool)*pQVar6);
      return;
    case 7:
      QQuickShaderEffectSource::setMipmap(param_5,(bool)*pQVar6);
      return;
    case 8:
      QQuickShaderEffectSource::setRecursive(param_5,(bool)*pQVar6);
      return;
    case 9:
      QQuickShaderEffectSource::setTextureMirroring(param_5,*(undefined4 *)pQVar6);
      return;
    case 10:
      QQuickShaderEffectSource::setSamples(param_5,*(int *)pQVar6);
      return;
    default:
      return;
    }
  }
  param_8 = (undefined8 *)*param_8;
  switch(param_7) {
  case 0:
    uVar3 = QQuickShaderEffectSource::wrapMode(param_5);
    break;
  case 1:
    uVar5 = QQuickShaderEffectSource::sourceItem(param_5);
    goto LAB_0037905c;
  case 2:
    uVar5 = QQuickShaderEffectSource::sourceRect(param_5);
    *param_8 = uVar5;
    param_8[1] = param_2;
    param_8[2] = param_3;
    param_8[3] = param_4;
    return;
  case 3:
    uVar5 = QQuickShaderEffectSource::textureSize(param_5);
LAB_0037905c:
    *param_8 = uVar5;
    return;
  case 4:
    uVar3 = QQuickShaderEffectSource::format(param_5);
    break;
  case 5:
    uVar2 = QQuickShaderEffectSource::live(param_5);
    goto LAB_00379090;
  case 6:
    uVar2 = QQuickShaderEffectSource::hideSource(param_5);
    goto LAB_00379090;
  case 7:
    uVar2 = QQuickShaderEffectSource::mipmap(param_5);
    goto LAB_00379090;
  case 8:
    uVar2 = QQuickShaderEffectSource::recursive(param_5);
LAB_00379090:
    *(undefined1 *)param_8 = uVar2;
    return;
  case 9:
    uVar3 = QQuickShaderEffectSource::textureMirroring(param_5);
    break;
  case 10:
    uVar3 = QQuickShaderEffectSource::samples(param_5);
    break;
  default:
    goto switchD_0037904c_default;
  }
LAB_00379014:
  *(undefined4 *)param_8 = uVar3;
switchD_0037904c_default:
  return;
}

