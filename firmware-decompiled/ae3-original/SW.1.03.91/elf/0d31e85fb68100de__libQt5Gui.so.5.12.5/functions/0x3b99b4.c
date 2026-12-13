// 功能：QOpenGLTexture：检查是否具有 Feature。
// rea decompile_all
// name: QOpenGLTexture::hasFeature
// address: 0x3b99b4
// body: available
// range: 0x3b99b4-0x3b9caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLTexture::hasFeature(QOpenGLTexture::Feature) */

char QOpenGLTexture::hasFeature(uint param_1)

{
  bool bVar1;
  char cVar2;
  QOpenGLContext *this;
  long *plVar3;
  char *pcVar4;
  QByteArray *pQVar5;
  char cVar6;
  QSurfaceFormat aQStack_40 [8];
  undefined8 local_38;
  undefined8 local_30;
  undefined *local_28;
  undefined *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  this = (QOpenGLContext *)QOpenGLContext::currentContext();
  if (this == (QOpenGLContext *)0x0) {
    local_20 = (undefined *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,"QOpenGLTexture::hasFeature() requires a valid current context");
    return '\0';
  }
  QOpenGLContext::format();
  plVar3 = (long *)QOpenGLContext::functions(this);
  pcVar4 = (char *)(**(code **)(*plVar3 + 0xd0))(0x1f01);
  if (param_1 == 0x100) {
LAB_003b9b2c:
    local_28 = (undefined *)QSurfaceFormat::version(aQStack_40);
    local_20 = (undefined *)0x3;
LAB_003b9c18:
    cVar2 = FUN_0039d23c(&local_28);
  }
  else {
    if (param_1 < 0x101) {
      if (param_1 == 8) goto LAB_003b9b2c;
      if (param_1 < 9) {
        if (param_1 == 1) {
          local_30 = QSurfaceFormat::version(aQStack_40);
          local_28 = (undefined *)0x3;
          cVar2 = FUN_0039d23c(&local_30);
          if (cVar2 == '\0') {
            local_20 = &DAT_00447200;
            cVar2 = QOpenGLContext::hasExtension(this,(QByteArray *)&local_20);
            if ((cVar2 != '\0') && (cVar6 = cVar2, pcVar4 != (char *)0x0)) goto LAB_003b9c80;
          }
          else {
            if (pcVar4 == (char *)0x0) goto LAB_003b9b9c;
            cVar6 = '\0';
LAB_003b9c80:
            pcVar4 = strstr(pcVar4,"Mali");
            cVar2 = pcVar4 == (char *)0x0;
            if (cVar6 == '\0') goto LAB_003b9b9c;
          }
          FUN_002016dc(&local_20);
          goto LAB_003b9b9c;
        }
        bVar1 = param_1 == 2;
      }
      else {
        if (param_1 == 0x10) {
          local_30 = QSurfaceFormat::version(aQStack_40);
          local_28 = (undefined *)0x3;
          cVar2 = FUN_0039d23c(&local_30);
          if (cVar2 != '\0') goto LAB_003b9b9c;
          local_20 = &DAT_00447230;
          goto LAB_003b9be0;
        }
        bVar1 = param_1 == 0x20;
      }
      if (bVar1) {
        local_28 = (undefined *)QSurfaceFormat::version(aQStack_40);
        local_20 = (undefined *)0x100000003;
        goto LAB_003b9c18;
      }
    }
    else {
      if (param_1 == 0x1000) {
LAB_003b9aa0:
        local_38 = QSurfaceFormat::version(aQStack_40);
        local_30 = 3;
        cVar2 = FUN_0039d23c(&local_38);
        if (cVar2 != '\0') goto LAB_003b9b9c;
        pQVar5 = (QByteArray *)&local_28;
        local_28 = &DAT_004472a0;
        cVar2 = QOpenGLContext::hasExtension(this,pQVar5);
        if (cVar2 == '\0') {
          local_20 = &DAT_004472d0;
          cVar2 = QOpenGLContext::hasExtension(this,(QByteArray *)&local_20);
          FUN_002016dc((QByteArray *)&local_20);
        }
LAB_003b9bf8:
        FUN_002016dc(pQVar5);
        goto LAB_003b9b9c;
      }
      if (param_1 < 0x1001) {
        if (param_1 == 0x400) {
          local_20 = &DAT_00447260;
          goto LAB_003b9be0;
        }
        if (param_1 == 0x800) goto LAB_003b9aa0;
      }
      else {
        if (param_1 == 0x4000) {
          local_30 = QSurfaceFormat::version(aQStack_40);
          local_28 = (undefined *)0x3;
          cVar2 = FUN_0039d23c(&local_30);
          if (cVar2 != '\0') goto LAB_003b9b9c;
          local_20 = &DAT_00447308;
LAB_003b9be0:
          pQVar5 = (QByteArray *)&local_20;
          cVar2 = QOpenGLContext::hasExtension(this,pQVar5);
          goto LAB_003b9bf8;
        }
        if (param_1 == 0x8000) goto LAB_003b9b2c;
      }
    }
    cVar2 = '\0';
  }
LAB_003b9b9c:
  QSurfaceFormat::~QSurfaceFormat(aQStack_40);
  return cVar2;
}

