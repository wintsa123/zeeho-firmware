// 功能：QOpenGL2PaintEngineEx：绘制 Texture。
// rea decompile_all
// name: QOpenGL2PaintEngineEx::drawTexture
// address: 0x3ae7dc
// body: available
// range: 0x3ae7dc-0x3ae8cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGL2PaintEngineEx::drawTexture(QRectF const&, unsigned int, QSize const&, QRectF const&) */

bool __thiscall
QOpenGL2PaintEngineEx::drawTexture
          (QOpenGL2PaintEngineEx *this,QRectF *param_1,uint param_2,QSize *param_3,QRectF *param_4)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  uint local_24;
  float local_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  undefined1 auStack_10 [16];
  
  lVar3 = *(long *)(this + 0x18);
  bVar1 = *(long *)(lVar3 + 0x210) != 0;
  if (bVar1) {
    local_24 = param_2;
    ensureActive(this);
    FUN_003ab784(lVar3,0);
    lVar2 = FUN_003b0e98(this);
    FUN_003b1448(lVar3,0,&local_24,0x812f,(*(uint *)(lVar2 + 0x6c) >> 2 & 1) + 0x2600,0);
    QOpenGLEngineShaderManager::setSrcPixelType
              (*(QOpenGLEngineShaderManager **)(lVar3 + 0x210),0x19);
    fStack_14 = (float)*(double *)(param_4 + 8);
    local_20 = (float)*(double *)param_4;
    fStack_1c = (float)(*(double *)(param_4 + 8) + *(double *)(param_4 + 0x18));
    local_18 = (float)(*(double *)param_4 + *(double *)(param_4 + 0x10));
    FUN_003b0d34(auStack_10,param_1);
    FUN_003ae30c(lVar3,auStack_10,&local_20,param_3,0,0);
  }
  return bVar1;
}

