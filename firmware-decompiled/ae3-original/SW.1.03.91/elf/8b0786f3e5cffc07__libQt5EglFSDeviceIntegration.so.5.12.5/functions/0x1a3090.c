// 功能：功能未能确认；可见对 QSurfaceFormat::QSurfaceFormat、eglGetConfigAttrib 的调用。
// rea decompile_all
// name: FUN_001a3090
// address: 0x1a3090
// body: available
// range: 0x1a3090-0x1a325b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QSurfaceFormat * FUN_001a3090(QSurfaceFormat *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  uint local_4;
  
  QSurfaceFormat::QSurfaceFormat(param_1);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  eglGetConfigAttrib(param_2,param_3,0x3024,&local_20);
  eglGetConfigAttrib(param_2,param_3,0x3023,&local_1c);
  eglGetConfigAttrib(param_2,param_3,0x3022,&local_18);
  eglGetConfigAttrib(param_2,param_3,0x3021,&local_14);
  eglGetConfigAttrib(param_2,param_3,0x3025,&local_10);
  eglGetConfigAttrib(param_2,param_3,0x3026,&local_c);
  eglGetConfigAttrib(param_2,param_3,0x3031,&local_8);
  eglGetConfigAttrib(param_2,param_3,0x3040,&local_4);
  iVar1 = QSurfaceFormat::renderableType();
  if ((iVar1 == 4) && ((local_4 >> 1 & 1) != 0)) {
    uVar2 = 4;
  }
  else {
    iVar1 = QSurfaceFormat::renderableType();
    if (((iVar1 == 1) && ((local_4 >> 3 & 1) != 0)) ||
       (((iVar1 = QSurfaceFormat::renderableType(), iVar1 == 0 &&
         (iVar1 = QOpenGLContext::openGLModuleType(), iVar1 == 0)) && ((local_4 >> 3 & 1) != 0)))) {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
  }
  QSurfaceFormat::setRenderableType(param_1,uVar2);
  iVar1 = (int)param_1;
  QSurfaceFormat::setRedBufferSize(iVar1);
  QSurfaceFormat::setGreenBufferSize(iVar1);
  QSurfaceFormat::setBlueBufferSize(iVar1);
  QSurfaceFormat::setAlphaBufferSize(iVar1);
  QSurfaceFormat::setDepthBufferSize(iVar1);
  QSurfaceFormat::setStencilBufferSize(iVar1);
  QSurfaceFormat::setSamples(iVar1);
  QSurfaceFormat::setStereo(SUB81(param_1,0));
  QSurfaceFormat::swapInterval();
  QSurfaceFormat::setSwapInterval(iVar1);
  eglGetError();
  return param_1;
}

