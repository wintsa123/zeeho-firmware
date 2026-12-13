// 功能：功能未能确认；可见对 QV4::Compiler::Codegen::enterBlock、QV4::Compiler::Codegen::statementList 的调用。
// rea decompile_all
// name: FUN_001ef068
// address: 0x1ef068
// body: available
// range: 0x1ef068-0x1ef1f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ef068(undefined8 *param_1)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  Codegen *this;
  PatternElement *pPVar6;
  undefined *local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_40 [10];
  QString aQStack_18 [24];
  
  *param_1 = &PTR_FUN_003e49b8;
  *(undefined1 *)(param_1 + 7) = 1;
  FUN_001ece58();
  lVar5 = *(long *)(param_1[1] + 0x68);
  uVar2 = *(undefined4 *)(lVar5 + 0x1c);
  FUN_001ecba4(param_1 + 8);
  uVar4 = *(undefined8 *)(param_1[1] + 0x68);
  local_40[0] = 0;
  local_48 = FUN_001d1be4(uVar4,0x4e,(Reference *)local_40,0);
  local_50 = uVar4;
  uVar4 = QV4::Compiler::Codegen::enterBlock((Codegen *)param_1[1],(Node *)param_1[6]);
  FUN_001dba8c(uVar4,param_1[1]);
  FUN_001ee7f0(*(undefined8 *)(param_1[1] + 0x68),param_1 + 4);
  pPVar6 = *(PatternElement **)(param_1[6] + 0x10);
  if (*(int *)(pPVar6 + 0x2c) == 0) {
    this = (Codegen *)param_1[1];
    local_58 = &DAT_00385e20;
    FUN_001ebe54((Reference *)local_40,this,6);
    QString::operator=(aQStack_18,(QString *)&local_58);
    QV4::Compiler::Codegen::initializeAndDestructureBindingElement
              (this,pPVar6,(Reference *)local_40,false);
    FUN_001be5ec(aQStack_18);
    FUN_001be5ec((QString *)&local_58);
  }
  QV4::Compiler::Codegen::statementList
            ((Codegen *)param_1[1],*(StatementList **)(*(long *)(param_1[6] + 0x18) + 0x10));
  FUN_001ecba4(param_1 + 4);
  FUN_001db03c(uVar4,param_1[1]);
  QV4::Compiler::Codegen::leaveContext((Codegen *)param_1[1]);
  FUN_001ee7c8(&local_50);
  uVar3 = *(undefined8 *)(param_1[1] + 0x68);
  uVar4 = FUN_001e025c(param_1[2]);
  FUN_001ee7f0(uVar3,uVar4);
  FUN_001ec2d0(param_1);
  lVar1 = param_1[1];
  uVar4 = param_1[2];
  *(undefined4 *)(lVar5 + 0x1c) = uVar2;
  *(undefined8 *)(lVar1 + 0x88) = uVar4;
  return;
}

