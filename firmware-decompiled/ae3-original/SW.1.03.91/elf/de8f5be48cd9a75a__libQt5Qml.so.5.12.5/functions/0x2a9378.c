// 功能：功能未能确认；可见对 QV4::RuntimeHelpers::convertToObject、QString::arg 的调用。
// rea decompile_all
// name: FUN_002a9378
// address: 0x2a9378
// body: available
// range: 0x2a9378-0x2a95b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002a9378(ExecutionEngine *param_1,Value *param_2,uint param_3)

{
  uint uVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  QString *pQVar6;
  long *plVar7;
  ulong uVar8;
  long *local_38;
  QString aQStack_30 [8];
  undefined *local_28;
  ulong *local_20;
  long local_18;
  ExecutionEngine *local_10;
  long *plStack_8;
  
  uVar8 = (ulong)param_3;
  plVar7 = *(long **)(param_1 + 8);
  *(long **)(param_1 + 8) = plVar7 + 1;
  local_38 = plVar7;
  local_10 = param_1;
  plStack_8 = plVar7;
  plVar3 = (long *)FUN_00214b08(param_2);
  if (plVar3 == (long *)0x0) {
    lVar4 = 0;
  }
  else {
    lVar4 = *plVar3;
  }
  *plVar7 = lVar4;
  lVar4 = FUN_002127a0(&local_38);
  if (lVar4 == 0) {
    cVar2 = FUN_001c05cc(param_2);
    if (cVar2 == '\0') {
LAB_002a9488:
      cVar2 = FUN_002234e8(param_2);
      if (cVar2 == '\0') {
        lVar4 = QV4::RuntimeHelpers::convertToObject(local_10,param_2);
        *plVar7 = lVar4;
        goto LAB_002a9538;
      }
      local_28 = &DAT_00393998;
      QString::arg(&local_20,&local_28,uVar8,0,10,0x20);
      pQVar6 = aQStack_30;
      QV4::Value::toQStringNoThrow();
      QString::arg(pQVar6,&local_20,&local_18,0,0x20);
      FUN_001be5ec(&local_18);
      FUN_001be5ec(&local_20);
      FUN_001be5ec(&local_28);
      uVar5 = QV4::ExecutionEngine::throwTypeError(param_1,pQVar6);
    }
    else {
      if (*(char *)(*(long *)(**(long **)param_2 + 0x10) + 0xd) == '\0') goto LAB_002a9488;
      FUN_001d6254(&local_18);
      uVar1 = *(uint *)(local_18 + 4);
      FUN_001be5ec(&local_18);
      if (uVar1 <= param_3) {
        uVar5 = 0;
        goto LAB_002a9468;
      }
      pQVar6 = (QString *)&local_20;
      FUN_001d6254(&local_18,*(undefined8 *)param_2);
      QString::mid((int)&local_18,param_3);
      FUN_001be5ec(&local_18);
      uVar5 = QV4::ExecutionEngine::newString(local_10,pQVar6);
    }
    FUN_001be5ec(pQVar6);
  }
  else {
LAB_002a9538:
    plVar3 = *(long **)(*plVar7 + 0x10);
    if ((plVar3 != (long *)0x0) && (plVar3[2] == 0)) {
      local_18 = (**(code **)(*(long *)(*plVar3 + 0x10) + 0xd0))(plVar3,uVar8);
      FUN_00214bc4(&local_20,&local_10);
      uVar5 = *local_20;
      if (uVar5 >> 0x20 != 0x20000) goto LAB_002a9468;
    }
    uVar5 = (**(code **)(*(long *)(*(long *)*plVar7 + 0x10) + 0x38))
                      (plVar7,uVar8 | 0x3800000000000,plVar7,0);
  }
LAB_002a9468:
  *(long **)(local_10 + 8) = plStack_8;
  return uVar5;
}

