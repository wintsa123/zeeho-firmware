// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::IdentifierTable::asPropertyKeyImpl 的调用。
// rea decompile_all
// name: FUN_00217170
// address: 0x217170
// body: available
// range: 0x217170-0x21732f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2171cc to 0x1aee10 QV4::ExecutionEngine::throwTypeError (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00217170(undefined8 *param_1,ExecutionEngine *param_2,ulong *param_3)

{
  undefined8 *puVar1;
  char cVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  code *pcVar6;
  undefined8 uVar7;
  String *pSVar8;
  
  uVar3 = FUN_00218394(param_3);
  param_1[4] = (ulong)uVar3;
  switch(uVar3) {
  case 0:
  case 5:
    QV4::ExecutionEngine::throwTypeError(param_2);
    return;
  case 1:
    param_1[2] = *(undefined8 *)(*(long *)*param_3 + 0x20);
    puVar1 = *(undefined8 **)(param_2 + 8);
    uVar7 = *(undefined8 *)
             (**(long **)(*(long *)(*(long *)param_2 + 0x18) + 8) +
             (ulong)*(uint *)(param_1 + 5) * 8);
    *(undefined8 **)(param_2 + 8) = puVar1 + 1;
    *puVar1 = uVar7;
    plVar4 = (long *)*param_3;
    if (((((ulong)plVar4 >> 0x31 == 0) && (plVar4 != (long *)0x0)) &&
        (*(char *)(*(long *)(*plVar4 + 0x10) + 0xd) != '\0')) &&
       (cVar2 = FUN_00218434(puVar1,*(long *)(param_2 + 0x420) + 0x60), cVar2 != '\0')) {
      *param_1 = FUN_00217428;
      FUN_00217428(param_1,param_2,param_3);
      *(undefined8 **)(param_2 + 8) = puVar1;
      return;
    }
    *(undefined8 **)(param_2 + 8) = puVar1;
    goto LAB_00217280;
  default:
    uVar7 = *(undefined8 *)(*(long *)(param_2 + 0x408) + 0x48);
    break;
  case 6:
    uVar7 = *(undefined8 *)(*(long *)(param_2 + 0x408) + 0x50);
  }
  param_1[2] = uVar7;
LAB_00217280:
  pSVar8 = *(String **)
            (**(long **)(*(long *)(*(long *)param_2 + 0x18) + 8) + (ulong)*(uint *)(param_1 + 5) * 8
            );
  lVar5 = *(long *)(pSVar8 + 0x10);
  if (lVar5 == 0) {
    lVar5 = QV4::IdentifierTable::asPropertyKeyImpl(*(IdentifierTable **)(param_2 + 0x2a4),pSVar8);
  }
  param_1[1] = *(undefined8 *)(*(long *)param_1[2] + 0x18);
  FUN_0021703c(param_1,lVar5);
  if ((undefined1 *)*param_1 == &LAB_00217aec) {
    pcVar6 = FUN_00217394;
  }
  else {
    if ((undefined1 *)*param_1 != &LAB_00217b20) goto LAB_002172e8;
    pcVar6 = FUN_002174bc;
  }
  *param_1 = pcVar6;
LAB_002172e8:
                    /* WARNING: Could not recover jumptable at 0x00217304. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*param_1)(param_1,param_2,param_3);
  return;
}

