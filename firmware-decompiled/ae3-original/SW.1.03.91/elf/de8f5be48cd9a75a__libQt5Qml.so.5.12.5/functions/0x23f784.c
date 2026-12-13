// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::ExecutionEngine::newString 的调用。
// rea decompile_all
// name: FUN_0023f784
// address: 0x23f784
// body: available
// range: 0x23f784-0x23f98f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0023f784(long *param_1,long *param_2)

{
  ExecutionEngine *this;
  char cVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  ExecutionEngine *local_30;
  undefined8 uStack_28;
  undefined *local_20 [2];
  undefined8 *local_10;
  
  FUN_001c0778(&local_30,param_1);
  if (*(long *)(*param_1 + 0x48) == 0) {
LAB_0023f7bc:
    QV4::ExecutionEngine::throwTypeError(local_30);
  }
  else {
    uVar3 = *(undefined8 *)(*param_1 + 0x40);
    puVar5 = *(undefined8 **)(local_30 + 8);
    *(undefined8 **)(local_30 + 8) = puVar5 + 1;
    *puVar5 = uVar3;
    uVar3 = *(undefined8 *)(*param_1 + 0x48);
    local_58 = *(undefined8 **)(local_30 + 8);
    *(undefined8 **)(local_30 + 8) = local_58 + 1;
    *local_58 = uVar3;
    local_20[0] = &DAT_0038ceb8;
    uVar3 = QV4::ExecutionEngine::newString(local_30,(QString *)local_20);
    local_50 = *(undefined8 **)(local_30 + 8);
    *(undefined8 **)(local_30 + 8) = local_50 + 1;
    *local_50 = uVar3;
    FUN_001be5ec((QString *)local_20);
    uVar3 = FUN_001d62f8(&local_50);
    local_20[0] = (undefined *)FUN_0021655c(local_58,uVar3,0,0);
    FUN_00214bc4(&local_48,&local_30,(QString *)local_20);
    this = local_30;
    uVar3 = local_48;
    if (local_30[0x10] == (ExecutionEngine)0x0) {
      cVar1 = FUN_002234e8(local_48);
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(*(long *)(*(long *)*puVar5 + 0x10) + 0x80))(puVar5,param_2);
        goto LAB_0023f8b8;
      }
      cVar1 = FUN_00218404(uVar3);
      if (cVar1 == '\0') {
        QV4::ExecutionEngine::throwTypeError(this);
        cVar1 = '\0';
        goto LAB_0023f8b8;
      }
      uVar3 = FUN_002127a0(&local_58);
      FUN_00214e20((QString *)local_20,&local_30,2,0,uVar3);
      *local_10 = *puVar5;
      if (param_2 == (long *)0x0) {
        lVar4 = 0x2800000000000;
      }
      else {
        lVar4 = *param_2;
      }
      local_10[1] = lVar4;
      local_38 = FUN_00214e7c(local_48,(QString *)local_20);
      FUN_00214bc4(&local_40,&local_30);
      cVar1 = FUN_0022350c(local_40);
      if (cVar1 != '\0') {
        cVar2 = FUN_0023a104(puVar5);
        if ((cVar2 != '\0') || (lVar4 = FUN_0022de98(puVar5), lVar4 == *param_2)) goto LAB_0023f8b8;
        goto LAB_0023f7bc;
      }
    }
  }
  cVar1 = '\0';
LAB_0023f8b8:
  *(undefined8 *)(local_30 + 8) = uStack_28;
  return cVar1;
}

