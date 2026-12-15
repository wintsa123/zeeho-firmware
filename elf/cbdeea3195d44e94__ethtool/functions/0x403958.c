// 功能：功能未能确认；可见对 strcmp、perror 的调用。
// rea decompile_all
// name: FUN_00403958
// address: 0x403958
// body: available
// range: 0x403958-0x403b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x40397c to 0x401b98 FUN_00401b98 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00403958(long param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined8 local_18;
  undefined8 local_10;
  char local_8;
  
  iVar5 = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    bVar2 = false;
    cVar4 = -1;
    bVar3 = false;
    iVar5 = 0;
    while (iVar1 = *(int *)(param_1 + 0x38), iVar1 != 0) {
      if (iVar1 < 2) goto LAB_0040397c;
      puVar7 = *(undefined8 **)(param_1 + 0x40);
      iVar5 = strcmp((char *)*puVar7,"downshift");
      if (iVar5 != 0) goto LAB_0040397c;
      pcVar6 = (char *)puVar7[1];
      iVar5 = strcmp(pcVar6,"on");
      if (iVar5 == 0) {
        bVar2 = true;
      }
      else {
        iVar5 = strcmp(pcVar6,"off");
        if (iVar5 != 0) {
          pcVar6 = "Invalid boolean\n";
          goto LAB_004039d8;
        }
        bVar2 = false;
      }
      *(int *)(param_1 + 0x38) = iVar1 + -2;
      *(undefined8 **)(param_1 + 0x40) = puVar7 + 2;
      bVar3 = false;
      if ((1 < iVar1 + -2) && (iVar5 = strcmp((char *)puVar7[2],"count"), iVar5 == 0)) {
        bVar3 = true;
        cVar4 = FUN_00402250(puVar7[3],0xff);
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -2;
        *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + 0x10;
      }
      iVar5 = 1;
    }
    if (iVar5 == 0) {
      return 0;
    }
    if (bVar2) {
      local_8 = cVar4;
      if ((!bVar3) || (cVar4 != '\0')) goto LAB_00403ab8;
      pcVar6 = "\'count\' may not be zero.\n";
    }
    else {
      local_8 = '\0';
      if (!bVar3) {
LAB_00403ab8:
        local_18 = 0x10000004f;
        local_10 = 0x100000001;
        iVar5 = FUN_00402b30(param_1,&local_18);
        if (iVar5 < 0) {
          iVar5 = 0x57;
          perror("Cannot Set PHY downshift count");
        }
        return iVar5;
      }
      pcVar6 = "\'count\' may not be set when downshift is off.\n";
    }
LAB_004039d8:
    iVar5 = fputs(pcVar6,stderr);
  }
LAB_0040397c:
                    /* WARNING: Subroutine does not return */
  FUN_00401b98(iVar5);
}

