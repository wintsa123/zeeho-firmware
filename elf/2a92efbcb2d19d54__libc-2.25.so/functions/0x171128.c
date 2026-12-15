// 功能：功能未能确认；可见对 munmap、CallSupervisor 的调用。
// rea decompile_all
// name: FUN_00171128
// address: 0x171128
// body: available
// range: 0x171128-0x171d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x171c0c to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x171c2c to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x171c4c to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x171c98 to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x171cb8 to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x171d2c to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an indepen
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00171b8c) */
/* WARNING: Removing unreachable block (ram,0x00171b68) */
/* WARNING: Removing unreachable block (ram,0x00171b6c) */
/* WARNING: Removing unreachable block (ram,0x00171cc8) */
/* WARNING: Removing unreachable block (ram,0x00171b94) */
/* WARNING: Removing unreachable block (ram,0x00171ba0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_00171128(uint *param_1,uint *param_2,uint param_3)

{
  long lVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  uint *puVar7;
  uint *puVar8;
  long lVar9;
  undefined8 *__addr;
  ulong uVar10;
  uint *puVar11;
  uint uVar12;
  long lVar13;
  long *plVar14;
  char *pcVar15;
  long *plVar16;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  undefined8 *puVar20;
  uint *puVar21;
  
  uVar10 = *(ulong *)(param_2 + 2);
  uVar17 = uVar10 & 0xfffffffffffffff8;
  if (((uint *)-uVar17 < param_2) || (((ulong)param_2 & 0xf) != 0)) {
    puVar7 = param_2 + 4;
    pcVar15 = "free(): invalid pointer";
    goto LAB_00171264;
  }
  if ((uVar17 < 0x20) || (((uint)uVar10 >> 3 & 1) != 0)) {
    puVar7 = param_2 + 4;
    pcVar15 = "free(): invalid size";
    goto LAB_00171264;
  }
  if (DAT_00249500 < uVar17) {
    if (((uint)uVar10 >> 1 & 1) != 0) {
      puVar7 = (uint *)FUN_00170030(param_2);
      return puVar7;
    }
    puVar7 = param_2 + 4;
    uVar10 = (long)param_2 + uVar17;
    if (param_3 == 0) {
      do {
        uVar18 = *param_1;
        if (uVar18 != 0) break;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar3) {
          *param_1 = 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (uVar18 != 0) {
        FUN_001d5870();
      }
      puVar8 = *(uint **)(param_1 + 0x16);
      if (puVar8 == param_2) {
        pcVar15 = "double free or corruption (top)";
        goto LAB_001714ac;
      }
      uVar18 = 1;
    }
    else {
      puVar8 = *(uint **)(param_1 + 0x16);
      if (puVar8 == param_2) {
        pcVar15 = "double free or corruption (top)";
        goto LAB_00171264;
      }
      uVar18 = 0;
    }
    if (((param_1[1] >> 1 & 1) == 0) &&
       ((long)puVar8 + (*(ulong *)(puVar8 + 2) & 0xfffffffffffffff8) <= uVar10)) {
      pcVar15 = "double free or corruption (out)";
    }
    else {
      uVar6 = *(ulong *)(uVar10 + 8);
      if ((uVar6 & 1) == 0) {
        pcVar15 = "double free or corruption (!prev)";
      }
      else {
        uVar19 = uVar6 & 0xfffffffffffffff8;
        if ((0x10 < uVar6) && (uVar19 < *(ulong *)(param_1 + 0x220))) {
          if (DAT_00249548 != 0) {
            memset(puVar7,DAT_00249548,uVar17 - 0x10);
          }
          if ((*(ulong *)(param_2 + 2) & 1) == 0) {
            lVar9 = *(long *)param_2;
            param_2 = (uint *)((long)param_2 - lVar9);
            uVar17 = uVar17 + lVar9;
            lVar9 = *(long *)(param_2 + 4);
            lVar13 = *(long *)(param_2 + 6);
            if ((*(uint **)(lVar9 + 0x18) == param_2) && (*(uint **)(lVar13 + 0x10) == param_2)) {
              uVar6 = *(ulong *)(param_2 + 2);
              *(long *)(lVar9 + 0x18) = lVar13;
              *(long *)(lVar13 + 0x10) = lVar9;
              if ((0x3ff < uVar6) && (puVar7 = *(uint **)(param_2 + 8), puVar7 != (uint *)0x0)) {
                if ((*(uint **)(puVar7 + 10) != param_2) ||
                   (*(uint **)(*(long *)(param_2 + 10) + 0x20) != param_2)) {
                  FUN_0016fd88(DAT_00247120,"corrupted double-linked list (not small)",param_2,
                               param_1);
                  puVar7 = *(uint **)(param_2 + 8);
                }
                if (*(long *)(lVar9 + 0x20) == 0) {
                  if (puVar7 == param_2) {
                    *(long *)(lVar9 + 0x20) = lVar9;
                    *(long *)(lVar9 + 0x28) = lVar9;
                  }
                  else {
                    *(uint **)(lVar9 + 0x20) = puVar7;
                    *(long *)(lVar9 + 0x28) = *(long *)(param_2 + 10);
                    *(long *)(*(long *)(param_2 + 8) + 0x28) = lVar9;
                    *(long *)(*(long *)(param_2 + 10) + 0x20) = lVar9;
                  }
                }
                else {
                  *(long *)(puVar7 + 10) = *(long *)(param_2 + 10);
                  *(uint **)(*(long *)(param_2 + 10) + 0x20) = puVar7;
                }
              }
            }
            else {
              FUN_0016fd88(DAT_00247120,"corrupted double-linked list",param_2,param_1);
            }
          }
          if (*(ulong *)(param_1 + 0x16) == uVar10) {
            uVar17 = uVar17 + uVar19;
            *(ulong *)(param_2 + 2) = uVar17 | 1;
            *(uint **)(param_1 + 0x16) = param_2;
          }
          else {
            if ((*(ulong *)(uVar10 + uVar19 + 8) & 1) == 0) {
              lVar9 = *(long *)(uVar10 + 0x10);
              lVar13 = *(long *)(uVar10 + 0x18);
              if ((*(ulong *)(lVar9 + 0x18) == uVar10) && (*(ulong *)(lVar13 + 0x10) == uVar10)) {
                uVar6 = *(ulong *)(uVar10 + 8);
                *(long *)(lVar9 + 0x18) = lVar13;
                *(long *)(lVar13 + 0x10) = lVar9;
                if ((uVar6 < 0x400) || (uVar6 = *(ulong *)(uVar10 + 0x20), uVar6 == 0)) {
                  uVar17 = uVar17 + uVar19;
                }
                else {
                  if ((*(ulong *)(uVar6 + 0x28) != uVar10) ||
                     (*(ulong *)(*(long *)(uVar10 + 0x28) + 0x20) != uVar10)) {
                    FUN_0016fd88(DAT_00247120,"corrupted double-linked list (not small)",uVar10,
                                 param_1);
                    uVar6 = *(ulong *)(uVar10 + 0x20);
                  }
                  if (*(long *)(lVar9 + 0x20) == 0) {
                    if (uVar10 == uVar6) {
                      *(long *)(lVar9 + 0x20) = lVar9;
                      *(long *)(lVar9 + 0x28) = lVar9;
                      uVar17 = uVar17 + uVar19;
                    }
                    else {
                      *(ulong *)(lVar9 + 0x20) = uVar6;
                      uVar17 = uVar17 + uVar19;
                      *(undefined8 *)(lVar9 + 0x28) = *(undefined8 *)(uVar10 + 0x28);
                      *(long *)(*(long *)(uVar10 + 0x20) + 0x28) = lVar9;
                      *(long *)(*(long *)(uVar10 + 0x28) + 0x20) = lVar9;
                    }
                  }
                  else {
                    uVar17 = uVar17 + uVar19;
                    *(undefined8 *)(uVar6 + 0x28) = *(undefined8 *)(uVar10 + 0x28);
                    *(ulong *)(*(long *)(uVar10 + 0x28) + 0x20) = uVar6;
                  }
                }
              }
              else {
                uVar17 = uVar17 + uVar19;
                FUN_0016fd88(DAT_00247120,"corrupted double-linked list",uVar10,param_1);
              }
            }
            else {
              *(ulong *)(uVar10 + 8) = *(ulong *)(uVar10 + 8) & 0xfffffffffffffffe;
            }
            lVar9 = *(long *)(param_1 + 0x1a);
            if (*(uint **)(lVar9 + 0x18) != param_1 + 0x16) {
              puVar7 = param_2 + 4;
              pcVar15 = "free(): corrupted unsorted chunks";
              goto LAB_0017190c;
            }
            *(long *)(param_2 + 4) = lVar9;
            *(uint **)(param_2 + 6) = param_1 + 0x16;
            if (0x3ff < uVar17) {
              param_2[8] = 0;
              param_2[9] = 0;
              param_2[10] = 0;
              param_2[0xb] = 0;
            }
            *(uint **)(param_1 + 0x1a) = param_2;
            *(uint **)(lVar9 + 0x18) = param_2;
            *(ulong *)(param_2 + 2) = uVar17 | 1;
            *(ulong *)((long)param_2 + uVar17) = uVar17;
          }
          puVar7 = (uint *)0xffff;
          if (0xffff < uVar17) {
            if ((param_1[1] & 1) == 0) {
              FUN_00170108(param_1);
            }
            lVar9 = __dl_starting_up;
            puVar8 = DAT_002470d8;
            if (param_1 == &DAT_002479a0) {
              puVar7 = (uint *)(*(ulong *)(DAT_002479f8 + 8) & 0xfffffffffffffff8);
              if (DAT_002470d0 <= puVar7) {
                puVar7 = (uint *)FUN_00171008(DAT_002470d8);
              }
            }
            else {
              plVar14 = *(long **)(param_1 + 0x16);
              __addr = (undefined8 *)((ulong)plVar14 & 0xfffffffffc000000);
              puVar21 = (uint *)*__addr;
              if (puVar21 != param_1) {
                    /* WARNING: Subroutine does not return */
                FUN_0016f9c0("heap->ar_ptr == av","malloc.c",0x1006,"_int_free");
              }
              if (plVar14 == __addr + 4) {
                puVar20 = (undefined8 *)__addr[1];
                lVar13 = puVar20[2];
                uVar17 = (long)puVar20 + lVar13 + -0x10 & 0xf;
                plVar16 = (long *)((long)puVar20 + ((lVar13 + -0x10) - uVar17));
                if (plVar16[1] != 1) {
LAB_00171c30:
                    /* WARNING: Subroutine does not return */
                  FUN_0016f9c0("chunksize_nomask (p) == (0 | PREV_INUSE)","arena.c",0x269,
                               "heap_trim");
                }
                uVar6 = __dl_starting_up - 1;
                uVar10 = (long)DAT_002470d8 + __dl_starting_up + 0x20;
                while( true ) {
                  puVar5 = DAT_00249508;
                  plVar16 = (long *)((long)plVar16 - *plVar16);
                  lVar1 = (plVar16[1] & 0xfffffffffffffff8U) + uVar17;
                  uVar17 = lVar1 + 0x10;
                  if (0x3e < lVar1 + 0xfU) {
                    /* WARNING: Subroutine does not return */
                    FUN_0016f9c0("new_size > 0 && new_size < (long) (2 * MINSIZE)","arena.c",0x26c,
                                 "heap_trim");
                  }
                  if ((plVar16[1] & 1U) == 0) {
                    uVar17 = uVar17 + *plVar16;
                  }
                  if (0x3fffffe < uVar17 - 1) {
                    /* WARNING: Subroutine does not return */
                    FUN_0016f9c0("new_size > 0 && new_size < HEAP_MAX_SIZE","arena.c",0x26f,
                                 "heap_trim");
                  }
                  if ((0x4000000 - lVar13) + uVar17 < uVar10) break;
                  *(long *)(puVar21 + 0x220) = *(long *)(puVar21 + 0x220) - __addr[2];
                  if (puVar5 == __addr + 0x800000) {
                    DAT_00249508 = (undefined8 *)0x0;
                  }
                  munmap(__addr,0x4000000);
                  plVar14 = plVar16;
                  if ((plVar16[1] & 1U) == 0) {
                    plVar14 = (long *)((long)plVar16 - *plVar16);
                    lVar13 = plVar14[2];
                    lVar1 = plVar14[3];
                    if ((plVar14 == *(long **)(lVar13 + 0x18)) &&
                       (plVar14 == *(long **)(lVar1 + 0x10))) {
                      uVar19 = plVar14[1];
                      *(long *)(lVar13 + 0x18) = lVar1;
                      *(long *)(lVar1 + 0x10) = lVar13;
                      if ((0x3ff < uVar19) && (plVar16 = (long *)plVar14[4], plVar16 != (long *)0x0)
                         ) {
                        if ((plVar14 != (long *)plVar16[5]) ||
                           (plVar14 != *(long **)(plVar14[5] + 0x20))) {
                          FUN_0016fd88(DAT_00247120,"corrupted double-linked list (not small)",
                                       plVar14,puVar21);
                          plVar16 = (long *)plVar14[4];
                        }
                        if (*(long *)(lVar13 + 0x20) == 0) {
                          if (plVar14 == plVar16) {
                            *(long *)(lVar13 + 0x20) = lVar13;
                            *(long *)(lVar13 + 0x28) = lVar13;
                          }
                          else {
                            *(long **)(lVar13 + 0x20) = plVar16;
                            *(long *)(lVar13 + 0x28) = plVar14[5];
                            *(long *)(plVar14[4] + 0x28) = lVar13;
                            *(long *)(plVar14[5] + 0x20) = lVar13;
                          }
                        }
                        else {
                          plVar16[5] = plVar14[5];
                          *(long **)(plVar14[5] + 0x20) = plVar16;
                        }
                      }
                    }
                    else {
                      FUN_0016fd88(DAT_00247120,"corrupted double-linked list",plVar14,puVar21);
                    }
                  }
                  if (((long)plVar14 + uVar17 & uVar6) != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0016f9c0("((unsigned long) ((char *) p + new_size) & (pagesz - 1)) == 0",
                                 "arena.c",0x27b,"heap_trim");
                  }
                  if ((long)plVar14 + uVar17 != (long)puVar20 + puVar20[2]) {
                    /* WARNING: Subroutine does not return */
                    FUN_0016f9c0("((char *) p + new_size) == ((char *) heap + heap->size)","arena.c"
                                 ,0x27c,"heap_trim");
                  }
                  *(long **)(puVar21 + 0x16) = plVar14;
                  uVar17 = uVar17 | 1;
                  plVar14[1] = uVar17;
                  __addr = puVar20;
                  if (plVar14 != puVar20 + 4) goto LAB_001716fc;
                  puVar20 = (undefined8 *)puVar20[1];
                  lVar13 = puVar20[2];
                  uVar17 = (long)puVar20 + lVar13 + -0x10 & 0xf;
                  plVar16 = (long *)((long)puVar20 + ((lVar13 + -0x10) - uVar17));
                  if (plVar16[1] != 1) goto LAB_00171c30;
                }
              }
              uVar17 = plVar14[1];
