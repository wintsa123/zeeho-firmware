// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLFunctions::initializeOpenGLFunctions 的调用。
// rea decompile_all
// name: FUN_0039eee4
// address: 0x39eee4
// body: available
// range: 0x39eee4-0x39f123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039eee4(undefined8 *param_1,undefined8 param_2,ulong *param_3,undefined4 param_4,
                 undefined4 param_5,uint param_6,int param_7,bool param_8)

{
  QOpenGLFunctions *this;
  QOpenGLFramebufferObjectFormat *this_00;
  code *pcVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  int local_24 [3];
  ulong local_18;
  uint local_10;
  undefined8 local_8;
  
  this = (QOpenGLFunctions *)(param_1 + 8);
  local_24[0] = param_7;
  lVar4 = QOpenGLContext::currentContext();
  QOpenGLFunctions::initializeOpenGLFunctions(this);
  cVar2 = QOpenGLFunctions::hasOpenGLFeature(this,8);
  if (cVar2 == '\0') {
    return;
  }
  cVar2 = QOpenGLExtensions::hasOpenGLExtension((QOpenGLExtensions *)this,0x10);
  if ((cVar2 == '\0') ||
     (cVar2 = QOpenGLExtensions::hasOpenGLExtension((QOpenGLExtensions *)this,0x400), cVar2 == '\0')
     ) {
    local_24[0] = 0;
  }
  else {
    cVar2 = QOpenGLContext::isOpenGLES();
    if (cVar2 != '\0') {
      QOpenGLContext::format();
      iVar3 = QSurfaceFormat::majorVersion((QSurfaceFormat *)&local_18);
      QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_18);
      if (iVar3 < 3) goto LAB_0039ef60;
    }
    QOpenGLFunctions::glGetIntegerv(this,0x8d57,(int *)&local_18);
    if ((int)(uint)local_18 < local_24[0]) {
      local_24[0] = (uint)local_18;
    }
    if (local_24[0] < 0) {
      local_24[0] = 0;
    }
  }
LAB_0039ef60:
  local_18 = *param_3;
  local_8 = 0;
  local_10 = param_6;
  FUN_0039ff44(param_1 + 9,(QSurfaceFormat *)&local_18);
  *(ulong *)((long)param_1 + 0x1c) = *param_3;
  *(undefined4 *)(param_1 + 3) = param_5;
  local_18 = local_18 & 0xffffffff00000000;
  if (local_24[0] < 0) {
    local_24[0] = 0;
  }
  *(int *)(param_1 + 6) = local_24[0];
  (**(code **)(param_1[8] + 0x268))(1,(QSurfaceFormat *)&local_18);
  QOpenGLFunctions::glBindFramebuffer(this,0x8d40,(uint)local_18);
  if (lVar4 == 0) {
    uRam00000000000000f0 = 0;
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x39f124);
    (*pcVar1)();
  }
  this_00 = (QOpenGLFramebufferObjectFormat *)(param_1 + 5);
  *(undefined1 *)(*(long *)(lVar4 + 8) + 0xf0) = 1;
  QOpenGLFramebufferObjectFormat::setTextureTarget(this_00,*(uint *)(param_1 + 3));
  QOpenGLFramebufferObjectFormat::setInternalTextureFormat(this_00,param_6);
  QOpenGLFramebufferObjectFormat::setMipmap(this_00,param_8);
  if (local_24[0] == 0) {
    FUN_0039ea50(param_1,0);
  }
  else {
    FUN_0039ed70(param_1,0,local_24);
  }
  QOpenGLFramebufferObjectFormat::setSamples(this_00,local_24[0]);
  FUN_0039e3c8(param_1,lVar4,param_4);
  if ((*(byte *)((long)param_1 + 0x34) & 1) == 0) {
    (**(code **)(param_1[8] + 0x210))(1,(QSurfaceFormat *)&local_18);
  }
  else {
    pvVar5 = operator_new(0x20);
    FUN_0039fb84(pvVar5,lVar4,local_18 & 0xffffffff,FUN_0039d450);
    *param_1 = pvVar5;
  }
  return;
}

