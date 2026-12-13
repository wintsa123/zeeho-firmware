// 功能：功能未能确认；可见对 QMessageLogger::warning、QTransform::type 的调用。
// rea decompile_all
// name: QOpenGLEngineShaderManager::useCorrectShaderProg
// address: 0x3a98e4
// body: available
// range: 0x3a98e4-0x3a9dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLEngineShaderManager::useCorrectShaderProg() */

QOpenGLEngineShaderManager __thiscall
QOpenGLEngineShaderManager::useCorrectShaderProg(QOpenGLEngineShaderManager *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QOpenGLEngineShaderManager QVar4;
  undefined8 *puVar5;
  bool bVar6;
  uint uVar7;
  undefined4 uVar8;
  long lVar9;
  undefined1 uVar10;
  QOpenGLEngineShaderManager QVar11;
  QOpenGLEngineShaderManager QVar12;
  undefined8 *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  char *local_40;
  uint local_38 [6];
  char *local_20;
  undefined8 uStack_18;
  undefined8 *local_10;
  QOpenGLEngineShaderManager local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  QVar4 = this[0x20];
  if (QVar4 == (QOpenGLEngineShaderManager)0x0) {
    return (QOpenGLEngineShaderManager)0x0;
  }
  if (*(long *)(this + 0x90) == 0) {
LAB_003a994c:
    QVar12 = (QOpenGLEngineShaderManager)0x0;
  }
  else {
    QVar12 = QVar4;
    if (1 < *(int *)(this + 0x80) - 0x18U) {
      local_38[0] = 2;
      local_38[1] = 0;
      local_38[2] = 0;
      local_38[3] = 0;
      local_38[4] = 0;
      local_38[5] = 0;
      local_20 = "default";
      QMessageLogger::warning
                ((char *)local_38,
                 "QOpenGLEngineShaderManager - Ignoring custom shader stage for non image src");
      goto LAB_003a994c;
    }
  }
  local_20 = (char *)&QArrayData::shared_null;
  uStack_18 = 0;
  local_10 = &QArrayData::shared_null;
  local_38[1] = 0x35;
  local_38[3] = 0x35;
  if ((*(ushort *)(this + 0x70) & 0x3e0) == 0) {
    uVar7 = (byte)this[0x70] & 0x1f;
  }
  else {
    uVar7 = QTransform::type((QTransform *)(this + 0x28));
  }
  if (*(int *)(this + 0x80) - 2U < 0xd) {
    local_38[1] = 0xb;
    if (0xf < (int)uVar7) {
      local_38[1] = 6;
    }
    local_38[3] = 0x1e;
    goto LAB_003a99b0;
  }
  switch(*(int *)(this + 0x80)) {
  case 1:
    local_38[3] = 0x1b;
    local_38[1] = 4;
    goto LAB_003a99b0;
  default:
    local_58 = (undefined8 *)0x2;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = "default";
    QMessageLogger::fatal
              ((char *)&local_58,
               "QOpenGLEngineShaderManager::useCorrectShaderProg() - Qt::NoBrush style is set");
  case 0x19:
    uVar8 = 0x15;
    break;
  case 0xf:
    bVar6 = (int)(uVar7 - 0x10) < 0;
    local_38[3] = 0x1f;
    local_38[1] = 0xc;
    uVar8 = 7;
    goto LAB_003a9b14;
  case 0x10:
    bVar6 = (int)(uVar7 - 0x10) < 0;
    local_38[3] = 0x20;
    local_38[1] = 0xe;
    uVar8 = 9;
    goto LAB_003a9b14;
  case 0x11:
    bVar6 = (int)(uVar7 - 0x10) < 0;
    local_38[3] = 0x21;
    local_38[1] = 0xd;
    uVar8 = 8;
    goto LAB_003a9b14;
  case 0x18:
    local_38[3] = 0x1c;
    goto LAB_003a9ad8;
  case 0x1a:
    uVar8 = 0x17;
    break;
  case 0x1b:
    uVar8 = 0x16;
    break;
  case 0x1c:
    local_38[3] = 0x1d;
LAB_003a9ad8:
    bVar6 = (int)(uVar7 - 0x10) < 0;
    local_38[1] = 0xf;
    uVar8 = 10;
LAB_003a9b14:
    if (bVar6 == SBORROW4(uVar7,0x10)) {
      local_38[1] = uVar8;
    }
LAB_003a99b0:
    QVar11 = (QOpenGLEngineShaderManager)0x0;
    goto LAB_003a9a20;
  case 0x1d:
    uVar8 = 0x18;
    break;
  case 0x1e:
    uVar8 = 0x19;
  }
  local_38[1] = 4;
  local_38[3] = uVar8;
  QVar11 = QVar4;
LAB_003a9a20:
  if (QVar12 != (QOpenGLEngineShaderManager)0x0) {
    local_38[3] = 0x1a;
    QOpenGLCustomShaderStage::source();
    puVar5 = local_58;
    local_58 = (undefined8 *)local_20;
    local_20 = (char *)puVar5;
    FUN_002016dc(&local_58);
  }
  iVar1 = *(int *)(this + 0x84);
  iVar2 = *(int *)(this + 0x88);
  iVar3 = *(int *)(this + 0x8c);
  if (iVar1 == 2) {
    local_38[2] = 0x14;
LAB_003a9a6c:
    if (iVar2 == 0) goto LAB_003a9bc4;
    if (iVar2 == 1) {
      local_38[4] = 0x24;
LAB_003a9a7c:
      QVar11 = QVar4;
    }
    else {
      if (iVar2 == 2) {
        local_38[4] = 0x25;
        goto LAB_003a9a7c;
      }
      if (iVar2 == 3) {
        local_38[4] = 0x26;
        goto LAB_003a9a7c;
      }
      if (iVar2 == 4) {
        local_38[4] = 0x27;
        goto LAB_003a9a7c;
      }
      local_58 = (undefined8 *)0x2;
      uStack_50 = 0;
      local_48 = 0;
      local_40 = "default";
      QMessageLogger::critical
                ((char *)&local_58,
                 "QOpenGLEngineShaderManager::useCorrectShaderProg() - Unknown mask type");
    }
  }
  else {
    if (iVar2 != 0 && iVar1 == 1) {
      local_38[2] = 0x10;
    }
    if (iVar1 != 1 && iVar2 != 0) {
      local_38[2] = 0x11;
    }
    if (iVar2 == 0 && iVar1 == 1) {
      local_38[2] = 0x12;
    }
    if (iVar1 == 1 || iVar2 != 0) goto LAB_003a9a6c;
    local_38[2] = 0x13;
LAB_003a9bc4:
    local_38[4] = 0x23;
  }
  if (iVar3 < 0xd) {
    uVar8 = 0x28;
  }
  else {
    switch(*(undefined4 *)(this + 0x8c)) {
    case 0xd:
      uVar8 = 0x29;
      break;
    case 0xe:
      uVar8 = 0x2a;
      break;
    case 0xf:
      uVar8 = 0x2b;
      break;
    case 0x10:
      uVar8 = 0x2c;
      break;
    case 0x11:
      uVar8 = 0x2d;
      break;
    case 0x12:
      uVar8 = 0x2e;
      break;
    case 0x13:
      uVar8 = 0x2f;
      break;
    case 0x14:
      uVar8 = 0x30;
      break;
    case 0x15:
      uVar8 = 0x31;
      break;
    case 0x16:
      uVar8 = 0x32;
      break;
    case 0x17:
      uVar8 = 0x33;
      break;
    default:
      local_58 = (undefined8 *)0x2;
      uStack_50 = 0;
      local_48 = 0;
      local_40 = "default";
      QMessageLogger::warning
                ((char *)&local_58,
                 "QOpenGLEngineShaderManager::useCorrectShaderProg() - Unsupported composition mode"
                );
      goto LAB_003a9cb0;
    }
  }
  local_38[5] = uVar8;
LAB_003a9cb0:
  if (*(int *)(this + 0x84) == 2) {
    local_38[0] = 2;
  }
  else {
    local_38[0] = (uint)(QVar11 != (QOpenGLEngineShaderManager)0x0);
  }
  local_7 = *(int *)(this + 0x84) == 2;
  if ((this[0x21] == (QOpenGLEngineShaderManager)0x0) || (*(int *)(this + 0x80) != 1)) {
    this[0x21] = (QOpenGLEngineShaderManager)0x0;
    local_6 = 1;
  }
  else {
    local_38[1] = 5;
    local_6 = 0;
  }
  local_8 = QVar11;
  lVar9 = QOpenGLEngineSharedShaders::findProgramInCache
                    (*(QOpenGLEngineSharedShaders **)(this + 0x10),
                     (QOpenGLEngineShaderProg *)local_38);
  *(long *)(this + 0x98) = lVar9;
  if ((lVar9 != 0) && (QVar12 != (QOpenGLEngineShaderManager)0x0)) {
    (**(code **)(**(long **)(this + 0x90) + 0x10))
              (*(long **)(this + 0x90),*(undefined8 *)(lVar9 + 0x20));
  }
  lVar9 = *(long *)(*(long *)(*(long *)(this + 0x18) + 8) + 0xe8);
  FUN_003ac9c0(*(undefined8 *)(lVar9 + 0x18),0,1);
  if (*(long *)(this + 0x98) == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(undefined1 *)(*(long *)(this + 0x98) + 0x30);
  }
  FUN_003ac9c0(*(undefined8 *)(lVar9 + 0x18),1,uVar10);
  if (*(long *)(this + 0x98) == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(undefined1 *)(*(long *)(this + 0x98) + 0x31);
  }
  FUN_003ac9c0(*(undefined8 *)(lVar9 + 0x18),2,uVar10);
  this[0x20] = (QOpenGLEngineShaderManager)0x0;
  FUN_003a9f64((QOpenGLEngineShaderProg *)local_38);
  return QVar4;
}