LAB_001716fc:
              puVar11 = (uint *)(uVar17 & 0xfffffffffffffff8);
              puVar7 = DAT_002470d0;
              if ((DAT_002470d0 <= puVar11) &&
                 (puVar7 = (uint *)((long)puVar11 - 0x21), -1 < (long)puVar7 && puVar8 < puVar7)) {
                puVar7 = (uint *)((long)puVar7 - (long)puVar8);
                uVar17 = (ulong)puVar7 & -lVar9;
                if ((uVar17 != 0) && (lVar9 = __addr[2] - uVar17, 0x1f < lVar9)) {
                  if ((DAT_00247130 < 0) &&
                     (DAT_00247130 = ___libc_enable_secure, ___libc_enable_secure == 0)) {
                    CallSupervisor(0);
                    puVar4 = PTR_00246e40;
                    lVar13 = tpidr_el0;
                    *(undefined4 *)(puVar4 + lVar13) = 100;
                  }
                  if (DAT_00247130 == 0) {
                    madvise((void *)((long)__addr + lVar9),uVar17,4);
                  }
                  else {
                    puVar7 = mmap((void *)((long)__addr + lVar9),uVar17,0,0x32,-1,0);
                    if (puVar7 == (uint *)0xffffffffffffffff) goto LAB_00171790;
                    __addr[3] = lVar9;
                  }
                  lVar13 = *(long *)(puVar21 + 0x220);
                  __addr[2] = lVar9;
                  *(ulong *)(puVar21 + 0x220) = lVar13 - uVar17;
                  puVar7 = (uint *)((long)puVar11 - uVar17 | 1);
                  plVar14[1] = (long)puVar7;
                }
              }
            }
          }
