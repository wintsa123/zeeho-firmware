// 功能：功能未能确认；可见对 strncmp、QOpenGLContext::currentContext 的调用。
// rea decompile_all
// name: QOpenGLShader::compileSourceCode
// address: 0x3a3edc
// body: available
// range: 0x3a3edc-0x3a440b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLShader::compileSourceCode(char const*) */

undefined1 __thiscall QOpenGLShader::compileSourceCode(QOpenGLShader *this,char *param_1)

{
  undefined8 *puVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  QOpenGLContext *this_00;
  long lVar8;
  long *plVar9;
  char *pcVar10;
  size_t sVar11;
  long lVar12;
  int iVar13;
  QSurfaceFormat aQStack_88 [8];
  undefined8 *local_80;
  undefined *local_78;
  QString aQStack_70 [8];
  char *local_68;
  undefined8 local_60;
  undefined1 *local_58;
  undefined1 auStack_50 [24];
  undefined8 local_38;
  undefined1 *local_30;
  undefined1 auStack_28 [40];
  
  lVar12 = *(long *)(this + 8);
  if (((*(long *)(lVar12 + 0x70) == 0) || (*(int *)(*(long *)(lVar12 + 0x70) + 0x10) == 0)) ||
     (param_1 == (char *)0x0)) {
    return 0;
  }
  uVar3 = 1;
  for (pcVar10 = param_1; cVar2 = *pcVar10, cVar2 != '\0'; pcVar10 = pcVar10 + 1) {
    switch(uVar3) {
    case 0:
switchD_003a3f58_caseD_0:
      if (cVar2 == '/') {
        uVar3 = 3;
      }
      else {
        uVar3 = cVar2 == '\n';
      }
      break;
    case 1:
      if ((cVar2 == ' ') || (cVar2 == '\t')) {
        uVar3 = 1;
      }
      else {
        if (cVar2 != '#') goto switchD_003a3f58_caseD_0;
        uVar3 = 2;
      }
      break;
    case 2:
      if ((cVar2 == ' ') || (cVar2 == '\t')) break;
      iVar4 = strncmp(pcVar10,"version",7);
      if (iVar4 != 0) goto switchD_003a3f58_caseD_0;
      for (pcVar10 = pcVar10 + 7; (*pcVar10 != '\0' && (*pcVar10 != '\n')); pcVar10 = pcVar10 + 1) {
      }
      iVar4 = ((int)pcVar10 - (int)param_1) + 1;
      iVar13 = 0;
      for (pcVar7 = param_1; pcVar10 != pcVar7; pcVar7 = pcVar7 + 1) {
        if (*pcVar7 == '\n') {
          iVar13 = iVar13 + 1;
        }
      }
      iVar13 = iVar13 + 1;
      goto LAB_003a3fd0;
    case 3:
      if (cVar2 == '*') {
        uVar3 = 4;
      }
      else {
        uVar3 = 0;
        if (cVar2 == '/') {
          uVar3 = 5;
        }
      }
      break;
    case 4:
      uVar3 = 4;
      if (cVar2 == '*') {
        uVar3 = 6;
      }
      break;
    case 5:
      uVar3 = 5;
      if (cVar2 == '\n') {
        uVar3 = 0;
      }
      break;
    case 6:
      if (cVar2 == '/') {
        uVar3 = 0;
      }
      else if (cVar2 != '*') {
        uVar3 = 4;
      }
    }
  }
  iVar13 = 1;
  iVar4 = 0;
LAB_003a3fd0:
  local_30 = auStack_28;
  local_58 = auStack_50;
  local_60 = 5;
  local_38 = 5;
  this_00 = (QOpenGLContext *)QOpenGLContext::currentContext();
  if (iVar4 < 1) {
    QOpenGLContext::format();
    iVar5 = QSurfaceFormat::profile((QSurfaceFormat *)&local_68);
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_68);
    if (iVar5 != 2) goto LAB_003a4044;
    plVar9 = (long *)QOpenGLContext::functions(this_00);
    pcVar10 = (char *)(**(code **)(*plVar9 + 0xd0))(0x1f00);
    if ((pcVar10 == (char *)0x0) || (iVar5 = strcmp(pcVar10,"Intel"), iVar5 != 0))
    goto LAB_003a4044;
    local_68 = "#version 110\n";
    FUN_003a5a48(&local_38,(QSurfaceFormat *)&local_68);
    local_68 = (char *)CONCAT44(local_68._4_4_,0xd);
  }
  else {
    iVar5 = local_38._4_4_;
    if (local_38._4_4_ == (int)local_38) {
      FUN_003a5994(&local_38,local_38._4_4_,local_38._4_4_ << 1);
      iVar5 = local_38._4_4_;
      local_38 = CONCAT44(local_38._4_4_ + 1,(int)local_38);
      *(char **)(local_30 + (long)iVar5 * 8) = param_1;
    }
    else {
      local_38 = CONCAT44(local_38._4_4_ + 1,(int)local_38);
      *(char **)(local_30 + (long)iVar5 * 8) = param_1;
    }
    local_68 = (char *)CONCAT44(local_68._4_4_,iVar4);
  }
  FUN_003a56a4(&local_60,(QSurfaceFormat *)&local_68);
