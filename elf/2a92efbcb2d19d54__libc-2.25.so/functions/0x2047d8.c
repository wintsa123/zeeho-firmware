// 功能：功能未能确认；可见对 __assert_fail、munmap 的调用。
// rea decompile_all
// name: FUN_002047d8
// address: 0x2047d8
// body: available
// range: 0x2047d8-0x204a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d90 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x204a34 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002047d8(void)

{
  long *plVar1;
  long lVar2;
  undefined *puVar3;
  long lVar4;
  void *__ptr;
  undefined *puVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  long *__ptr_00;
  undefined **ppuVar9;
  undefined8 *puVar10;
  
  puVar3 = PTR_00246d90;
  lVar2 = tpidr_el0;
  lVar4 = *(long *)(puVar3 + lVar2);
  ppuVar9 = &PTR_LAB_00248338;
  lVar8 = 0;
  do {
    if (lVar8 != 6) {
      puVar5 = (&PTR_PTR_00246860)[lVar8];
      puVar10 = (undefined8 *)(&DAT_0024bcb0)[lVar8];
      if (*(undefined **)(lVar4 + (long)(int)lVar8 * 8) != puVar5) {
        ppuVar9[-0x10] = puVar5;
        if ((code *)(&PTR_FUN_002467f8)[lVar8] != (code *)0x0) {
          (*(code *)(&PTR_FUN_002467f8)[lVar8])();
        }
        if (*ppuVar9 != &LAB_0021aad0) {
          free(*ppuVar9);
          *ppuVar9 = &LAB_0021aad0;
        }
      }
      while (puVar7 = puVar10, puVar10 != (undefined8 *)0x0) {
        while ((undefined *)puVar7[2] != (undefined *)0x0 && puVar5 != (undefined *)puVar7[2]) {
          FUN_00129750();
          puVar10 = (undefined8 *)puVar7[3];
          free((void *)*puVar7);
          free(puVar7);
          puVar7 = puVar10;
          if (puVar10 == (undefined8 *)0x0) goto LAB_002048d0;
        }
        puVar10 = (undefined8 *)puVar7[3];
        free((void *)*puVar7);
        free(puVar7);
      }
LAB_002048d0:
      if ((int)lVar8 == 0xc) break;
      lVar4 = *(long *)(puVar3 + lVar2);
    }
    lVar8 = lVar8 + 1;
    ppuVar9 = ppuVar9 + 1;
  } while( true );
  if (PTR_LAB_00248368 != &LAB_0021aad0) {
    free(PTR_LAB_00248368);
    PTR_LAB_00248368 = &LAB_0021aad0;
  }
  if (DAT_002487a0 == (long *)0x0) {
LAB_002049ac:
    DAT_002487a0 = (long *)0x0;
    if (DAT_002487a8 != (undefined8 *)0x0) {
      if ((void **)DAT_002487a8 != &DAT_002487b0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("archmapped == &headmap","loadarchive.c",0x217,"_nl_archive_subfreeres");
      }
      DAT_002487a8 = (undefined8 *)0x0;
      munmap(DAT_002487b0,(ulong)DAT_002487bc);
      puVar10 = puRam00000000002487c0;
      while (puVar10 != (undefined8 *)0x0) {
        puVar7 = (undefined8 *)puVar10[2];
        munmap((void *)*puVar10,(ulong)*(uint *)((long)puVar10 + 0xc));
        free(puVar10);
        puVar10 = puVar7;
      }
    }
    return;
  }
  __ptr_00 = DAT_002487a0;
LAB_00204950:
  plVar1 = (long *)*__ptr_00;
  plVar6 = __ptr_00 + 2;
  lVar8 = 0;
  free((void *)__ptr_00[1]);
  do {
    if (lVar8 != 6) {
      __ptr = (void *)*plVar6;
      if (__ptr != (void *)0x0) {
        if (*(code **)((long)__ptr + 0x20) != (code *)0x0) {
          (**(code **)((long)__ptr + 0x20))();
          __ptr = (void *)*plVar6;
        }
        free(__ptr);
      }
      if ((int)lVar8 == 0xc) break;
    }
    lVar8 = lVar8 + 1;
    plVar6 = plVar6 + 1;
  } while( true );
  free(__ptr_00);
  __ptr_00 = plVar1;
  if (plVar1 == (long *)0x0) goto LAB_002049ac;
  goto LAB_00204950;
}

