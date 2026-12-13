// 功能：功能未能确认；可见对 QLocale::dateTimeFormat、QV4::ExecutionEngine::newString 的调用。
// rea decompile_all
// name: FUN_003225e8
// address: 0x3225e8
// body: available
// range: 0x3225e8-0x3226bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003225e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  ExecutionEngine *pEVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  QString aQStack_18 [8];
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  lVar3 = FUN_00322260(&local_10,param_2);
  pEVar1 = local_10;
  if (lVar3 == 0) {
    uVar4 = 0;
  }
  else {
    if (param_4 < 2) {
      if (param_4 == 1) {
        uVar2 = FUN_001ebd34(param_3);
      }
      else {
        uVar2 = 0;
      }
      pEVar1 = local_10;
      QLocale::dateTimeFormat(aQStack_18,lVar3,uVar2);
      uVar4 = QV4::ExecutionEngine::newString(pEVar1,aQStack_18);
    }
    else {
      FUN_001be5a8(aQStack_18,"Locale: dateTimeFormat(): Invalid arguments",0xffffffff);
      uVar4 = QV4::ExecutionEngine::throwError(pEVar1,aQStack_18);
    }
    FUN_001be5ec(aQStack_18);
  }
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar4;
}

