// 功能：功能未能确认；可见对 QQuickWindow::openglContext、QOpenGLContext::format 的调用。
// rea decompile_all
// name: FUN_0038dcc4
// address: 0x38dcc4
// body: available
// range: 0x38dcc4-0x38ddb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038dcc4(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  QQuickWindow *this;
  QSurfaceFormat aQStack_8 [8];
  
  lVar4 = FUN_002375c8(param_1 + 0x10);
  if (lVar4 != 0) {
    this = (QQuickWindow *)FUN_002375c8(param_1 + 0x10);
    lVar4 = QQuickWindow::openglContext(this);
    if (lVar4 != 0) {
      QOpenGLContext::format();
      goto LAB_0038dd04;
    }
  }
  QSurfaceFormat::defaultFormat();
LAB_0038dd04:
  iVar3 = *(int *)(param_1 + 0x20);
  iVar1 = QSurfaceFormat::majorVersion();
  if (iVar3 != iVar1) {
    uVar2 = QSurfaceFormat::majorVersion();
    *(undefined4 *)(param_1 + 0x20) = uVar2;
    FUN_0038dc54(param_1);
  }
  iVar3 = *(int *)(param_1 + 0x24);
  iVar1 = QSurfaceFormat::minorVersion();
  if (iVar3 != iVar1) {
    uVar2 = QSurfaceFormat::minorVersion();
    *(undefined4 *)(param_1 + 0x24) = uVar2;
    FUN_0038dc68(param_1);
  }
  iVar3 = QSurfaceFormat::profile();
  if (*(int *)(param_1 + 0x28) != iVar3) {
    *(int *)(param_1 + 0x28) = iVar3;
    FUN_0038dc7c(param_1);
  }
  iVar3 = QSurfaceFormat::renderableType();
  if (*(int *)(param_1 + 0x2c) != iVar3) {
    *(int *)(param_1 + 0x2c) = iVar3;
    FUN_0038dc90(param_1);
  }
  QSurfaceFormat::~QSurfaceFormat(aQStack_8);
  return;
}

