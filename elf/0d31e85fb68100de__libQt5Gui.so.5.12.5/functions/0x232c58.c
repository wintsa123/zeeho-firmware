// 功能：功能未能确认；可见对 format、QOpenGLVersionProfile::QOpenGLVersionProfile 的调用。
// rea decompile_all
// name: QOpenGLContext::versionFunctions
// address: 0x232c58
// body: available
// range: 0x232c58-0x232df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLContext::versionFunctions(QOpenGLVersionProfile const&) const */

QAbstractOpenGLFunctions * __thiscall
QOpenGLContext::versionFunctions(QOpenGLContext *this,QOpenGLVersionProfile *param_1)

{
  long lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  QOpenGLContext *pQVar7;
  QAbstractOpenGLFunctions *pQVar8;
  long lVar9;
  QSurfaceFormat aQStack_18 [8];
  QOpenGLVersionProfile aQStack_10 [8];
  QAbstractOpenGLFunctions *local_8;
  
  lVar9 = *(long *)(this + 8);
  format();
  QOpenGLVersionProfile::QOpenGLVersionProfile(aQStack_10,param_1);
  cVar2 = QOpenGLVersionProfile::isValid(aQStack_10);
  if (cVar2 == '\0') {
    QOpenGLVersionProfile::QOpenGLVersionProfile((QOpenGLVersionProfile *)&local_8,aQStack_18);
    QOpenGLVersionProfile::operator=(aQStack_10,(QOpenGLVersionProfile *)&local_8);
    QOpenGLVersionProfile::~QOpenGLVersionProfile((QOpenGLVersionProfile *)&local_8);
  }
  iVar3 = QSurfaceFormat::majorVersion(aQStack_18);
  iVar4 = QSurfaceFormat::minorVersion(aQStack_18);
  uVar5 = QOpenGLVersionProfile::version(aQStack_10);
  if (((iVar3 < (int)uVar5) || ((iVar3 <= (int)uVar5 && (iVar4 < (int)((ulong)uVar5 >> 0x20))))) ||
     ((((cVar2 = QOpenGLVersionProfile::hasProfiles(aQStack_10), cVar2 != '\0' &&
        (iVar3 = QOpenGLVersionProfile::profile(aQStack_10), iVar3 != 1)) ||
       (cVar2 = QOpenGLVersionProfile::isLegacyVersion(aQStack_10), cVar2 != '\0')) &&
      (iVar3 = QSurfaceFormat::profile(aQStack_18), iVar3 == 1)))) {
    pQVar8 = (QAbstractOpenGLFunctions *)0x0;
  }
  else {
    lVar1 = lVar9 + 0x70;
    local_8 = (QAbstractOpenGLFunctions *)0x0;
    plVar6 = (long *)FUN_002343cc(lVar1,aQStack_10,0);
    if (*(long *)(lVar9 + 0x70) == *plVar6) {
      local_8 = (QAbstractOpenGLFunctions *)FUN_003b2bb4(aQStack_10);
      if (local_8 != (QAbstractOpenGLFunctions *)0x0) {
        QAbstractOpenGLFunctions::setOwningContext(local_8,this);
        FUN_00234468(lVar1,aQStack_10,&local_8);
      }
    }
    else {
      local_8 = *(QAbstractOpenGLFunctions **)(*plVar6 + 0x18);
    }
    if ((local_8 != (QAbstractOpenGLFunctions *)0x0) &&
       (pQVar7 = (QOpenGLContext *)currentContext(), this == pQVar7)) {
      (**(code **)(*(long *)local_8 + 0x10))();
    }
    pQVar8 = local_8;
  }
  QOpenGLVersionProfile::~QOpenGLVersionProfile(aQStack_10);
  QSurfaceFormat::~QSurfaceFormat(aQStack_18);
  return pQVar8;
}

