// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::ExecutionEngine::fromVariant 的调用。
// rea decompile_all
// name: FUN_001bf140
// address: 0x1bf140
// body: available
// range: 0x1bf140-0x1bf293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001bf140(long *param_1,undefined8 param_2)

{
  int iVar1;
  ExecutionEngine *this;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  long lVar6;
  long *local_28;
  ExecutionEngine *local_20;
  undefined8 uStack_18;
  undefined *local_10 [2];
  
  FUN_001c0778(&local_20,param_1);
  plVar2 = (long *)FUN_001c0d64(param_2);
  local_28 = *(long **)(local_20 + 8);
  *(long **)(local_20 + 8) = local_28 + 1;
  if (plVar2 == (long *)0x0) {
    lVar6 = 0;
  }
  else {
    lVar6 = *plVar2;
  }
  *local_28 = lVar6;
  lVar3 = FUN_001c0ef4(&local_28);
  this = local_20;
  if (lVar3 == 0) {
    local_10[0] = &DAT_00382350;
    uVar4 = QV4::ExecutionEngine::throwTypeError(local_20,(QString *)local_10);
    FUN_001be5ec((QString *)local_10);
  }
  else {
    plVar2 = *(long **)(lVar6 + 0x18);
    iVar1 = *(int *)(*param_1 + 0x3c);
    if ((int)plVar2[0xd] == -1) {
      lVar6 = plVar2[0x10];
      if (*(int *)(lVar6 + 4) != 0) {
        if (*(char *)(plVar2[0xf] + 0x98) != '\0') {
          iVar1 = 0;
        }
        uVar4 = QV4::ExecutionEngine::fromVariant
                          (local_20,(QVariant *)
                                    (lVar6 + *(long *)(lVar6 + 0x10) + (long)iVar1 * 0x10));
        goto LAB_001bf1c8;
      }
    }
    else if (*(long *)(*(long *)(plVar2[0xf] + 0x88) + 8) != 0) {
      puVar5 = (undefined4 *)FUN_001c02cc(plVar2[0xf] + 0x68);
      (**(code **)(*plVar2 + 0x80))((QVariant *)local_10,plVar2,*puVar5);
      uVar4 = QV4::ExecutionEngine::fromVariant(this,(QVariant *)local_10);
      QVariant::~QVariant((QVariant *)local_10);
      goto LAB_001bf1c8;
    }
    uVar4 = 0;
  }
LAB_001bf1c8:
  *(undefined8 *)(local_20 + 8) = uStack_18;
  return uVar4;
}

