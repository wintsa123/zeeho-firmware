// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newIdentifier、QV4::Value::toQString 的调用。
// rea decompile_all
// name: FUN_002494e8
// address: 0x2494e8
// body: available
// range: 0x2494e8-0x24971f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002494e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  if (param_4 != 0) {
    uVar3 = FUN_002183c0(param_3,local_10);
    puVar4 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar4 + 1;
    *puVar4 = uVar3;
    cVar1 = FUN_001c05cc(puVar4);
    if (cVar1 != '\0') {
      local_18 = &DAT_0038de68;
      uVar3 = QV4::ExecutionEngine::newIdentifier(local_10,(QString *)&local_18);
      local_28 = *(undefined8 **)(local_10 + 8);
      *(undefined8 **)(local_10 + 8) = local_28 + 1;
      *local_28 = uVar3;
      FUN_001be5ec((QString *)&local_18);
      uVar3 = FUN_001d62f8(&local_28);
      uVar3 = FUN_0021655c(puVar4,uVar3,0,0);
      puVar4 = *(undefined8 **)(local_10 + 8);
      *(undefined8 **)(local_10 + 8) = puVar4 + 1;
      *puVar4 = uVar3;
      uVar3 = FUN_002183c0(puVar4);
      puVar4 = *(undefined8 **)(local_10 + 8);
      *(undefined8 **)(local_10 + 8) = puVar4 + 1;
      *puVar4 = uVar3;
      if (local_10[0x10] == (ExecutionEngine)0x0) {
        local_20 = &QArrayData::shared_null;
        iVar2 = FUN_0021e234(puVar4);
        if (iVar2 == 0) {
          uVar3 = **(undefined8 **)(local_10 + 0x420);
        }
        else {
          puVar6 = *(undefined8 **)(local_10 + 8);
          uVar5 = 0;
          *(undefined8 **)(local_10 + 8) = puVar6 + 1;
          *puVar6 = 0;
          do {
            uVar3 = (**(code **)(*(long *)(*(long *)*puVar4 + 0x10) + 0x38))
                              (puVar4,uVar5 | 0x3800000000000,puVar4,0);
            *puVar6 = uVar3;
            QV4::Value::toQString();
            QString::append((QString *)&local_20);
            FUN_001be5ec((QString *)&local_18);
            if (local_10[0x10] != (ExecutionEngine)0x0) break;
            if (iVar2 == (uint)uVar5 + 1) {
              uVar3 = QV4::ExecutionEngine::newString(local_10,(QString *)&local_20);
              goto LAB_00249640;
            }
            if ((uint)uVar5 < param_4 - 1U) {
              QV4::Value::toQString();
              QString::append((QString *)&local_20);
              FUN_001be5ec((QString *)&local_18);
            }
            uVar5 = uVar5 + 1;
          } while (local_10[0x10] == (ExecutionEngine)0x0);
          uVar3 = 0;
        }
LAB_00249640:
        FUN_001be5ec((QString *)&local_20);
      }
      else {
        uVar3 = 0;
      }
      goto LAB_00249524;
    }
  }
  uVar3 = QV4::ExecutionEngine::throwTypeError(local_10);
LAB_00249524:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar3;
}

