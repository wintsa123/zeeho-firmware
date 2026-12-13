// 功能：QOpenGLShaderProgram：添加 Shader。
// rea decompile_all
// name: QOpenGLShaderProgram::addShader
// address: 0x3a446c
// body: available
// range: 0x3a446c-0x3a4647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLShaderProgram::addShader(QOpenGLShader*) */

char __thiscall QOpenGLShaderProgram::addShader(QOpenGLShaderProgram *this,QOpenGLShader *param_1)

{
  long lVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  QOpenGLShader *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar7 = *(long *)(this + 8);
  local_28 = param_1;
  cVar2 = init(this);
  if (cVar2 == '\0') {
    return '\0';
  }
  lVar1 = lVar7 + 0x88;
  puVar3 = (undefined8 *)FUN_001f3330(lVar1);
  puVar4 = (undefined8 *)FUN_001f3344(lVar1);
  for (lVar5 = (long)puVar4 - (long)puVar3 >> 5; 0 < lVar5; lVar5 = lVar5 + -1) {
    if ((QOpenGLShader *)*puVar3 == local_28) goto LAB_003a44e0;
    if (local_28 == (QOpenGLShader *)puVar3[1]) {
      puVar3 = puVar3 + 1;
      goto LAB_003a44e0;
    }
    if (local_28 == (QOpenGLShader *)puVar3[2]) {
      puVar3 = puVar3 + 2;
      goto LAB_003a44e0;
    }
    if (local_28 == (QOpenGLShader *)puVar3[3]) {
      puVar3 = puVar3 + 3;
      goto LAB_003a44e0;
    }
    puVar3 = puVar3 + 4;
  }
  lVar5 = (long)puVar4 - (long)puVar3 >> 3;
  if (lVar5 == 2) {
LAB_003a45dc:
    if (local_28 != (QOpenGLShader *)*puVar3) {
      puVar3 = puVar3 + 1;
LAB_003a4554:
      if (local_28 != (QOpenGLShader *)*puVar3) goto LAB_003a4560;
    }
  }
  else if (lVar5 == 3) {
    if (local_28 != (QOpenGLShader *)*puVar3) {
      puVar3 = puVar3 + 1;
      goto LAB_003a45dc;
    }
  }
  else {
    if (lVar5 == 1) goto LAB_003a4554;
    puVar3 = puVar4;
  }
LAB_003a44e0:
  if (puVar4 != puVar3) {
    return cVar2;
  }
LAB_003a4560:
  lVar5 = *(long *)(lVar7 + 0x70);
  if ((((lVar5 != 0) && (*(int *)(lVar5 + 0x10) != 0)) && (local_28 != (QOpenGLShader *)0x0)) &&
     ((lVar6 = *(long *)(*(long *)(local_28 + 8) + 0x70), lVar6 != 0 &&
      (*(int *)(lVar6 + 0x10) != 0)))) {
    if (*(long *)(lVar5 + 8) == *(long *)(lVar6 + 8)) {
      (**(code **)(**(long **)(lVar7 + 0x98) + 0x180))();
      *(undefined1 *)(lVar7 + 0x78) = 0;
      FUN_003a5b54(lVar1,&local_28);
      QObject::connect((Connection *)&local_20,local_28,"2destroyed()",this,"1shaderDestroyed()",0);
      QMetaObject::Connection::~Connection((Connection *)&local_20);
      return cVar2;
    }
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,
               "QOpenGLShaderProgram::addShader: Program and shader are not associated with same context."
              );
  }
  return '\0';
}

