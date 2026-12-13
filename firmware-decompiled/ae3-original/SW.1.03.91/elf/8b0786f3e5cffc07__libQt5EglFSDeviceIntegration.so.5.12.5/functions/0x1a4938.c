// 功能：功能未能确认；可见对 eglBindAPI、eglGetCurrentContext 的调用。
// rea decompile_all
// name: FUN_001a4938
// address: 0x1a4938
// body: available
// range: 0x1a4938-0x1a4ad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a4938(long *param_1,long *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  char local_21;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  eglBindAPI((int)param_1[7]);
  lVar4 = (**(code **)(*param_1 + 0x58))(param_1,param_2);
  lVar5 = eglGetCurrentContext();
  if ((((param_1[2] != lVar5) || (lVar5 = eglGetCurrentDisplay(), param_1[4] != lVar5)) ||
      (lVar5 = eglGetCurrentSurface(0x305a), lVar4 != lVar5)) ||
     (lVar5 = eglGetCurrentSurface(0x3059), lVar4 != lVar5)) {
    iVar2 = eglMakeCurrent(param_1[4],lVar4,lVar4,param_1[2]);
    if (iVar2 == 0) {
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      local_8 = "default";
      uVar6 = eglGetError();
      QMessageLogger::warning
                ((char *)&local_20,"QEGLPlatformContext: eglMakeCurrent failed: %x",
                 uVar6 & 0xffffffff);
      return 0;
    }
    if ((char)param_1[8] == '\0') {
      *(undefined1 *)(param_1 + 8) = 1;
      cVar1 = qEnvironmentVariableIsSet("QT_QPA_EGLFS_SWAPINTERVAL");
      if (cVar1 != '\0') {
        qgetenv("QT_QPA_EGLFS_SWAPINTERVAL");
        uVar3 = QByteArray::toInt((bool *)&local_20,(int)&local_21);
        if (local_21 != '\0') {
          *(undefined4 *)((long)param_1 + 0x44) = uVar3;
        }
        FUN_0012c198(&local_20);
      }
    }
    iVar2 = *(int *)((long)param_1 + 0x44);
    if (iVar2 < 0) {
      (**(code **)(*param_2 + 0x10))((QSurfaceFormat *)&local_20,param_2);
      iVar2 = QSurfaceFormat::swapInterval();
      QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
      if (iVar2 < 0) {
        return 1;
      }
    }
    if ((*(int *)((long)param_1 + 0x3c) != iVar2) &&
       (*(int *)((long)param_1 + 0x3c) = iVar2, lVar4 != 0)) {
      eglSwapInterval(param_1[4],iVar2);
    }
  }
  return 1;
}

