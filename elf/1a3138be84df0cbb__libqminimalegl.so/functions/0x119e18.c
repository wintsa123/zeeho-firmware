// 功能：功能未能确认；可见对 QSurfaceFormat::QSurfaceFormat、qgetenv 的调用。
// rea decompile_all
// name: FUN_00119e18
// address: 0x119e18
// body: available
// range: 0x119e18-0x11a06b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00119e18(long param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  char *this;
  int local_34;
  QSurfaceFormat aQStack_30 [8];
  QArrayData *local_28;
  int local_20 [6];
  char *pcStack_8;
  
  this = (char *)aQStack_30;
  QSurfaceFormat::QSurfaceFormat((QSurfaceFormat *)this);
  qgetenv("QT_QPA_EGLFS_DEPTH");
  iVar3 = QByteArray::toInt((bool *)&local_28,0);
  if (iVar3 != 0x10) goto LAB_00119f44;
  iVar3 = (int)this;
  QSurfaceFormat::setDepthBufferSize(iVar3);
  QSurfaceFormat::setRedBufferSize(iVar3);
  QSurfaceFormat::setGreenBufferSize(iVar3);
  QSurfaceFormat::setBlueBufferSize(iVar3);
  *(undefined4 *)(param_1 + 0x20) = 0x10;
  uVar4 = 7;
  while( true ) {
    *(undefined4 *)(param_1 + 0x24) = uVar4;
    cVar2 = qEnvironmentVariableIsEmpty("QT_QPA_EGLFS_MULTISAMPLE");
    if (cVar2 == '\0') {
      QSurfaceFormat::setSamples((int)this);
    }
    uVar5 = FUN_001881e0(*(undefined8 *)(param_1 + 0x30),this,0,4);
    lVar6 = eglCreateWindowSurface(*(undefined8 *)(param_1 + 0x30),uVar5,0,0);
    *(long *)(param_1 + 0x38) = lVar6;
    if (lVar6 != 0) break;
    this = "default";
    local_20[4] = 0;
    local_20[5] = 0;
    pcStack_8 = "default";
    local_20[0] = 2;
    local_20[1] = 0;
    local_20[2] = 0;
    local_20[3] = 0;
    uVar7 = eglGetError();
    QMessageLogger::warning
              ((char *)local_20,"Could not create the egl surface: error = 0x%x\n",
               uVar7 & 0xffffffff);
    eglTerminate(*(undefined8 *)(param_1 + 0x30));
    local_20[0] = 2;
    local_20[1] = 0;
    local_20[2] = 0;
    local_20[3] = 0;
    local_20[4] = 0;
    local_20[5] = 0;
    pcStack_8 = "default";
    QMessageLogger::fatal((char *)local_20,"EGL error");
LAB_00119f44:
    iVar3 = (int)this;
    QSurfaceFormat::setDepthBufferSize(iVar3);
    QSurfaceFormat::setStencilBufferSize(iVar3);
    QSurfaceFormat::setRedBufferSize(iVar3);
    QSurfaceFormat::setGreenBufferSize(iVar3);
    QSurfaceFormat::setBlueBufferSize(iVar3);
    *(undefined4 *)(param_1 + 0x20) = 0x20;
    uVar4 = 4;
  }
  puVar8 = operator_new(0x58);
  local_20[2] = 0x80000000;
  local_20[0] = 0;
  local_20[1] = 0;
  FUN_001897a8(puVar8,this,0,*(undefined8 *)(param_1 + 0x30),0,(QVariant *)local_20,0);
  QVariant::~QVariant((QVariant *)local_20);
  uVar5 = *(undefined8 *)(param_1 + 0x38);
  *puVar8 = &PTR_FUN_001b9410;
  *(undefined8 **)(param_1 + 0x28) = puVar8;
  eglQuerySurface(*(undefined8 *)(param_1 + 0x30),uVar5,0x3057,&local_34);
  eglQuerySurface(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38),0x3056,
                  (QVariant *)local_20);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(int *)(param_1 + 0x18) = local_34 + -1;
  *(int *)(param_1 + 0x1c) = local_20[0] + -1;
  if (*(int *)local_28 != 0) {
    if (*(int *)local_28 == -1) goto LAB_0011a034;
    do {
      iVar3 = *(int *)local_28;
      cVar2 = '\x01';
      bVar1 = (bool)ExclusiveMonitorPass(local_28,0x10);
      if (bVar1) {
        *(int *)local_28 = iVar3 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar3 + -1 != 0) goto LAB_0011a034;
  }
  QArrayData::deallocate(local_28,1,8);
LAB_0011a034:
  QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)this);
  return;
}

