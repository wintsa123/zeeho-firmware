// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_0024042c
// address: 0x24042c
// body: available
// range: 0x24042c-0x240553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0024042c(undefined8 param_1,Value *param_2,int param_3)

{
  Value *pVVar1;
  char cVar2;
  ExecutionEngine *this;
  long lVar3;
  long *plVar4;
  FunctionObject *pFVar5;
  long lVar6;
  undefined8 uVar7;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  if ((param_3 < 2) || (cVar2 = FUN_00212538(param_2), cVar2 == '\0')) {
LAB_00240480:
    this = local_10;
  }
  else {
    pVVar1 = param_2 + 8;
    cVar2 = FUN_00212538(pVVar1);
    this = local_10;
    if (cVar2 == '\0') goto LAB_00240480;
    plVar4 = (long *)FUN_002409b0(param_2);
    if (((plVar4 == (long *)0x0) || (*(long *)(*plVar4 + 0x48) != 0)) &&
       ((plVar4 = (long *)FUN_002409b0(pVVar1), plVar4 == (long *)0x0 ||
        (*(long *)(*plVar4 + 0x48) != 0)))) {
      pFVar5 = QV4::Value::as<QV4::FunctionObject>(param_2);
      lVar6 = **(long **)(this + 0x18);
      uVar7 = *(undefined8 *)(lVar6 + 8);
      if (pFVar5 == (FunctionObject *)0x0) {
        lVar3 = FUN_00240ac0();
        plVar4 = *(long **)(lVar6 + 8);
        *(long **)(lVar6 + 8) = plVar4 + 1;
        *plVar4 = lVar3;
        *(undefined8 *)(lVar3 + 0x40) = *(undefined8 *)param_2;
        *(undefined8 *)(lVar3 + 0x48) = *(undefined8 *)(param_2 + 8);
        lVar3 = *plVar4;
      }
      else {
        lVar3 = FUN_00240a08();
        plVar4 = *(long **)(lVar6 + 8);
        *(long **)(lVar6 + 8) = plVar4 + 1;
        *plVar4 = lVar3;
        FUN_0023e028(lVar3,pFVar5,pVVar1);
        lVar3 = *plVar4;
      }
      *(undefined8 *)(lVar6 + 8) = uVar7;
      goto LAB_00240488;
    }
  }
  lVar3 = QV4::ExecutionEngine::throwTypeError(this);
LAB_00240488:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return lVar3;
}

