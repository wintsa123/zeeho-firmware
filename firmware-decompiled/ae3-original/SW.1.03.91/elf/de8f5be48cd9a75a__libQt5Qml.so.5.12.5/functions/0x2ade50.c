// 功能：功能未能确认；可见对 RuntimeHelpers::toPrimitive、ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: QV4::Value::toNumberImpl
// address: 0x2ade50
// body: available
// range: 0x2ade50-0x2adf97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QV4::Value::toNumberImpl(QV4::Value) */

undefined1  [16] QV4::Value::toNumberImpl(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  long *local_28;
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  local_28 = param_1;
  uVar4 = FUN_00218394(&local_28);
  switch(uVar4) {
  default:
    auVar7 = ZEXT816(0x7ff8000000000000);
    break;
  case 1:
    cVar3 = FUN_00214ad8(&local_28);
    if (cVar3 == '\0') {
      cVar3 = FUN_0023d614(&local_28);
      plVar1 = local_28;
      if (cVar3 == '\0') {
        cVar3 = FUN_00212538(&local_28);
        if (cVar3 == '\0') {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0x2adf98);
          (*pcVar2)();
        }
        local_10 = *(long *)(*plVar1 + 8);
        local_8 = *(undefined8 *)(local_10 + 8);
        puVar5 = *(undefined8 **)(local_10 + 8);
        *(undefined8 **)(local_10 + 8) = puVar5 + 1;
        *puVar5 = plVar1;
        local_18 = RuntimeHelpers::toPrimitive(&local_28,1);
        FUN_00214bc4(&local_20,&local_10);
        if (*(char *)(local_10 + 0x10) == '\0') {
          auVar7 = FUN_00212568(local_20);
        }
        else {
          auVar7 = ZEXT816(0);
        }
        *(undefined8 *)(local_10 + 8) = local_8;
      }
      else {
        ExecutionEngine::throwTypeError(*(ExecutionEngine **)(*local_28 + 8));
        auVar7 = ZEXT816(0);
      }
    }
    else {
      FUN_001d6254((QString *)&local_10,local_28);
      uVar6 = RuntimeHelpers::stringToNumber((QString *)&local_10);
      FUN_001be5ec((QString *)&local_10);
      auVar7._8_8_ = 0;
      auVar7._0_8_ = uVar6;
    }
    break;
  case 5:
  case 6:
  case 7:
    auVar7._8_8_ = 0;
    auVar7._0_8_ = (double)(int)local_28;
  }
  return auVar7;
}

