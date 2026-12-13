// 功能：功能未能确认；可见对 eglGetCurrentDisplay、eglGetCurrentContext 的调用。
// rea decompile_all
// name: FUN_001a4ad4
// address: 0x1a4ad4
// body: available
// range: 0x1a4ad4-0x1a4dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a4ad4(long *param_1)

{
  long *plVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  char *pcVar12;
  int local_28;
  int local_24;
  ulong local_20 [3];
  char *local_8;
  
  lVar4 = eglGetCurrentDisplay();
  if (lVar4 == 0) {
    lVar4 = param_1[4];
  }
  uVar5 = eglGetCurrentContext();
  uVar6 = eglGetCurrentSurface(0x3059);
  uVar7 = eglGetCurrentSurface(0x305a);
  if (((*(uint *)(param_1 + 9) & 1) == 0) &&
     (cVar2 = FUN_001a3c94(param_1[4],"EGL_KHR_surfaceless_context"), cVar2 != '\0')) {
    lVar8 = 0;
  }
  else {
    lVar8 = (**(code **)(*param_1 + 0x60))(param_1);
  }
  plVar1 = param_1 + 6;
  iVar3 = eglMakeCurrent(param_1[4],lVar8,lVar8,param_1[2]);
  if (iVar3 == 0) {
    uVar9 = FUN_001a4124(param_1[4],plVar1,0,1);
    lVar10 = eglCreateContext(param_1[4],uVar9,0,param_1[10] + *(long *)(param_1[10] + 0x10));
    if ((lVar10 == 0) || (iVar3 = eglMakeCurrent(param_1[4],lVar8,lVar8,lVar10), iVar3 == 0)) {
      local_20[0] = 2;
      local_20[1] = 0;
      local_20[2] = 0;
      local_8 = "default";
      uVar11 = eglGetError();
      QMessageLogger::warning
                ((char *)local_20,
                 "QEGLPlatformContext: Failed to make temporary surface current, format not updated (%x)"
                 ,uVar11 & 0xffffffff);
      goto LAB_001a4ca8;
    }
  }
  else {
    lVar10 = 0;
  }
  iVar3 = QSurfaceFormat::renderableType();
  if ((iVar3 == 1) || (iVar3 = QSurfaceFormat::renderableType(), iVar3 == 2)) {
    pcVar12 = (char *)glGetString(0x1f02);
    if (pcVar12 != (char *)0x0) {
      QByteArray::QByteArray((QByteArray *)local_20,pcVar12,-1);
      cVar2 = QPlatformOpenGLContext::parseOpenGLVersion((QByteArray *)local_20,&local_28,&local_24)
      ;
      if (cVar2 != '\0') {
        QSurfaceFormat::setMajorVersion((int)plVar1);
        QSurfaceFormat::setMinorVersion((int)plVar1);
      }
      FUN_0012c198((QByteArray *)local_20);
    }
    QSurfaceFormat::setProfile(plVar1,0);
    QSurfaceFormat::setOptions(plVar1,0);
    iVar3 = QSurfaceFormat::renderableType();
    if (iVar3 == 1) {
      iVar3 = QSurfaceFormat::majorVersion();
      if (iVar3 < 3) {
        QSurfaceFormat::setOption(plVar1,4,1);
      }
      else {
        local_20[0] = local_20[0] & 0xffffffff00000000;
        glGetIntegerv(0x821e,local_20);
        if ((local_20[0] & 1) == 0) {
          QSurfaceFormat::setOption(plVar1,4,1);
        }
        if (((uint)local_20[0] >> 1 & 1) != 0) {
          QSurfaceFormat::setOption(plVar1,2,1);
        }
        uVar9 = QSurfaceFormat::version();
        if ((2 < (int)uVar9) && (((int)uVar9 != 3 || (1 < (int)((ulong)uVar9 >> 0x20))))) {
          local_20[0] = local_20[0] & 0xffffffff00000000;
          glGetIntegerv(0x9126,local_20);
          if ((local_20[0] & 1) == 0) {
            if (((uint)local_20[0] >> 1 & 1) == 0) goto LAB_001a4c84;
            uVar9 = 2;
          }
          else {
            uVar9 = 1;
          }
          QSurfaceFormat::setProfile(plVar1,uVar9);
        }
      }
    }
  }
LAB_001a4c84:
  (**(code **)(*param_1 + 0x70))(param_1);
  eglMakeCurrent(lVar4,uVar6,uVar7,uVar5);
LAB_001a4ca8:
  if (lVar8 != 0) {
    (**(code **)(*param_1 + 0x68))(param_1,lVar8);
  }
  if (lVar10 != 0) {
    eglDestroyContext(param_1[4],lVar10);
  }
  return;
}

