// 功能：功能未能确认；可见对 QOpenGLContext::functions、QOpenGLFunctions::glBindTexture 的调用。
// rea decompile_all
// name: QOpenGLTextureCache::bindTexture
// address: 0x3a78c4
// body: available
// range: 0x3a78c4-0x3a7a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLTextureCache::bindTexture(QOpenGLContext*, long long, QImage const&,
   QFlags<QOpenGLTextureUploader::BindOption>) */

uint __thiscall
QOpenGLTextureCache::bindTexture
          (QOpenGLTextureCache *this,QOpenGLContext *param_1,undefined8 param_2,undefined8 param_3,
          undefined4 param_5)

{
  int iVar1;
  int iVar2;
  QOpenGLFunctions *this_00;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  uint local_34;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 *puStack_20;
  int local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  this_00 = (QOpenGLFunctions *)QOpenGLContext::functions(param_1);
  (**(code **)(*(long *)this_00 + 0xa8))(1,&local_34);
  QOpenGLFunctions::glBindTexture(this_00,0xde1,local_34);
  iVar2 = QOpenGLTextureUploader::textureImage(0xde1,param_3,param_5,0xffffffffffffffff);
  local_30 = param_2;
  puVar3 = operator_new(0x10);
  FUN_003a7738(puVar3,local_34,param_5,param_1);
  iVar2 = iVar2 / 0x400;
  FUN_003a8230(this + 0x18,&local_30);
  iVar1 = *(int *)(this + 0x30);
  if (iVar1 < iVar2) {
    QOpenGLSharedResource::free((QOpenGLSharedResource *)*puVar3);
    operator_delete(puVar3);
  }
  else {
    lVar6 = *(long *)(this + 0x20);
    while ((lVar6 != 0 && (iVar1 - iVar2 < *(int *)(this + 0x34)))) {
      lVar6 = *(long *)(lVar6 + 0x18);
      FUN_003a80d8(this + 0x18);
    }
    local_28 = 0;
    local_10 = 0;
    uStack_8 = 0;
    puStack_20 = puVar3;
    local_18 = iVar2;
    lVar4 = FUN_003a829c(this + 0x28,&local_30,&local_28);
    *(int *)(this + 0x34) = *(int *)(this + 0x34) + iVar2;
    lVar6 = lVar4 + 0x18;
    *(long *)(lVar4 + 0x18) = lVar4 + 0x10;
    lVar5 = *(long *)(this + 0x18);
    if (lVar5 != 0) {
      *(long *)(lVar5 + 0x18) = lVar6;
    }
    *(long *)(lVar4 + 0x38) = lVar5;
    *(long *)(this + 0x18) = lVar6;
    if (*(long *)(this + 0x20) == 0) {
      *(long *)(this + 0x20) = lVar6;
    }
  }
  return local_34;
}

