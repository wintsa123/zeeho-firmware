// 功能：功能未能确认；可见对 __assert_fail、_dl_sort_fini 的调用。
// rea decompile_all
// name: _dl_close_worker
// address: 0x1120c0
// body: available
// range: 0x1120c0-0x112ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x112354 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x112520 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x112bd0 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x112d40 to 0x116448 _exit (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x112df4 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x112e14 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x112e34 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x112e54 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x112eac to 0x100b30 _dl_signal_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an an
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined1 * _dl_close_worker(long param_1,char param_2)

{
  undefined4 *puVar1;
  long *plVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  void *__ptr;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  long *plVar21;
  ulong uVar22;
  uint *puVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long *plVar29;
  long *plVar30;
  long *plVar31;
  long *plVar32;
  char *pcVar33;
  long lVar34;
  ulong uVar35;
  void *pvVar36;
  undefined8 *puVar37;
  long *plVar38;
  undefined8 *puVar39;
  void *__ptr_00;
  undefined8 *puVar40;
  long lVar41;
  long alStack_500 [128];
  ulong local_28;
  uint local_20;
  ulong local_18;
  int local_4;
  
  *(int *)(param_1 + 0x310) = *(int *)(param_1 + 0x310) + -1;
  if ((*(ulong *)(param_1 + 0x310) & 0x3ffffffff) == 0x200000000) {
    if (dl_close_state_11704 == 0) {
      lVar41 = *(long *)(param_1 + 0x30);
      lVar12 = lVar41 * 0x98;
      plVar2 = &_rtld_global + lVar41 * 0x13;
LAB_0011217c:
      uVar3 = (&DAT_0012c040)[lVar41 * 0x26];
      dl_close_state_11704 = 1;
      uVar35 = (ulong)uVar3;
      uVar20 = uVar35 + 0xf & 0x1fffffff0;
      lVar34 = -uVar20;
      pcVar33 = (char *)((long)alStack_500 + lVar34 + 0x400);
      lVar24 = -(uVar35 * 8 + 0x16 & 0xffffffff0);
      puVar37 = (undefined8 *)((long)alStack_500 + lVar24 + uVar20 * -2 + 0x400);
      if (param_2 != '\0') {
        *(uint *)(param_1 + 0x3d4) = *(uint *)(param_1 + 0x3d4) & 0xfffffff7;
      }
      lVar13 = *plVar2;
      if (lVar13 == 0) {
        uVar18 = 0;
      }
      else {
        uVar18 = 0;
        plVar38 = (long *)((long)alStack_500 + lVar24 + uVar20 * -2 + 0x400);
        do {
          *(uint *)(lVar13 + 0x3dc) = uVar18;
          uVar18 = uVar18 + 1;
          *plVar38 = lVar13;
          lVar13 = *(long *)(lVar13 + 0x18);
          plVar38 = plVar38 + 1;
        } while (lVar13 != 0);
      }
      if (uVar3 != uVar18) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("idx == nloaded","dl-close.c",0xa5,"_dl_close_worker");
      }
      memset((void *)((long)alStack_500 + lVar34 + 0x400),0,uVar35);
      memset((void *)((long)alStack_500 + uVar20 * -2 + 0x400),0,uVar35);
      uVar18 = 0xffffffff;
LAB_00112240:
      uVar18 = uVar18 + 1;
      if (uVar18 < uVar3) {
        while( true ) {
          lVar13 = (long)(int)uVar18;
          if (*(char *)((long)alStack_500 + (long)(int)uVar18 + uVar20 * -2 + 0x400) != '\0')
          goto LAB_00112240;
          lVar28 = *(long *)((long)alStack_500 + lVar13 * 8 + lVar24 + uVar20 * -2 + 0x400);
          if (((((*(ulong *)(lVar28 + 0x310) & 0x3ffffffff) != 0x200000000) ||
               ((*(uint *)(lVar28 + 0x3d4) >> 3 & 1) != 0)) || (*(long *)(lVar28 + 0x448) != 0)) ||
             (*(char *)((long)alStack_500 + lVar13 + lVar34 + 0x400) != '\0')) break;
          uVar18 = uVar18 + 1;
          if (uVar3 <= uVar18) goto LAB_00112390;
        }
        *(undefined1 *)((long)alStack_500 + lVar13 + lVar34 + 0x400) = 1;
        *(undefined1 *)((long)alStack_500 + lVar13 + uVar20 * -2 + 0x400) = 1;
        lVar13 = *(long *)(lVar28 + 0x3b8);
        *(undefined4 *)(lVar28 + 0x3dc) = 0xffffffff;
        if (lVar13 != 0) {
          plVar38 = (long *)(lVar13 + 8);
          lVar13 = *(long *)(lVar13 + 8);
          while (lVar13 != 0) {
            uVar9 = *(uint *)(lVar13 + 0x3dc);
            uVar19 = uVar18;
            if (uVar9 != 0xffffffff) {
              if (((int)uVar9 < 0) || (uVar3 <= uVar9)) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("(*lp)->l_idx >= 0 && (*lp)->l_idx < nloaded","dl-close.c",0xcf,
                              "_dl_close_worker");
              }
              if (*(char *)((long)alStack_500 + (int)uVar9 + lVar34 + 0x400) == '\0') {
                *(undefined1 *)((long)alStack_500 + (int)uVar9 + lVar34 + 0x400) = 1;
                uVar19 = *(int *)(*plVar38 + 0x3dc) - 1;
                if ((int)uVar18 < *(int *)(*plVar38 + 0x3dc)) {
                  uVar19 = uVar18;
                }
              }
            }
            plVar38 = plVar38 + 1;
            uVar18 = uVar19;
            lVar13 = *plVar38;
          }
        }
        puVar23 = *(uint **)(lVar28 + 0x3c0);
        if ((puVar23 != (uint *)0x0) && (*puVar23 != 0)) {
          uVar19 = 0;
          do {
            lVar13 = *(long *)(puVar23 + (ulong)uVar19 * 2 + 2);
            uVar9 = *(uint *)(lVar13 + 0x3dc);
            if (uVar9 != 0xffffffff) {
              if (((int)uVar9 < 0) || (uVar3 <= uVar9)) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("jmap->l_idx >= 0 && jmap->l_idx < nloaded","dl-close.c",0xe8,
                              "_dl_close_worker");
              }
              if (*(char *)((long)alStack_500 + (int)uVar9 + lVar34 + 0x400) == '\0') {
                *(undefined1 *)((long)alStack_500 + (int)uVar9 + lVar34 + 0x400) = 1;
                iVar8 = *(int *)(lVar13 + 0x3dc);
                puVar23 = *(uint **)(lVar28 + 0x3c0);
                if (iVar8 <= (int)uVar18) {
                  uVar18 = iVar8 - 1;
                }
              }
            }
            uVar19 = uVar19 + 1;
          } while (uVar19 < *puVar23);
        }
        goto LAB_00112240;
      }
