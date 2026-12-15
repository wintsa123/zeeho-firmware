// 功能：功能未能确认；可见对 QObject::QObject、QMessageLogger::debug 的调用。
// rea decompile_all
// name: FUN_001b1d7c
// address: 0x1b1d7c
// body: available
// range: 0x1b1d7c-0x1b1e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b1d7c(QObject *param_1,uint param_2,QObject *param_3)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  QDebug aQStack_40 [8];
  long local_38;
  QDebug aQStack_30 [8];
  long local_28 [5];
  
  QObject::QObject(param_1,param_3);
  *(uint *)(param_1 + 0x10) = param_2;
  *(undefined ***)param_1 = &PTR_LAB_001e9ad0;
  lVar2 = FUN_001b1d00();
  cVar1 = FUN_001a8bd8(lVar2 + 0x10);
  if (cVar1 != '\0') {
    lVar2 = FUN_001b1d00();
    local_28[4] = *(undefined8 *)(lVar2 + 8);
    local_28[1] = 2;
    local_28[2] = 0;
    local_28[3] = 0;
    QMessageLogger::debug();
    plVar3 = (long *)FUN_0012c268(aQStack_30,"static device discovery for type");
    local_38 = *plVar3;
    *(int *)(local_38 + 0x18) = *(int *)(local_38 + 0x18) + 2;
    local_28[0] = local_38;
    qt_QMetaEnum_flagDebugOperator
              ((QDebug *)local_28,(ulong)param_2,(QMetaObject *)&PTR_staticMetaObject_001e9a78,
               "QDeviceType");
    QDebug::~QDebug((QDebug *)local_28);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug((QDebug *)&local_38);
    QDebug::~QDebug(aQStack_30);
  }
  return;
}

