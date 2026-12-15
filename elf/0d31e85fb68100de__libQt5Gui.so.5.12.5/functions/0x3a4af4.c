// 功能：功能未能确认；可见对 QOpenGLShader::QOpenGLShader、QOpenGLShader::compileSourceCode 的调用。
// rea decompile_all
// name: FUN_003a4af4
// address: 0x3a4af4
// body: available
// range: 0x3a4af4-0x3a4c0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003a4af4(long param_1)

{
  long lVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 *puVar4;
  QOpenGLShader *this;
  QOpenGLShader *pQVar5;
  long lVar6;
  undefined4 *puVar7;
  QOpenGLShaderProgram *this_00;
  QOpenGLShader *local_8;
  
  lVar1 = param_1 + 0x90;
  this_00 = *(QOpenGLShaderProgram **)(param_1 + 8);
  puVar7 = (undefined4 *)(*(long *)(param_1 + 0xa0) + *(long *)(*(long *)(param_1 + 0xa0) + 0x10));
  puVar4 = (undefined4 *)FUN_003a0fd4();
  while( true ) {
    if (puVar4 == puVar7) {
      return 1;
    }
    uVar2 = *puVar7;
    this = operator_new(0x10);
    QOpenGLShader::QOpenGLShader(this,uVar2,this_00);
    cVar3 = QOpenGLShader::compileSourceCode(this,(QByteArray *)(puVar7 + 2));
    if (cVar3 == '\0') break;
    local_8 = this;
    FUN_003a5b54(lVar1,&local_8);
    puVar7 = puVar7 + 4;
    FUN_003a6054(lVar1);
    lVar6 = FUN_001f3344(lVar1);
    cVar3 = QOpenGLShaderProgram::addShader(this_00,*(QOpenGLShader **)(lVar6 + -8));
    if (cVar3 == '\0') {
      this = (QOpenGLShader *)0x0;
      goto LAB_003a4b94;
    }
    FUN_003a5ed0(0);
  }
  QOpenGLShader::log();
  pQVar5 = *(QOpenGLShader **)(param_1 + 0x80);
  *(QOpenGLShader **)(param_1 + 0x80) = local_8;
  local_8 = pQVar5;
  FUN_001f37ac(&local_8);
LAB_003a4b94:
  FUN_003a5ed0(this);
  return 0;
}

