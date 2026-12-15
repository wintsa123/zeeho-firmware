// 功能：功能未能确认；可见调用方 std::messages::do_close。
// rea decompile_all
// name: FUN_001cbc8c
// address: 0x1cbc8c
// body: available
// range: 0x1cbc8c-0x1cbdb7 inclusive
// range: 0x1cbdcc-0x1cbdd7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cbc8c(long param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  void *pvVar6;
  undefined4 unaff_w20;
  int local_2c;
  long local_28;
  undefined8 local_20;
  undefined1 auStack_18 [16];
  undefined8 local_8;
  
  local_2c = param_2;
  local_28 = param_1;
  FUN_001ad310(auStack_18,param_1);
                    /* try { // try from 001cbcb4 to 001cbd77 has its CatchHandler @ 001cbdb8 */
  uVar3 = FUN_001cc014(local_28 + 0x38);
  uVar4 = FUN_001cc038(local_28 + 0x38);
  local_20 = FUN_001cc220(uVar3,uVar4,&local_2c,unaff_w20);
  local_8 = FUN_001cc038(local_28 + 0x38);
  cVar2 = FUN_001cc264(&local_20,&local_8);
  if ((cVar2 == '\0') &&
     (puVar5 = (undefined8 *)FUN_001cc0cc(&local_20), *(int *)*puVar5 == local_2c)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (!bVar1) {
    puVar5 = (undefined8 *)FUN_001cc0cc(&local_20);
    pvVar6 = (void *)*puVar5;
    if (pvVar6 != (void *)0x0) {
      FUN_001cb544(pvVar6);
      operator_delete(pvVar6);
    }
    FUN_001cc2a8(local_28 + 0x38,local_20);
    if (*(int *)(local_28 + 0x30) + -1 == local_2c) {
      *(int *)(local_28 + 0x30) = *(int *)(local_28 + 0x30) + -1;
    }
  }
  FUN_001ad344(auStack_18);
  return;
}

