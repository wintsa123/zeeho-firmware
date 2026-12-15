// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::Value::toPropertyKey 的调用。
// rea decompile_all
// name: FUN_002a8f90
// address: 0x2a8f90
// body: available
// range: 0x2a8f90-0x2a911b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_002a8f90(ExecutionEngine *param_1,undefined8 param_2,Value *param_3,undefined8 *param_4)

{
  undefined1 uVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  code *pcVar6;
  long *plVar7;
  long *local_28;
  ulong *local_20;
  undefined8 local_18;
  ExecutionEngine *local_10;
  long *local_8;
  
  plVar7 = *(long **)(param_1 + 8);
  *(long **)(param_1 + 8) = plVar7 + 1;
  local_28 = plVar7;
  local_10 = param_1;
  local_8 = plVar7;
  plVar2 = (long *)FUN_00214b08(param_2);
  if (plVar2 == (long *)0x0) {
    lVar3 = 0;
  }
  else {
    lVar3 = *plVar2;
  }
  *plVar7 = lVar3;
  lVar3 = FUN_002127a0(&local_28);
  if (lVar3 == 0) {
    if ((*(byte *)(**(long **)(*(long *)param_1 + 0x18) + 0x2c) & 1) == 0) {
      lVar3 = FUN_002183c0(param_2,param_1);
      *plVar7 = lVar3;
      goto LAB_002a9040;
    }
    QV4::ExecutionEngine::throwTypeError(param_1);
  }
  else {
LAB_002a9040:
    if (param_1[0x10] == (ExecutionEngine)0x0) {
      uVar4 = *(ulong *)param_3;
      if (uVar4 >> 0x1f == 0x70000) {
        lVar3 = ((long *)*plVar7)[2];
        if (((lVar3 != 0) && (*(short *)(lVar3 + 8) == 0)) &&
           ((uint)uVar4 < *(uint *)(lVar3 + 0x20))) {
          uVar5 = *(int *)(lVar3 + 0xc) + (uint)uVar4;
          if (*(uint *)(lVar3 + 0x24) <= uVar5) {
            uVar5 = uVar5 - *(uint *)(lVar3 + 0x24);
          }
          uVar1 = 1;
          *(undefined8 *)(lVar3 + (ulong)uVar5 * 8 + 0x28) = *param_4;
          goto LAB_002a900c;
        }
        pcVar6 = *(code **)(*(long *)(*(long *)*plVar7 + 0x10) + 0x40);
        uVar4 = uVar4 & 0xffffffff | 0x3800000000000;
      }
      else {
        local_18 = QV4::Value::toPropertyKey(param_3,param_1);
        FUN_002ad4a4(&local_20,&local_10);
        if (param_1[0x10] != (ExecutionEngine)0x0) goto LAB_002a9008;
        pcVar6 = *(code **)(*(long *)(*(long *)*plVar7 + 0x10) + 0x40);
        uVar4 = *local_20;
      }
      uVar1 = (*pcVar6)(plVar7,uVar4,param_4);
      goto LAB_002a900c;
    }
  }
LAB_002a9008:
  uVar1 = 0;
LAB_002a900c:
  *(long **)(local_10 + 8) = local_8;
  return uVar1;
}

