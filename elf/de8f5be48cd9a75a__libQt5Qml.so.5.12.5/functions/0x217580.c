// 功能：功能未能确认；可见对 QV4::IdentifierTable::asPropertyKeyImpl、QV4::ExecutionEngine::throwReferenceError 的调用。
// rea decompile_all
// name: FUN_00217580
// address: 0x217580
// body: available
// range: 0x217580-0x21768f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00217580(undefined8 *param_1,ExecutionEngine *param_2)

{
  Value *pVVar1;
  long lVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  String *pSVar5;
  undefined8 *puVar6;
  
  puVar6 = *(undefined8 **)(param_2 + 0x2ac);
  pSVar5 = *(String **)
            (**(long **)(*(long *)(*(long *)param_2 + 0x18) + 8) + (ulong)*(uint *)(param_1 + 5) * 8
            );
  lVar2 = *(long *)(pSVar5 + 0x10);
  if (lVar2 == 0) {
    lVar2 = QV4::IdentifierTable::asPropertyKeyImpl(*(IdentifierTable **)(param_2 + 0x2a4),pSVar5);
  }
  param_1[1] = *(undefined8 *)(*(long *)*puVar6 + 0x18);
  FUN_0021703c(param_1,lVar2,*puVar6);
  if ((undefined1 *)*param_1 == &LAB_00217aec) {
    puVar3 = &LAB_00217718;
  }
  else {
    if ((undefined1 *)*param_1 != &LAB_00217b20) {
      *param_1 = &LAB_00217690;
      pVVar1 = *(Value **)(param_2 + 8);
      uVar4 = *(undefined8 *)
               (**(long **)(*(long *)(*(long *)param_2 + 0x18) + 8) +
               (ulong)*(uint *)(param_1 + 5) * 8);
      *(Value **)(param_2 + 8) = pVVar1 + 8;
      *(undefined8 *)pVVar1 = uVar4;
      QV4::ExecutionEngine::throwReferenceError(param_2,pVVar1);
      *(Value **)(param_2 + 8) = pVVar1;
      return;
    }
    puVar3 = &LAB_00217694;
  }
  *param_1 = puVar3;
                    /* WARNING: Could not recover jumptable at 0x00217620. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*param_1)(param_1,param_2);
  return;
}

