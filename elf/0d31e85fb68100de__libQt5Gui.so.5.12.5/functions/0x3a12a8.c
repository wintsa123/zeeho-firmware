// 功能：功能未能确认；可见对 QOpenGLFunctions::glGetShaderiv、QObject::objectName 的调用。
// rea decompile_all
// name: FUN_003a12a8
// address: 0x3a12a8
// body: available
// range: 0x3a12a8-0x3a160f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_003a12a8(long param_1)

{
  QString *pQVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined8 uVar6;
  long *plVar7;
  char *pcVar8;
  long lVar9;
  int local_44;
  int local_40;
  int local_3c;
  long local_38;
  long local_30;
  long local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (*(long *)(param_1 + 0x70) == 0) {
    return 0;
  }
  uVar2 = *(uint *)(*(long *)(param_1 + 0x70) + 0x10);
  if (uVar2 == 0) {
    return 0;
  }
  (**(code **)(**(long **)(param_1 + 0x88) + 0x1e0))(uVar2);
  local_44 = 0;
  QOpenGLFunctions::glGetShaderiv(*(QOpenGLFunctions **)(param_1 + 0x88),uVar2,0x8b81,&local_44);
  *(bool *)(param_1 + 0x7c) = local_44 != 0;
  if (local_44 != 0) goto LAB_003a14e0;
  QObject::objectName();
  uVar3 = *(uint *)(param_1 + 0x78);
  if (uVar3 == 4) {
    pcVar8 = "Geometry";
  }
  else if (uVar3 < 5) {
    if (uVar3 == 1) {
      pcVar8 = "Vertex";
    }
    else if (uVar3 == 2) {
      pcVar8 = "Fragment";
    }
    else {
LAB_003a134c:
      pcVar8 = "";
    }
  }
  else if (uVar3 == 0x10) {
    pcVar8 = "Tessellation Evaluation";
  }
  else if (uVar3 == 0x20) {
    pcVar8 = "Compute";
  }
  else {
    if (uVar3 != 8) goto LAB_003a134c;
    pcVar8 = "Tessellation Control";
  }
  local_40 = 0;
  local_3c = 0;
  QOpenGLFunctions::glGetShaderiv(*(QOpenGLFunctions **)(param_1 + 0x88),uVar2,0x8b84,&local_40);
  if (local_40 < 2) {
    pvVar4 = (void *)0x0;
  }
  else {
    pvVar4 = operator_new__((long)local_40);
    (**(code **)(**(long **)(param_1 + 0x88) + 0x2c8))(uVar2,local_40,&local_20,pvVar4);
  }
  QOpenGLFunctions::glGetShaderiv(*(QOpenGLFunctions **)(param_1 + 0x88),uVar2,0x8b88,&local_3c);
  if (local_3c < 2) {
    pvVar5 = (void *)0x0;
  }
  else {
    pvVar5 = operator_new__((long)local_3c);
    (**(code **)(**(long **)(param_1 + 0x88) + 0x2d8))(uVar2,local_3c,&local_20,pvVar5);
  }
  pQVar1 = (QString *)(param_1 + 0x80);
  if (pvVar4 == (void *)0x0) {
    QString::operator=(pQVar1,6,"failed");
  }
  else {
    FUN_00220528(&local_20,pvVar4,0xffffffff);
    uVar6 = *(undefined8 *)(param_1 + 0x80);
    *(undefined8 *)(param_1 + 0x80) = local_20;
    local_20 = uVar6;
    FUN_001f37ac(&local_20);
  }
  local_20 = 2;
  uStack_18 = 0;
  local_10 = 0;
  local_8 = "default";
  if (*(int *)(local_38 + 4) == 0) {
    FUN_00284bec(&local_28,pQVar1);
    QMessageLogger::warning
              ((char *)&local_20,"QOpenGLShader::compile(%s): %s",pcVar8,
               local_28 + *(long *)(local_28 + 0x10));
    plVar7 = &local_28;
  }
  else {
    plVar7 = &local_30;
    FUN_00284bec(plVar7,&local_38);
    lVar9 = *(long *)(local_30 + 0x10);
    FUN_00284bec(&local_28,pQVar1);
    QMessageLogger::warning
              ((char *)&local_20,"QOpenGLShader::compile(%s)[%s]: %s",pcVar8,local_30 + lVar9,
               local_28 + *(long *)(local_28 + 0x10));
    FUN_002016dc(&local_28);
  }
  FUN_002016dc(plVar7);
  if (pvVar5 == (void *)0x0) {
    if (pvVar4 != (void *)0x0) goto LAB_003a1600;
  }
  else {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    FUN_00220528(&local_28,pvVar5,0xffffffff);
    uVar6 = QString::utf16();
    QMessageLogger::warning
              ((char *)&local_20,"*** Problematic %s shader source code ***\n%ls\n***",pcVar8,uVar6)
    ;
    FUN_001f37ac(&local_28);
    if (pvVar4 != (void *)0x0) {
LAB_003a1600:
      operator_delete__(pvVar4);
      if (pvVar5 == (void *)0x0) goto LAB_003a14d8;
    }
    operator_delete__(pvVar5);
  }
LAB_003a14d8:
  FUN_001f37ac(&local_38);
LAB_003a14e0:
  return *(undefined1 *)(param_1 + 0x7c);
}