LAB_00112390:
      _dl_sort_fini((long)alStack_500 + lVar24 + uVar20 * -2 + 0x400,uVar35,
                    (long)alStack_500 + lVar34 + 0x400,lVar41);
      local_20 = 0;
      if (DAT_0012bdd8 != 0) {
        local_20 = (uint)(((ulong)*(byte *)(*plVar2 + 0x315) ^ 8) >> 3) & 1;
      }
      if (uVar3 != 0) {
        plVar38 = *(long **)((long)alStack_500 + lVar24 + uVar20 * -2 + 0x400);
        if (lVar41 != plVar38[6]) {
LAB_00112504:
                    /* WARNING: Subroutine does not return */
          __assert_fail("imap->l_ns == nsid","dl-close.c",0x104,"_dl_close_worker");
        }
        bVar5 = false;
        uVar18 = 0xffffffff;
        bVar4 = false;
        local_4 = 0;
        do {
          puVar37 = puVar37 + 1;
          uVar19 = (int)pcVar33 - ((int)alStack_500 + 0x400 + (int)lVar34);
          bVar6 = (*(byte *)((long)plVar38 + 0x314) & 3) != 2;
          if (*pcVar33 == '\0') {
            if ((bVar6) || ((*(uint *)((long)plVar38 + 0x3d4) >> 3 & 1) != 0)) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("imap->l_type == lt_loaded && (imap->l_flags_1 & DF_1_NODELETE) == 0",
                            "dl-close.c",0x109,"_dl_close_worker");
            }
            if ((*(byte *)((long)plVar38 + 0x314) >> 3 & 1) != 0) {
              if ((_rtld_global_ro >> 1 & 1) != 0) {
                _dl_debug_printf("\ncalling fini: %s [%lu]\n\n",plVar38[1],lVar41);
              }
              if (plVar38[0x22] != 0) {
                lVar13 = *plVar38 + *(long *)(plVar38[0x22] + 8);
                iVar8 = (int)(*(ulong *)(plVar38[0x24] + 8) >> 3);
                if (iVar8 != 0) {
                  puVar40 = (undefined8 *)(lVar13 + (ulong)(iVar8 - 1) * 8);
                  do {
                    puVar39 = puVar40 + -1;
                    (*(code *)*puVar40)();
                    puVar40 = puVar39;
                  } while ((undefined8 *)(lVar13 + -8) != puVar39);
                }
              }
              if (plVar38[0x15] != 0) {
                (*(code *)(*(long *)(plVar38[0x15] + 8) + *plVar38))();
              }
            }
            if ((local_20 != 0) && (DAT_0012bdd8 != 0)) {
              uVar35 = 0;
              puVar40 = DAT_0012bdd0;
              do {
                if ((code *)puVar40[7] != (code *)0x0) {
                  (*(code *)puVar40[7])(plVar38 + uVar35 * 2 + 0x8d);
                }
                uVar9 = (int)uVar35 + 1;
                uVar35 = (ulong)uVar9;
                puVar40 = (undefined8 *)puVar40[8];
              } while (uVar9 < DAT_0012bdd8);
            }
            if (uVar19 < uVar18) {
              uVar18 = uVar19;
            }
            *(byte *)((long)plVar38 + 0x315) = *(byte *)((long)plVar38 + 0x315) | 0x20;
            bVar5 = true;
            local_4 = local_4 + (*(byte *)((long)plVar38 + 0x314) >> 4 & 1);
            puVar40 = DAT_0012bdd0;
          }
          else {
            puVar40 = DAT_0012bdd0;
            if (!bVar6) {
              if ((plVar38[0x57] == 0) && (lVar13 = plVar38[0x77], lVar13 != 0)) {
                if (*(long *)(lVar13 + 8) == 0) {
                  lVar28 = 0x10;
                  uVar9 = 1;
                }
                else {
                  uVar9 = 1;
                  do {
                    uVar10 = uVar9;
                    uVar9 = uVar10 + 1;
                  } while (*(long *)(lVar13 + (ulong)uVar9 * 8) != 0);
                  lVar28 = (ulong)(uVar10 + 2) << 3;
                }
                plVar30 = (long *)plVar38[0x70];
                plVar31 = plVar38 + 0x57;
                plVar32 = (long *)*plVar30;
                plVar38[0x57] = lVar13 + lVar28;
                *(uint *)(plVar38 + 0x58) = uVar9;
                if (plVar32 != (long *)0x0) {
                  uVar35 = 2;
                  goto LAB_00112544;
                }
LAB_00112730:
                plVar38[0x57] = 0;
                *(undefined4 *)(plVar38 + 0x58) = 0;
              }
              else {
                plVar30 = (long *)plVar38[0x70];
                uVar35 = 1;
                plVar31 = (long *)0x0;
                plVar32 = (long *)*plVar30;
                if (plVar32 != (long *)0x0) {
LAB_00112544:
                  bVar6 = false;
                  plVar14 = plVar32;
                  plVar15 = plVar30 + 1;
                  do {
                    while (plVar38 + 0x59 == plVar14) {
LAB_0011258c:
                      plVar14 = (long *)*plVar15;
                      uVar35 = uVar35 + 1;
                      plVar15 = plVar15 + 1;
                      if (plVar14 == (long *)0x0) goto LAB_00112598;
                    }
                    if (lVar41 != plVar14[-0x51]) {
                    /* WARNING: Subroutine does not return */
                      __assert_fail("tmap->l_ns == nsid","dl-close.c",0x16b,"_dl_close_worker");
                    }
                    if (*(int *)((long)plVar14 + 0x124) == -1) goto LAB_0011258c;
                    plVar14 = (long *)*plVar15;
                    bVar6 = true;
                    plVar15 = plVar15 + 1;
                  } while (plVar14 != (long *)0x0);
LAB_00112598:
                  if (bVar6) {
                    plVar14 = plVar38 + 0x6b;
                    if (plVar14 == plVar30 || 3 < uVar35) {
                      lVar13 = plVar38[0x6f];
                      plVar15 = malloc(lVar13 << 3);
                      if (plVar15 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                        _dl_signal_error(0xc,"dlclose",0,"cannot create scope list");
                      }
                    }
                    else {
                      lVar13 = 4;
                      plVar15 = plVar14;
                    }
                    plVar29 = plVar30 + 1;
                    lVar28 = 0;
                    do {
                      while ((plVar21 = plVar15 + lVar28, plVar38 + 0x59 == plVar32 ||
                             (*(int *)((long)plVar32 + 0x124) == -1))) {
                        *plVar21 = (long)plVar32;
                        plVar21 = plVar15 + lVar28 + 1;
                        plVar32 = (long *)*plVar29;
                        plVar29 = plVar29 + 1;
                        lVar28 = lVar28 + 1;
                        if (plVar32 == (long *)0x0) goto LAB_00112640;
                      }
                      lVar27 = lVar28;
                      if (plVar31 != (long *)0x0) {
                        *plVar21 = (long)plVar31;
                        lVar27 = lVar28 + 1;
                        plVar21 = plVar15 + lVar28 + 1;
                        plVar31 = (long *)0x0;
                      }
                      plVar32 = (long *)*plVar29;
                      plVar29 = plVar29 + 1;
                      lVar28 = lVar27;
                    } while (plVar32 != (long *)0x0);
LAB_00112640:
                    *plVar21 = 0;
                    plVar38[0x70] = (long)plVar15;
                    if (plVar14 == plVar30) {
                      plVar38[0x6f] = lVar13;
                      bVar4 = bVar6;
                    }
                    else {
                      iVar8 = _dl_scope_free(plVar30);
                      if (iVar8 != 0) {
                        bVar4 = false;
                      }
                      plVar38[0x6f] = lVar13;
                    }
                  }
                  else if (plVar31 != (long *)0x0) goto LAB_00112730;
                }
              }
              if ((plVar38[0x5b] != 0) && (*(int *)(plVar38[0x5b] + 0x3dc) != -1)) {
                plVar38[0x5b] = 0;
              }
              puVar40 = DAT_0012bdd0;
              if (uVar19 < uVar18) {
                uVar18 = uVar19;
              }
            }
          }
          DAT_0012bdd0 = puVar40;
          if (pcVar33 == (char *)((long)alStack_500 + (ulong)(uVar3 - 1) + lVar34 + 0x400))
          goto LAB_001126a0;
          plVar38 = (long *)*puVar37;
          pcVar33 = pcVar33 + 1;
          if (lVar41 != plVar38[6]) goto LAB_00112504;
        } while( true );
      }
      goto LAB_001126ac;
    }
    dl_close_state_11704 = 2;
  }
  puVar11 = (undefined1 *)(ulong)_rtld_global_ro;
  if ((_rtld_global_ro >> 6 & 1) != 0) {
    puVar11 = (undefined1 *)
              _dl_debug_printf("\nclosing file=%s; direct_opencount=%u\n",
                               *(undefined8 *)(param_1 + 8));
  }
  return puVar11;
