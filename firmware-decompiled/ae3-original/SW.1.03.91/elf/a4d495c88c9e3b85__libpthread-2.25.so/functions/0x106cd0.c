// 功能：功能未能确认；可见对 memset、free 的调用。
// rea decompile_all
// name: __nptl_deallocate_tsd
// address: 0x106cd0
// body: available
// range: 0x106cd0-0x106dff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __nptl_deallocate_tsd(void)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  
  lVar1 = tpidr_el0;
  if (*(char *)(lVar1 + -0x2e0) != '\0') {
    lVar7 = 4;
    do {
      puVar8 = (undefined8 *)0x1274a0;
      *(undefined1 *)(lVar1 + -0x2e0) = 0;
      lVar5 = 0x20;
      plVar6 = (long *)(lVar1 + -0x3e0);
      do {
        if (*plVar6 != 0) {
          plVar3 = (long *)(*plVar6 + 8);
          puVar4 = puVar8 + -0x40;
LAB_00106d44:
          do {
            if (*plVar3 != 0) {
              lVar2 = puVar4[-1];
              *plVar3 = 0;
              if ((plVar3[-1] == lVar2) && ((code *)*puVar4 != (code *)0x0)) {
                (*(code *)*puVar4)();
                puVar4 = puVar4 + 2;
                plVar3 = plVar3 + 2;
                if (puVar4 == puVar8) break;
                goto LAB_00106d44;
              }
            }
            puVar4 = puVar4 + 2;
            plVar3 = plVar3 + 2;
          } while (puVar4 != puVar8);
        }
        lVar5 = lVar5 + 0x20;
        plVar6 = plVar6 + 1;
        puVar8 = puVar8 + 0x40;
      } while (lVar5 != 0x420);
      if (*(char *)(lVar1 + -0x2e0) == '\0') goto LAB_00106db4;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
    memset((void *)(lVar1 + -0x5e0),0,0x200);
LAB_00106db4:
    puVar8 = (undefined8 *)(lVar1 + -0x3d8);
    do {
      if ((void *)*puVar8 != (void *)0x0) {
        free((void *)*puVar8);
        *puVar8 = 0;
      }
      puVar8 = puVar8 + 1;
    } while ((undefined8 *)(lVar1 + -0x2e0) != puVar8);
    *(undefined1 *)(lVar1 + -0x2e0) = 0;
  }
  return;
}

