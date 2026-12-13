// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QV4::ExecutionEngine::newString 的调用。
// rea decompile_all
// name: FUN_00246f74
// address: 0x246f74
// body: available
// range: 0x246f74-0x247107 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00246f74(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  undefined8 *local_60;
  QString aQStack_58 [8];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  ExecutionEngine *local_40;
  undefined8 uStack_38;
  undefined1 *local_30;
  undefined1 *puStack_28;
  undefined1 **local_20;
  undefined1 *local_18;
  undefined1 ***local_10;
  undefined1 *puStack_8;
  
  FUN_001c0778(&local_40,param_1);
  lVar1 = FUN_00214b08(param_2);
  if (lVar1 == 0) {
    uVar2 = QV4::ExecutionEngine::throwTypeError(local_40);
  }
  else {
    FUN_00223574(&local_60,&local_40);
    uVar2 = FUN_0021655c(lVar1,*(long *)(local_40 + 0x420) + 0x180,0,0);
    *local_60 = uVar2;
    uVar2 = FUN_0021e0e8(local_60,local_40);
    puVar4 = *(undefined8 **)(local_40 + 8);
    *(undefined8 **)(local_40 + 8) = puVar4 + 1;
    *puVar4 = uVar2;
    if (local_40[0x10] == (ExecutionEngine)0x0) {
      uVar2 = FUN_0021655c(lVar1,*(long *)(local_40 + 0x420) + 0x188,0,0);
      *local_60 = uVar2;
      uVar2 = FUN_0021e0e8(local_60,local_40);
      puVar3 = *(undefined8 **)(local_40 + 8);
      *(undefined8 **)(local_40 + 8) = puVar3 + 1;
      *puVar3 = uVar2;
      if (local_40[0x10] == (ExecutionEngine)0x0) {
        local_70[0] = 0x2f;
        FUN_00214b30(auStack_50,puVar4);
        local_30 = local_70;
        local_20 = &local_30;
        local_18 = local_68;
        local_68[0] = 0x2f;
        puStack_28 = auStack_50;
        FUN_00214b30(auStack_48,puVar3);
        local_10 = &local_20;
        puStack_8 = auStack_48;
        FUN_00247f90(aQStack_58,&local_10);
        FUN_001be5ec(auStack_48);
        FUN_001be5ec(auStack_50);
        uVar2 = QV4::ExecutionEngine::newString(local_40,aQStack_58);
        FUN_001be5ec(aQStack_58);
        goto LAB_00246fb0;
      }
    }
    uVar2 = 0;
  }
LAB_00246fb0:
  *(undefined8 *)(local_40 + 8) = uStack_38;
  return uVar2;
}

