// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLContext::isOpenGLES 的调用。
// rea decompile_all
// name: FUN_0014b614
// address: 0x14b614
// body: available
// range: 0x14b614-0x14b8cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0014b614(QQuickParticlePainter *param_1,long param_2)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  QQuickOpenGLShaderEffectMaterialKey *pQVar5;
  long local_48;
  long local_40;
  undefined *local_38;
  code *local_30;
  undefined1 auStack_28 [8];
  undefined *local_20;
  long local_18;
  long lStack_10;
  uint local_8;
  
  if ((param_2 == 0) && (param_2 = FUN_0014b294(), param_2 == 0)) {
    return 0;
  }
  if (((byte)param_1[0x108] >> 3 & 1) != 0) {
    QOpenGLContext::currentContext();
    cVar2 = QOpenGLContext::isOpenGLES();
    local_40 = *(long *)(param_1 + 0xa8);
    pQVar5 = *(QQuickOpenGLShaderEffectMaterialKey **)(param_2 + 0x88);
    FUN_001203c4();
    local_38 = *(undefined **)(param_1 + 0xb0);
    FUN_001203c4();
    QSGShaderSourceBuilder::QSGShaderSourceBuilder((QSGShaderSourceBuilder *)&local_30);
    if (*(int *)(local_38 + 4) == 0) {
      local_20 = &DAT_00157d90;
      QSGShaderSourceBuilder::appendSourceFile((QString *)&local_30);
      FUN_001221cc((QByteArray *)&local_20);
      if (cVar2 != '\0') {
        QSGShaderSourceBuilder::removeVersion();
      }
      QSGShaderSourceBuilder::source();
      puVar1 = local_38;
      local_38 = local_20;
      local_20 = puVar1;
      FUN_00120440((QByteArray *)&local_20);
      QSGShaderSourceBuilder::clear();
    }
    local_20 = &DAT_00157df8;
    QSGShaderSourceBuilder::appendSourceFile((QString *)&local_30);
    FUN_001221cc((QByteArray *)&local_20);
    if (cVar2 != '\0') {
      QSGShaderSourceBuilder::removeVersion();
    }
    if (*(int *)(local_40 + 4) == 0) {
      local_20 = &DAT_00157e70;
      QSGShaderSourceBuilder::appendSourceFile((QString *)&local_30);
      FUN_001221cc((QByteArray *)&local_20);
    }
    QSGShaderSourceBuilder::source();
    local_20 = (undefined *)local_48;
    FUN_001203c4();
    QByteArray::append((QByteArray *)&local_20);
    lVar4 = local_40;
    local_40 = (long)local_20;
    local_20 = (undefined *)lVar4;
    FUN_00120440((QByteArray *)&local_20);
    FUN_00120440(&local_48);
    QQuickOpenGLShaderEffectMaterial::setProgramSource(pQVar5);
    if (*(long *)(param_1 + 0xb8) != *(long *)(pQVar5 + 0x18)) {
      FUN_0014c5c8((QByteArray *)&local_20,param_1 + 0xb8);
      lVar4 = *(long *)(pQVar5 + 0x18);
      *(undefined **)(pQVar5 + 0x18) = local_20;
      local_20 = (undefined *)lVar4;
      cVar2 = FUN_001203f4();
      if (cVar2 == '\0') {
        FUN_0014a8c8(local_20);
      }
    }
    FUN_0014c748((QByteArray *)&local_20,param_1 + 0xf8);
    while ((local_8 != 0 && (local_18 != lStack_10))) {
      lVar4 = *(long *)(local_18 + 0x10);
      while (local_8 != 0) {
        QSGNode::markDirty(lVar4 + 0x10,0x2000);
        local_8 = 0;
      }
      FUN_0014bcd8(&local_18);
      local_8 = local_8 ^ 1;
    }
    FUN_0014bb90((QByteArray *)&local_20);
    param_1[0x108] = (QQuickParticlePainter)((byte)param_1[0x108] & 0xf7 | 1);
    local_30 = QV4::Object::virtualResolveLookupSetter;
    FUN_00120440(auStack_28);
    FUN_00120440(&local_38);
    FUN_00120440(&local_40);
  }
  iVar3 = QQuickParticleSystem::systemSync(*(QQuickParticleSystem **)(param_1 + 0x20),param_1);
  *(double *)(param_1 + 0x100) = (double)iVar3 / 1000.0;
  FUN_0014b088(param_1,param_2);
  return param_2;
}

