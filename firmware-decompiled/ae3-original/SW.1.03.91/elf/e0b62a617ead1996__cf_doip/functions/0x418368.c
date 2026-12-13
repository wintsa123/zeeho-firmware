// 功能：功能未能确认；可见对 lock_guard 的调用。
// rea decompile_all
// name: FUN_00418368
// address: 0x418368
// body: available
// range: 0x418368-0x418463 inclusive
// range: 0x418478-0x418483 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0e7a751e45711c30d6ec1c8d86ca114a6563b66d9246d355b6f90ee15f05c81d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00418368(long param_1,undefined4 param_2,undefined8 param_3)

{
  char cVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined4 local_2c;
  long local_28;
  undefined8 local_18;
  lock_guard<std::mutex> alStack_10 [8];
  undefined8 local_8;
  
  local_2c = param_2;
  local_28 = param_1;
  std::lock_guard<std::mutex>::lock_guard(alStack_10,(mutex *)(param_1 + 0x188));
                    /* try { // try from 0041839c to 00418457 has its CatchHandler @ 00418464 */
  local_18 = FUN_0041ad5c(local_28 + 0x200,&local_2c);
  local_8 = FUN_0041ad80(local_28 + 0x200);
  cVar1 = FUN_0041ad9c(&local_18,&local_8);
  if (cVar1 == '\0') {
    puVar3 = (undefined8 *)FUN_0041adec(local_28 + 0x200,&local_2c);
    *puVar3 = param_3;
    _mmi_vlog(6,&LAB_00426c58,0x323,"add Client fd:%d  HeartBeatTime:%lld",local_2c,param_3);
  }
  else {
    lVar2 = FUN_0041adcc(&local_18);
    *(undefined8 *)(lVar2 + 8) = param_3;
    _mmi_vlog(6,&LAB_00426c58,799,"Update Client fd:%d  HeartBeatTime:%lld",local_2c,param_3);
  }
  std::lock_guard<std::mutex>::~lock_guard(alStack_10);
  return;
}

