// 功能：功能未能确认；可见对 strcmp、perror 的调用。
// rea decompile_all
// name: FUN_004047c4
// address: 0x4047c4
// body: available
// range: 0x4047c4-0x40499b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x404838 to 0x401b98 FUN_00401b98 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_004047c4(long param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *__ptr;
  FILE *__s;
  int *piVar4;
  char *pcVar5;
  size_t sVar6;
  char *__format;
  FILE *__stream;
  undefined8 *puVar7;
  char *pcVar8;
  uint local_c;
  uint uStack_8;
  uint local_4;
  
  if (*(int *)(param_1 + 0x38) == 2) {
    puVar7 = *(undefined8 **)(param_1 + 0x40);
    iVar2 = strcmp((char *)*puVar7,"data");
    if (iVar2 != 0) {
LAB_00404838:
                    /* WARNING: Subroutine does not return */
      FUN_00401b98();
    }
    pcVar8 = (char *)puVar7[1];
    iVar2 = 0x40;
  }
  else {
    if (*(int *)(param_1 + 0x38) != 0) goto LAB_00404838;
    pcVar8 = (char *)0x0;
    iVar2 = 0;
  }
  iVar3 = FUN_00402b30(param_1);
  if (iVar3 < 0) {
    pcVar8 = "Can not get dump level\n";
LAB_00404828:
    perror(pcVar8);
    return true;
  }
  if (iVar2 == 0) {
    fprintf(stdout,"flag: %u, version: %u, length: %u\n",uStack_8,local_c,local_4);
    return false;
  }
  __ptr = calloc(1,(ulong)local_4 + 0x10);
  if (__ptr == (int *)0x0) {
    pcVar8 = "Can not allocate enough memory\n";
    goto LAB_00404828;
  }
  *__ptr = iVar2;
  __ptr[3] = local_4;
  iVar2 = FUN_00402b30(param_1,__ptr);
  if (iVar2 < 0) {
    perror("Can not get dump data\n");
  }
  else {
    __s = fopen64(pcVar8,"wb+");
    __stream = stderr;
    if (__s == (FILE *)0x0) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      __format = "Can\'t open file %s: %s\n";
    }
    else {
      sVar6 = fwrite(__ptr + 4,1,(ulong)(uint)__ptr[3],__s);
      bVar1 = sVar6 != (uint)__ptr[3];
      if (bVar1) {
        fputs("Can not write all of dump data\n",stderr);
      }
      iVar2 = fclose(__s);
      __stream = stderr;
      if (iVar2 == 0) goto LAB_004048d4;
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      __format = "Can\'t close file %s: %s\n";
    }
    fprintf(__stream,__format,pcVar8,pcVar5);
  }
  bVar1 = true;
LAB_004048d4:
  free(__ptr);
  return bVar1;
}

