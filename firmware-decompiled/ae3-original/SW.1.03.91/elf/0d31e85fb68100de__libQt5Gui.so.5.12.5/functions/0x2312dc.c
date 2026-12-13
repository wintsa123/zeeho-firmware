// 功能：QPlatformOpenGLContext：解析 OpenGLVersion。
// rea decompile_all
// name: QPlatformOpenGLContext::parseOpenGLVersion
// address: 0x2312dc
// body: available
// range: 0x2312dc-0x23157b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformOpenGLContext::parseOpenGLVersion(QByteArray const&, int&, int&) */

char QPlatformOpenGLContext::parseOpenGLVersion(QByteArray *param_1,int *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  bool *pbVar3;
  char *pcVar4;
  char local_32;
  char local_31;
  long local_30;
  long local_28;
  undefined *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  local_32 = '\0';
  local_31 = '\0';
  QByteArray::split((char)param_1);
  local_20 = &DAT_004263f8;
  cVar1 = QByteArray::startsWith(param_1);
  FUN_002016dc(&local_20);
  if (cVar1 == '\0') {
    cVar1 = FUN_0020da18(&local_30,0);
    QByteArray::split(cVar1);
    if (*(int *)(local_28 + 0xc) - *(int *)(local_28 + 8) < 2) {
      pcVar4 = "Unrecognized OpenGL version";
LAB_00231450:
      local_8 = "default";
      local_10 = 0;
      uStack_18 = 0;
      local_20 = (undefined *)0x2;
      QMessageLogger::warning((char *)&local_20,pcVar4);
    }
    else {
      pbVar3 = (bool *)FUN_0020da18(&local_28,0);
      iVar2 = QByteArray::toInt(pbVar3,(int)&local_32);
      *param_2 = iVar2;
      pbVar3 = (bool *)FUN_0020da18(&local_28,1);
      iVar2 = QByteArray::toInt(pbVar3,(int)&local_31);
      *param_3 = iVar2;
    }
  }
  else {
    if (*(int *)(local_30 + 0xc) - *(int *)(local_30 + 8) < 3) {
      local_20 = (undefined *)0x2;
      uStack_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::warning((char *)&local_20,"Unrecognised OpenGL ES version");
      goto LAB_00231484;
    }
    cVar1 = FUN_0020da18(&local_30,2);
    QByteArray::split(cVar1);
    if (*(int *)(local_28 + 0xc) - *(int *)(local_28 + 8) < 2) {
      pcVar4 = "Unrecognized OpenGL ES version";
      goto LAB_00231450;
    }
    pbVar3 = (bool *)FUN_0020da18(&local_28,0);
    iVar2 = QByteArray::toInt(pbVar3,(int)&local_32);
    *param_2 = iVar2;
    pbVar3 = (bool *)FUN_0020da18(&local_28,1);
    iVar2 = QByteArray::toInt(pbVar3,(int)&local_31);
    *param_3 = iVar2;
    if (local_31 == '\0') {
      cVar1 = FUN_0020da18(&local_28,1);
      iVar2 = QByteArray::indexOf(cVar1,0x56);
      if (iVar2 != 0) {
        iVar2 = FUN_0020da18(&local_28,1);
        QByteArray::left(iVar2);
        iVar2 = QByteArray::toInt((bool *)&local_20,(int)&local_31);
        *param_3 = iVar2;
        FUN_002016dc(&local_20);
      }
    }
  }
  FUN_0020df48(&local_28);
LAB_00231484:
  if ((local_32 == '\0') || (local_31 == '\0')) {
    local_20 = (undefined *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"Unrecognized OpenGL version");
  }
  cVar1 = '\0';
  if (local_32 != '\0') {
    cVar1 = local_31;
  }
  FUN_0020df48(&local_30);
  return cVar1;
}

