// 功能：功能未能确认；可见对 strcmp、strcasecmp 的调用。
// rea decompile_all
// name: FUN_00403418
// address: 0x403418
// body: available
// range: 0x403418-0x40355b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x40352c to 0x401b98 FUN_00401b98 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00403418(long param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *__s1;
  uint uVar5;
  long lVar6;
  undefined4 local_10 [2];
  uint local_8;
  
  bVar1 = false;
  iVar2 = *(int *)(param_1 + 0x38);
  uVar5 = 0;
  for (lVar6 = 0; (int)lVar6 < iVar2; lVar6 = lVar6 + 1) {
    __s1 = *(char **)(*(long *)(param_1 + 0x40) + lVar6 * 8);
    iVar3 = strcmp(__s1,"encoding");
    if (iVar3 != 0) {
      if (!bVar1) goto LAB_0040352c;
      iVar3 = strcasecmp(__s1,"auto");
      if (iVar3 == 0) {
        uVar4 = 2;
      }
      else {
        iVar3 = strcasecmp(__s1,"off");
        if (iVar3 == 0) {
          uVar4 = 4;
        }
        else {
          iVar3 = strcasecmp(__s1,"rs");
          if (iVar3 == 0) {
            uVar4 = 8;
          }
          else {
            iVar3 = strcasecmp(__s1,"baser");
            if (iVar3 != 0) goto LAB_0040352c;
            uVar4 = 0x10;
          }
        }
      }
      uVar5 = uVar5 | uVar4;
    }
    bVar1 = true;
  }
  if (uVar5 != 0) {
    local_10[0] = 0x51;
    local_8 = uVar5;
    iVar2 = FUN_00402b30(param_1,local_10);
    if (iVar2 != 0) {
      perror("Cannot set FEC settings");
    }
    return iVar2;
  }
LAB_0040352c:
                    /* WARNING: Subroutine does not return */
  FUN_00401b98();
}

