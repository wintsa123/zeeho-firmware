// 功能：功能未能确认；可见对 sched_get_priority_min、sched_get_priority_max 的调用。
// rea decompile_all
// name: FUN_00440b28
// address: 0x440b28
// body: available
// range: 0x440b28-0x440cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x440b80 to 0x47b734 FUN_0047b734 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x440bc4 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x440c08 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x440ca0 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00440b28(undefined8 param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  __pid_t __pid;
  int iVar3;
  int iVar4;
  int __algorithm;
  undefined8 uVar5;
  long lVar6;
  char *param2;
  long lVar7;
  sched_param local_8 [2];
  
  param2 = "current";
  uVar2 = FUN_0047c67c(param_2,"^+mprfobi");
  if ((uVar2 & 1) != 0) {
    FUN_00440ac8(0);
    FUN_00440ac8(1);
    FUN_00440ac8(2);
    FUN_00440ac8(3);
    FUN_00440ac8(5);
                    /* WARNING: Subroutine does not return */
    FUN_0047b734(0);
  }
  __algorithm = 0;
  if ((uVar2 & 0x10) == 0) {
    __algorithm = ((uVar2 & 8) == 0) + 1;
  }
  if ((uVar2 & 0x20) != 0) {
    __algorithm = 3;
  }
  if ((uVar2 & 0x40) != 0) {
    __algorithm = 5;
  }
  lVar1 = param_2 + (long)optind * 8;
  lVar7 = *(long *)(param_2 + (long)optind * 8);
  if (lVar7 != 0) {
    lVar6 = *(long *)(lVar1 + 8);
    if ((uVar2 >> 1 & 1) != 0) {
      if (lVar6 == 0) {
        lVar6 = lVar7;
      }
      __pid = FUN_004862f8(lVar6,1,0x7fffffff);
      goto LAB_00440bec;
    }
    if (lVar6 != 0) {
      __pid = 0;
      do {
        iVar3 = sched_get_priority_min(__algorithm);
        iVar4 = sched_get_priority_max(__algorithm);
        local_8[0].__sched_priority = FUN_004864ec(lVar7,0,iVar3,iVar4);
        iVar3 = sched_setscheduler(__pid,__algorithm,local_8);
        if (iVar3 < 0) {
          uVar5 = 0x73;
LAB_00440c00:
                    /* WARNING: Subroutine does not return */
          FUN_004080b8("can\'t %cet pid %d\'s policy",uVar5,__pid);
        }
        if (*(long *)(lVar1 + 8) != 0) {
          FUN_0047b69c((long *)(lVar1 + 8));
          return 0;
        }
LAB_00440bec:
        iVar3 = sched_getscheduler(__pid);
        if (iVar3 < 0) {
          uVar5 = 0x67;
          goto LAB_00440c00;
        }
        printf("pid %d\'s %s scheduling policy: %s\n",__pid,param2,"SCHED_OTHER" + (long)iVar3 * 0xc
              );
        iVar3 = sched_getparam(__pid,local_8);
        if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004080b8("can\'t get pid %d\'s attributes",__pid);
        }
        printf("pid %d\'s %s scheduling priority: %d\n",__pid,param2,local_8[0].__sched_priority);
        if (*(long *)(lVar1 + 8) == 0) {
          return 0;
        }
        param2 = param2 + 8;
        *(undefined8 *)(lVar1 + 8) = 0;
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004077fc();
}

