// 功能：功能未能确认；可见对 dbgprintf、select 的调用。
// rea decompile_all
// name: FUN_001015ec
// address: 0x1015ec
// body: available
// range: 0x1015ec-0x101727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fe91f11a7b0e6a16aa26b7b0aac6772931084fe7bfeff9b78006c6f4dae3f736
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001015ec(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  timeval local_10;
  
  dbgprintf("omtesting received msg \'%s\'\n",*param_1);
  puVar4 = (undefined4 *)*param_2;
  pthread_mutex_lock((pthread_mutex_t *)(puVar4 + 10));
  switch(*puVar4) {
  case 0:
    dbgprintf("sleep(%d, %d)\n",puVar4[2],puVar4[3]);
    local_10.tv_sec = (__time_t)(int)puVar4[2];
    local_10.tv_usec = (__suseconds_t)(int)puVar4[3];
    select(0,(fd_set *)0x0,(fd_set *)0x0,(fd_set *)0x0,&local_10);
    break;
  case 1:
    dbgprintf("fail curr %d, frequency %d, bFailed %d\n",puVar4[4],puVar4[5],puVar4[8]);
    if (puVar4[8] == 0) {
      iVar3 = puVar4[4];
      iVar1 = puVar4[5];
      puVar4[4] = iVar3 + 1;
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = iVar3 / iVar1;
      }
      if (iVar3 != iVar2 * iVar1) break;
      *(undefined8 *)(puVar4 + 7) = 0x100000000;
    }
  case 3:
    iVar3 = -0x7d7;
    goto LAB_001016fc;
  case 2:
    iVar3 = FUN_001010f4();
    if (iVar3 != 0) goto LAB_001016fc;
  }
  if (puVar4[1] != 0) {
    fputs((char *)*param_1,_stdout);
    fflush(_stdout);
  }
  iVar3 = 0;
LAB_001016fc:
  pthread_mutex_unlock((pthread_mutex_t *)(puVar4 + 10));
  dbgprintf(":omtesting: end doAction(), iRet %d\n",iVar3);
  return iVar3;
}

