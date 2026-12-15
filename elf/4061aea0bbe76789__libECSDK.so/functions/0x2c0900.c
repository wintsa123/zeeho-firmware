// 功能：功能未能确认；可见对 __errno_location、ecLog 的调用。
// rea decompile_all
// name: FUN_002c0900
// address: 0x2c0900
// body: available
// range: 0x2c0900-0x2c0a4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2c0a28 to 0x1e4e30 send_packet2 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c0900(atransport *param_1)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  apacket *paVar6;
  
  piVar5 = __errno_location();
  iVar4 = *piVar5;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  cVar1 = DAT_0053f4f4;
  *piVar5 = iVar4;
  ecLog(2,2,&DAT_003e7610,"Calling send_connect,isAoa=%d",cVar1);
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  *piVar5 = iVar4;
  paVar6 = (apacket *)get_apacket();
  bVar2 = DAT_0053f4f4 != '\0';
  *(undefined8 *)(paVar6 + 0x18) = 0x10000004e584e43;
  uVar3 = 0x1000;
  if (bVar2) {
    uVar3 = 0x4000;
  }
  *(undefined4 *)(paVar6 + 0x20) = uVar3;
  iVar4 = *piVar5;
  pthread_mutex_lock((pthread_mutex_t *)D_lock);
  cVar1 = DAT_0053f4f4;
  *piVar5 = iVar4;
  ecLog(2,2,&DAT_003e7610,"fill_connect_data isAOA=%d",cVar1);
  pthread_mutex_unlock((pthread_mutex_t *)D_lock);
  cVar1 = DAT_0053f4f4;
  *piVar5 = iVar4;
  if (cVar1 == '\0') {
    iVar4 = 7;
    *(undefined4 *)(paVar6 + 0x30) = 0x74736f68;
    *(undefined4 *)(paVar6 + 0x33) = 0x3a3a74;
  }
  else {
    iVar4 = snprintf((char *)(paVar6 + 0x30),0x4000,"host::%s",DAT_0053f4f8);
    iVar4 = iVar4 + 1;
  }
  *(int *)(paVar6 + 0x24) = iVar4;
  send_packet2(paVar6,param_1,true);
  return;
}

