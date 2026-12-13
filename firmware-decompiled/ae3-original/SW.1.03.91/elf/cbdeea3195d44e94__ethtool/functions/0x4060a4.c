// 功能：功能未能确认；可见对 strcmp、perror 的调用。
// rea decompile_all
// name: FUN_004060a4
// address: 0x4060a4
// body: available
// range: 0x4060a4-0x4062fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4060c8 to 0x401b98 FUN_00401b98 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004060a4(long param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  void *__ptr;
  undefined4 *__ptr_00;
  char *pcVar5;
  size_t __size;
  long lVar6;
  
  if (1 < *(int *)(param_1 + 0x38)) {
LAB_004060c8:
                    /* WARNING: Subroutine does not return */
    FUN_00401b98();
  }
  if (*(int *)(param_1 + 0x38) == 1) {
    pcVar5 = (char *)**(undefined8 **)(param_1 + 0x40);
    iVar3 = strcmp(pcVar5,"online");
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar4 = strcmp(pcVar5,"offline");
      iVar3 = 1;
      if (iVar4 != 0) {
        iVar3 = strcmp(pcVar5,"external_lb");
        if (iVar3 != 0) goto LAB_004060c8;
        iVar3 = 2;
      }
    }
  }
  else {
    iVar3 = 1;
  }
  __ptr = (void *)FUN_00403f50(param_1,0,0xb8,1);
  if (__ptr == (void *)0x0) {
    perror("Cannot get strings");
  }
  else {
    __size = ((ulong)*(uint *)((long)__ptr + 8) + 2) * 8;
    __ptr_00 = calloc(1,__size);
    if (__ptr_00 == (undefined4 *)0x0) {
      perror("Cannot allocate memory for test info");
      free(__ptr);
      return 0x49;
    }
    memset(__ptr_00 + 4,0,__size - 0x10);
    *__ptr_00 = 0x1a;
    __ptr_00[3] = *(undefined4 *)((long)__ptr + 8);
    if (iVar3 == 2) {
      __ptr_00[1] = 5;
    }
    else {
      __ptr_00[1] = (uint)(iVar3 == 1);
    }
    iVar3 = FUN_00402b30(param_1,__ptr_00);
    if (-1 < iVar3) {
      uVar1 = __ptr_00[1];
      pcVar5 = "PASS";
      if ((uVar1 & 2) != 0) {
        pcVar5 = "FAIL";
      }
      fprintf(stdout,"The test result is %s\n",pcVar5);
      if (((uint)__ptr_00[1] >> 2 & 1) != 0) {
        pcVar5 = "not ";
        if ((__ptr_00[1] & 8) != 0) {
          pcVar5 = "";
        }
        fprintf(stdout,"External loopback test was %sexecuted\n",pcVar5);
      }
      if (*(int *)((long)__ptr + 8) != 0) {
        lVar6 = 0;
        fputs("The test extra info:\n",stdout);
        pcVar5 = (char *)((long)__ptr + 0xc);
        while (uVar2 = (uint)lVar6, lVar6 = lVar6 + 1, uVar2 < *(uint *)((long)__ptr + 8)) {
          fprintf(stdout,"%s\t %d\n",pcVar5,__ptr_00[lVar6 * 2 + 2]);
          pcVar5 = pcVar5 + 0x20;
        }
      }
      fputc(10,stdout);
      free(__ptr_00);
      free(__ptr);
      return uVar1 & 2;
    }
    perror("Cannot test");
    free(__ptr_00);
    free(__ptr);
  }
  return 0x4a;
}

