// 功能：功能未能确认；可见对 rename、unlink 的调用。
// rea decompile_all
// name: FUN_0045d0d0
// address: 0x45d0d0
// body: available
// range: 0x45d0d0-0x45d327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x45d148 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x45d1d0 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0045d0d0(int param_1,long param_2)

{
  long *plVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  void *__ptr;
  undefined8 uVar5;
  char *__ptr_00;
  char *__new;
  undefined8 *puVar6;
  char *__old;
  char *pcVar7;
  undefined8 uVar8;
  undefined1 auStack_80 [16];
  uint local_70;
  
  uVar3 = FUN_0047c67c(param_2,"^sfnbS:vT");
  pcVar7 = *(char **)(param_2 + (long)param_1 * 8 + -8);
  puVar6 = (undefined8 *)(param_2 + (long)optind * 8);
  if (((uVar3 >> 6 & 1) != 0) && (2 < param_1 - optind)) {
                    /* WARNING: Subroutine does not return */
    FUN_004083a8("-T accepts 2 args max");
  }
  if (puVar6[1] == 0) {
    puVar6[-1] = pcVar7;
    puVar6 = puVar6 + -1;
    FUN_00408bb4(pcVar7);
    pcVar7 = (char *)FUN_00407f90();
  }
  pcVar2 = symlink;
  if ((uVar3 & 1) == 0) {
    pcVar2 = link;
  }
  uVar8 = 0;
  do {
    iVar4 = FUN_0047dfdc(pcVar7,~uVar3 & 4);
    if (iVar4 == 0) {
      __ptr_00 = (char *)0x0;
      __old = pcVar7;
    }
    else {
      if ((uVar3 & 0x40) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004083a8("\'%s\' is a directory",pcVar7);
      }
      __ptr = (void *)FUN_00408bb4(*puVar6);
      uVar5 = FUN_00407f90();
      __ptr_00 = (char *)FUN_00407ec4(pcVar7,uVar5);
      free(__ptr);
      __old = __ptr_00;
    }
    if ((((uVar3 & 1) == 0) && (iVar4 = FUN_004076b0(*puVar6,auStack_80), iVar4 != 0)) &&
       ((iVar4 = FUN_004076d0(*puVar6,auStack_80), iVar4 != 0 || ((local_70 & 0xf000) != 0xa000))))
    {
      FUN_00408150(*puVar6);
      __new = __ptr_00;
LAB_0045d244:
      uVar8 = 1;
      free(__new);
    }
    else {
      if ((uVar3 >> 3 & 1) == 0) {
        if ((uVar3 >> 1 & 1) != 0) goto LAB_0045d2d8;
      }
      else {
        __new = (char *)FUN_00408f08("%s%s",__old,&DAT_004ab28c);
        iVar4 = rename(__old,__new);
        if ((iVar4 < 0) && (*DAT_004be030 != 2)) {
          FUN_00408150(__old);
          goto LAB_0045d244;
        }
        free(__new);
LAB_0045d2d8:
        unlink(__old);
      }
      if ((uVar3 >> 5 & 1) != 0) {
        printf("\'%s\' -> \'%s\'\n",__old,(char *)*puVar6);
      }
      iVar4 = (*pcVar2)(*puVar6,__old);
      if (iVar4 != 0) {
        uVar8 = 1;
        FUN_00408150(__old);
      }
      free(__ptr_00);
    }
    plVar1 = puVar6 + 2;
    puVar6 = puVar6 + 1;
    if (*plVar1 == 0) {
      return uVar8;
    }
  } while( true );
}

