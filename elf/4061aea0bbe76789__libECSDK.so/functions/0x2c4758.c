// 功能：功能未能确认；可见对 __errno_location、ecLog 的调用。
// rea decompile_all
// name: FUN_002c4758
// address: 0x2c4758
// body: available
// range: 0x2c4758-0x2c48ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_002c4758(ulong param_1)

{
  uint uVar1;
  int *piVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_1000 [4096];
  
  if ((int)param_1 < 0) {
    return param_1;
  }
  piVar2 = __errno_location();
  iVar4 = *piVar2;
  do {
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","read_and_dump(): pre adb_read(fd=%d)\n",param_1 & 0xffffffff);
    *piVar2 = iVar4;
    pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar2 = iVar4;
    while( true ) {
      uVar3 = read((int)param_1,auStack_1000,0x1000);
      iVar5 = (int)uVar3;
      if (uVar3 != 0xffffffffffffffff) break;
      iVar4 = *piVar2;
      if (iVar4 != 4) {
        pthread_mutex_lock((pthread_mutex_t *)D_lock);
        ecLog(2,1,"DEBUG","read_and_dump(): post adb_read(fd=%d): len=%d\n",param_1 & 0xffffffff,
              0xffffffff);
        *piVar2 = iVar4;
        uVar1 = pthread_mutex_unlock((pthread_mutex_t *)D_lock);
        *piVar2 = iVar4;
        return (ulong)uVar1;
      }
    }
    iVar4 = *piVar2;
    pthread_mutex_lock((pthread_mutex_t *)D_lock);
    ecLog(2,1,"DEBUG","read_and_dump(): post adb_read(fd=%d): len=%d\n",param_1 & 0xffffffff,
          uVar3 & 0xffffffff);
    *piVar2 = iVar4;
    uVar1 = pthread_mutex_unlock((pthread_mutex_t *)D_lock);
    *piVar2 = iVar4;
    if (iVar5 == 0) {
      return (ulong)uVar1;
    }
    if (iVar5 < 0) {
      if (iVar4 != 4) {
        return (ulong)uVar1;
      }
    }
    else {
      fwrite(auStack_1000,1,(long)iVar5,_stdout);
      fflush(_stdout);
      iVar4 = *piVar2;
    }
  } while( true );
}

