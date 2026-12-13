// 功能：功能未能确认；可见对 __assert_fail、_dl_sort_fini 的调用。
// rea decompile_all
// name: _dl_fini
// address: 0x10d920
// body: available
// range: 0x10d920-0x10dcf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10dcb0 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10dcd0 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10dcf0 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _dl_fini(void)

{
  char *pcVar1;
  uint uVar2;
  byte bVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  uint uVar11;
  undefined8 *puVar13;
  undefined8 *puVar12;
  byte bVar14;
  long *plVar15;
  undefined8 *puVar16;
  long alStack_490 [128];
  char *local_30;
  
  lVar10 = DAT_0012c9b8 + -1;
  if (-1 < lVar10) {
    bVar14 = 0;
    do {
      local_30 = "<main program>";
      plVar9 = &_rtld_global + lVar10 * 0x13;
      do {
        while( true ) {
          (*DAT_0012cfb8)(&DAT_0012c9c0);
          uVar2 = *(uint *)(plVar9 + 1);
          if (uVar2 != 0) break;
LAB_0010d988:
          plVar9 = plVar9 + -0x13;
          (*DAT_0012cfc0)(&DAT_0012c9c0);
          bVar5 = lVar10 == 0;
          lVar10 = lVar10 + -1;
          if (bVar5) goto LAB_0010db50;
        }
        lVar6 = *plVar9;
        bVar3 = *(byte *)(lVar6 + 0x315) >> 3;
        if ((bVar3 & 1) != bVar14) goto LAB_0010d988;
        uVar11 = 0;
        lVar4 = -((ulong)uVar2 * 8 + 0x16 & 0xffffffff0);
        puVar16 = (undefined8 *)((long)alStack_490 + lVar4 + 0x400);
        do {
          while (*(long *)(lVar6 + 0x28) == lVar6) {
            if (uVar2 <= uVar11) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("i < nloaded","dl-fini.c",0xb1,"_dl_fini");
            }
            *(long *)((long)alStack_490 + (ulong)uVar11 * 8 + lVar4 + 0x400) = lVar6;
            *(uint *)(lVar6 + 0x3dc) = uVar11;
            uVar11 = uVar11 + 1;
            *(int *)(lVar6 + 0x310) = *(int *)(lVar6 + 0x310) + 1;
            lVar6 = *(long *)(lVar6 + 0x18);
            if (lVar6 == 0) goto LAB_0010da2c;
          }
          lVar6 = *(long *)(lVar6 + 0x18);
        } while (lVar6 != 0);
LAB_0010da2c:
        if (lVar10 == 0 && uVar11 != uVar2) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("ns != LM_ID_BASE || i == nloaded","dl-fini.c",0xbb,"_dl_fini");
        }
        if ((lVar10 != 0 && uVar11 != uVar2) && (uVar11 != uVar2 - 1)) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("ns == LM_ID_BASE || i == nloaded || i == nloaded - 1","dl-fini.c",0xbc,
                        "_dl_fini");
        }
        _dl_sort_fini((long)alStack_490 + lVar4 + 0x400,uVar11,0,lVar10);
        (*DAT_0012cfc0)(&DAT_0012c9c0);
        if (uVar11 != 0) {
          do {
            plVar15 = (long *)*puVar16;
            if ((*(byte *)((long)plVar15 + 0x314) >> 3 & 1) != 0) {
              lVar6 = plVar15[0x22];
              *(byte *)((long)plVar15 + 0x314) = *(byte *)((long)plVar15 + 0x314) & 0xf7;
              if (lVar6 == 0) {
                lVar6 = plVar15[0x15];
                if (lVar6 != 0) {
                  if ((_rtld_global_ro >> 1 & 1) != 0) goto LAB_0010dba0;
                  goto LAB_0010daf8;
                }
              }
              else {
                if ((_rtld_global_ro >> 1 & 1) == 0) {
LAB_0010dab8:
                  lVar6 = *plVar15 + *(long *)(lVar6 + 8);
                  iVar7 = (int)(*(ulong *)(plVar15[0x24] + 8) >> 3);
                  if (iVar7 != 0) {
                    puVar12 = (undefined8 *)(lVar6 + (ulong)(iVar7 - 1) * 8);
                    do {
                      puVar13 = puVar12 + -1;
                      (*(code *)*puVar12)();
                      puVar12 = puVar13;
                    } while (puVar13 != (undefined8 *)(lVar6 + -8));
                  }
                }
                else {
LAB_0010dba0:
                  if (*(char *)plVar15[1] == '\0') {
                    pcVar1 = local_30;
                    if ((char *)*_dl_argv != (char *)0x0) {
                      pcVar1 = (char *)*_dl_argv;
                    }
                    _dl_debug_printf("\ncalling fini: %s [%lu]\n\n",pcVar1,lVar10);
                    lVar6 = plVar15[0x22];
                  }
                  else {
                    _dl_debug_printf("\ncalling fini: %s [%lu]\n\n",(char *)plVar15[1],lVar10);
                    lVar6 = plVar15[0x22];
                  }
                  if (lVar6 != 0) goto LAB_0010dab8;
                }
                lVar6 = plVar15[0x15];
                if (lVar6 != 0) {
LAB_0010daf8:
                  (*(code *)(*plVar15 + *(long *)(lVar6 + 8)))();
                }
              }
              if (((bVar3 & 1) == 0) && (DAT_0012bdd8 != 0)) {
                uVar8 = 0;
                lVar6 = DAT_0012bdd0;
                do {
                  if (*(code **)(lVar6 + 0x38) != (code *)0x0) {
                    (**(code **)(lVar6 + 0x38))(plVar15 + uVar8 * 2 + 0x8d);
                  }
                  uVar2 = (int)uVar8 + 1;
                  uVar8 = (ulong)uVar2;
                  lVar6 = *(long *)(lVar6 + 0x40);
                } while (uVar2 < DAT_0012bdd8);
              }
            }
            puVar16 = puVar16 + 1;
            *(int *)(plVar15 + 0x62) = (int)plVar15[0x62] + -1;
          } while ((undefined8 *)((long)alStack_490 + (ulong)(uVar11 - 1) * 8 + lVar4 + 0x408) !=
                   puVar16);
        }
        plVar9 = plVar9 + -0x13;
        bVar5 = lVar10 != 0;
        lVar10 = lVar10 + -1;
      } while (bVar5);
LAB_0010db50:
      if ((bVar14 != 0) || (DAT_0012bdd8 == 0)) break;
      bVar14 = 1;
      lVar10 = DAT_0012c9b8 + -1;
    } while (-1 < lVar10);
  }
  if ((_rtld_global_ro >> 7 & 1) == 0) {
    return;
  }
  _dl_debug_printf("\nruntime linker statistics:\n           final number of relocations: %lu\nfinal number of relocations from cache: %lu\n"
                   ,DAT_0012ca38,DAT_0012ca40);
  return;
}

