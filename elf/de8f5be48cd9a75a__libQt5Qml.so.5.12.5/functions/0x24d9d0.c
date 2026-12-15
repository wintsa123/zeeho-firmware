// 功能：功能未能确认；可见对 QV4::MemoryManager::allocData、QV4::WeakValue::allocVal 的调用。
// rea decompile_all
// name: FUN_0024d9d0
// address: 0x24d9d0
// body: available
// range: 0x24d9d0-0x24db53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_0024d9d0(ExecutionEngine *param_1,undefined8 *param_2,undefined4 param_3)

{
  code *pcVar1;
  char cVar2;
  WeakValue *this;
  long *plVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  MemoryManager *this_00;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_10 = *param_2;
  FUN_001b9930();
  puVar6 = *(undefined8 **)(param_1 + 0x440);
  local_8 = param_3;
  if (puVar6 == (undefined8 *)0x0) {
    puVar6 = operator_new(8);
    *(undefined8 **)(param_1 + 0x440) = puVar6;
    *puVar6 = &QHashData::shared_null;
  }
  this = (WeakValue *)FUN_0024e110(puVar6,&local_10);
  if ((*(long *)this == 0) || (plVar3 = (long *)FUN_0024debc(), plVar3 == (long *)0x0)) {
    uVar4 = *(undefined8 *)(param_1 + 8);
    local_18 = *param_2;
    this_00 = *(MemoryManager **)(param_1 + 0x18);
    FUN_001b9930();
    lVar8 = *(long *)this_00;
    plVar3 = *(long **)(lVar8 + 8);
    lVar7 = *(long *)(lVar8 + 0x364);
    *(long **)(lVar8 + 8) = plVar3 + 1;
    *plVar3 = lVar7;
    cVar2 = FUN_001c05cc(plVar3);
    if (cVar2 == '\0') {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0x24db54);
      (*pcVar1)();
    }
    plVar5 = (long *)QV4::MemoryManager::allocData(this_00,0x40);
    *plVar5 = lVar7;
    *(long **)(lVar8 + 8) = plVar3 + 1;
    *plVar3 = (long)plVar5;
    FUN_0024d714(plVar5,param_1,&local_18,param_3);
    lVar7 = *plVar3;
    *(long **)(lVar8 + 8) = plVar3;
    plVar3 = *(long **)(param_1 + 8);
    *(long **)(param_1 + 8) = plVar3 + 1;
    *plVar3 = lVar7;
    FUN_001be5ec(&local_18);
    *(undefined8 **)(*plVar3 + 0x20) = puVar6;
    if (*(long *)this == 0) {
      QV4::WeakValue::allocVal(this,param_1);
    }
    **(long **)this = *plVar3;
    lVar7 = *plVar3;
    *(undefined8 *)(param_1 + 8) = uVar4;
  }
  else {
    lVar7 = *plVar3;
  }
  FUN_001be5ec(&local_10);
  return lVar7;
}

