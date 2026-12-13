// 功能：功能未能确认；可见对 QVariant::QVariant、QV4::ExecutionEngine::fromVariant 的调用。
// rea decompile_all
// name: FUN_0032ade4
// address: 0x32ade4
// body: available
// range: 0x32ade4-0x32aedb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0032ade4(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  ExecutionEngine *this;
  char cVar2;
  undefined8 uVar3;
  long *plVar4;
  Data *pDVar5;
  Data *local_28;
  ExecutionEngine *local_20;
  undefined8 uStack_18;
  QString aQStack_10 [16];
  
  FUN_001c0778(&local_20,param_1);
  this = local_20;
  if (param_4 == 0) {
    plVar4 = (long *)FUN_0030fa4c();
    (**(code **)(*plVar4 + 0x28))((QStringList *)&local_28);
    QVariant::QVariant((QVariant *)aQStack_10,(QStringList *)&local_28);
    uVar3 = QV4::ExecutionEngine::fromVariant(this,(QVariant *)aQStack_10);
    QVariant::~QVariant((QVariant *)aQStack_10);
    cVar2 = FUN_001b88e8(local_28);
    if (cVar2 == '\0') {
      iVar1 = *(int *)(local_28 + 8);
      pDVar5 = local_28 + (long)*(int *)(local_28 + 0xc) * 8 + 0x10;
      while (local_28 + (long)iVar1 * 8 + 0x10 != pDVar5) {
        pDVar5 = pDVar5 + -8;
        FUN_001be5ec(pDVar5);
      }
      QListData::dispose(local_28);
    }
  }
  else {
    FUN_001be5a8(aQStack_10,"Qt.fontFamilies(): Invalid arguments",0xffffffff);
    uVar3 = QV4::ExecutionEngine::throwError(this,aQStack_10);
    FUN_001be5ec(aQStack_10);
  }
  *(undefined8 *)(local_20 + 8) = uStack_18;
  return uVar3;
}

