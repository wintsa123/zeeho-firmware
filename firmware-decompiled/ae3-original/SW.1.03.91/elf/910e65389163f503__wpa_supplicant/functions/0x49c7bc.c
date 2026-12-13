// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0049c7bc
// address: 0x49c7bc
// body: available
// range: 0x49c7bc-0x49c9bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0049c7bc(long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  void *__ptr;
  long lVar3;
  char *pcVar4;
  long *plVar5;
  long lVar6;
  int local_4;
  
  FUN_0049a888();
  FUN_0041bce8(&LAB_0049aa80,param_1,0);
  if ((*(byte *)(param_1 + 0xeae) >> 5 & 1) == 0) {
    if (*(int *)(param_1 + 0x114) == 0) {
      iVar1 = FUN_004a4718(param_1,param_2);
      if ((iVar1 == 1) && (*(long *)(param_1 + 0x128) != 0)) {
        local_4 = 0;
        __ptr = (void *)FUN_0041b438(0x2c);
        if (__ptr != (void *)0x0) {
          lVar6 = *(long *)(param_1 + 0x128);
          plVar5 = *(long **)(param_1 + 0x1f0);
          while ((plVar5 != (long *)(param_1 + 0x1f0) &&
                 (((((long *)lVar6 == plVar5 || (plVar5[0xc] != *(size_t *)(lVar6 + 0x60))) ||
                   (iVar2 = memcmp((void *)((long)plVar5 + 0x3c),(void *)(lVar6 + 0x3c),plVar5[0xc])
                   , iVar2 != 0)) ||
                  ((lVar3 = FUN_004a46c0(param_1,plVar5 + 6), lVar3 != 0 ||
                   (FUN_0049b904(__ptr,&local_4,*(undefined4 *)(plVar5 + 0xd)), local_4 != 10)))))))
          {
            plVar5 = (long *)*plVar5;
          }
          if (local_4 == 0) {
            free(__ptr);
          }
          else {
            FUN_0041654c(param_1,2,"Another BSS in this ESS has been seen; try it next");
            FUN_004a4718(param_1,param_2);
            free(*(void **)(param_1 + 0x310));
            *(void **)(param_1 + 0x310) = __ptr;
          }
        }
      }
      iVar1 = iVar1 + *(int *)(param_1 + 0x2c8);
      if ((3 < iVar1) && (*(long *)(param_1 + 0x118) != 0)) {
        FUN_004161dc(2,"Continuous association failures - consider temporary network disabling");
        FUN_0049be3c(param_1,"CONN_FAILED");
      }
      if (iVar1 - 1U < 4) {
        iVar2 = (int)*(short *)(&DAT_004fa898 + (ulong)(iVar1 - 1U) * 2);
      }
      else {
        iVar2 = 10000;
      }
      FUN_0041654c(param_1,2,"Blacklist count %d --> request scan in %d ms",iVar1,iVar2);
      FUN_004a66a8(param_1,iVar2 / 1000,(iVar2 % 1000) * 1000);
      return;
    }
    pcVar4 = 
    "Ignore connection failure indication since interface has been put into disconnected state";
  }
  else {
    pcVar4 = "Ignore connection failure due to local request to disconnect";
    *(byte *)(param_1 + 0xeae) = *(byte *)(param_1 + 0xeae) & 0xdf;
  }
  FUN_0041654c(param_1,2,pcVar4);
  return;
}