LAB_001126a0:
  if (!bVar5) goto LAB_001126ac;
  if (((local_20 != 0) && (lVar13 = *plVar2, (*(byte *)(lVar13 + 0x315) >> 3 & 1) == 0)) &&
     (DAT_0012bdd8 != 0)) {
    uVar35 = 0;
    do {
      if ((code *)*puVar40 != (code *)0x0) {
        (*(code *)*puVar40)(lVar13 + uVar35 * 0x10 + 0x468,2);
      }
      uVar19 = (int)uVar35 + 1;
      uVar35 = (ulong)uVar19;
      puVar40 = (undefined8 *)puVar40[8];
    } while (uVar19 < DAT_0012bdd8);
  }
  lVar28 = _dl_debug_initialize(0,lVar41);
  *(undefined4 *)(lVar28 + 0x18) = 2;
  _dl_debug_state();
  lVar13 = tpidr_el0;
  if (local_4 == 0) {
    if ((*(int *)(lVar13 + -0x6f0) != 0) &&
       ((bVar4 || ((DAT_0012d028 != (long *)0x0 && (*DAT_0012d028 != 0)))))) goto LAB_00112c2c;
  }
  else {
    plVar38 = (long *)(&DAT_0012c048)[lVar41 * 0x13];
    uVar19 = *(uint *)(plVar38 + 1);
    if (uVar19 == 0) {
      uVar9 = 0;
    }
    else {
      lVar27 = *plVar38;
      uVar9 = uVar19 - 1;
      if ((*(byte *)(*(long *)(lVar27 + (ulong)(uVar19 - 1) * 8) + 0x315) >> 5 & 1) == 0) {
        uVar10 = uVar19;
LAB_00112bd8:
        uVar9 = uVar10;
        if (uVar19 != local_4 + uVar10) {
          lVar25 = 0;
          uVar9 = 0;
          do {
            lVar26 = *(long *)(lVar27 + lVar25 * 8);
            if ((*(byte *)(lVar26 + 0x315) >> 5 & 1) == 0) {
              if (uVar9 != (uint)lVar25) {
                *(long *)(lVar27 + (ulong)uVar9 * 8) = lVar26;
              }
              uVar9 = uVar9 + 1;
            }
            lVar25 = lVar25 + 1;
          } while ((uint)lVar25 < uVar10);
        }
      }
      else {
        for (; uVar9 != 0; uVar9 = uVar9 - 1) {
          uVar10 = uVar9;
          if ((*(byte *)(*(long *)(lVar27 + (ulong)(uVar9 - 1) * 8) + 0x315) >> 5 & 1) == 0)
          goto LAB_00112bd8;
        }
      }
    }
    *(uint *)(plVar38 + 1) = uVar9;
    if (*(int *)(lVar13 + -0x6f0) != 0) {
LAB_00112c2c:
      (*DAT_0012d020)();
      plVar38 = DAT_0012d028;
      if (DAT_0012d028 != (long *)0x0) {
        lVar13 = *DAT_0012d028;
        while (lVar13 != 0) {
          *plVar38 = lVar13 + -1;
          free((void *)plVar38[lVar13]);
          lVar13 = *plVar38;
        }
      }
    }
  }
  (*DAT_0012cfb8)(&DAT_0012c9f0);
  if (uVar18 < uVar3) {
    uVar35 = (ulong)uVar18;
    pcVar33 = (char *)((long)alStack_500 + uVar35 + lVar34 + 0x400);
    local_28 = 0;
    puVar37 = (undefined8 *)((long)alStack_500 + uVar35 * 8 + lVar24 + uVar20 * -2 + 0x400);
    local_18 = 0;
    bVar4 = false;
    do {
      if (*pcVar33 == '\0') {
        __ptr_00 = (void *)*puVar37;
        if ((*(byte *)((long)__ptr_00 + 0x314) & 3) != 2) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("imap->l_type == lt_loaded","dl-close.c",0x223,"_dl_close_worker");
        }
        if (*(long *)((long)__ptr_00 + 0x420) != 0) {
          if ((DAT_0012cfe0 != 0) &&
             (cVar7 = remove_slotinfo(*(undefined8 *)((long)__ptr_00 + 0x440),DAT_0012cfe0,0,
                                      *(byte *)((long)__ptr_00 + 0x314) >> 3 & 1), cVar7 == '\0')) {
            DAT_0012cfd8 = DAT_0012cfe8;
          }
          bVar4 = bVar5;
          if (1 < *(long *)((long)__ptr_00 + 0x438) + 1U) {
            uVar20 = *(long *)((long)__ptr_00 + 0x438) + *(long *)((long)__ptr_00 + 0x420);
            uVar22 = *(ulong *)((long)__ptr_00 + 0x430);
            if (local_28 == 0) {
LAB_00112b00:
              local_18 = uVar20;
LAB_00112b04:
              local_28 = uVar22;
LAB_00112b08:
            }
            else if (local_18 == uVar22) {
              local_18 = uVar20;
            }
            else {
              if (uVar20 == local_28) goto LAB_00112b04;
              if (uVar20 == DAT_0012cff8) {
                DAT_0012cff8 = uVar22;
              }
              else {
                if (DAT_0012cff8 != local_18) {
                  if (local_18 < uVar22) goto LAB_00112b00;
                  goto LAB_00112b08;
                }
                DAT_0012cff8 = local_28;
                local_28 = uVar22;
                local_18 = uVar20;
              }
            }
          }
        }
        if (param_2 != '\0') {
          (*DAT_0012cfb8)(lVar12 + 0x12c058);
          puVar16 = (undefined4 *)(&DAT_0012c088)[lVar41 * 0x13];
          if ((puVar16 != (undefined4 *)0x0) &&
             (lVar24 = *(long *)(&DAT_0012c090 + lVar12), lVar24 != 0)) {
            puVar17 = puVar16;
            do {
              while ((*(long *)(puVar17 + 2) != 0 && (__ptr_00 == *(void **)(puVar17 + 6)))) {
                *puVar17 = 0;
                puVar1 = puVar17 + 8;
                *(undefined8 *)(puVar17 + 2) = 0;
                *(long *)(&DAT_0012c098 + lVar12) = *(long *)(&DAT_0012c098 + lVar12) + -1;
                puVar17 = puVar1;
                if (puVar16 + lVar24 * 8 == puVar1) goto LAB_00112900;
              }
              puVar17 = puVar17 + 8;
            } while (puVar16 + lVar24 * 8 != puVar17);
          }
LAB_00112900:
          (*DAT_0012cfc0)(lVar12 + 0x12c058);
        }
        munmap(*(void **)((long)__ptr_00 + 0x340),
               *(long *)((long)__ptr_00 + 0x348) - (long)*(void **)((long)__ptr_00 + 0x340));
        lVar24 = *(long *)((long)__ptr_00 + 0x20);
        if (lVar24 == 0) {
          if (lVar41 == 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("nsid != LM_ID_BASE","dl-close.c",0x2b4,"_dl_close_worker");
          }
          lVar13 = *(long *)((long)__ptr_00 + 0x18);
          *plVar2 = lVar13;
          *(long *)(lVar28 + 8) = lVar13;
        }
        else {
          *(undefined8 *)(lVar24 + 0x18) = *(undefined8 *)((long)__ptr_00 + 0x18);
          lVar13 = *(long *)((long)__ptr_00 + 0x18);
        }
        (&DAT_0012c040)[lVar41 * 0x26] = (&DAT_0012c040)[lVar41 * 0x26] + -1;
        if (lVar13 != 0) {
          *(long *)(lVar13 + 0x20) = lVar24;
        }
        free(*(void **)((long)__ptr_00 + 0x2e0));
        if (*(void **)((long)__ptr_00 + 0x338) != (void *)0xffffffffffffffff) {
          free(*(void **)((long)__ptr_00 + 0x338));
        }
        free(*(void **)((long)__ptr_00 + 0x3c0));
        if ((_rtld_global_ro >> 6 & 1) != 0) {
          _dl_debug_printf("\nfile=%s [%lu];  destroying link map\n",
                           *(undefined8 *)((long)__ptr_00 + 8),
                           *(undefined8 *)((long)__ptr_00 + 0x30));
        }
        free(*(void **)((long)__ptr_00 + 8));
        __ptr = *(void **)((long)__ptr_00 + 0x38);
        do {
          while (pvVar36 = *(void **)((long)__ptr + 8), *(int *)((long)__ptr + 0x10) == 0) {
            free(__ptr);
            __ptr = pvVar36;
            if (pvVar36 == (void *)0x0) goto LAB_001129a4;
          }
          __ptr = pvVar36;
        } while (pvVar36 != (void *)0x0);
LAB_001129a4:
        free(*(void **)((long)__ptr_00 + 0x3b8));
        if (*(void **)((long)__ptr_00 + 0x380) != (void *)((long)__ptr_00 + 0x358)) {
          free(*(void **)((long)__ptr_00 + 0x380));
        }
        if (*(char *)((long)__ptr_00 + 0x314) < '\0') {
          free(*(void **)((long)__ptr_00 + 0x2a0));
        }
        if (*(void **)((long)__ptr_00 + 0x318) != (void *)0xffffffffffffffff) {
          free(*(void **)((long)__ptr_00 + 0x318));
        }
        if (*(void **)((long)__ptr_00 + 0x3a8) != (void *)0xffffffffffffffff) {
          free(*(void **)((long)__ptr_00 + 0x3a8));
        }
        free(__ptr_00);
      }
      pcVar33 = pcVar33 + 1;
      puVar37 = puVar37 + 1;
    } while ((char *)((long)alStack_500 + ((uVar3 - 1) - uVar18) + uVar35 + lVar34 + 0x401) !=
             pcVar33);
    (*DAT_0012cfc0)(&DAT_0012c9f0);
    if (bVar4) {
      DAT_0012d010 = DAT_0012d010 + 1;
      if (DAT_0012d010 == 0) {
        _dl_dprintf(2,
                    "TLS generation counter wrapped!  Please report as described in <http://www.gnu.org/software/libc/bugs.html>.\n"
                   );
                    /* WARNING: Subroutine does not return */
        _exit(0x7f);
      }
      if (DAT_0012cff8 == local_18) {
        DAT_0012cff8 = local_28;
      }
    }
  }
  else {
    (*DAT_0012cfc0)(&DAT_0012c9f0);
  }
  lVar34 = *plVar2;
  if (local_20 == 0) {
LAB_00112a60:
    if (lVar34 == 0) {
      lVar34 = DAT_0012c9b8 + -1;
      if (lVar41 == lVar34) {
        for (plVar38 = (long *)((long)_DYNAMIC + DAT_0012c9b8 * 0x98 + 0xd0); *plVar38 == 0;
            plVar38 = plVar38 + -0x13) {
          lVar34 = lVar34 + -1;
        }
        DAT_0012c9b8 = lVar34;
      }
    }
  }
  else if (((*(byte *)(lVar34 + 0x315) >> 3 & 1) == 0) && (DAT_0012bdd8 != 0)) {
    uVar20 = 0;
    puVar37 = DAT_0012bdd0;
    do {
      if ((code *)*puVar37 != (code *)0x0) {
        (*(code *)*puVar37)(lVar34 + uVar20 * 0x10 + 0x468,0);
      }
      uVar3 = (int)uVar20 + 1;
      uVar20 = (ulong)uVar3;
      puVar37 = (undefined8 *)puVar37[8];
    } while (uVar3 < DAT_0012bdd8);
    lVar34 = (&_rtld_global)[lVar41 * 0x13];
    goto LAB_00112a60;
  }
  *(undefined4 *)(lVar28 + 0x18) = 0;
  _dl_debug_state();
LAB_001126ac:
  if (dl_close_state_11704 != 2) {
    dl_close_state_11704 = 0;
    return (undefined1 *)(alStack_500 + 0x80);
  }
  goto LAB_0011217c;
}

