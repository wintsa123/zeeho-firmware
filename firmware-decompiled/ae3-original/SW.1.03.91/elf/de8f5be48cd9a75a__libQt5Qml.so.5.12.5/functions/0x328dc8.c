// 功能：功能未能确认；可见对 QQml_colorProvider、QV4::ExecutionEngine::fromVariant 的调用。
// rea decompile_all
// name: FUN_00328dc8
// address: 0x328dc8
// body: available
// range: 0x328dc8-0x328f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00328dc8(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  ExecutionEngine *pEVar1;
  undefined8 uVar2;
  long *plVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  ExecutionEngine *local_20;
  undefined8 uStack_18;
  QString aQStack_10 [16];
  
  FUN_001c0778(&local_20,param_1);
  pEVar1 = local_20;
  if (param_4 - 3U < 2) {
    dVar4 = (double)FUN_00212568(param_3);
    dVar5 = (double)FUN_00212568(param_3 + 8);
    dVar6 = (double)FUN_00212568(param_3 + 0x10);
    if (param_4 == 4) {
      dVar7 = (double)FUN_00212568(param_3 + 0x18);
    }
    else {
      dVar7 = 1.0;
    }
    pEVar1 = local_20;
    if (1.0 < dVar4) {
      dVar4 = 1.0;
    }
    else if (dVar4 <= 0.0) {
      dVar4 = 0.0;
    }
    if (1.0 < dVar5) {
      dVar5 = 1.0;
    }
    else if (dVar5 <= 0.0) {
      dVar5 = 0.0;
    }
    if (1.0 < dVar6) {
      dVar6 = 1.0;
    }
    else if (dVar6 <= 0.0) {
      dVar6 = 0.0;
    }
    if (1.0 < dVar7) {
      dVar7 = 1.0;
    }
    else if (dVar7 <= 0.0) {
      dVar7 = 0.0;
    }
    plVar3 = (long *)QQml_colorProvider();
    (**(code **)(*plVar3 + 0x30))(aQStack_10,dVar4,dVar5,dVar6,dVar7);
    uVar2 = QV4::ExecutionEngine::fromVariant(pEVar1,(QVariant *)aQStack_10);
    QVariant::~QVariant((QVariant *)aQStack_10);
  }
  else {
    FUN_001be5a8(aQStack_10,"Qt.hsva(): Invalid arguments",0xffffffff);
    uVar2 = QV4::ExecutionEngine::throwError(pEVar1,aQStack_10);
    FUN_001be5ec(aQStack_10);
  }
  *(undefined8 *)(local_20 + 8) = uStack_18;
  return uVar2;
}

