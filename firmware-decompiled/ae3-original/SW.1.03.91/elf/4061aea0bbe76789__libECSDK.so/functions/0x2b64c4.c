// 功能：功能未能确认；可见创建线程的操作。
// rea decompile_all
// name: FUN_002b64c4
// address: 0x2b64c4
// body: available
// range: 0x2b64c4-0x2b64c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002b64c4(int param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5
            )

{
  long lVar1;
  int iVar2;
  pthread_mutex_t *__mutex;
  long lVar3;
  undefined8 uVar4;
  
  if (param_1 < 0) {
    uVar4 = 0xffffffff;
  }
  else {
    lVar3 = (long)param_1 * 0x88;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0053d180);
    if (*(char *)(&DAT_0053d1b0 + (long)param_1 * 0x44) == '\0') {
      __mutex = (pthread_mutex_t *)&DAT_0053d180;
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = 0xffffffff;
      lVar1 = (long)param_1;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0053d180);
      __mutex = (pthread_mutex_t *)(&DAT_0053d1b8 + lVar1 * 0x88);
      pthread_mutex_lock(__mutex);
      if (*(char *)((long)&DAT_0053d1b0 + lVar3 + 1) != '\0') {
        *(undefined1 *)((long)&DAT_0053d1b0 + lVar3 + 1) = 0;
        *(undefined8 *)(&DAT_0053d220 + lVar3) = param_2;
        *(undefined8 *)(&DAT_0053d228 + lVar3) = param_3;
        *(undefined4 *)(&DAT_0053d230 + lVar3) = param_4;
        *(undefined4 *)(&DAT_0053d234 + lVar3) = param_5;
        uVar4 = 0;
        iVar2 = pthread_create(&DAT_0053d218 + lVar1 * 0x11,(pthread_attr_t *)0x0,FUN_002b6330,
                               &DAT_0053d1b0 + lVar1 * 0x44);
        if (iVar2 != 0) {
          uVar4 = 0xffffffff;
          *(undefined8 *)(&DAT_0053d220 + lVar3) = 0;
        }
      }
    }
    pthread_mutex_unlock(__mutex);
  }
  return uVar4;
}

