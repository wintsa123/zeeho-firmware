// 功能：功能未能确认；可见对 lock_guard、close 的调用。
// rea decompile_all
// name: FUN_00418484
// address: 0x418484
// body: available
// range: 0x418484-0x41862b inclusive
// range: 0x418654-0x418663 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e7a751e45711c30d6ec1c8d86ca114a6563b66d9246d355b6f90ee15f05c81d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00418484(long param_1)

{
  char cVar1;
  long lVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined8 local_48;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_40 [24];
  undefined8 local_28;
  lock_guard<std::mutex> alStack_20 [8];
  undefined8 local_18;
  undefined8 local_10;
  long local_8;
  
  local_8 = FUN_00418664(param_1);
  std::lock_guard<std::mutex>::lock_guard(alStack_20,(mutex *)(param_1 + 0x188));
  local_28 = FUN_0041aed8(param_1 + 0x200);
  while( true ) {
    local_18 = FUN_0041ad80(param_1 + 0x200);
    cVar1 = FUN_0041ad9c(&local_28,&local_18);
    if (cVar1 == '\0') break;
    lVar2 = FUN_0041adcc(&local_28);
    if (local_8 - *(long *)(lVar2 + 8) < 0x1389) {
      FUN_0041af3c(&local_28);
    }
    else {
      puVar3 = (undefined4 *)FUN_0041adcc(&local_28);
                    /* try { // try from 00418548 to 0041855b has its CatchHandler @ 00418640 */
      _mmi_vlog(4,&LAB_00426c58,0x32d,"Heart Beat Time out!!  fd:[%d]",*puVar3);
      piVar4 = (int *)FUN_0041adcc(&local_28);
      close(*piVar4);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_40);
                    /* try { // try from 0041857c to 00418603 has its CatchHandler @ 0041862c */
      FUN_00419f5c(avStack_40,&DAT_004275f8,4);
      uVar5 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(avStack_40);
      FUN_004170bc(param_1,0x714,uVar5,4);
      uVar5 = FUN_0041adcc(&local_28);
      local_48 = FUN_0041a0e8(param_1 + 0xc0,uVar5);
      local_10 = FUN_00419d50(param_1 + 0xc0);
      cVar1 = FUN_00419d6c(&local_48,&local_10);
      if (cVar1 != '\0') {
        FUN_0041aef4(param_1 + 0xc0,local_48);
      }
      local_28 = FUN_0041af18(param_1 + 0x200,local_28);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector(avStack_40);
    }
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_20);
  return;
}

