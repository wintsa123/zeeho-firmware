// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_004346d0
// address: 0x4346d0
// body: available
// range: 0x4346d0-0x434a13 inclusive
// range: 0x434a18-0x434b5b inclusive
// range: 0x434b60-0x434cdb inclusive
// range: 0x434ce0-0x434ceb inclusive
// range: 0x434cf0-0x434d33 inclusive
// range: 0x434d38-0x434d43 inclusive
// range: 0x434d48-0x434d5b inclusive
// range: 0x434d60-0x434df3 inclusive
// range: 0x434df8-0x434e73 inclusive
// range: 0x434e78-0x434ee3 inclusive
// range: 0x434ee8-0x43522b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4350d0 to 0x433858 FUN_00433858 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x435110 to 0x433858 FUN_00433858 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x435130 to 0x433858 FUN_00433858 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x435150 to 0x433858 FUN_00433858 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x435170 to 0x433858 FUN_00433858 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4351f0 to 0x433858 FUN_00433858 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x435220 to 0x433858 FUN_00433858 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer b
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint * FUN_004346d0(uint *param_1,long *param_2,int param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  undefined8 *puVar11;
  uint *puVar12;
  long *plVar13;
  undefined8 uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  char *pcVar19;
  long *plVar20;
  ulong uVar21;
  ulong uVar22;
  undefined8 *puVar23;
  undefined8 local_8;
  
  uVar15 = param_2[1];
  uVar21 = uVar15 & 0xfffffffffffffff8;
  if (((long *)-uVar21 < param_2) || (((ulong)param_2 & 0xf) != 0)) {
    plVar13 = param_2 + 2;
    pcVar19 = "free(): invalid pointer";
    goto LAB_00434bac;
  }
  if ((uVar21 < 0x20) || (((uint)uVar15 >> 3 & 1) != 0)) {
    plVar13 = param_2 + 2;
    pcVar19 = "free(): invalid size";
    goto LAB_00434bac;
  }
  uVar3 = local_8._4_4_;
  if (uVar21 <= DAT_00527a38) {
    uVar8 = *(ulong *)((long)param_2 + uVar21 + 8);
    if ((uVar8 < 0x11) || (*(ulong *)(param_1 + 0x21e) <= (uVar8 & 0xfffffffffffffff8))) {
      if (param_3 != 0) {
        plVar13 = param_2 + 2;
        pcVar19 = "free(): invalid next size (fast)";
        goto LAB_00434bac;
      }
      local_8 = (long *)((ulong)local_8._4_4_ << 0x20);
      do {
        uVar18 = *param_1;
        if (uVar18 != 0) break;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar5) {
          *param_1 = 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (uVar18 != 0) {
        local_8 = (long *)CONCAT44(uVar3,uVar18);
        FUN_00463408(param_1);
      }
      uVar8 = *(ulong *)((long)param_2 + uVar21 + 8);
      if ((uVar8 < 0x11) || (*(ulong *)(param_1 + 0x21e) <= (uVar8 & 0xfffffffffffffff8))) {
        pcVar19 = "free(): invalid next size (fast)";
        goto LAB_00434dac;
      }
      do {
        uVar3 = *param_1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar5) {
          *param_1 = 0;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (1 < (int)uVar3) {
        CallSupervisor(0);
      }
    }
    plVar13 = param_2 + 2;
    if (DAT_00527a70 != 0) {
      plVar13 = (long *)FUN_00401980(plVar13,DAT_00527a70,uVar21 - 0x10);
    }
    puVar12 = param_1 + 1;
    do {
      uVar3 = param_1[1];
      do {
        uVar18 = *puVar12;
        if (uVar18 != uVar3) break;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(puVar12,0x10);
        if (bVar5) {
          *puVar12 = uVar3 & 0xfffffffe;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      uVar6 = uVar3;
      if (uVar18 != uVar3) {
        uVar6 = uVar18;
      }
      local_8 = (long *)CONCAT44(local_8._4_4_,uVar6);
    } while (uVar3 != uVar6);
    uVar3 = ((uint)(uVar15 >> 4) & 0xfffffff) - 2;
    puVar12 = param_1 + (ulong)uVar3 * 2 + 2;
    if (param_2 != *(long **)(param_1 + (ulong)uVar3 * 2 + 2)) {
      uVar18 = 0xffffffff;
      plVar9 = *(long **)(param_1 + (ulong)uVar3 * 2 + 2);
      do {
        if (param_3 != 0 && plVar9 != (long *)0x0) {
          uVar18 = ((uint)((ulong)plVar9[1] >> 4) & 0xfffffff) - 2;
        }
        param_2[2] = (long)plVar9;
        do {
          plVar20 = *(long **)puVar12;
          if (plVar20 != plVar9) break;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(puVar12,0x10);
          if (bVar5) {
            *(long **)puVar12 = param_2;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        local_8 = plVar9;
        if (plVar20 != plVar9) {
          local_8 = plVar20;
        }
        if (local_8 == plVar9) {
          if ((param_3 == 0 || plVar9 == (long *)0x0) || uVar18 == uVar3) {
            return (uint *)(ulong)(uVar18 != uVar3);
          }
          pcVar19 = "invalid fastbin entry (free)";
          goto LAB_00434bac;
        }
        if (param_2 == local_8) break;
        plVar9 = local_8;
      } while( true );
    }
    pcVar19 = "double free or corruption (fasttop)";
    goto LAB_00434bac;
  }
  if (((uint)uVar15 >> 1 & 1) != 0) {
    puVar12 = (uint *)FUN_00434620(param_2);
    return puVar12;
  }
  if (param_3 == 0) {
    local_8 = (long *)((ulong)local_8._4_4_ << 0x20);
    do {
      uVar18 = *param_1;
      if (uVar18 != 0) break;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar5) {
        *param_1 = 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (uVar18 != 0) {
      local_8 = (long *)CONCAT44(uVar3,uVar18);
      FUN_00463408();
    }
    plVar13 = *(long **)(param_1 + 0x16);
    if (param_2 != plVar13) {
      bVar5 = true;
      goto LAB_0043483c;
    }
    pcVar19 = "double free or corruption (top)";
  }
  else {
    plVar13 = *(long **)(param_1 + 0x16);
    bVar5 = false;
    if (param_2 == plVar13) {
      plVar13 = param_2 + 2;
      pcVar19 = "double free or corruption (top)";
      goto LAB_00434bac;
    }
LAB_0043483c:
    uVar15 = (long)param_2 + uVar21;
    if (((param_1[1] >> 1 & 1) == 0) &&
       ((long)plVar13 + (plVar13[1] & 0xfffffffffffffff8U) <= uVar15)) {
      pcVar19 = "double free or corruption (out)";
    }
    else {
      uVar8 = *(ulong *)(uVar15 + 8);
      if ((uVar8 & 1) == 0) {
        pcVar19 = "double free or corruption (!prev)";
      }
      else {
        uVar22 = uVar8 & 0xfffffffffffffff8;
        if ((0x10 < uVar8) && (uVar22 < *(ulong *)(param_1 + 0x21e))) {
          if (DAT_00527a70 != 0) {
            FUN_00401980(param_2 + 2,DAT_00527a70,uVar21 - 0x10);
          }
          if ((param_2[1] & 1U) == 0) {
            lVar10 = *param_2;
            param_2 = (long *)((long)param_2 - lVar10);
            uVar21 = uVar21 + lVar10;
            lVar10 = param_2[2];
            lVar17 = param_2[3];
            if ((param_2 == *(long **)(lVar10 + 0x18)) && (param_2 == *(long **)(lVar17 + 0x10))) {
              *(long *)(lVar10 + 0x18) = lVar17;
              *(long *)(lVar17 + 0x10) = lVar10;
              if ((0x3ff < (ulong)param_2[1]) &&
                 (plVar13 = (long *)param_2[4], plVar13 != (long *)0x0)) {
                if ((param_2 != (long *)plVar13[5]) || (param_2 != *(long **)(param_2[5] + 0x20))) {
                  FUN_00433f48(DAT_00526248,"corrupted double-linked list (not small)",param_2);
                  plVar13 = (long *)param_2[4];
                }
                if (*(long *)(lVar10 + 0x20) == 0) {
                  if (param_2 == plVar13) {
                    *(long *)(lVar10 + 0x20) = lVar10;
                    *(long *)(lVar10 + 0x28) = lVar10;
                  }
                  else {
                    *(long **)(lVar10 + 0x20) = plVar13;
                    *(long *)(lVar10 + 0x28) = param_2[5];
                    *(long *)(param_2[4] + 0x28) = lVar10;
                    *(long *)(param_2[5] + 0x20) = lVar10;
                  }
                }
                else {
                  plVar13[5] = param_2[5];
                  *(long **)(param_2[5] + 0x20) = plVar13;
                }
              }
            }
            else {
              FUN_00433f48(DAT_00526248,"corrupted double-linked list",param_2);
            }
          }
          if (uVar15 == *(ulong *)(param_1 + 0x16)) {
            uVar21 = uVar21 + uVar22;
            param_2[1] = uVar21 | 1;
            *(long **)(param_1 + 0x16) = param_2;
          }
          else {
            if ((*(ulong *)(uVar15 + uVar22 + 8) & 1) == 0) {
              lVar10 = *(long *)(uVar15 + 0x10);
              lVar17 = *(long *)(uVar15 + 0x18);
              if ((uVar15 == *(ulong *)(lVar10 + 0x18)) && (uVar15 == *(ulong *)(lVar17 + 0x10))) {
                *(long *)(lVar10 + 0x18) = lVar17;
                *(long *)(lVar17 + 0x10) = lVar10;
                if ((0x3ff < *(ulong *)(uVar15 + 8)) &&
                   (uVar8 = *(ulong *)(uVar15 + 0x20), uVar8 != 0)) {
                  if ((uVar15 != *(ulong *)(uVar8 + 0x28)) ||
                     (uVar15 != *(ulong *)(*(long *)(uVar15 + 0x28) + 0x20))) {
                    FUN_00433f48(DAT_00526248,"corrupted double-linked list (not small)",uVar15);
                    uVar8 = *(ulong *)(uVar15 + 0x20);
                  }
                  if (*(long *)(lVar10 + 0x20) == 0) {
                    if (uVar15 == uVar8) {
                      *(long *)(lVar10 + 0x20) = lVar10;
                      *(long *)(lVar10 + 0x28) = lVar10;
                    }
                    else {
                      *(ulong *)(lVar10 + 0x20) = uVar8;
                      *(undefined8 *)(lVar10 + 0x28) = *(undefined8 *)(uVar15 + 0x28);
                      *(long *)(*(long *)(uVar15 + 0x20) + 0x28) = lVar10;
                      *(long *)(*(long *)(uVar15 + 0x28) + 0x20) = lVar10;
                    }
                  }
                  else {
                    *(undefined8 *)(uVar8 + 0x28) = *(undefined8 *)(uVar15 + 0x28);
                    *(ulong *)(*(long *)(uVar15 + 0x28) + 0x20) = uVar8;
                  }
                }
              }
              else {
                FUN_00433f48(DAT_00526248,"corrupted double-linked list",uVar15);
              }
              uVar21 = uVar21 + uVar22;
            }
            else {
              *(ulong *)(uVar15 + 8) = *(ulong *)(uVar15 + 8) & 0xfffffffffffffffe;
            }
            lVar10 = *(long *)(param_1 + 0x1a);
            if (param_1 + 0x16 != *(uint **)(lVar10 + 0x18)) {
              pcVar19 = "free(): corrupted unsorted chunks";
              goto LAB_00434e80;
            }
            param_2[2] = lVar10;
            param_2[3] = (long)(param_1 + 0x16);
            if (0x3ff < uVar21) {
              param_2[4] = 0;
              param_2[5] = 0;
            }
            *(long **)(param_1 + 0x1a) = param_2;
            *(long **)(lVar10 + 0x18) = param_2;
            param_2[1] = uVar21 | 1;
            *(ulong *)((long)param_2 + uVar21) = uVar21;
          }
          puVar12 = (uint *)0xffff;
          if (0xffff < uVar21) {
            if ((param_1[1] & 1) == 0) {
              FUN_00434198(param_1);
            }
            lVar17 = DAT_005262b8;
            lVar10 = DAT_005261f0;
            if (param_1 == &DAT_00525958) {
              puVar12 = (uint *)(*(ulong *)(DAT_005259b0 + 8) & 0xfffffffffffffff8);
              if (DAT_005261e8 <= puVar12) {
                puVar12 = (uint *)FUN_00433bf8(DAT_005261f0,&DAT_005259b0,&DAT_005261d0);
              }
            }
            else {
              plVar13 = *(long **)(param_1 + 0x16);
              puVar11 = (undefined8 *)((ulong)plVar13 & 0xfffffffffc000000);
              if (param_1 != (uint *)*puVar11) {
                    /* WARNING: Subroutine does not return */
                FUN_00433858("heap->ar_ptr == av","malloc.c",0xfd4,"_int_free");
              }
              if (plVar13 == puVar11 + 4) {
                puVar23 = (undefined8 *)puVar11[1];
                lVar16 = puVar23[2];
                uVar21 = (long)puVar23 + lVar16 + -0x10 & 0xf;
                plVar9 = (long *)((long)puVar23 + ((lVar16 + -0x10) - uVar21));
                if (plVar9[1] != 1) {
LAB_00435114:
                    /* WARNING: Subroutine does not return */
                  FUN_00433858("p->size == (0 | 0x1)","arena.c",0x2a0,"heap_trim");
                }
                lVar1 = DAT_005261f0 + DAT_005262b8;
                uVar15 = DAT_005262b8 - 1;
                while( true ) {
                  plVar20 = (long *)((long)plVar9 - *plVar9);
                  lVar2 = (plVar20[1] & 0xfffffffffffffff8U) + uVar21;
                  uVar21 = lVar2 + 0x10;
                  if (0x3e < lVar2 + 0xfU) {
                    /* WARNING: Subroutine does not return */
                    FUN_00433858("new_size > 0 && new_size < (long) (2 * (unsigned long)((((__builtin_offsetof (struct malloc_chunk, fd_nextsize))+((2 *(sizeof(size_t)) < __alignof__ (long double) ? __alignof__ (long double) : 2 *(sizeof(size_t))) - 1)) & ~((2 *(sizeof(size_t)) < __alignof__ (long double) ? __alignof__ (long double) : 2 *(sizeof(size_t))) - 1))))"
                                 ,"arena.c",0x2a3,"heap_trim");
                  }
                  if ((plVar20[1] & 1U) == 0) {
                    uVar21 = uVar21 + *plVar20;
                  }
                  if (0x3fffffe < uVar21 - 1) {
                    /* WARNING: Subroutine does not return */
                    FUN_00433858("new_size > 0 && new_size < (2 * (4 * 1024 * 1024 * sizeof(long)))"
                                 ,"arena.c",0x2a6,"heap_trim");
                  }
                  if ((0x4000000 - lVar16) + uVar21 < lVar1 + 0x20U) break;
                  lVar16 = puVar11[2];
                  *(long *)(param_1 + 0x21e) = *(long *)(param_1 + 0x21e) - lVar16;
                  DAT_00527a78 = (uint *)((long)DAT_00527a78 - lVar16);
                  if (DAT_00527a68 == puVar11 + 0x800000) {
                    DAT_00527a68 = (undefined8 *)0x0;
                  }
                  FUN_004026b0(puVar11,0x4000000);
                  if ((plVar20[1] & 1U) == 0) {
                    plVar20 = (long *)((long)plVar20 - *plVar20);
                    lVar16 = plVar20[2];
                    lVar2 = plVar20[3];
                    if ((plVar20 == *(long **)(lVar16 + 0x18)) &&
                       (plVar20 == *(long **)(lVar2 + 0x10))) {
                      *(long *)(lVar16 + 0x18) = lVar2;
                      *(long *)(lVar2 + 0x10) = lVar16;
                      if ((0x3ff < (ulong)plVar20[1]) &&
                         (plVar13 = (long *)plVar20[4], plVar13 != (long *)0x0)) {
                        if ((plVar20 != (long *)plVar13[5]) ||
                           (plVar20 != *(long **)(plVar20[5] + 0x20))) {
                          FUN_00433f48(DAT_00526248,"corrupted double-linked list (not small)",
                                       plVar20);
                          plVar13 = (long *)plVar20[4];
                        }
                        if (*(long *)(lVar16 + 0x20) == 0) {
                          if (plVar20 == plVar13) {
                            *(long *)(lVar16 + 0x20) = lVar16;
                            *(long *)(lVar16 + 0x28) = lVar16;
                          }
                          else {
                            *(long **)(lVar16 + 0x20) = plVar13;
                            *(long *)(lVar16 + 0x28) = plVar20[5];
                            *(long *)(plVar20[4] + 0x28) = lVar16;
                            *(long *)(plVar20[5] + 0x20) = lVar16;
                          }
                        }
                        else {
                          plVar13[5] = plVar20[5];
                          *(long **)(plVar20[5] + 0x20) = plVar13;
                        }
                      }
                    }
                    else {
                      FUN_00433f48(DAT_00526248,"corrupted double-linked list",plVar20);
                    }
                  }
                  if (((long)plVar20 + uVar21 & uVar15) != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_00433858("((unsigned long) ((char *) p + new_size) & (pagesz - 1)) == 0",
                                 "arena.c",0x2b3,"heap_trim");
                  }
                  if ((long)plVar20 + uVar21 != (long)puVar23 + puVar23[2]) {
                    /* WARNING: Subroutine does not return */
                    FUN_00433858("((char *) p + new_size) == ((char *) heap + heap->size)","arena.c"
                                 ,0x2b4,"heap_trim");
                  }
                  uVar21 = uVar21 | 1;
                  *(long **)(param_1 + 0x16) = plVar20;
                  plVar20[1] = uVar21;
                  puVar11 = puVar23;
                  if (plVar20 != puVar23 + 4) goto LAB_00434c00;
                  puVar23 = (undefined8 *)puVar23[1];
                  lVar16 = puVar23[2];
                  uVar21 = (long)puVar23 + lVar16 + -0x10 & 0xf;
                  plVar9 = (long *)((long)puVar23 + ((lVar16 + -0x10) - uVar21));
                  if (plVar9[1] != 1) goto LAB_00435114;
                  plVar13 = plVar20;
                }
              }
              plVar20 = plVar13;
              uVar21 = plVar20[1];
LAB_00434c00:
              puVar12 = (uint *)(((uVar21 & 0xfffffffffffffff8) - lVar10) + -0x21);
              uVar15 = (ulong)puVar12 & -lVar17;
              if ((lVar17 <= (long)uVar15) && (lVar10 = puVar11[2] - uVar15, 0x1f < lVar10)) {
                if (((int)DAT_0052624c < 0) &&
                   ((DAT_0052624c = DAT_00525130, DAT_00525130 == 0 &&
                    (uVar14 = FUN_0045ea68("/proc/sys/vm/overcommit_memory",0x80000),
                    -1 < (int)uVar14)))) {
                  iVar7 = FUN_00402410(uVar14,&local_8,1);
                  if (iVar7 < 1) {
                    DAT_0052624c = 0;
                  }
                  else {
                    DAT_0052624c = (uint)((char)local_8 == '2');
                  }
                  CallSupervisor(0);
                }
                if (DAT_0052624c == 0) {
                  FUN_004026f0((long)puVar11 + lVar10,uVar15,4);
                }
                else {
                  puVar12 = (uint *)FUN_00461770((long)puVar11 + lVar10,uVar15,0,0x32,0xffffffff,0);
                  if (puVar12 == (uint *)0xffffffffffffffff) goto LAB_00434c88;
                  puVar11[3] = lVar10;
                }
                lVar17 = *(long *)(param_1 + 0x21e);
                puVar11[2] = lVar10;
                *(ulong *)(param_1 + 0x21e) = lVar17 - uVar15;
                plVar20[1] = (uVar21 & 0xfffffffffffffff8) - uVar15 | 1;
                puVar12 = (uint *)((long)DAT_00527a78 - uVar15);
                DAT_00527a78 = puVar12;
              }
            }
          }
LAB_00434c88:
          if (param_3 != 0) {
            return puVar12;
          }
          if (bVar5) {
            do {
              uVar3 = *param_1;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
              if (bVar5) {
                *param_1 = 0;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if ((int)uVar3 < 2) {
              return (uint *)(ulong)uVar3;
            }
            CallSupervisor(0);
            return param_1;
          }
                    /* WARNING: Subroutine does not return */
          FUN_00433858("locked","malloc.c",0xfda,"_int_free");
        }
        pcVar19 = "free(): invalid next size (normal)";
      }
    }
LAB_00434e80:
    if (!(bool)(param_3 == 0 & bVar5)) {
      plVar13 = param_2 + 2;
      goto LAB_00434bac;
    }
  }
LAB_00434dac:
  do {
    uVar3 = *param_1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar5) {
      *param_1 = 0;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if ((int)uVar3 < 2) {
    plVar13 = param_2 + 2;
  }
  else {
    CallSupervisor(0);
    plVar13 = param_2 + 2;
  }
LAB_00434bac:
  puVar12 = (uint *)FUN_00433f48(DAT_00526248,pcVar19,plVar13);
  return puVar12;
}

