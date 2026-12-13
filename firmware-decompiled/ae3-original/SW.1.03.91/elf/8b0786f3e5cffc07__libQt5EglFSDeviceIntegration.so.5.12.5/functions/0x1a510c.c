// 功能：功能未能确认；可见对 QSurfaceFormat、QSurfaceFormat::majorVersion 的调用。
// rea decompile_all
// name: FUN_001a510c
// address: 0x1a510c
// body: available
// range: 0x1a510c-0x1a556f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a510c(long param_1,undefined8 param_2,long param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  uint uVar10;
  uint *local_40;
  QDebug aQStack_38 [8];
  long local_30;
  QDebug aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  FUN_001a3090((QSurfaceFormat *)&local_20,*(undefined8 *)(param_1 + 0x20),
               *(undefined8 *)(param_1 + 0x28),param_2);
  QSurfaceFormat::operator=((QSurfaceFormat *)(param_1 + 0x30),(QSurfaceFormat *)&local_20);
  QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
  if (param_3 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(undefined8 *)(param_3 + 0x10);
  }
  *(undefined8 *)(param_1 + 0x18) = uVar6;
  local_40 = (uint *)&QArrayData::shared_null;
  local_20._0_4_ = 0x3098;
  FUN_001a43c4(&local_40,(QSurfaceFormat *)&local_20);
  local_20._0_4_ = QSurfaceFormat::majorVersion();
  FUN_001a43c4(&local_40,(QSurfaceFormat *)&local_20);
  cVar1 = FUN_001a3c94(*(undefined8 *)(param_1 + 0x20),"EGL_KHR_create_context");
  if (cVar1 == '\0') goto LAB_001a52cc;
  local_20._0_4_ = 0x30fb;
  FUN_001a43c4(&local_40,(QSurfaceFormat *)&local_20);
  local_20._0_4_ = QSurfaceFormat::minorVersion();
  FUN_001a43c4(&local_40,(QSurfaceFormat *)&local_20);
  uVar2 = QSurfaceFormat::testOption(param_2,2);
  iVar3 = QSurfaceFormat::renderableType();
  if (((iVar3 == 1) && (iVar3 = QSurfaceFormat::majorVersion(), 2 < iVar3)) &&
     (cVar1 = QSurfaceFormat::testOption(param_2,4), cVar1 == '\0')) {
    uVar2 = uVar2 & 0xff | 2;
LAB_001a5230:
    local_20._0_4_ = 0x30fc;
    FUN_001a43c4(&local_40,(QSurfaceFormat *)&local_20);
    uVar10 = local_40[1] + 1;
    uVar4 = local_40[2] & 0x7fffffff;
    if (*local_40 < 2) {
      if (uVar4 < uVar10) {
        lVar7 = 8;
        goto LAB_001a543c;
      }
      *(uint *)((long)local_40 + *(long *)(local_40 + 4) + (long)(int)local_40[1] * 4) = uVar2;
    }
    else {
      lVar7 = (ulong)(uVar4 < uVar10) << 3;
LAB_001a543c:
      if (uVar4 < uVar10) {
        uVar10 = local_40[1] + 1;
      }
      else {
        uVar10 = local_40[2] & 0x7fffffff;
      }
      FUN_001a424c(&local_40,local_40[1],uVar10,lVar7);
      *(uint *)((long)local_40 + *(long *)(local_40 + 4) + (long)(int)local_40[1] * 4) = uVar2;
    }
    local_40[1] = local_40[1] + 1;
  }
  else if ((uVar2 & 0xff) != 0) {
    uVar2 = 1;
    goto LAB_001a5230;
  }
  iVar3 = QSurfaceFormat::renderableType();
  if (iVar3 == 1) {
    local_20._0_4_ = 0x30fd;
    FUN_001a43c4(&local_40,(QSurfaceFormat *)&local_20);
    iVar3 = QSurfaceFormat::profile();
    local_20._0_4_ = (iVar3 != 1) + 1;
    FUN_001a43c4(&local_40,(QSurfaceFormat *)&local_20);
  }
LAB_001a52cc:
  iVar3 = QSurfaceFormat::renderableType();
  if (iVar3 == 4) {
    local_20._0_4_ = 0x303e;
    FUN_001a43c4(&local_40,(QSurfaceFormat *)&local_20);
    local_20._0_4_ = 8;
    FUN_001a43c4(&local_40,(QSurfaceFormat *)&local_20);
  }
  local_20 = CONCAT44(local_20._4_4_,0x3038);
  FUN_001a43c4(&local_40,(QSurfaceFormat *)&local_20);
  if (local_40 != *(uint **)(param_1 + 0x50)) {
    FUN_001a5724((QSurfaceFormat *)&local_20,&local_40);
    uVar6 = *(undefined8 *)(param_1 + 0x50);
    *(undefined8 *)(param_1 + 0x50) = local_20;
    local_20 = uVar6;
    FUN_001a56e0((QSurfaceFormat *)&local_20);
  }
  iVar3 = QSurfaceFormat::renderableType();
  if (iVar3 == 1) {
    uVar5 = 0x30a2;
  }
  else {
    uVar5 = 0x30a0;
    if (iVar3 == 4) {
      uVar5 = 0x30a1;
    }
  }
  *(undefined4 *)(param_1 + 0x38) = uVar5;
  eglBindAPI(*(undefined4 *)(param_1 + 0x38));
  lVar7 = eglCreateContext(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),
                           *(undefined8 *)(param_1 + 0x18),(long)local_40 + *(long *)(local_40 + 4))
  ;
  *(long *)(param_1 + 0x10) = lVar7;
  if ((lVar7 == 0) && (*(long *)(param_1 + 0x18) != 0)) {
    lVar7 = *(long *)(local_40 + 4);
    *(undefined8 *)(param_1 + 0x18) = 0;
    uVar6 = eglCreateContext(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28),0,
                             (long)local_40 + lVar7);
    *(undefined8 *)(param_1 + 0x10) = uVar6;
  }
  if (*(long *)(param_1 + 0x10) == 0) {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    uVar8 = eglGetError();
    QMessageLogger::warning
              ((char *)&local_20,"QEGLPlatformContext: Failed to create context: %x",
               uVar8 & 0xffffffff);
  }
  else {
    if (((DAT_001ebeb0 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_001ebeb0), iVar3 != 0)) {
      iVar3 = qEnvironmentVariableIntValue("QT_QPA_EGLFS_DEBUG",(bool *)0x0);
      DAT_001ebeb8 = iVar3 != 0;
      __cxa_guard_release(&DAT_001ebeb0);
    }
    if (DAT_001ebeb8 != '\0') {
      local_20 = 2;
      uStack_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::debug();
      plVar9 = (long *)FUN_0012c268(aQStack_38,"Created context for format");
      local_30 = *plVar9;
      *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
      operator<<(aQStack_28,(QDebug *)&local_30,param_2);
      FUN_0012c268(aQStack_28,"with config:");
      QDebug::~QDebug(aQStack_28);
      QDebug::~QDebug((QDebug *)&local_30);
      QDebug::~QDebug(aQStack_38);
      FUN_001a325c(*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
    }
  }
  FUN_001a56e0(&local_40);
  return;
}

