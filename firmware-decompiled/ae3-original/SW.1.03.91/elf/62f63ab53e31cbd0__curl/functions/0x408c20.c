// 功能：功能未能确认；可见对 curl_version、qsort 的调用。
// rea decompile_all
// name: FUN_00408c20
// address: 0x408c20
// body: available
// range: 0x408c20-0x408d63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00408c20(void)

{
  uint uVar1;
  int iVar2;
  char *param1;
  uint *puVar3;
  size_t __nmemb;
  long *plVar4;
  size_t sVar5;
  undefined8 local_c0 [24];
  
  param1 = (char *)curl_version();
  printf("curl 7.64.1 (aarch64-buildroot-linux-gnu) %s\n",param1);
  printf("Release-Date: %s\n","2019-03-27");
  if (*(long *)(DAT_0042b4a0 + 0x40) != 0) {
    printf("Protocols: ");
    for (plVar4 = *(long **)(DAT_0042b4a0 + 0x40); *plVar4 != 0; plVar4 = plVar4 + 1) {
      printf("%s ");
    }
    puts("");
  }
  iVar2 = 0;
  if (*(int *)(DAT_0042b4a0 + 0x20) != 0) {
    printf("Features:");
    __nmemb = 0;
    uVar1 = *(uint *)(DAT_0042b4a0 + 0x20);
    puVar3 = &DAT_00414520;
    do {
      if ((uVar1 & *puVar3) != 0) {
        local_c0[__nmemb] = *(undefined8 *)(puVar3 + -2);
        __nmemb = __nmemb + 1;
      }
      puVar3 = puVar3 + 4;
    } while (puVar3 != (uint *)0x414690);
    qsort(local_c0,__nmemb,8,(__compar_fn_t)&LAB_00408bc4);
    for (sVar5 = 0; __nmemb != sVar5; sVar5 = sVar5 + 1) {
      printf(" %s",(char *)local_c0[sVar5]);
    }
    iVar2 = puts("");
  }
  return iVar2;
}

