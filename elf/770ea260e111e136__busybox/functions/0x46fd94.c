// 功能：功能未能确认；可见对 strcmp、fchmod 的调用。
// rea decompile_all
// name: FUN_0046fd94
// address: 0x46fd94
// body: available
// range: 0x46fd94-0x47008b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x46fe98 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x46ff84 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0046fd94(undefined8 param_1,long param_2)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  char *pcVar4;
  void *pvVar5;
  long *plVar6;
  undefined4 uVar7;
  long *plVar8;
  long lVar9;
  long local_98;
  long local_90;
  long local_88;
  undefined1 auStack_80 [16];
  __mode_t local_70;
  __uid_t local_68;
  __gid_t _Stack_64;
  
  DAT_004be108 = &DAT_004be100;
  if ((*(char **)(param_2 + 8) == (char *)0x0) ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),"--version"), iVar1 != 0)) {
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    uVar2 = FUN_0047c6f8(param_2,"^i::rEne:*f:*","in-place",&local_88,&local_98,&local_90,
                         &DAT_004be068);
    lVar9 = (long)optind;
    plVar8 = (long *)(param_2 + lVar9 * 8);
    if ((uVar2 & 1) != 0) {
      DAT_004be040 = &LAB_0046e728;
    }
    if ((uVar2 & 6) != 0) {
      DAT_004be068._4_4_ = DAT_004be068._4_4_ | 1;
    }
    while (local_98 != 0) {
      FUN_00480a0c(&local_98);
      FUN_0046f0cc();
    }
    while (local_90 != 0) {
      FUN_00480a0c(&local_90);
      uVar3 = FUN_00486154();
      while (pvVar5 = (void *)FUN_0047bedc(uVar3), pvVar5 != (void *)0x0) {
        FUN_0046eaf0();
        free(pvVar5);
      }
      FUN_0047b6e0(uVar3);
    }
    if ((uVar2 & 0x30) == 0) {
      if (*(long *)(param_2 + lVar9 * 8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004077fc();
      }
      plVar8 = plVar8 + 1;
      FUN_0046f0cc();
    }
    FUN_0046eaf0(&DAT_004abdba);
    DAT_004be070 = (FILE *)stdout;
    _DAT_004be098 = plVar8;
    if (*plVar8 == 0) {
      if ((uVar2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004083a8("%s requires an argument","-i");
      }
      *plVar8 = (long)"standard input";
    }
    else {
      while( true ) {
        pcVar4 = (char *)*plVar8;
        if ((uVar2 & 1) == 0) {
          if ((*pcVar4 == '-') && (pcVar4[1] == '\0')) {
            *plVar8 = (long)"standard input";
            FUN_0046f3b4();
          }
        }
        else {
          iVar1 = FUN_004076b0(pcVar4,auStack_80);
          if (iVar1 == 0) {
            DAT_004be078 = (void *)FUN_00408f08("%sXXXXXX",*plVar8);
            iVar1 = FUN_00408e98();
            DAT_004be070 = (FILE *)FUN_00486108();
            fchmod(iVar1,local_70);
            iVar1 = fchown(iVar1,local_68,_Stack_64);
            FUN_0046f3b4(iVar1);
            fclose(DAT_004be070);
            DAT_004be070 = (FILE *)stdout;
            if (local_88 != 0) {
              pvVar5 = (void *)FUN_00408f08("%s%s",*plVar8);
              FUN_00408d1c(*plVar8,pvVar5);
              free(pvVar5);
            }
            FUN_00408d1c(DAT_004be078,*plVar8);
            free(DAT_004be078);
            DAT_004be078 = (void *)0x0;
            for (plVar6 = (long *)DAT_004be100; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
              *(undefined4 *)(plVar6 + 4) = *(undefined4 *)((long)plVar6 + 0x24);
              *(undefined4 *)(plVar6 + 5) = *(undefined4 *)((long)plVar6 + 0x2c);
            }
          }
          else {
            FUN_00408150(*plVar8);
            DAT_004be088._0_4_ = 1;
            DAT_004be088._4_4_ = DAT_004be088._4_4_ + 1;
          }
        }
        plVar8 = plVar8 + 1;
        if (*plVar8 == 0) break;
        DAT_004be090 = DAT_004be090 + 1;
      }
    }
    FUN_0046f3b4();
    uVar7 = (undefined4)DAT_004be088;
  }
  else {
    puts("This is not GNU sed version 4.0");
    uVar7 = 0;
  }
  return uVar7;
}

