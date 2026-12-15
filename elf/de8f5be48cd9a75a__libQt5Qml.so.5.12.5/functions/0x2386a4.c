// 功能：功能未能确认；可见对 IdentifierTable::asPropertyKeyImpl 的调用。
// rea decompile_all
// name: QV4::Object::virtualResolveLookupGetter
// address: 0x2386a4
// body: available
// range: 0x2386a4-0x2387f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Object::virtualResolveLookupGetter(QV4::Object const*, QV4::ExecutionEngine*, QV4::Lookup*)
    */

void QV4::Object::virtualResolveLookupGetter
               (Object *param_1,ExecutionEngine *param_2,Lookup *param_3)

{
  undefined8 uVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  code *pcVar7;
  String *pSVar8;
  long lVar9;
  long *plVar10;
  long local_8;
  
  plVar10 = *(long **)param_1;
  pSVar8 = *(String **)
            (**(long **)(*(long *)(*(long *)param_2 + 0x18) + 8) +
            (ulong)*(uint *)(param_3 + 0x28) * 8);
  lVar9 = *(long *)(pSVar8 + 0x10);
  if (lVar9 == 0) {
    lVar9 = IdentifierTable::asPropertyKeyImpl(*(IdentifierTable **)(param_2 + 0x2a4),pSVar8);
  }
  local_8 = lVar9;
  iVar4 = FUN_00239c28(&local_8);
  if (iVar4 == 0) {
    uVar6 = FUN_0023a300(*plVar10,lVar9);
    lVar9 = *plVar10;
    if (uVar6 == 0xffffffff) {
      uVar1 = *(undefined8 *)(lVar9 + 0x20);
      *(undefined8 *)(param_3 + 8) = *(undefined8 *)(lVar9 + 0x18);
      FUN_0021703c(param_3,local_8,uVar1);
    }
    else {
      cVar3 = FUN_0021b0cc();
      if (cVar3 == '\0') {
        pcVar7 = FUN_00217dec;
      }
      else {
        uVar2 = *(ushort *)(*(long *)(lVar9 + 0x10) + 10);
        if (uVar6 < uVar2) {
          pcVar7 = FUN_00217abc;
          uVar6 = *(ushort *)(*(long *)(lVar9 + 0x10) + 8) + uVar6;
        }
        else {
          uVar6 = uVar6 - uVar2;
          pcVar7 = FUN_00217a84;
        }
      }
      *(code **)param_3 = pcVar7;
      *(long *)(param_3 + 8) = lVar9;
      *(uint *)(param_3 + 0x18) = uVar6;
    }
    (**(code **)param_3)(param_3,param_2,param_1);
  }
  else {
    uVar5 = FUN_00224734(&local_8);
    *(undefined4 *)(param_3 + 0x18) = uVar5;
    *(code **)param_3 = FUN_00217d08;
    FUN_00217d08(param_3,param_2,param_1);
  }
  return;
}

