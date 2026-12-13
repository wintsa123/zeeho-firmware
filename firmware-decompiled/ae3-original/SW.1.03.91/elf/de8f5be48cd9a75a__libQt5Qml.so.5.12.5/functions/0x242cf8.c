// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::Value::toPropertyKey 的调用。
// rea decompile_all
// name: FUN_00242cf8
// address: 0x242cf8
// body: available
// range: 0x242cf8-0x242e5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00242cf8(undefined8 param_1,undefined8 param_2,undefined8 *param_3,int param_4)

{
  char cVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  if ((param_4 == 0) || (cVar1 = FUN_00212538(param_3), cVar1 == '\0')) {
    uVar2 = QV4::ExecutionEngine::throwTypeError(local_10);
  }
  else {
    puVar6 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar6 + 1;
    cVar1 = FUN_00212538(param_3);
    if ((cVar1 == '\0') || (param_3 == (undefined8 *)0x0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *param_3;
    }
    *puVar6 = uVar3;
    if (param_4 < 2) {
      local_18 = 0;
    }
    else {
      local_18 = param_3[1];
    }
    uVar3 = QV4::Value::toPropertyKey((Value *)&local_18,local_10);
    puVar7 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar7 + 1;
    *puVar7 = uVar3;
    if (local_10[0x10] == (ExecutionEngine)0x0) {
      if (param_4 < 3) {
        uVar3 = 0;
      }
      else {
        uVar3 = param_3[2];
      }
      puVar4 = *(undefined8 **)(local_10 + 8);
      *(undefined8 **)(local_10 + 8) = puVar4 + 1;
      *puVar4 = uVar3;
      puVar5 = *(undefined8 **)(local_10 + 8);
      *(undefined8 **)(local_10 + 8) = puVar5 + 2;
      *puVar5 = 0;
      puVar5[1] = 0;
      local_18 = local_18 & 0xffffffffffffff00;
      FUN_0023c354(local_10,puVar4,puVar5,(Value *)&local_18);
      if (local_10[0x10] == (ExecutionEngine)0x0) {
        uVar2 = (**(code **)(*(long *)(*(long *)*puVar6 + 0x10) + 0x60))
                          (puVar6,*puVar7,puVar5,local_18 & 0xff);
        uVar2 = uVar2 & 0xff | 0x3000000000000;
        goto LAB_00242d3c;
      }
    }
    uVar2 = 0;
  }
LAB_00242d3c:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar2;
}

