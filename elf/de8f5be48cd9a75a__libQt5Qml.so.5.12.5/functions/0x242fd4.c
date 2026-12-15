// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::Value::toPropertyKey 的调用。
// rea decompile_all
// name: FUN_00242fd4
// address: 0x242fd4
// body: available
// range: 0x242fd4-0x2430fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00242fd4(undefined8 param_1,undefined8 param_2,undefined8 *param_3,int param_4)

{
  char cVar1;
  ulong uVar2;
  undefined8 uVar3;
  Value *this;
  undefined8 *puVar4;
  undefined8 *puVar5;
  Value *pVVar6;
  undefined8 *puVar7;
  undefined8 local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  if ((param_4 == 0) || (cVar1 = FUN_00212538(param_3), cVar1 == '\0')) {
    uVar2 = QV4::ExecutionEngine::throwTypeError(local_10);
  }
  else {
    puVar5 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar5 + 1;
    if (param_3 == (undefined8 *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *param_3;
    }
    *puVar5 = uVar3;
    local_18 = 0;
    if (param_4 < 2) {
      this = (Value *)&local_18;
      pVVar6 = this;
    }
    else {
      this = (Value *)(param_3 + 1);
      if (param_4 == 2) {
        pVVar6 = (Value *)&local_18;
      }
      else {
        pVVar6 = (Value *)(param_3 + 2);
        if (param_4 != 3) {
          param_3 = param_3 + 3;
        }
      }
    }
    puVar7 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar7 + 1;
    *puVar7 = *param_3;
    uVar3 = QV4::Value::toPropertyKey(this,local_10);
    puVar4 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar4 + 1;
    *puVar4 = uVar3;
    if (local_10[0x10] == (ExecutionEngine)0x0) {
      uVar2 = (**(code **)(*(long *)(*(long *)*puVar5 + 0x10) + 0x40))(puVar5,uVar3,pVVar6,puVar7);
      uVar2 = uVar2 & 0xff | 0x3000000000000;
    }
    else {
      uVar2 = 0;
    }
  }
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar2;
}

