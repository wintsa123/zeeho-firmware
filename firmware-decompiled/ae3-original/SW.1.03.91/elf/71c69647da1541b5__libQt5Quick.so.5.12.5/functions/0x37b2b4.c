// 功能：调用 QQuickShaderEffect::fragmentShaderChanged 处理状态变化。
// rea decompile_all
// name: FUN_0037b2b4
// address: 0x37b2b4
// body: available
// range: 0x37b2b4-0x37b5e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037b2b4(QQuickShaderEffect *param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  QArrayData *pQVar7;
  QVariant *pQVar8;
  QArrayData *local_20;
  undefined4 local_18;
  QArrayData *local_10;
  undefined4 local_8;
  
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QQuickShaderEffect::fragmentShaderChanged(param_1);
      return;
    case 1:
      QQuickShaderEffect::vertexShaderChanged(param_1);
      return;
    case 2:
      QQuickShaderEffect::blendingChanged(param_1);
      return;
    case 3:
      QQuickShaderEffect::meshChanged(param_1);
      return;
    case 4:
      QQuickShaderEffect::cullModeChanged(param_1);
      return;
    case 5:
      QQuickShaderEffect::logChanged(param_1);
      return;
    case 6:
      QQuickShaderEffect::statusChanged(param_1);
      return;
    case 7:
      QQuickShaderEffect::supportsAtlasTexturesChanged(param_1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 10) {
    puVar1 = (undefined8 *)param_4[1];
    pcVar6 = (code *)*puVar1;
    if ((pcVar6 == QQuickShaderEffect::fragmentShaderChanged) && (puVar1[1] == 0)) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    if ((pcVar6 == QQuickShaderEffect::vertexShaderChanged) && (puVar1[1] == 0)) {
      uVar5 = 1;
      goto LAB_0037b378;
    }
    if ((pcVar6 == QQuickShaderEffect::blendingChanged) && (puVar1[1] == 0)) {
      uVar5 = 2;
      goto LAB_0037b378;
    }
    if ((pcVar6 == QQuickShaderEffect::meshChanged) && (puVar1[1] == 0)) {
      uVar5 = 3;
      goto LAB_0037b378;
    }
    if (pcVar6 == QQuickShaderEffect::cullModeChanged) {
      if (puVar1[1] == 0) {
        uVar5 = 4;
        goto LAB_0037b378;
      }
LAB_0037b5b8:
      if (pcVar6 == QQuickShaderEffect::statusChanged) {
        return;
      }
    }
    else {
      if (pcVar6 == QQuickShaderEffect::logChanged) {
        if (puVar1[1] == 0) {
          uVar5 = 5;
          goto LAB_0037b378;
        }
        goto LAB_0037b5b8;
      }
      if (pcVar6 == QQuickShaderEffect::statusChanged) {
        if (puVar1[1] != 0) {
          return;
        }
        uVar5 = 6;
        goto LAB_0037b378;
      }
    }
    if (pcVar6 != QQuickShaderEffect::supportsAtlasTexturesChanged) {
      return;
    }
    if (puVar1[1] != 0) {
      return;
    }
    uVar5 = 7;
LAB_0037b378:
    *(undefined4 *)*param_4 = uVar5;
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    pQVar8 = (QVariant *)*param_4;
    switch(param_3) {
    case 0:
      QQuickShaderEffect::setFragmentShader(param_1,(QByteArray *)pQVar8);
      return;
    case 1:
      QQuickShaderEffect::setVertexShader(param_1,(QByteArray *)pQVar8);
      return;
    case 2:
      QQuickShaderEffect::setBlending(param_1,(bool)*pQVar8);
      return;
    case 3:
      QQuickShaderEffect::setMesh(param_1,pQVar8);
      return;
    case 4:
      QQuickShaderEffect::setCullMode(param_1,*(undefined4 *)pQVar8);
      return;
    default:
      return;
    case 7:
      QQuickShaderEffect::setSupportsAtlasTextures(param_1,(bool)*pQVar8);
      return;
    }
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    QQuickShaderEffect::fragmentShader();
    goto LAB_0037b458;
  case 1:
    QQuickShaderEffect::vertexShader();
LAB_0037b458:
    pQVar7 = (QArrayData *)*param_4;
    *param_4 = local_10;
    local_10 = pQVar7;
    FUN_0021778c(&local_10);
    break;
  case 2:
    uVar4 = QQuickShaderEffect::blending(param_1);
    goto LAB_0037b488;
  case 3:
    QQuickShaderEffect::mesh();
    local_10 = (QArrayData *)*param_4;
    uVar2 = *(uint *)(param_4 + 1);
    *param_4 = local_20;
    *(undefined4 *)(param_4 + 1) = local_18;
    local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                       (*(byte *)((long)param_4 + 0xb) >> 6 & 1) << 6 |
                       *(byte *)((long)param_4 + 0xb) & 0x80,(int3)(uVar2 & 0x3fffffff));
    local_18 = local_8;
    local_20 = local_10;
    QVariant::~QVariant((QVariant *)&local_20);
    break;
  case 4:
    uVar5 = QQuickShaderEffect::cullMode(param_1);
    goto LAB_0037b500;
  case 5:
    QQuickShaderEffect::log();
    pQVar7 = (QArrayData *)*param_4;
    *param_4 = local_10;
    local_10 = pQVar7;
    cVar3 = FUN_00217750();
    if (cVar3 == '\0') {
      QArrayData::deallocate(local_10,2,8);
    }
    break;
  case 6:
    uVar5 = QQuickShaderEffect::status(param_1);
LAB_0037b500:
    *(undefined4 *)param_4 = uVar5;
    break;
  case 7:
    uVar4 = QQuickShaderEffect::supportsAtlasTextures(param_1);
LAB_0037b488:
    *(undefined1 *)param_4 = uVar4;
  }
  return;
}

