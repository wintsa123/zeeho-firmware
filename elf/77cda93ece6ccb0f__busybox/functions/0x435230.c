// 功能：功能未能确认；检查函数指针 DAT_00527ac8 是否为空。
// rea decompile_all
// name: FUN_00435230
// address: 0x435230
// body: available
// range: 0x435230-0x43538b inclusive
// range: 0x435390-0x4355cb inclusive
// range: 0x4355d0-0x4356cb inclusive
// range: 0x4356d0-0x4356eb inclusive
// range: 0x4356f0-0x435d23 inclusive
// range: 0x435d28-0x435dcb inclusive
// range: 0x435dd0-0x435e3b inclusive
// range: 0x435e40-0x43665b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x435acc to 0x433858 FUN_00433858 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x435e5c to 0x433858 FUN_00433858 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x435ffc to 0x433858 FUN_00433858 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4362c8 to 0x433858 FUN_00433858 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x436370 to 0x433858 FUN_00433858 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x436494 to 0x433858 FUN_00433858 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x436510 to 0x433858 FUN_00433858 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer b
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined8 * FUN_00435230(undefined4 *param_1,ulong param_2)

{
  uint uVar1;
  ulong uVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  ulong uVar13;
  char *pcVar14;
  undefined8 uVar15;
  undefined4 *puVar16;
  undefined8 *puVar17;
  undefined4 *puVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  ulong uVar26;
  ulong local_50;
  ulong local_48;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  uint local_20;
  ulong local_18;
  undefined8 *local_8;
  
  if (0xffffffffffffffbf < param_2) goto LAB_00435924;
  uVar20 = param_2 + 0x17;
  if (uVar20 < 0x20) {
    if (0x1f < DAT_00527a38) {
      puVar24 = *(undefined8 **)(param_1 + 2);
      puVar11 = (undefined8 *)(param_1 + 2);
      uVar26 = 0x20;
      if (puVar24 != (undefined8 *)0x0) {
        uVar20 = 0;
        goto LAB_00435298;
      }
      local_20 = 2;
      goto LAB_00435a28;
    }
    uVar20 = 2;
    uVar26 = 0x20;
    local_18 = 2;
  }
  else {
    uVar26 = uVar20 & 0xfffffffffffffff0;
    uVar6 = (uint)(uVar20 >> 4);
    local_20 = uVar6 & 0xfffffff;
    if (uVar26 <= DAT_00527a38) {
      uVar20 = (ulong)((uVar6 & 0xfffffff) - 2);
      puVar11 = (undefined8 *)(param_1 + uVar20 * 2 + 2);
      puVar24 = *(undefined8 **)(param_1 + uVar20 * 2 + 2);
      if (*(undefined8 **)(param_1 + uVar20 * 2 + 2) != (undefined8 *)0x0) {
LAB_00435298:
        do {
          uVar15 = puVar24[2];
          do {
            puVar17 = (undefined8 *)*puVar11;
            if (puVar17 != puVar24) break;
            cVar3 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(puVar11,0x10);
            if (bVar5) {
              *puVar11 = uVar15;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          local_8 = puVar24;
          if (puVar17 != puVar24) {
            local_8 = puVar17;
          }
          if (local_8 == puVar24) {
            uVar6 = DAT_00527a70;
            if (((uint)((ulong)puVar24[1] >> 4) & 0xfffffff) - 2 == (int)uVar20)
            goto joined_r0x00435e34;
            pcVar14 = "malloc(): memory corruption (fast)";
            goto LAB_004359c4;
          }
          puVar24 = local_8;
        } while (local_8 != (undefined8 *)0x0);
        local_20 = (uint)(uVar26 >> 4) & 0xfffffff;
      }
    }
    if (0x3ff < uVar26) {
      local_30 = uVar26 >> 6;
      if (local_30 < 0x31) {
        uVar6 = (int)local_30 + 0x30;
LAB_0043530c:
        local_18 = (ulong)uVar6;
      }
      else {
        if (uVar26 >> 9 < 0x15) {
          uVar6 = (int)(uVar26 >> 9) + 0x5b;
          goto LAB_0043530c;
        }
        if (uVar26 >> 0xc < 0xb) {
          local_18 = (ulong)((int)(uVar26 >> 0xc) + 0x6e);
        }
        else if (uVar26 >> 0xf < 5) {
          local_18 = (ulong)((int)(uVar26 >> 0xf) + 0x77);
        }
        else {
          uVar6 = (int)(uVar26 >> 0x12) + 0x7c;
          if (2 < uVar26 >> 0x12) {
            uVar6 = 0x7e;
          }
          local_18 = (ulong)uVar6;
        }
      }
      local_28 = uVar26 >> 0x12;
      local_38 = uVar26 >> 0xf;
      local_48 = uVar26 >> 9;
      local_50 = uVar26 >> 0xc;
      if ((param_1[1] & 1) == 0) {
        FUN_00434198(param_1);
      }
      goto LAB_0043532c;
    }
LAB_00435a28:
    local_18 = (ulong)local_20;
    uVar20 = (ulong)(local_20 * 2 - 2);
  }
  lVar21 = uVar20 + 0xc;
  puVar24 = *(undefined8 **)(param_1 + lVar21 * 2 + 4);
  if ((undefined8 *)(param_1 + lVar21 * 2 + -2) == puVar24) {
    local_20 = (uint)(uVar26 >> 4) & 0xfffffff;
    local_30 = uVar26 >> 6;
    local_48 = uVar26 >> 9;
    local_50 = uVar26 >> 0xc;
    local_38 = uVar26 >> 0xf;
    local_28 = uVar26 >> 0x12;
LAB_0043532c:
    puVar11 = (undefined8 *)(param_1 + 0x16);
LAB_0043537c:
    iVar9 = 10000;
    do {
      puVar24 = *(undefined8 **)(param_1 + 0x1c);
      if (puVar24 == puVar11) break;
      uVar20 = puVar24[1];
      puVar17 = (undefined8 *)puVar24[3];
      if ((uVar20 < 0x11) || (*(ulong *)(param_1 + 0x21e) < uVar20)) {
        FUN_00433f48(DAT_00526248,"malloc(): memory corruption",puVar24 + 2);
        uVar20 = puVar24[1] & 0xfffffffffffffff8;
        if (uVar26 < 0x400 && puVar17 == puVar11) goto LAB_0043562c;
      }
      else {
        uVar20 = uVar20 & 0xfffffffffffffff8;
        if (uVar26 < 0x400 && puVar17 == puVar11) {
LAB_0043562c:
          if ((puVar24 == *(undefined8 **)(param_1 + 0x18)) && (uVar26 + 0x20 < uVar20)) {
            lVar21 = (long)puVar24 + uVar26;
            uVar20 = uVar20 - uVar26;
            *(long *)(param_1 + 0x1a) = lVar21;
            *(long *)(param_1 + 0x1c) = lVar21;
            *(long *)(param_1 + 0x18) = lVar21;
            *(undefined8 **)(lVar21 + 0x10) = puVar11;
            *(undefined8 **)(lVar21 + 0x18) = puVar11;
            if (0x3ff < uVar20) {
              *(undefined8 *)(lVar21 + 0x20) = 0;
              *(undefined8 *)(lVar21 + 0x28) = 0;
            }
            uVar6 = DAT_00527a70;
            puVar24[1] = uVar26 | 1 | (ulong)(param_1 != &DAT_00525958) << 2;
            *(ulong *)(lVar21 + 8) = uVar20 | 1;
            *(ulong *)(lVar21 + uVar20) = uVar20;
            goto joined_r0x00435e34;
          }
        }
      }
      *(undefined8 **)(param_1 + 0x1c) = puVar17;
      puVar17[2] = puVar11;
      if (uVar20 == uVar26) {
        *(ulong *)((long)puVar24 + uVar20 + 8) = *(ulong *)((long)puVar24 + uVar20 + 8) | 1;
        if (param_1 != &DAT_00525958) {
          puVar24[1] = puVar24[1] | 4;
        }
        puVar24 = puVar24 + 2;
        uVar6 = DAT_00527a70;
        if (DAT_00527a70 == 0) {
          return puVar24;
        }
        goto LAB_0043569c;
      }
      if (uVar20 < 0x400) {
        uVar6 = (uint)(uVar20 >> 4) & 0xfffffff;
        lVar21 = (long)(int)((uVar6 - 1) * 2) + 0xc;
        puVar18 = param_1 + lVar21 * 2 + -2;
        puVar12 = *(undefined4 **)(param_1 + lVar21 * 2 + 2);
      }
      else {
        if (uVar20 >> 6 < 0x31) {
          iVar7 = (int)(uVar20 >> 6);
          uVar6 = iVar7 + 0x30;
          iVar7 = (iVar7 + 0x2f) * 2;
LAB_0043544c:
          puVar16 = param_1 + ((long)iVar7 + 0xc) * 2 + -2;
          puVar12 = *(undefined4 **)(param_1 + ((long)iVar7 + 0xc) * 2 + 2);
          if (puVar16 == puVar12) {
LAB_004355b4:
            puVar12 = puVar16;
            puVar24[4] = puVar24;
            puVar24[5] = puVar24;
            puVar18 = puVar12;
            goto LAB_004353b0;
          }
        }
        else {
          if (0x14 < uVar20 >> 9) {
            if (uVar20 >> 0xc < 0xb) {
              iVar7 = (int)(uVar20 >> 0xc);
              uVar6 = iVar7 + 0x6e;
              iVar7 = (iVar7 + 0x6d) * 2;
            }
            else if (uVar20 >> 0xf < 5) {
              iVar7 = (int)(uVar20 >> 0xf);
              uVar6 = iVar7 + 0x77;
              iVar7 = (iVar7 + 0x76) * 2;
            }
            else if (uVar20 >> 0x12 < 3) {
              iVar7 = (int)(uVar20 >> 0x12);
              uVar6 = iVar7 + 0x7c;
              iVar7 = (iVar7 + 0x7b) * 2;
            }
            else {
              iVar7 = 0xfa;
              uVar6 = 0x7e;
            }
            goto LAB_0043544c;
          }
          iVar7 = (int)(uVar20 >> 9);
          uVar6 = iVar7 + 0x5b;
          lVar21 = (long)((iVar7 + 0x5a) * 2) + 0xc;
          puVar16 = param_1 + lVar21 * 2 + -2;
          puVar12 = *(undefined4 **)(param_1 + lVar21 * 2 + 2);
          if (puVar16 == puVar12) goto LAB_004355b4;
        }
        puVar18 = *(undefined4 **)(puVar16 + 6);
        uVar20 = uVar20 | 1;
        uVar22 = *(ulong *)(puVar18 + 2);
        if (((uint)uVar22 >> 2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00433858("(bck->bk->size & 0x4) == 0","malloc.c",0xdbb,"_int_malloc");
        }
        if (uVar20 < uVar22) {
          lVar21 = *(long *)(puVar12 + 10);
          puVar24[4] = puVar12;
          puVar24[5] = lVar21;
          *(undefined8 **)(lVar21 + 0x20) = puVar24;
          *(undefined8 **)(puVar12 + 10) = puVar24;
          puVar12 = puVar16;
        }
        else {
          uVar22 = *(ulong *)(puVar12 + 2);
          if (((uint)uVar22 >> 2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00433858("(fwd->size & 0x4) == 0","malloc.c",0xdc7,"_int_malloc");
          }
          while (uVar20 < uVar22) {
            puVar12 = *(undefined4 **)(puVar12 + 8);
            uVar22 = *(ulong *)(puVar12 + 2);
            if (((uint)uVar22 >> 2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00433858("(fwd->size & 0x4) == 0","malloc.c",0xdcb,"_int_malloc");
            }
          }
          if (uVar20 == uVar22) {
            puVar12 = *(undefined4 **)(puVar12 + 4);
            puVar18 = *(undefined4 **)(puVar12 + 6);
          }
          else {
            uVar15 = *(undefined8 *)(puVar12 + 10);
            puVar24[4] = puVar12;
            puVar24[5] = uVar15;
            *(undefined8 **)(puVar12 + 10) = puVar24;
            puVar18 = *(undefined4 **)(puVar12 + 6);
            *(undefined8 **)(puVar24[5] + 0x20) = puVar24;
          }
        }
      }
LAB_004353b0:
      iVar9 = iVar9 + -1;
      param_1[(long)((int)uVar6 >> 5) + 0x216] =
           param_1[(long)((int)uVar6 >> 5) + 0x216] | 1 << (ulong)(uVar6 & 0x1f);
      puVar24[2] = puVar12;
      puVar24[3] = puVar18;
      *(undefined8 **)(puVar12 + 6) = puVar24;
      *(undefined8 **)(puVar18 + 4) = puVar24;
    } while (iVar9 != 0);
    if (uVar26 < 0x400) goto LAB_00435754;
    lVar21 = (ulong)((int)local_18 * 2 - 2) + 0xc;
    puVar12 = *(undefined4 **)(param_1 + lVar21 * 2 + 2);
    if ((puVar12 == param_1 + lVar21 * 2 + -2) || (*(ulong *)(puVar12 + 2) < uVar26))
    goto LAB_00435754;
    puVar24 = *(undefined8 **)(puVar12 + 10);
    uVar20 = puVar24[1];
    while (uVar22 = uVar20 & 0xfffffffffffffff8, uVar22 < uVar26) {
      puVar24 = (undefined8 *)puVar24[5];
      uVar20 = puVar24[1];
    }
    if (*(undefined8 **)(param_1 + lVar21 * 2 + 4) == puVar24) {
      puVar17 = (undefined8 *)puVar24[2];
    }
    else {
      puVar25 = (undefined8 *)puVar24[2];
      puVar17 = puVar25;
      if (puVar25[1] == uVar20) {
        puVar17 = (undefined8 *)puVar25[2];
        puVar24 = puVar25;
      }
    }
    uVar20 = uVar22 - uVar26;
    lVar21 = puVar24[3];
    if ((puVar24 == (undefined8 *)puVar17[3]) && (puVar24 == *(undefined8 **)(lVar21 + 0x10))) {
      puVar17[3] = lVar21;
      *(undefined8 **)(lVar21 + 0x10) = puVar17;
      if ((0x3ff < (ulong)puVar24[1]) &&
         (puVar25 = (undefined8 *)puVar24[4], puVar25 != (undefined8 *)0x0)) {
        if ((puVar24 != (undefined8 *)puVar25[5]) ||
           (puVar24 != *(undefined8 **)(puVar24[5] + 0x20))) {
          FUN_00433f48(DAT_00526248,"corrupted double-linked list (not small)",puVar24);
          puVar25 = (undefined8 *)puVar24[4];
        }
        if (puVar17[4] == 0) {
          if (puVar24 == puVar25) {
            puVar17[4] = puVar17;
            puVar17[5] = puVar17;
          }
          else {
            puVar17[4] = puVar25;
            puVar17[5] = puVar24[5];
            *(undefined8 **)(puVar24[4] + 0x28) = puVar17;
            *(undefined8 **)(puVar24[5] + 0x20) = puVar17;
          }
        }
        else {
          puVar25[5] = puVar24[5];
          *(undefined8 **)(puVar24[5] + 0x20) = puVar25;
        }
      }
    }
    else {
      FUN_00433f48(DAT_00526248,"corrupted double-linked list",puVar24);
    }
    if (uVar20 < 0x20) {
      *(ulong *)((long)puVar24 + uVar22 + 8) = *(ulong *)((long)puVar24 + uVar22 + 8) | 1;
      goto joined_r0x00435aa8;
    }
    lVar19 = *(long *)(param_1 + 0x1a);
    lVar21 = (long)puVar24 + uVar26;
    if (*(undefined8 **)(lVar19 + 0x18) != puVar11) {
      pcVar14 = "malloc(): corrupted unsorted chunks";
      goto LAB_004359c4;
    }
    *(long *)(lVar21 + 0x10) = lVar19;
    *(undefined8 **)(lVar21 + 0x18) = puVar11;
    *(long *)(param_1 + 0x1a) = lVar21;
    *(long *)(lVar19 + 0x18) = lVar21;
    if (0x3ff < uVar20) {
      *(undefined8 *)(lVar21 + 0x20) = 0;
      *(undefined8 *)(lVar21 + 0x28) = 0;
    }
    puVar24[1] = uVar26 | 1 | (ulong)(param_1 != &DAT_00525958) << 2;
    *(ulong *)(lVar21 + 8) = uVar20 | 1;
    *(ulong *)(lVar21 + uVar20) = uVar20;
    uVar6 = DAT_00527a70;
    goto joined_r0x00435e34;
  }
  if (puVar24 == (undefined8 *)0x0) {
    local_20 = (uint)(uVar26 >> 4) & 0xfffffff;
    local_30 = uVar26 >> 6;
    local_48 = uVar26 >> 9;
    local_50 = uVar26 >> 0xc;
    FUN_00434198(param_1);
    local_38 = uVar26 >> 0xf;
    local_28 = uVar26 >> 0x12;
    goto LAB_0043532c;
  }
  lVar19 = puVar24[3];
  if (puVar24 != *(undefined8 **)(lVar19 + 0x10)) {
    pcVar14 = "malloc(): smallbin double linked list corrupted";
LAB_004359c4:
    FUN_00433f48(DAT_00526248,pcVar14,puVar24 + 2);
    return (undefined8 *)0x0;
  }
  *(ulong *)((long)puVar24 + uVar26 + 8) = *(ulong *)((long)puVar24 + uVar26 + 8) | 1;
  *(long *)(param_1 + lVar21 * 2 + 4) = lVar19;
  *(undefined4 **)(lVar19 + 0x10) = param_1 + lVar21 * 2 + -2;
joined_r0x00435aa8:
  uVar6 = DAT_00527a70;
  if (param_1 != &DAT_00525958) {
    puVar24[1] = puVar24[1] | 4;
    uVar6 = DAT_00527a70;
  }
joined_r0x00435e34:
  puVar24 = puVar24 + 2;
  if (uVar6 == 0) {
    return puVar24;
  }
  goto LAB_0043569c;
LAB_00435754:
  uVar22 = (ulong)((int)local_18 + 1U >> 5);
  puVar17 = (undefined8 *)(param_1 + (local_18 & 0x7fffffff) * 4 + 0x16);
  uVar8 = 1 << (ulong)((int)local_18 + 1U & 0x1f);
  uVar6 = param_1[uVar22 + 0x216];
  uVar20 = uVar22;
  while( true ) {
    lVar21 = DAT_005262b8;
    if (uVar6 < uVar8 || uVar8 == 0) {
      do {
        uVar1 = (int)uVar22 + 1;
        uVar22 = (ulong)uVar1;
        if (3 < uVar1) {
          puVar24 = *(undefined8 **)(param_1 + 0x16);
          uVar20 = uVar26 + 0x20;
          uVar13 = puVar24[1];
          uVar22 = uVar13 & 0xfffffffffffffff8;
          if (uVar20 <= uVar22) {
            *(ulong *)(param_1 + 0x16) = (long)puVar24 + uVar26;
            uVar6 = DAT_00527a70;
            puVar24[1] = uVar26 | 1 | (ulong)(param_1 != &DAT_00525958) << 2;
            *(ulong *)((long)puVar24 + uVar26 + 8) = uVar22 - uVar26 | 1;
            goto joined_r0x00435e34;
          }
          if ((param_1[1] & 1) == 0) {
            FUN_00434198(param_1);
            local_18 = (ulong)local_20;
            if ((((0x3ff < uVar26) && (local_18 = (ulong)((int)local_30 + 0x30), 0x30 < local_30))
                && (local_18 = (ulong)((int)local_48 + 0x5b), 0x14 < local_48)) &&
               ((local_18 = (ulong)((int)local_50 + 0x6e), 10 < local_50 &&
                (local_18 = (ulong)((int)local_38 + 0x77), 4 < local_38)))) {
              uVar6 = (int)local_28 + 0x7c;
              if (2 < local_28) {
                uVar6 = 0x7e;
              }
              local_18 = (ulong)uVar6;
            }
            goto LAB_0043537c;
          }
          uVar23 = DAT_005262b8 - 1;
          if ((uVar26 < DAT_005261f8) || (DAT_00526214 <= DAT_00526210)) {
            bVar5 = false;
            goto LAB_00435bec;
          }
          goto LAB_00435bc4;
        }
        uVar6 = param_1[uVar22 + 0x216];
      } while (uVar6 == 0);
      uVar8 = 1;
      puVar17 = (undefined8 *)(param_1 + ((ulong)(uVar1 * 0x40 - 2) + 0xc) * 2 + -2);
      uVar20 = uVar22;
    }
    while ((uVar8 & uVar6) == 0) {
      uVar8 = uVar8 << 1;
      puVar17 = puVar17 + 2;
      if (uVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00433858("bit != 0","malloc.c",0xe53,"_int_malloc");
      }
    }
    puVar24 = (undefined8 *)puVar17[3];
    if (puVar17 != puVar24) break;
    uVar6 = uVar6 & (uVar8 ^ 0xffffffff);
    puVar17 = puVar17 + 2;
    uVar8 = uVar8 << 1;
    param_1[uVar20 + 0x216] = uVar6;
  }
  uVar20 = puVar24[1];
  uVar22 = uVar20 & 0xfffffffffffffff8;
  if (uVar22 < uVar26) {
                    /* WARNING: Subroutine does not return */
    FUN_00433858("(unsigned long) (size) >= (unsigned long) (nb)","malloc.c",0xe66,"_int_malloc");
  }
  lVar21 = puVar24[2];
  lVar19 = puVar24[3];
  uVar13 = uVar22 - uVar26;
  puVar17 = *(undefined8 **)(lVar21 + 0x18);
  if ((puVar24 == puVar17) && (puVar24 == *(undefined8 **)(lVar19 + 0x10))) {
    *(long *)(lVar21 + 0x18) = lVar19;
    *(long *)(lVar19 + 0x10) = lVar21;
    if ((0x3ff < uVar20) && (puVar25 = (undefined8 *)puVar24[4], puVar25 != (undefined8 *)0x0)) {
      if ((puVar24 != (undefined8 *)puVar25[5]) || (puVar24 != *(undefined8 **)(puVar24[5] + 0x20)))
      {
        FUN_00433f48(DAT_00526248,"corrupted double-linked list (not small)",puVar17);
        puVar25 = (undefined8 *)puVar17[4];
      }
      if (*(long *)(lVar21 + 0x20) == 0) {
        if (puVar17 == puVar25) {
          *(long *)(lVar21 + 0x20) = lVar21;
          *(long *)(lVar21 + 0x28) = lVar21;
        }
        else {
          *(undefined8 **)(lVar21 + 0x20) = puVar25;
          *(undefined8 *)(lVar21 + 0x28) = puVar17[5];
          *(long *)(puVar17[4] + 0x28) = lVar21;
          *(long *)(puVar17[5] + 0x20) = lVar21;
        }
      }
      else {
        puVar25[5] = puVar17[5];
        *(undefined8 **)(puVar17[5] + 0x20) = puVar25;
      }
    }
  }
  else {
    FUN_00433f48(DAT_00526248,"corrupted double-linked list",puVar24);
  }
  if (uVar13 < 0x20) {
    *(ulong *)((long)puVar24 + uVar22 + 8) = *(ulong *)((long)puVar24 + uVar22 + 8) | 1;
    goto joined_r0x00435aa8;
  }
  lVar21 = *(long *)(param_1 + 0x1a);
  if (*(undefined8 **)(lVar21 + 0x18) != puVar11) {
    pcVar14 = "malloc(): corrupted unsorted chunks 2";
    goto LAB_004359c4;
  }
  lVar19 = (long)puVar24 + uVar26;
  *(long *)(lVar19 + 0x10) = lVar21;
  *(undefined8 **)(lVar19 + 0x18) = puVar11;
  *(long *)(param_1 + 0x1a) = lVar19;
  *(long *)(lVar21 + 0x18) = lVar19;
  if (uVar26 < 0x400) {
    *(long *)(param_1 + 0x18) = lVar19;
  }
  if (0x3ff < uVar13) {
    *(undefined8 *)(lVar19 + 0x20) = 0;
    *(undefined8 *)(lVar19 + 0x28) = 0;
  }
  puVar24[1] = uVar26 | 1 | (ulong)(param_1 != &DAT_00525958) << 2;
  *(ulong *)(lVar19 + 8) = uVar13 | 1;
  *(ulong *)(lVar19 + uVar13) = uVar13;
  uVar6 = DAT_00527a70;
  goto joined_r0x00435e34;
LAB_0043656c:
  if (bVar5) goto code_r0x00436570;
  goto LAB_00435bc4;
code_r0x00436570:
  uVar10 = *(ulong *)(param_1 + 0x21e);
  puVar25 = *(undefined8 **)(param_1 + 0x16);
LAB_00435cbc:
  if (*(ulong *)(param_1 + 0x220) < uVar10) {
    *(ulong *)(param_1 + 0x220) = uVar10;
  }
  uVar22 = puVar25[1];
  if ((uVar22 & 0xfffffffffffffff8) < uVar20) {
LAB_00435924:
    lVar21 = tpidr_el0;
    *(undefined4 *)((undefined *)0x80 + lVar21) = 0xc;
    return (undefined8 *)0x0;
  }
  *(ulong *)(param_1 + 0x16) = (long)puVar25 + uVar26;
  puVar24 = puVar25 + 2;
  puVar25[1] = uVar26 | 1 | (ulong)(param_1 != &DAT_00525958) << 2;
  *(ulong *)((long)puVar25 + uVar26 + 8) = (uVar22 & 0xfffffffffffffff8) - uVar26 | 1;
  goto LAB_00435d10;
LAB_00435bc4:
  uVar22 = lVar21 + 7 + uVar26 & (uVar23 ^ 0xffffffffffffffff);
  if ((uVar22 <= uVar26) || (lVar19 = FUN_00461770(0,uVar22,3,0x22,0xffffffff,0), lVar19 == -1)) {
    puVar24 = *(undefined8 **)(param_1 + 0x16);
    bVar5 = true;
    uVar13 = puVar24[1];
    uVar22 = uVar13 & 0xfffffffffffffff8;
LAB_00435bec:
    puVar17 = (undefined8 *)((long)puVar24 + uVar22);
    if (uVar22 != 0 || puVar24 != puVar11) {
      if (((uVar22 < 0x20) || ((uVar13 & 1) == 0)) || (((ulong)puVar17 & uVar23) != 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00433858("(old_top == (((mbinptr) (((char *) &((av)->bins[((1) - 1) * 2])) - __builtin_offsetof (struct malloc_chunk, fd)))) && old_size == 0) || ((unsigned long) (old_size) >= (unsigned long)((((__builtin_offsetof (struct malloc_chunk, fd_nextsize))+((2 *(sizeof(size_t)) < __alignof__ (long double) ? __alignof__ (long double) : 2 *(sizeof(size_t))) - 1)) & ~((2 *(sizeof(size_t)) < __alignof__ (long double) ? __alignof__ (long double) : 2 *(sizeof(size_t))) - 1))) && ((old_top)->size & 0x1) && ((unsigned long) old_end & pagemask) == 0)"
                     ,"malloc.c",0x942,"sysmalloc");
      }
      if (uVar20 <= uVar22) {
                    /* WARNING: Subroutine does not return */
        FUN_00433858("(unsigned long) (old_size) < (unsigned long) (nb + (unsigned long)((((__builtin_offsetof (struct malloc_chunk, fd_nextsize))+((2 *(sizeof(size_t)) < __alignof__ (long double) ? __alignof__ (long double) : 2 *(sizeof(size_t))) - 1)) & ~((2 *(sizeof(size_t)) < __alignof__ (long double) ? __alignof__ (long double) : 2 *(sizeof(size_t))) - 1))))"
                     ,"malloc.c",0x945,"sysmalloc");
      }
    }
    if (param_1 != &DAT_00525958) {
      uVar13 = (ulong)puVar24 & 0xfffffffffc000000;
      lVar19 = *(long *)(uVar13 + 0x10);
      if (((long)(uVar20 - uVar22) < 1) ||
         (uVar2 = ((uVar20 - uVar22) + (DAT_005262b8 - 1U) &
                  (DAT_005262b8 - 1U ^ 0xffffffffffffffff)) + lVar19, 0x4000000 < uVar2)) {
LAB_00435d38:
        puVar17 = (undefined8 *)FUN_004338d8(uVar26 + 0x40,DAT_005261f0);
        if (puVar17 == (undefined8 *)0x0) goto LAB_0043656c;
        lVar19 = puVar17[2];
        lVar21 = *(long *)(param_1 + 0x21e);
        *puVar17 = param_1;
        puVar17[1] = uVar13;
        uVar13 = uVar22 - 0x20 & 0xfffffffffffffff0;
        *(undefined8 **)(param_1 + 0x16) = puVar17 + 4;
        DAT_00527a78 = DAT_00527a78 + lVar19;
        *(long *)(param_1 + 0x21e) = lVar19 + lVar21;
        uVar22 = uVar13 + 0x10;
        puVar17[5] = lVar19 - 0x20U | 1;
        *(undefined8 *)((long)puVar24 + uVar13 + 0x18) = 1;
        if (uVar13 < 0x20) {
          puVar24[1] = uVar22 | 1;
          *(ulong *)((long)puVar24 + uVar22) = uVar22;
          uVar10 = lVar19 + lVar21;
          puVar25 = puVar17 + 4;
        }
        else {
          *(undefined8 *)((long)puVar24 + uVar13 + 8) = 0x11;
          *(undefined8 *)((long)puVar24 + uVar22) = 0x10;
          puVar24[1] = uVar13 | 5;
          FUN_004346d0(param_1,puVar24);
          uVar10 = *(ulong *)(param_1 + 0x21e);
          puVar25 = *(undefined8 **)(param_1 + 0x16);
        }
      }
      else {
        uVar10 = *(ulong *)(uVar13 + 0x18);
        puVar25 = puVar24;
        if (uVar10 < uVar2) {
          iVar9 = FUN_004026d0(uVar13 + uVar10,uVar2 - uVar10,3);
          if (iVar9 != 0) goto LAB_00435d38;
          puVar25 = *(undefined8 **)(param_1 + 0x16);
          *(ulong *)(uVar13 + 0x18) = uVar2;
        }
        lVar19 = uVar2 - lVar19;
        uVar10 = lVar19 + *(long *)(param_1 + 0x21e);
        *(ulong *)(uVar13 + 0x10) = uVar2;
        *(ulong *)(param_1 + 0x21e) = uVar10;
        puVar24[1] = (uVar13 + uVar2) - (long)puVar24 | 1;
        DAT_00527a78 = DAT_00527a78 + lVar19;
      }
      goto LAB_00435cbc;
    }
    lVar21 = DAT_005261f0 + 0x20 + uVar26;
    if ((DAT_0052595c >> 1 & 1) == 0) {
      uVar13 = (uVar23 + lVar21) - uVar22 & ~uVar23;
      if ((long)uVar13 < 1) {
LAB_00436120:
        uVar13 = uVar23 + uVar22 + uVar13 & ~uVar23;
        goto LAB_0043612c;
      }
LAB_00436074:
      puVar11 = (undefined8 *)(*(code *)PTR_FUN_00526240)(uVar13);
      if (puVar11 == (undefined8 *)0x0) {
        if ((DAT_0052595c >> 1 & 1) != 0) goto LAB_0043612c;
        goto LAB_00436120;
      }
      if (DAT_00527ac8 != (code *)0x0) {
        (*DAT_00527ac8)();
      }
      lVar21 = 0;
      bVar5 = true;
LAB_004360d0:
      puVar25 = DAT_005259b0;
      if (DAT_00526238 == (undefined8 *)0x0) {
        DAT_00526238 = puVar11;
      }
      uVar10 = uVar13 + DAT_005261d0;
      DAT_005261d0 = uVar10;
      if ((bool)(bVar5 & puVar17 == puVar11)) {
        puVar24[1] = uVar13 + uVar22 | 1;
        goto LAB_00435cbc;
      }
      if ((DAT_0052595c >> 1 & 1) == 0) {
        if (uVar22 != 0 && puVar11 < puVar17) {
          FUN_00433f48(3,"break adjusted to free malloc space",puVar11);
          uVar10 = DAT_005261d0;
          puVar25 = DAT_005259b0;
          goto LAB_00435cbc;
        }
        if (uVar22 != 0) {
          DAT_005261d0 = (long)puVar11 + (uVar10 - (long)puVar17);
        }
        if (((ulong)puVar11 & 0xf) == 0) {
          lVar21 = 0;
          puVar17 = puVar11;
        }
        else {
          lVar21 = 0x10 - ((ulong)puVar11 & 0xf);
          puVar17 = (undefined8 *)((long)puVar11 + lVar21);
        }
        lVar19 = (long)puVar11 + lVar21 + uVar22 + uVar13;
        lVar19 = (uVar23 + lVar19 & ~uVar23) + ((lVar21 + uVar22) - lVar19);
        if (lVar19 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00433858("correction >= 0","malloc.c",0xa20,"sysmalloc");
        }
        lVar21 = (*(code *)PTR_FUN_00526240)(lVar19);
        puVar11 = puVar17;
        if (lVar21 == 0) {
          lVar21 = (*(code *)PTR_FUN_00526240)();
          goto LAB_00436294;
        }
        if (DAT_00527ac8 == (code *)0x0) {
        }
        else {
          (*DAT_00527ac8)();
        }
      }
      else {
        if (((ulong)puVar11 & 0xf) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00433858("((unsigned long) ((void*)((char*)(brk) + 2*(sizeof(size_t)))) & ((2 *(sizeof(size_t)) < __alignof__ (long double) ? __alignof__ (long double) : 2 *(sizeof(size_t))) - 1)) == 0"
                       ,"malloc.c",0xa40,"sysmalloc");
        }
        lVar19 = 0;
        if (lVar21 == 0) {
          lVar21 = (*(code *)PTR_FUN_00526240)(0);
LAB_00436294:
          if (lVar21 == 0) goto LAB_0043614c;
          lVar19 = 0;
        }
      }
      uVar10 = DAT_005261d0 + lVar19;
      DAT_005259b0 = puVar11;
      puVar11[1] = (lVar21 - (long)puVar11) + lVar19 | 1;
      puVar25 = puVar11;
      DAT_005261d0 = uVar10;
      if (uVar22 != 0) {
        uVar22 = uVar22 - 0x20 & 0xfffffffffffffff0;
        puVar24[1] = uVar22 | 1;
        *(undefined8 *)((long)puVar24 + uVar22 + 8) = 0x11;
        *(undefined8 *)((long)puVar24 + uVar22 + 0x18) = 0x11;
        if (0x1f < uVar22) {
          FUN_004346d0(&DAT_00525958,puVar24,1);
          uVar10 = DAT_005261d0;
          puVar25 = DAT_005259b0;
        }
      }
    }
    else {
      uVar13 = uVar23 + lVar21 & ~uVar23;
      if (0 < (long)uVar13) goto LAB_00436074;
LAB_0043612c:
      if (uVar13 < 0x100000) {
        uVar13 = 0x100000;
      }
      if ((uVar26 < uVar13) &&
         (puVar11 = (undefined8 *)FUN_00461770(0,uVar13,3,0x22,0xffffffff,0),
         puVar11 != (undefined8 *)0xffffffffffffffff)) {
        lVar21 = (long)puVar11 + uVar13;
        DAT_0052595c = DAT_0052595c | 2;
        if (puVar11 != (undefined8 *)0x0) {
          bVar5 = lVar21 == 0;
          goto LAB_004360d0;
        }
      }
LAB_0043614c:
      uVar10 = DAT_005261d0;
      puVar25 = DAT_005259b0;
    }
    goto LAB_00435cbc;
  }
  puVar24 = (undefined8 *)(lVar19 + 0x10);
  if (((ulong)puVar24 & 0xf) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00433858("((size_t) ((void*)((char*)(mm) + 2*(sizeof(size_t)))) & ((2 *(sizeof(size_t)) < __alignof__ (long double) ? __alignof__ (long double) : 2 *(sizeof(size_t))) - 1)) == 0"
                 ,"malloc.c",0x910,"sysmalloc");
  }
  *(ulong *)(lVar19 + 8) = uVar22 | 2;
  do {
    iVar9 = DAT_00526210;
    cVar3 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(0x526210,0x10);
    if (bVar5) {
      cVar3 = ExclusiveMonitorsStatus();
      DAT_00526210 = DAT_00526210 + 1;
    }
  } while (cVar3 != '\0');
  do {
    iVar7 = DAT_00526218;
    if (iVar9 + 1 <= DAT_00526218) break;
    do {
      bVar5 = DAT_00526218 != iVar7;
      if (bVar5) break;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x526218,0x10);
      if (bVar4) {
        cVar3 = ExclusiveMonitorsStatus();
        DAT_00526218 = iVar9 + 1;
      }
    } while (cVar3 != '\0');
  } while (bVar5);
  do {
    lVar21 = DAT_00526220;
    cVar3 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(0x526220,0x10);
    if (bVar5) {
      cVar3 = ExclusiveMonitorsStatus();
      DAT_00526220 = DAT_00526220 + uVar22;
    }
  } while (cVar3 != '\0');
  do {
    uVar20 = DAT_00526228;
    if (uVar22 + lVar21 <= DAT_00526228) break;
    do {
      bVar5 = DAT_00526228 != uVar20;
      if (bVar5) break;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(0x526228,0x10);
      if (bVar4) {
        cVar3 = ExclusiveMonitorsStatus();
        DAT_00526228 = uVar22 + lVar21;
      }
    } while (cVar3 != '\0');
  } while (bVar5);
LAB_00435d10:
  if ((puVar24 != (undefined8 *)0x0) && (uVar6 = DAT_00527a70, DAT_00527a70 != 0)) {
LAB_0043569c:
    FUN_00401980(puVar24,uVar6 ^ 0xff,param_2);
  }
  return puVar24;
}

