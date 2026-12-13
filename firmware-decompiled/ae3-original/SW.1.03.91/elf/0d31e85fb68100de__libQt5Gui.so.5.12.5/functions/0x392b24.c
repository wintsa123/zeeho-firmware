// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QTextureFileData::isNull 的调用。
// rea decompile_all
// name: operator<<
// address: 0x392b24
// body: available
// range: 0x392b24-0x392d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QTextureFileData const&) */

long * operator<<(long *param_1,long *param_2,QTextureFileData *param_3)

{
  char cVar1;
  int iVar2;
  QTextStream *this;
  long *plVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  char *pcVar7;
  QDebugStateSaver aQStack_28 [8];
  undefined1 auStack_20 [8];
  undefined8 local_18;
  long local_10;
  QDebug aQStack_8 [8];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_28,(QDebug *)param_2);
  *(undefined1 *)(*param_2 + 0x20) = 0;
  FUN_001f37f0(param_2,"QTextureFileData(");
  cVar1 = QTextureFileData::isNull(param_3);
  if (cVar1 == '\0') {
    this = (QTextStream *)*param_2;
    this[0x20] = (QTextStream)0x1;
    QTextStream::operator<<(this,' ');
    QTextureFileData::logName();
    plVar3 = (long *)FUN_0021c2b0(param_2,auStack_20);
    local_10 = *plVar3;
    *(int *)(local_10 + 0x18) = *(int *)(local_10 + 0x18) + 1;
    local_18 = QTextureFileData::size(param_3);
    operator<<(aQStack_8,(QDebug *)&local_10);
    QDebug::~QDebug(aQStack_8);
    QDebug::~QDebug((QDebug *)&local_10);
    FUN_002016dc(auStack_20);
    uVar4 = FUN_001f37f0(param_2,"glFormat:");
    QTextureFileData::glFormat(param_3);
    FUN_00392944(aQStack_8);
    FUN_0021c2b0(uVar4,aQStack_8);
    FUN_002016dc(aQStack_8);
    uVar4 = FUN_001f37f0(param_2,"glInternalFormat:");
    QTextureFileData::glInternalFormat(param_3);
    FUN_00392944(aQStack_8);
    FUN_0021c2b0(uVar4,aQStack_8);
    FUN_002016dc(aQStack_8);
    uVar4 = FUN_001f37f0(param_2,"glBaseInternalFormat:");
    QTextureFileData::glBaseInternalFormat(param_3);
    FUN_00392944(aQStack_8);
    FUN_0021c2b0(uVar4,aQStack_8);
    FUN_002016dc(aQStack_8);
    *(undefined1 *)(*param_2 + 0x20) = 0;
    puVar5 = (undefined8 *)FUN_001f37f0(param_2,"Levels: ");
    iVar2 = QTextureFileData::numLevels(param_3);
    QTextStream::operator<<((QTextStream *)*puVar5,iVar2);
    FUN_001f3370(puVar5);
    cVar1 = QTextureFileData::isValid(param_3);
    if (cVar1 == '\0') {
      FUN_001f37f0(param_2," {Invalid}");
    }
    pcVar7 = ")";
  }
  else {
    pcVar7 = "null)";
  }
  FUN_001f37f0(param_2,pcVar7);
  lVar6 = *param_2;
  iVar2 = *(int *)(lVar6 + 0x18);
  *param_1 = lVar6;
  *(int *)(lVar6 + 0x18) = iVar2 + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_28);
  return param_1;
}

