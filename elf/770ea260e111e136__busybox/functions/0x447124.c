// 功能：功能未能确认；可见对 sprintf 的调用。
// rea decompile_all
// name: FUN_00447124
// address: 0x447124
// body: available
// range: 0x447124-0x44730f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4472b0 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x447300 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00447124(undefined8 param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  char *pcVar4;
  long lVar5;
  undefined8 uVar6;
  void *__ptr;
  uint param2;
  long lVar7;
  uint uVar8;
  long *plVar9;
  undefined8 local_28;
  char *local_20;
  char acStack_18 [24];
  
  uVar3 = FUN_0047c67c(param_2,"^do:far",&local_28);
  lVar7 = (long)optind * 8;
  plVar9 = (long *)(param_2 + lVar7);
  uVar8 = (uint)uVar3;
  if (uVar8 == 0) {
    if ((*(long *)(param_2 + lVar7) == 0) || (plVar9[1] != 0)) goto LAB_00447238;
    pcVar4 = (char *)FUN_00480d40();
    if (pcVar4 != (char *)0x0) goto LAB_00447188;
LAB_00447180:
    lVar5 = *(long *)(param_2 + lVar7);
  }
  else {
    if (uVar8 == 1) {
      if (*(long *)(param_2 + lVar7) != 0) {
        iVar2 = FUN_00480da8();
        if (iVar2 == 0) {
          return 0;
        }
        goto LAB_00447180;
      }
    }
    else if (uVar8 == 8) {
      uVar8 = 0;
      do {
        sprintf(acStack_18,"/dev/loop%u",uVar8);
        pcVar4 = (char *)FUN_00480d40(acStack_18);
        if (pcVar4 != (char *)0x0) {
          printf("%s: %s\n",acStack_18,pcVar4);
          free(pcVar4);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 != 0x3ff);
      return 0;
    }
LAB_00447238:
    if ((uVar8 >> 2 & 1) != 0) {
      param2 = 0;
      while( true ) {
        uVar1 = param2 + 1;
        sprintf(acStack_18,"/dev/loop%u",param2);
        __ptr = (void *)FUN_00480d40(acStack_18);
        free(__ptr);
        if (__ptr == (void *)0x0) break;
        param2 = uVar1;
        if (uVar1 == 0x400) {
                    /* WARNING: Subroutine does not return */
          FUN_004083a8("no free loop devices");
        }
      }
      if ((uVar8 == 4) && (*(long *)(param_2 + lVar7) == 0)) {
        puts(acStack_18);
        return 0;
      }
    }
    lVar5 = *(long *)(param_2 + lVar7);
    if ((lVar5 == 0) || (((uVar3 & 4) == 0 && (plVar9[1] == 0)))) goto LAB_00447300;
    local_20 = acStack_18;
    if ((uVar8 >> 1 & 1) == 0) {
      uVar6 = 0;
      if ((uVar3 & 4) == 0) goto LAB_0044726c;
    }
    else {
      uVar6 = FUN_00486320(local_28);
      if ((uVar3 & 4) == 0) {
LAB_0044726c:
        local_20 = *(char **)(param_2 + lVar7);
        plVar9 = plVar9 + 1;
      }
      lVar5 = *plVar9;
      if (lVar5 == 0) {
LAB_00447300:
                    /* WARNING: Subroutine does not return */
        FUN_004077fc();
      }
    }
    iVar2 = FUN_00480df0(&local_20,lVar5,uVar6,(uVar3 & 0xffffffff) >> 4 & 1);
    if (-1 < iVar2) {
      return 0;
    }
    lVar5 = *plVar9;
  }
  pcVar4 = (char *)FUN_00408160(lVar5);
LAB_00447188:
  printf("%s: %s\n",*(char **)(param_2 + lVar7),pcVar4);
  return 0;
}

