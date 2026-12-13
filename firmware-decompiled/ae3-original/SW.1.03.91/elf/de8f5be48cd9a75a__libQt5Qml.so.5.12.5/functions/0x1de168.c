// 功能：功能未能确认；可见对 QString::midRef 的调用。
// rea decompile_all
// name: FUN_001de168
// address: 0x1de168
// body: available
// range: 0x1de168-0x1de2a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_001de168(long param_1,long *param_2)

{
  char cVar1;
  undefined1 uVar2;
  long lVar3;
  undefined1 local_30 [16];
  undefined1 auStack_20 [16];
  undefined *local_10;
  undefined8 uStack_8;
  
  lVar3 = param_2[2];
  if ((lVar3 == 0) || (*(int *)(lVar3 + 8) != 0x20)) {
    local_30 = (**(code **)(*param_2 + 0x58))();
    QString::midRef((int)param_1 + 0x18,local_30._0_4_);
    FUN_001d5efc(&local_10,"function");
    cVar1 = operator==(local_10,uStack_8,auStack_20);
    if (cVar1 != '\0') {
      local_10 = &DAT_00384b00;
      (**(code **)(**(long **)(param_1 + 0x10) + 0x6e0))
                (*(long **)(param_1 + 0x10),local_30,&local_10);
      FUN_001be5ec(&local_10);
    }
    uVar2 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x30) == '\0') {
      local_10 = &DAT_00384a90;
      (**(code **)(**(long **)(param_1 + 0x10) + 0x6e0))
                (*(long **)(param_1 + 0x10),lVar3 + 0x38,&local_10);
      FUN_001be5ec(&local_10);
    }
    cVar1 = FUN_001ddfc4(param_1,lVar3,1);
    uVar2 = 0;
    if (cVar1 != '\0') {
      FUN_001cc070(*(undefined8 *)(lVar3 + 0x28),param_1);
      FUN_001cc070(*(undefined8 *)(lVar3 + 0x30),param_1);
      FUN_001de0cc(param_1);
      uVar2 = 0;
    }
  }
  return uVar2;
}

