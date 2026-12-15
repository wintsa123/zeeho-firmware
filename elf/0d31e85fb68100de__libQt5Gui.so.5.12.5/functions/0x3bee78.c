// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLContext::functions 的调用。
// rea decompile_all
// name: FUN_003bee78
// address: 0x3bee78
// body: available
// range: 0x3bee78-0x3bef7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003bee78(undefined8 *param_1)

{
  QOpenGLContext *this;
  QOpenGLFunctions *this_00;
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 local_8;
  
  *param_1 = &QArrayData::shared_null;
  param_1[1] = &QArrayData::shared_null;
  param_1[2] = &QArrayData::shared_null;
  this = (QOpenGLContext *)QOpenGLContext::currentContext();
  this_00 = (QOpenGLFunctions *)QOpenGLContext::functions(this);
  pcVar1 = (char *)QOpenGLFunctions::glGetString(this_00,0x1f00);
  pcVar2 = (char *)QOpenGLFunctions::glGetString(this_00,0x1f01);
  pcVar3 = (char *)QOpenGLFunctions::glGetString(this_00,0x1f02);
  if (pcVar1 != (char *)0x0) {
    QByteArray::QByteArray((QByteArray *)&local_8,pcVar1,-1);
    uVar4 = *param_1;
    *param_1 = local_8;
    local_8 = uVar4;
    FUN_002016dc((QByteArray *)&local_8);
  }
  if (pcVar2 != (char *)0x0) {
    QByteArray::QByteArray((QByteArray *)&local_8,pcVar2,-1);
    uVar4 = param_1[1];
    param_1[1] = local_8;
    local_8 = uVar4;
    FUN_002016dc((QByteArray *)&local_8);
  }
  if (pcVar3 != (char *)0x0) {
    QByteArray::QByteArray((QByteArray *)&local_8,pcVar3,-1);
    uVar4 = param_1[2];
    param_1[2] = local_8;
    local_8 = uVar4;
    FUN_002016dc((QByteArray *)&local_8);
  }
  return;
}

