// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::ObjectIterator::next 的调用。
// rea decompile_all
// name: FUN_0023c7a4
// address: 0x23c7a4
// body: available
// range: 0x23c7a4-0x23c96f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0023c7a4(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  PropertyAttributes local_60 [8];
  undefined1 local_58 [8];
  undefined8 *local_50;
  undefined8 *local_48;
  Property *local_40;
  undefined8 local_38;
  ExecutionEngine *local_30;
  undefined8 uStack_28;
  ObjectIterator aOStack_20 [32];
  
  FUN_001c0778(&local_30,param_1);
  if ((param_4 < 2) || (cVar1 = FUN_00212538(param_3), cVar1 == '\0')) {
    uVar2 = QV4::ExecutionEngine::throwTypeError(local_30);
  }
  else {
    puVar6 = *(undefined8 **)(local_30 + 8);
    *(undefined8 **)(local_30 + 8) = puVar6 + 1;
    puVar3 = (undefined8 *)FUN_00214b08(param_3);
    if (puVar3 == (undefined8 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *puVar3;
    }
    *puVar6 = uVar2;
    uVar2 = FUN_002183c0(param_3 + 8,local_30);
    local_50 = *(undefined8 **)(local_30 + 8);
    *(undefined8 **)(local_30 + 8) = local_50 + 1;
    *local_50 = uVar2;
    if (local_30[0x10] == (ExecutionEngine)0x0) {
      FUN_00223574(&local_48,&local_30);
      uVar2 = FUN_002127a0(&local_50);
      FUN_002338cc(aOStack_20,&local_30,uVar2,1);
      FUN_0022de24(&local_40,&local_30);
      FUN_0022de24(&local_38,&local_30);
      plVar5 = *(long **)(local_30 + 8);
      *(long **)(local_30 + 8) = plVar5 + 1;
      *plVar5 = 0;
      do {
        local_60[0] = 0;
        lVar4 = QV4::ObjectIterator::next(aOStack_20,local_40,local_60);
        *plVar5 = lVar4;
        if (lVar4 == 0) {
          uVar2 = *puVar6;
          goto LAB_0023c944;
        }
        local_58[0] = 0;
        uVar2 = FUN_0021e200(local_50,local_40,local_60[0]);
        *local_48 = uVar2;
        FUN_0023c354(local_30,local_48,local_38,local_58);
        if (local_30[0x10] != (ExecutionEngine)0x0) {
          uVar2 = 0;
          goto LAB_0023c944;
        }
        cVar1 = FUN_0023d678(puVar6,*plVar5,local_38,local_58[0]);
      } while (cVar1 != '\0');
      uVar2 = QV4::ExecutionEngine::throwTypeError(local_30);
LAB_0023c944:
      FUN_00233948(aOStack_20);
    }
    else {
      uVar2 = 0;
    }
  }
  *(undefined8 *)(local_30 + 8) = uStack_28;
  return uVar2;
}

