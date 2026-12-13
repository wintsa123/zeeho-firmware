// 功能：功能未能确认；可见对 StringOrSymbol::toPropertyKey 的调用。
// rea decompile_all
// name: QV4::Object::virtualResolveLookupSetter
// address: 0x237c1c
// body: available
// range: 0x237c1c-0x237e3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Object::virtualResolveLookupSetter(QV4::Object*, QV4::ExecutionEngine*, QV4::Lookup*,
   QV4::Value const&) */

char QV4::Object::virtualResolveLookupSetter
               (Object *param_1,ExecutionEngine *param_2,Lookup *param_3,Value *param_4)

{
  StringOrSymbol *this;
  int iVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 local_8;
  
  this = *(StringOrSymbol **)(param_2 + 8);
  uVar5 = *(undefined8 *)
           (**(long **)(*(long *)(*(long *)param_2 + 0x18) + 8) +
           (ulong)*(uint *)(param_3 + 0x28) * 8);
  *(StringOrSymbol **)(param_2 + 8) = this + 8;
  *(undefined8 *)this = uVar5;
  lVar8 = **(long **)param_1;
  uVar5 = StringOrSymbol::toPropertyKey(this);
  local_8 = FUN_0023a1c8(lVar8,uVar5);
  uVar4 = (uint)local_8;
  if (uVar4 != 0xffffffff) {
    cVar2 = FUN_00223548(param_1);
    if ((cVar2 == '\0') || (uVar4 != 0)) {
      cVar2 = FUN_0021b0cc((long)&local_8 + 4);
      if ((cVar2 == '\0') || ((local_8 & 0x300000000) == 0)) {
        *(code **)param_3 = FUN_0021802c;
        cVar2 = FUN_0021802c(param_3,param_2,param_1,param_4);
      }
      else {
        *(undefined8 *)(param_3 + 8) = **(undefined8 **)param_1;
        *(uint *)(param_3 + 0x18) = uVar4;
        pcVar6 = FUN_002181c8;
        if (uVar4 < *(ushort *)(*(long *)(**(long **)param_1 + 0x10) + 10)) {
          pcVar6 = FUN_00218214;
        }
        *(code **)param_3 = pcVar6;
        cVar2 = (*pcVar6)(param_3,param_2,param_1,param_4);
      }
    }
    else {
      *(code **)param_3 = FUN_00217774;
      cVar2 = FUN_00217774(param_3,param_2,param_1,param_4);
    }
    goto LAB_00237cd0;
  }
  *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(lVar8 + 0x18);
  cVar2 = (**(code **)(*(long *)(**(long **)param_1 + 0x10) + 0x40))(param_1,uVar5,param_4,param_1);
  if (cVar2 != '\0') {
    if (lVar8 == **(long **)param_1) {
      pcVar6 = FUN_0021802c;
LAB_00237de4:
      *(code **)param_3 = pcVar6;
      goto LAB_00237cd0;
    }
    uVar7 = FUN_0023a1c8(**(long **)param_1,uVar5);
    local_8._0_5_ = (undefined5)uVar7;
    uVar5 = local_8;
    local_8._0_4_ = (int)uVar7;
    iVar1 = (int)local_8;
    if ((int)local_8 != -1) {
      local_8 = uVar5;
      cVar3 = FUN_0021b0e8((long)&local_8 + 4);
      if (cVar3 == '\0') {
        *(undefined8 *)(param_3 + 8) = **(undefined8 **)param_1;
        *(int *)(param_3 + 0x18) = iVar1;
        pcVar6 = FUN_002182e0;
        goto LAB_00237de4;
      }
    }
  }
  cVar2 = '\0';
  *(code **)param_3 = FUN_0021802c;
LAB_00237cd0:
  *(StringOrSymbol **)(param_2 + 8) = this;
  return cVar2;
}

