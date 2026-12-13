// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLContext::extraFunctions 的调用。
// rea decompile_all
// name: FUN_003bf204
// address: 0x3bf204
// body: available
// range: 0x3bf204-0x3bf413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003bf3c4) */
/* WARNING: Removing unreachable block (ram,0x003bf3d8) */

undefined4 FUN_003bf204(long param_1,uint param_2,uint param_3,undefined8 param_4,uint param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  QOpenGLFunctions *this;
  long lVar5;
  code *pcVar6;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar4 = QOpenGLContext::currentContext();
  this = (QOpenGLFunctions *)QOpenGLContext::extraFunctions();
  do {
    iVar2 = QOpenGLFunctions::glGetError(this);
  } while (iVar2 != 0x507 && iVar2 != 0);
  cVar1 = QOpenGLContext::isOpenGLES();
  if (cVar1 != '\0') {
    QOpenGLContext::format();
    iVar2 = QSurfaceFormat::majorVersion((QSurfaceFormat *)&local_20);
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
    if (iVar2 < 3) {
      FUN_003bf02c(param_1,uVar4);
      pcVar6 = *(code **)(param_1 + 0x30);
      goto LAB_003bf2ac;
    }
  }
  pcVar6 = *(code **)(*(long *)this + 0x788);
LAB_003bf2ac:
  (*pcVar6)(param_2,param_3,param_4,param_5);
  uVar3 = QOpenGLFunctions::glGetError(this);
  if (uVar3 == 0) {
    (**(code **)(*(long *)this + 0x2a8))(param_2,0x8b82);
    lVar5 = FUN_003a10f4();
    cVar1 = FUN_002850bc(lVar5 + 0x10);
    if (cVar1 != '\0') {
      lVar5 = FUN_003a10f4();
      uStack_8 = *(undefined8 *)(lVar5 + 8);
      local_10 = 0;
      local_20 = 2;
      uStack_18 = 0;
      QMessageLogger::debug
                ((char *)&local_20,
                 "Program binary failed to load for program %u, size %d, format 0x%x, linkStatus = 0x%x, err = 0x%x"
                 ,(ulong)param_2,(ulong)param_5,(ulong)param_3,0,0);
    }
  }
  else {
    lVar5 = FUN_003a10f4();
    cVar1 = FUN_002850bc(lVar5 + 0x10);
    if (cVar1 != '\0') {
      lVar5 = FUN_003a10f4();
      uStack_8 = *(undefined8 *)(lVar5 + 8);
      local_10 = 0;
      local_20 = 2;
      uStack_18 = 0;
      QMessageLogger::debug
                ((char *)&local_20,
                 "Program binary failed to load for program %u, size %d, format 0x%x, err = 0x%x",
                 (ulong)param_2,(ulong)param_5,(ulong)param_3,(ulong)uVar3);
    }
  }
  return 0;
}