LAB_003a4044:
  if (*(int *)(lVar12 + 0x78) == 2) {
    local_68 = 
    "#ifdef GL_KHR_blend_equation_advanced\n#extension GL_ARB_fragment_coord_conventions : enable\n#extension GL_KHR_blend_equation_advanced : enable\n#endif\n"
    ;
    FUN_003a5a48(&local_38,(QSurfaceFormat *)&local_68);
    local_68 = (char *)CONCAT44(local_68._4_4_,0x96);
    FUN_003a56a4(&local_60,(QSurfaceFormat *)&local_68);
  }
  QOpenGLContext::format();
  lVar8 = QOpenGLContext::currentContext();
  if (lVar8 == 0) {
    lVar8 = 0;
  }
  else {
    lVar8 = *(long *)(lVar8 + 8);
  }
  iVar5 = QSurfaceFormat::renderableType(aQStack_88);
  if ((iVar5 == 1) || (*(char *)(lVar8 + 0xe6) != '\0')) {
    local_68 = "#define lowp\n#define mediump\n#define highp\n";
    FUN_003a5a48(&local_38,(QSurfaceFormat *)&local_68);
    local_68 = (char *)CONCAT44(local_68._4_4_,0x2b);
    FUN_003a56a4(&local_60,(QSurfaceFormat *)&local_68);
  }
  if ((*(int *)(lVar12 + 0x78) == 2) && (*(char *)(lVar8 + 0xe6) == '\0')) {
    QOpenGLContext::currentContext();
    cVar2 = QOpenGLContext::isOpenGLES();
    if (cVar2 != '\0') {
      local_68 = "#ifndef GL_FRAGMENT_PRECISION_HIGH\n#define highp mediump\n#endif\n";
      FUN_003a5a48(&local_38,(QSurfaceFormat *)&local_68);
      local_68 = (char *)CONCAT44(local_68._4_4_,0x40);
      FUN_003a56a4(&local_60,(QSurfaceFormat *)&local_68);
    }
  }
  local_80 = &QArrayData::shared_null;
  plVar9 = (long *)QOpenGLContext::functions(this_00);
  pcVar10 = (char *)(**(code **)(*plVar9 + 0xd0))(0x1f02);
  if ((pcVar10 == (char *)0x0) || (pcVar10 = strstr(pcVar10,"2.1 Mesa 8"), pcVar10 == (char *)0x0))
  {
    local_78 = &DAT_0043e790;
    QString::arg(aQStack_70,&local_78,(long)iVar13,0,10,0x20);
    QString::toUtf8_helper(aQStack_70);
    puVar1 = local_80;
    local_80 = (undefined8 *)local_68;
    local_68 = (char *)puVar1;
    FUN_002016dc((QSurfaceFormat *)&local_68);
    FUN_001f37ac(aQStack_70);
    FUN_001f37ac(&local_78);
    local_68 = (char *)((long)local_80 + local_80[2]);
    FUN_003a5a48(&local_38,(QSurfaceFormat *)&local_68);
    local_68 = (char *)CONCAT44(local_68._4_4_,*(undefined4 *)((long)local_80 + 4));
    FUN_003a56a4(&local_60,(QSurfaceFormat *)&local_68);
  }
  pcVar10 = param_1 + iVar4;
  local_68 = pcVar10;
  FUN_003a5a48(&local_38,(QSurfaceFormat *)&local_68);
  if (pcVar10 == (char *)0x0) {
    uVar6 = 0;
  }
  else {
    sVar11 = strlen(pcVar10);
    uVar6 = (undefined4)sVar11;
  }
  local_68 = (char *)CONCAT44(local_68._4_4_,uVar6);
  FUN_003a56a4(&local_60,(QSurfaceFormat *)&local_68);
  (**(code **)(**(long **)(lVar12 + 0x88) + 0x360))
            (*(undefined4 *)(*(long *)(lVar12 + 0x70) + 0x10),local_38._4_4_,local_30,local_58);
  uVar3 = FUN_003a12a8(lVar12,this);
  FUN_002016dc(&local_80);
  QSurfaceFormat::~QSurfaceFormat(aQStack_88);
  if (local_58 != auStack_50) {
    free(local_58);
  }
  if (local_30 != auStack_28) {
    free(local_30);
  }
  return uVar3;
}

