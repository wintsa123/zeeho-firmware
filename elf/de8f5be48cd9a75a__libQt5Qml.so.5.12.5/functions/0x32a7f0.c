// 功能：功能未能确认；可见对 ExecutionEngine::throwError、Value::toQStringNoThrow 的调用。
// rea decompile_all
// name: QV4::GlobalExtensions::method_qsTrId
// address: 0x32a7f0
// body: available
// range: 0x32a7f0-0x32a97b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::GlobalExtensions::method_qsTrId(QV4::FunctionObject const*, QV4::Value const*, QV4::Value
   const*, int) */

undefined8
QV4::GlobalExtensions::method_qsTrId
          (FunctionObject *param_1,Value *param_2,Value *param_3,int param_4)

{
  ExecutionEngine *pEVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  QString *pQVar5;
  char *pcVar6;
  long lVar7;
  QString aQStack_28 [8];
  long local_20;
  QString aQStack_18 [8];
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  pEVar1 = local_10;
  if (param_4 < 1) {
    FUN_001be5a8(aQStack_18,"qsTrId() requires at least one argument",0xffffffff);
    uVar4 = ExecutionEngine::throwError(pEVar1,aQStack_18);
  }
  else {
    cVar2 = FUN_00214ad8(param_3);
    pEVar1 = local_10;
    if (cVar2 != '\0') {
      if (param_4 == 1) {
        iVar3 = -1;
      }
      else {
        if (*(ulong *)(param_3 + 8) >> 0x2f < 7) {
          pcVar6 = "qsTrId(): second argument (n) must be a number";
          goto LAB_0032a898;
        }
        iVar3 = FUN_001ebd34(param_3 + 8);
      }
      pEVar1 = local_10;
      if ((((*(long *)(local_10 + 0x3f8) != 0) &&
           (lVar7 = *(long *)(*(long *)(local_10 + 0x3f8) + 8), lVar7 != 0)) &&
          (lVar7 = *(long *)(lVar7 + 8), lVar7 != 0)) &&
         (lVar7 = *(long *)(lVar7 + 0x78), lVar7 != 0)) {
        *(undefined1 *)(lVar7 + 0x38) = 1;
      }
      pQVar5 = aQStack_28;
      Value::toQStringNoThrow();
      QString::toUtf8_helper(pQVar5);
      qtTrId((char *)(local_20 + *(long *)(local_20 + 0x10)),iVar3);
      uVar4 = ExecutionEngine::newString(pEVar1,aQStack_18);
      FUN_001be5ec(aQStack_18);
      FUN_001b9960(&local_20);
      goto LAB_0032a850;
    }
    pcVar6 = "qsTrId(): first argument (id) must be a string";
LAB_0032a898:
    FUN_001be5a8(aQStack_18,pcVar6,0xffffffff);
    uVar4 = ExecutionEngine::throwTypeError(pEVar1,aQStack_18);
  }
  pQVar5 = aQStack_18;
LAB_0032a850:
  FUN_001be5ec(pQVar5);
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar4;
}

