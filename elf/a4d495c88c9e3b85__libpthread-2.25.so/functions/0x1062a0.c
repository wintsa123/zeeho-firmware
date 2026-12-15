// 功能：功能未能确认；可见对 __assert_fail、stack_list_del 的调用。
// rea decompile_all
// name: __reclaim_stacks
// address: 0x1062a0
// body: available
// range: 0x1062a0-0x10654f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10654c to 0x1054a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __reclaim_stacks(void)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  undefined *puVar7;
  
  lVar2 = tpidr_el0;
  if (in_flight_stack != 0) {
    ppuVar6 = (undefined **)(in_flight_stack & 0xfffffffffffffffe);
    if ((in_flight_stack & 1) == 0) {
      puVar7 = *ppuVar6;
      *(undefined **)(puVar7 + 8) = ppuVar6[1];
      *(undefined **)ppuVar6[1] = puVar7;
    }
    else {
      ppuVar4 = &stack_used;
      ppuVar5 = *(undefined ***)(stack_used + 8);
      puVar7 = stack_used;
      if (ppuVar5 == &stack_used) {
        ppuVar5 = *(undefined ***)(stack_cache + 8);
        if (ppuVar5 == &stack_cache) goto LAB_001062e0;
        ppuVar4 = &stack_cache;
        puVar7 = stack_cache;
      }
      if (ppuVar5 != ppuVar6) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("l->next->prev == elem","allocatestack.c",0x358,"__reclaim_stacks");
      }
      *ppuVar5 = puVar7;
      ppuVar5[1] = (undefined *)ppuVar4;
      *ppuVar4 = (undefined *)ppuVar5;
    }
  }
LAB_001062e0:
  ppuVar6 = (undefined **)stack_used;
  if ((undefined **)stack_used != &stack_used) {
    do {
      if ((undefined **)(lVar2 + -0x6f0) != ppuVar6 + -0x18) {
        stack_cache_actsize = stack_cache_actsize + (long)ppuVar6[0x7b];
        *(undefined4 *)(ppuVar6 + 2) = 0;
        if (*(char *)(ppuVar6 + 0x6a) != '\0') {
          ppuVar4 = ppuVar6 + 0x4b;
          memset(ppuVar6 + 10,0,0x200);
          *(undefined1 *)(ppuVar6 + 0x6a) = 0;
          do {
            if (*ppuVar4 != (undefined *)0x0) {
              memset(*ppuVar4,0,0x200);
              *(undefined1 *)(ppuVar6 + 0x6a) = 1;
            }
            ppuVar4 = ppuVar4 + 1;
          } while (ppuVar4 != ppuVar6 + 0x6a);
        }
      }
      ppuVar6 = (undefined **)*ppuVar6;
    } while (ppuVar6 != &stack_used);
    if ((undefined **)stack_used != &stack_used) {
      *(undefined ***)(stack_used + 8) = &stack_cache;
      puVar3 = PTR_stack_used_00127280;
      *(undefined **)PTR_stack_used_00127280 = stack_cache;
      puVar7 = stack_cache;
      stack_cache = stack_used;
      *(undefined **)(puVar7 + 8) = puVar3;
    }
  }
  puVar1 = (undefined8 *)(lVar2 + -0x630);
  stack_list_del(puVar1);
  __stack_user = &__stack_user;
  DAT_0012b2c0 = &__stack_user;
  stack_used = (undefined *)&stack_used;
  PTR_stack_used_00127280 = (undefined *)&stack_used;
  if (*(char *)(lVar2 + -0x2de) == '\0') {
    *(undefined ***)(lVar2 + -0x630) = &stack_used;
    *(undefined ***)(lVar2 + -0x628) = &stack_used;
    *(undefined8 **)(stack_used + 8) = puVar1;
    DataMemoryBarrier(2,3);
    stack_used = (undefined *)puVar1;
  }
  else {
    *(undefined8 ***)(lVar2 + -0x630) = &__stack_user;
    *(undefined8 ***)(lVar2 + -0x628) = &__stack_user;
    __stack_user[1] = puVar1;
    DataMemoryBarrier(2,3);
    __stack_user = puVar1;
  }
  in_flight_stack = 0;
  __nptl_nthreads = 1;
  stack_cache_lock = 0;
  __default_pthread_attr_lock = 0;
  return;
}

