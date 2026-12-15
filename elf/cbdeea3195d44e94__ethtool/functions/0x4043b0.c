// 功能：功能未能确认；可见对 perror、fputs 的调用。
// rea decompile_all
// name: FUN_004043b0
// address: 0x4043b0
// body: available
// range: 0x4043b0-0x404533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4043d0 to 0x401b98 FUN_00401b98 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004043b0(undefined8 *param_1)

{
  char *param3;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  void *__ptr;
  size_t sVar5;
  undefined8 uVar6;
  uint uVar7;
  int param1;
  uint local_4;
  
  if (*(int *)(param_1 + 7) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00401b98();
  }
  __ptr = (void *)FUN_00403f50(param_1,2,0xb0,1);
  if (__ptr == (void *)0x0) {
    perror("Cannot get private flag names");
    return 1;
  }
  if (*(uint *)((long)__ptr + 8) == 0) {
    fputs("No private flags defined\n",stderr);
  }
  else {
    if (0x20 < *(uint *)((long)__ptr + 8)) {
      fputs("Only showing first 32 private flags\n",stderr);
      *(undefined4 *)((long)__ptr + 8) = 0x20;
    }
    iVar4 = FUN_00402b30(param_1);
    if (iVar4 == 0) {
      iVar1 = *(int *)((long)__ptr + 8);
      param1 = 0;
      iVar4 = 0;
      while (iVar1 != iVar4) {
        uVar7 = iVar4 << 5;
        iVar4 = iVar4 + 1;
        sVar5 = strlen((char *)((long)__ptr + (ulong)uVar7 + 0xc));
        if (param1 < (int)sVar5) {
          param1 = (int)sVar5;
        }
      }
      uVar7 = 0;
      printf("Private flags for %s:\n",(char *)*param_1);
      while (uVar6 = 0, uVar7 < *(uint *)((long)__ptr + 8)) {
        uVar2 = uVar7 & 0x1f;
        uVar3 = uVar7 << 5;
        uVar7 = uVar7 + 1;
        param3 = "on";
        if ((1 << (ulong)uVar2 & local_4) == 0) {
          param3 = "off";
        }
        printf("%-*s: %s\n",param1,(char *)((long)__ptr + (ulong)uVar3 + 0xc),param3);
      }
      goto LAB_0040443c;
    }
    perror("Cannot get private flags");
  }
  uVar6 = 1;
LAB_0040443c:
  free(__ptr);
  return uVar6;
}

