// 功能：功能未能确认；可见对 QDebug 的调用。
// rea decompile_all
// name: operator<<
// address: 0x1b76d0
// body: available
// range: 0x1b76d0-0x1b7873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QQmlChangeSet const&) */

long * operator<<(long *param_1,long *param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long local_10;
  QDebug aQStack_8 [8];
  
  *(undefined1 *)(*param_2 + 0x20) = 0;
  FUN_001b8980(param_2,"QQmlChangeSet(");
  lVar5 = *param_3;
  lVar2 = *(long *)(lVar5 + 0x10);
  lVar3 = FUN_001b8a4c(param_3);
  for (lVar5 = lVar5 + lVar2; lVar2 = *param_2, lVar5 != lVar3; lVar5 = lVar5 + 0x10) {
    *(int *)(lVar2 + 0x18) = *(int *)(lVar2 + 0x18) + 1;
    local_10 = lVar2;
    operator<<(aQStack_8,(QDebug *)&local_10,lVar5);
    QDebug::~QDebug(aQStack_8);
    QDebug::~QDebug((QDebug *)&local_10);
  }
  lVar5 = param_3[1];
  lVar2 = *(long *)(lVar5 + 0x10);
  lVar3 = FUN_001b8a4c(param_3 + 1);
  for (lVar5 = lVar5 + lVar2; lVar2 = *param_2, lVar5 != lVar3; lVar5 = lVar5 + 0x10) {
    *(int *)(lVar2 + 0x18) = *(int *)(lVar2 + 0x18) + 1;
    local_10 = lVar2;
    operator<<(aQStack_8,(QDebug *)&local_10,lVar5);
    QDebug::~QDebug(aQStack_8);
    QDebug::~QDebug((QDebug *)&local_10);
  }
  lVar5 = param_3[2];
  lVar2 = *(long *)(lVar5 + 0x10);
  lVar3 = FUN_001b8a4c(param_3 + 2);
  for (lVar5 = lVar5 + lVar2; lVar2 = *param_2, lVar5 != lVar3; lVar5 = lVar5 + 0x10) {
    *(int *)(lVar2 + 0x18) = *(int *)(lVar2 + 0x18) + 1;
    local_10 = lVar2;
    operator<<(aQStack_8,(QDebug *)&local_10,lVar5);
    QDebug::~QDebug(aQStack_8);
    QDebug::~QDebug((QDebug *)&local_10);
  }
  *(undefined1 *)(lVar2 + 0x20) = 0;
  plVar4 = (long *)FUN_001b8958(param_2,0x29);
  lVar5 = *plVar4;
  iVar1 = *(int *)(lVar5 + 0x18);
  *param_1 = lVar5;
  *(int *)(lVar5 + 0x18) = iVar1 + 1;
  return param_1;
}