LAB_00171790:
          if (param_3 != 0) {
            return puVar7;
          }
          if (uVar18 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0016f9c0("locked","malloc.c",0x100c,"_int_free");
          }
          do {
            uVar18 = *param_1;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
            if (bVar3) {
              *param_1 = 0;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if ((int)uVar18 < 2) {
            return (uint *)(ulong)uVar18;
          }
          CallSupervisor(0);
          return param_1;
        }
        pcVar15 = "free(): invalid next size (normal)";
      }
    }
LAB_0017190c:
    if (((param_3 ^ 1) & uVar18) == 0) goto LAB_00171264;
  }
  else {
    puVar7 = param_2 + 4;
    uVar6 = *(ulong *)((long)param_2 + uVar17 + 8);
    if ((0x10 < uVar6) && ((uVar6 & 0xfffffffffffffff8) < *(ulong *)(param_1 + 0x220))) {
LAB_001711ac:
      if (DAT_00249548 != 0) {
        memset(puVar7,DAT_00249548,uVar17 - 0x10);
      }
      puVar8 = param_1 + 1;
      do {
        uVar18 = param_1[1];
        do {
          uVar12 = *puVar8;
          if (uVar12 != uVar18) break;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(puVar8,0x10);
          if (bVar3) {
            *puVar8 = uVar18 & 0xfffffffe;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      } while (uVar18 != uVar12);
      uVar18 = ((uint)(uVar10 >> 4) & 0xfffffff) - 2;
      puVar8 = param_1 + ((ulong)uVar18 + 1) * 2;
      if (param_2 != *(uint **)(param_1 + (ulong)uVar18 * 2 + 2)) {
        uVar12 = 0xffffffff;
        puVar21 = *(uint **)(param_1 + (ulong)uVar18 * 2 + 2);
        do {
          if (puVar21 != (uint *)0x0 && (param_3 & 1) != 0) {
            uVar12 = ((uint)(*(ulong *)(puVar21 + 2) >> 4) & 0xfffffff) - 2;
          }
          *(uint **)(param_2 + 4) = puVar21;
          do {
            puVar11 = *(uint **)puVar8;
            if (puVar11 != puVar21) break;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(puVar8,0x10);
            if (bVar3) {
              *(uint **)puVar8 = param_2;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (puVar11 == puVar21) {
            if ((puVar21 == (uint *)0x0 || uVar12 == uVar18) || (param_3 & 1) == 0) {
              return puVar21;
            }
            pcVar15 = "invalid fastbin entry (free)";
            goto LAB_00171264;
          }
          puVar21 = puVar11;
        } while (param_2 != puVar11);
      }
      pcVar15 = "double free or corruption (fasttop)";
      goto LAB_00171264;
    }
    if (param_3 != 0) {
      pcVar15 = "free(): invalid next size (fast)";
      goto LAB_00171264;
    }
    do {
      uVar18 = *param_1;
      if (uVar18 != 0) break;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar3) {
        *param_1 = 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (uVar18 != 0) {
      FUN_001d5870(param_1);
    }
    uVar6 = *(ulong *)((long)param_2 + uVar17 + 8);
    if (uVar6 < 0x11) {
      pcVar15 = "free(): invalid next size (fast)";
    }
    else {
      pcVar15 = "free(): invalid next size (fast)";
      if ((uVar6 & 0xfffffffffffffff8) < *(ulong *)(param_1 + 0x220)) {
        do {
          uVar18 = *param_1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
          if (bVar3) {
            *param_1 = 0;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (1 < (int)uVar18) {
          CallSupervisor(0);
        }
        goto LAB_001711ac;
      }
    }
  }
LAB_001714ac:
  do {
    uVar18 = *param_1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar3) {
      *param_1 = 0;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (1 < (int)uVar18) {
    CallSupervisor(0);
  }
LAB_00171264:
  puVar7 = (uint *)FUN_0016fd88(DAT_00247120,pcVar15,puVar7,param_1);
  return puVar7;
}

