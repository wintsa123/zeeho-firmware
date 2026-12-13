// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newString、QV4::StringOrSymbol::toPropertyKey 的调用。
// rea decompile_all
// name: FUN_00231a88
// address: 0x231a88
// body: available
// range: 0x231a88-0x231c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00231a88(long *param_1,Object *param_2)

{
  char cVar1;
  short sVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined1 local_30 [8];
  undefined8 *local_28;
  undefined8 *local_20;
  StringOrSymbol *local_18;
  long local_10;
  undefined8 local_8;
  
  local_10 = *param_1;
  local_8 = *(undefined8 *)(local_10 + 8);
  local_28 = &QArrayData::shared_null;
  cVar1 = FUN_002313f8(param_1,(QString *)&local_28);
  if (cVar1 != '\0') {
    sVar2 = FUN_002339a4(param_1);
    if (sVar2 == 0x3a) {
      FUN_00223574(&local_20,&local_10);
      cVar1 = FUN_00231d0c(param_1,local_20);
      if (cVar1 != '\0') {
        uVar3 = QV4::ExecutionEngine::newString((ExecutionEngine *)*param_1,(QString *)&local_28);
        local_18 = *(StringOrSymbol **)(local_10 + 8);
        *(StringOrSymbol **)(local_10 + 8) = local_18 + 8;
        *(undefined8 *)local_18 = uVar3;
        uVar4 = QV4::StringOrSymbol::toPropertyKey(local_18);
        if ((uVar4 >> 0x31 == 0) || ((int)uVar4 == -1)) {
          uVar3 = FUN_001d62f8(&local_18);
          FUN_001d5fb8(local_30,0);
          lVar6 = *(long *)(**(long **)param_2 + 8);
          puVar5 = *(undefined8 **)(lVar6 + 8);
          *(undefined8 **)(lVar6 + 8) = puVar5 + 2;
          *puVar5 = 0;
          puVar5[1] = 0;
          *puVar5 = *local_20;
          QV4::Object::insertMember(param_2,uVar3,puVar5,local_30[0]);
          *(undefined8 **)(lVar6 + 8) = puVar5;
        }
        else {
          (**(code **)(*(long *)(**(long **)param_2 + 0x10) + 0x40))
                    (param_2,uVar4 & 0xffffffff | 0x3800000000000,local_20,param_2);
        }
        goto LAB_00231adc;
      }
    }
    else {
      *(undefined4 *)((long)param_1 + 0x24) = 2;
    }
  }
  cVar1 = '\0';
LAB_00231adc:
  FUN_001be5ec((QString *)&local_28);
  *(undefined8 *)(local_10 + 8) = local_8;
  return cVar1;
}

