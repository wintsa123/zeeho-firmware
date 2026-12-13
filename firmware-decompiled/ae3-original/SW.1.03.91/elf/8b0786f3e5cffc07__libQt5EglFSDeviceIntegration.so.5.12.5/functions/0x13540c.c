// 功能：功能未能确认；可见对 QPlatformThemePrivate::QPlatformThemePrivate、QFont::QFont 的调用。
// rea decompile_all
// name: FUN_0013540c
// address: 0x13540c
// body: available
// range: 0x13540c-0x1355bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013540c(QPlatformThemePrivate *param_1)

{
  QFont *this;
  int iVar1;
  long lVar2;
  long *plVar3;
  QDebug aQStack_48 [8];
  long local_40;
  QDebug aQStack_38 [8];
  long local_30;
  QString aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  QPlatformThemePrivate::QPlatformThemePrivate(param_1);
  *(undefined ***)param_1 = &PTR_FUN_001e2718;
  FUN_0013520c(&local_20,"Sans Serif");
  this = (QFont *)(param_1 + 0x20);
  FUN_00135284(aQStack_28,local_20,uStack_18);
  QFont::QFont((QFont *)(param_1 + 0x10),aQStack_28,9,-1,false);
  FUN_0012c1dc(aQStack_28);
  FUN_0013520c(&local_20,"monospace");
  FUN_00135284(aQStack_28,local_20,uStack_18);
  iVar1 = QFont::pointSize();
  QFont::QFont(this,aQStack_28,iVar1,-1,false);
  FUN_0012c1dc(aQStack_28);
  QFont::setStyleHint(this,2,1);
  lVar2 = FUN_00132590();
  if (*(char *)(lVar2 + 0x10) != '\0') {
    lVar2 = FUN_00132590();
    uStack_8 = *(undefined8 *)(lVar2 + 8);
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    plVar3 = (long *)FUN_0012c268(aQStack_28,"default fonts: system");
    local_30 = *plVar3;
    *(int *)(local_30 + 0x18) = *(int *)(local_30 + 0x18) + 1;
    operator<<(aQStack_38,(QDebug *)&local_30,(QFont *)(param_1 + 0x10));
    plVar3 = (long *)FUN_0012c268(aQStack_38,"fixed");
    local_40 = *plVar3;
    *(int *)(local_40 + 0x18) = *(int *)(local_40 + 0x18) + 1;
    operator<<(aQStack_48,(QDebug *)&local_40,this);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug((QDebug *)&local_40);
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug((QDebug *)&local_30);
    QDebug::~QDebug((QDebug *)aQStack_28);
  }
  return;
}

