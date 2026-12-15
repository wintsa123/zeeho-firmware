// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// rea decompile_all
// name: FUN_001066c0
// address: 0x1066c0
// body: available
// range: 0x1066c0-0x1067ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9c4155ec6fd3694ab75863c76a5f686171c670eb33cef45bad992fbc4d226a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001066c0(long param_1,undefined8 param_2)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined4 *puVar5;
  Connection aCStack_38 [8];
  code *local_30;
  undefined8 uStack_28;
  code *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar2 = FUN_00107a84();
  cVar1 = FUN_00107360(lVar2 + 0x10);
  if (cVar1 != '\0') {
    lVar2 = FUN_00107a84();
    uStack_8 = *(undefined8 *)(lVar2 + 8);
    local_20 = (code *)0x2;
    local_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    uVar3 = FUN_00106e9c((QDebug *)&local_30,"evdevtouch: Adding device at");
    FUN_00106f0c(uVar3,param_2);
    QDebug::~QDebug((QDebug *)&local_30);
  }
  pvVar4 = operator_new(0x48);
  FUN_00107e40(pvVar4,param_2,param_1 + 0x10,0);
  FUN_00107634(param_1 + 0x20,param_2);
  local_18 = 0;
  local_30 = FUN_0010776c;
  uStack_28 = 0;
  local_20 = FUN_00106420;
  puVar5 = operator_new(0x20);
  *puVar5 = 1;
  *(undefined1 **)(puVar5 + 2) = &LAB_00106ccc;
  *(code **)(puVar5 + 4) = local_20;
  *(undefined8 *)(puVar5 + 6) = local_18;
  QObject::connectImpl
            (aCStack_38,pvVar4,(QDebug *)&local_30,param_1,&local_20,puVar5,0,0,
             &PTR_staticMetaObject_0011eb28);
  QMetaObject::Connection::~Connection(aCStack_38);
  return;
}

