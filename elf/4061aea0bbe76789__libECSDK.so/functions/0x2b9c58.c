// 功能：功能未能确认；可见对 ecLog、setiMuxLogDelegate 的调用。
// rea decompile_all
// name: FUN_002b9c58
// address: 0x2b9c58
// body: available
// range: 0x2b9c58-0x2b9f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002b9c58(void)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  timeval local_50;
  undefined1 *local_40 [2];
  undefined1 auStack_30 [16];
  code **local_20;
  undefined8 uStack_18;
  code *local_10;
  code *pcStack_8;
  
  ecLog(1,1,"DEBUG","sdkCoreStartMuxd: begin");
  if (DAT_0053f3ea == '\0') {
    ecLog(1,1,"DEBUG","sdkCoreStartMuxd: enableIos is false, directly return");
    return 0;
  }
  uVar4 = 0;
  setiMuxLogDelegate(ecLog);
  uVar1 = DAT_0053f440 >> 7;
  while( true ) {
    uVar5 = uVar4 & 0xffffffff;
    local_10 = std::_Function_base::_Base_manager<int(*)(int,int,char_const*)>::_M_manager;
    pcStack_8 = std::_Function_handler<int(int,int,char_const*),int(*)(int,int,char_const*)>::
                _M_invoke;
    local_20 = (code **)sdkCoreCallback;
                    /* try { // try from 002b9d14 to 002b9d17 has its CatchHandler @ 002b9f58 */
    iVar3 = startiMux(&local_20,DAT_0053f418,0,uVar1 & 1);
    if (local_10 != (code *)0x0) {
      (*local_10)(&local_20,&local_20,3);
    }
    if (iVar3 == 0) break;
    if (uVar4 == 0) {
      local_40[0] = auStack_30;
      FUN_002b9280(local_40,"kill-server","");
      local_20 = &local_10;
      uStack_18 = 0;
      local_10 = (code *)((ulong)local_10 & 0xffffffffffffff00);
      gettimeofday(&local_50,(__timezone_ptr_t)0x0);
      lVar2 = local_50.tv_usec / 1000;
      iVar3 = (int)local_50.tv_sec;
                    /* try { // try from 002b9dd8 to 002b9e37 has its CatchHandler @ 002b9f1c */
      sdkCoreCommand(local_40,&local_20,1,0);
      gettimeofday(&local_50,(__timezone_ptr_t)0x0);
      ecLog(1,1,"DEBUG","handleExistedUsbMuxd: time=%d",
            ((int)(local_50.tv_usec / 1000) + (int)local_50.tv_sec * 1000) -
            ((int)lVar2 + iVar3 * 1000));
      if (local_20 != &local_10) {
        operator_delete(local_20);
      }
      if (local_40[0] != auStack_30) {
        operator_delete(local_40[0]);
      }
      DAT_0053f3b2 = 1;
      uVar4 = 1;
      usleep(10000);
    }
    else {
      DAT_0053f3b2 = 1;
      usleep(10000);
      if ((int)uVar4 == 199) {
        uVar5 = 200;
LAB_002b9e9c:
        ecLog(1,1,"DEBUG","sdkCoreStartMuxd: end, retry=%d, ret=%d",uVar5,iVar3);
        return iVar3;
      }
      uVar4 = uVar4 + 1;
    }
  }
  ecLog(1,1,"DEBUG","succeed in start muxd");
  DAT_0053f3b2 = 0;
  goto LAB_002b9e9c;
}

