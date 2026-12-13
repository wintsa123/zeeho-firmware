// 功能：QSGDefaultDistanceFieldGlyphCache：创建 Texture。
// rea decompile_all
// name: QSGDefaultDistanceFieldGlyphCache::createTexture
// address: 0x2831ec
// body: available
// range: 0x2831ec-0x2833a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGDefaultDistanceFieldGlyphCache::createTexture(QSGDefaultDistanceFieldGlyphCache::TextureInfo*,
   int, int, void const*) */

void __thiscall
QSGDefaultDistanceFieldGlyphCache::createTexture
          (QSGDefaultDistanceFieldGlyphCache *this,TextureInfo *param_1,int param_2,int param_3,
          void *param_4)

{
  char cVar1;
  int iVar2;
  void *__dest;
  code *pcVar3;
  undefined8 local_10;
  undefined8 local_8;
  
  cVar1 = useTextureResizeWorkaround();
  if ((cVar1 != '\0') && (cVar1 = QDistanceField::isNull(), cVar1 != '\0')) {
    QDistanceField::QDistanceField((QDistanceField *)&local_10,param_2,param_3);
    local_8 = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = local_10;
    local_10 = 0;
    FUN_00277e84();
    FUN_00277e84((QDistanceField *)&local_10);
    __dest = (void *)QDistanceField::bits();
    memcpy(__dest,param_4,(long)(param_2 * param_3));
  }
  do {
    iVar2 = (**(code **)(**(long **)(this + 0xa8) + 0xb8))();
  } while (iVar2 != 0);
  (**(code **)(**(long **)(this + 0xa8) + 0xa8))(1,param_1);
  QOpenGLFunctions::glBindTexture(*(QOpenGLFunctions **)(this + 0xa8),0xde1,*(uint *)param_1);
  QOpenGLFunctions::glTexParameteri(*(QOpenGLFunctions **)(this + 0xa8),0xde1,0x2800,0x2600);
  QOpenGLFunctions::glTexParameteri(*(QOpenGLFunctions **)(this + 0xa8),0xde1,0x2801,0x2600);
  QOpenGLFunctions::glTexParameteri(*(QOpenGLFunctions **)(this + 0xa8),0xde1,0x2802,0x812f);
  QOpenGLFunctions::glTexParameteri(*(QOpenGLFunctions **)(this + 0xa8),0xde1,0x2803,0x812f);
  (**(code **)(**(long **)(this + 0xa8) + 0x140))
            (0xde1,0,0x1906,param_2,param_3,0,0x1906,0x1401,param_4);
  pcVar3 = *(code **)(**(long **)(this + 0xa8) + 0xb8);
  *(int *)(param_1 + 4) = param_2;
  *(int *)(param_1 + 8) = param_3;
  iVar2 = (*pcVar3)();
  if (iVar2 != 0) {
    QOpenGLFunctions::glBindTexture(*(QOpenGLFunctions **)(this + 0xa8),0xde1,0);
    QOpenGLFunctions::glDeleteTextures(*(QOpenGLFunctions **)(this + 0xa8),1,(uint *)param_1);
    *(undefined4 *)param_1 = 0;
  }
  return;
}

