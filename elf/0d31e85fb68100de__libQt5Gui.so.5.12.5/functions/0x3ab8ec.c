// 功能：功能未能确认；可见对 QOpenGLFunctions::glEnable、QOpenGLFunctions::glColorMask 的调用。
// rea decompile_all
// name: FUN_003ab8ec
// address: 0x3ab8ec
// body: available
// range: 0x3ab8ec-0x3aba97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ab8ec(undefined1 param_1 [16],undefined1 param_2 [16],double param_3,double param_4,
                 long param_5)

{
  QOpenGLFunctions *this;
  long lVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  float local_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  
  if (*(int *)(param_5 + 0x260) == 0x7f) {
    this = (QOpenGLFunctions *)(param_5 + 0x200);
    uVar2 = *(undefined8 *)(param_5 + 0x10);
    FUN_003b1174();
    QOpenGLFunctions::glEnable(this,0xb90);
    QOpenGLFunctions::glColorMask(this,'\0','\0','\0','\0');
    lVar1 = FUN_003b0e98(uVar2);
    QTransform::inverted((bool *)(lVar1 + 0xd0));
    dVar4 = (double)*(int *)(param_5 + 0x220);
    dVar3 = (double)QTransform::mapRect((QRectF *)&local_58);
    local_58 = (float)dVar3;
    fStack_54 = (float)dVar4;
    local_50 = (float)(dVar3 + param_3);
    fStack_4c = (float)(dVar4 + param_4);
    lVar1 = FUN_003b0e98(uVar2);
    QOpenGLFunctions::glStencilFunc(this,0x203,*(uint *)(lVar1 + 0x1c8) >> 9 & 0xff,0xff);
    QOpenGLFunctions::glStencilOp(this,0x1e00,0x150a,0x150a);
    QOpenGLFunctions::glStencilMask(this,0x80);
    FUN_003ab870(param_5,(QRectF *)&local_58);
    QOpenGLFunctions::glStencilFunc(this,0x205,1,0x80);
    QOpenGLFunctions::glStencilOp(this,0,0x1e01,0x1e01);
    QOpenGLFunctions::glStencilMask(this,0xff);
    FUN_003ab870(param_5,(QRectF *)&local_58);
    lVar1 = FUN_003b0e98(uVar2);
    *(uint *)(lVar1 + 0x1c8) =
         *(uint *)(lVar1 + 0x1c8) & 0xfffe0000 | *(uint *)(lVar1 + 0x1c8) & 0x1ff | 0x200;
    lVar1 = FUN_003b0e98(uVar2);
    *(byte *)(lVar1 + 0x1c8) = *(byte *)(lVar1 + 0x1c8) & 0xf7;
    *(undefined4 *)(param_5 + 0x260) = 1;
    QOpenGLFunctions::glStencilMask(this,0);
    QOpenGLFunctions::glColorMask(this,'\x01','\x01','\x01','\x01');
    return;
  }
  return;
}

