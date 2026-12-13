// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QDebug::resetFormat 的调用。
// rea decompile_all
// name: operator<<
// address: 0x258df8
// body: available
// range: 0x258df8-0x258ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QIcon const&) */

long * operator<<(long *param_1,QChar *param_2,QIcon *param_3)

{
  int iVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  longlong lVar7;
  QDebugStateSaver aQStack_28 [8];
  undefined1 auStack_20 [8];
  long local_18;
  QDebug aQStack_10 [8];
  long local_8;
  
  QDebugStateSaver::QDebugStateSaver(aQStack_28,param_2);
  QDebug::resetFormat();
  *(undefined1 *)(*(long *)param_2 + 0x20) = 0;
  FUN_001f37f0(param_2,"QIcon(");
  cVar2 = QIcon::isNull(param_3);
  if (cVar2 == '\0') {
    QIcon::name();
    iVar1 = *(int *)(local_8 + 4);
    FUN_001f37ac((QDebug *)&local_8);
    if (iVar1 != 0) {
      QIcon::name();
      QDebug::putString(param_2,local_8 + *(long *)(local_8 + 0x10));
      uVar4 = FUN_001f3370(param_2);
      FUN_001f33a4(uVar4,0x2c);
      FUN_001f37ac((QDebug *)&local_8);
    }
    plVar5 = (long *)FUN_001f37f0(param_2,"availableSizes[normal,Off]=");
    local_18 = *plVar5;
    *(int *)(local_18 + 0x18) = *(int *)(local_18 + 0x18) + 1;
    QIcon::availableSizes(auStack_20,param_3,0,1);
    local_8 = local_18;
    *(int *)(local_18 + 0x18) = *(int *)(local_18 + 0x18) + 1;
    FUN_0025b234(aQStack_10,(QDebug *)&local_8,"",auStack_20);
    QDebug::~QDebug((QDebug *)&local_8);
    puVar6 = (undefined8 *)FUN_001f37f0(aQStack_10,",cacheKey=");
    showbase((QTextStream *)*puVar6);
    hex((QTextStream *)*puVar6);
    lVar7 = QIcon::cacheKey(param_3);
    QTextStream::operator<<((QTextStream *)*puVar6,lVar7);
    puVar6 = (undefined8 *)FUN_001f3370(puVar6);
    dec((QTextStream *)*puVar6);
    noshowbase((QTextStream *)*puVar6);
    QDebug::~QDebug(aQStack_10);
    FUN_0025afec(auStack_20);
    QDebug::~QDebug((QDebug *)&local_18);
  }
  else {
    FUN_001f37f0(param_2,"null");
  }
  FUN_001f33a4(param_2,0x29);
  lVar3 = *(long *)param_2;
  iVar1 = *(int *)(lVar3 + 0x18);
  *param_1 = lVar3;
  *(int *)(lVar3 + 0x18) = iVar1 + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_28);
  return param_1;
}

