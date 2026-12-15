// 功能：功能未能确认；可见对 RuntimeHelpers::toPrimitive、toQString 的调用。
// rea decompile_all
// name: QV4::Value::toQString
// address: 0x2ae26c
// body: available
// range: 0x2ae26c-0x2ae40f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QV4::Value::toQString() const */

void QV4::Value::toQString(void)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  ulong *in_x0;
  undefined8 *puVar4;
  double dVar5;
  undefined8 *in_x8;
  long *plVar6;
  undefined1 local_20 [8];
  undefined8 local_18;
  undefined8 *local_10;
  undefined8 local_8;
  
  uVar3 = FUN_00218394();
  switch(uVar3) {
  case 0:
  case 4:
    puVar4 = (undefined8 *)&DAT_00393ef0;
    break;
  case 1:
    cVar2 = FUN_00214ad8();
    if (cVar2 != '\0') {
      FUN_001d6254(*in_x0);
      return;
    }
    cVar2 = FUN_0023d614();
    plVar6 = (long *)*in_x0;
    if (cVar2 == '\0') {
      cVar2 = FUN_00212538();
      if (cVar2 == '\0') {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x2ae410);
        (*pcVar1)();
      }
      local_10 = *(undefined8 **)(*plVar6 + 8);
      local_8 = local_10[1];
      local_18 = RuntimeHelpers::toPrimitive();
      FUN_00214bc4(local_20,&local_10);
      toQString();
      local_10[1] = local_8;
      return;
    }
    ExecutionEngine::throwTypeError(*(ExecutionEngine **)(*plVar6 + 8));
    puVar4 = &QArrayData::shared_null;
    break;
  default:
    dVar5 = (double)(*in_x0 ^ 0xfffc000000000000);
    goto LAB_002ae3c0;
  case 5:
    puVar4 = (undefined8 *)&DAT_00393f20;
    break;
  case 6:
    puVar4 = (undefined8 *)&UNK_00393f48;
    if ((int)*in_x0 == 0) {
      puVar4 = (undefined8 *)&DAT_00393f70;
    }
    break;
  case 7:
    dVar5 = (double)(int)*in_x0;
LAB_002ae3c0:
    local_10 = &QArrayData::shared_null;
    RuntimeHelpers::numberToString((QString *)&local_10,dVar5,10);
    *in_x8 = local_10;
    local_10 = &QArrayData::shared_null;
    FUN_001be5ec((QString *)&local_10);
    return;
  }
  *in_x8 = puVar4;
  return;
}

