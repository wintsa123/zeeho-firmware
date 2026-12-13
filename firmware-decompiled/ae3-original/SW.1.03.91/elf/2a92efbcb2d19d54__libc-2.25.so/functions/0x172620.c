// 功能：功能未能确认；可见将 0 写入 lVar13 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_00172620
// address: 0x172620
// body: available
// range: 0x172620-0x1732cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x173038 to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x173058 to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x173108 to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x17319c to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x173214 to 0x16f9c0 FUN_0016f9c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined4 * FUN_00172620(undefined4 *param_1,ulong param_2)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  char cVar6;
  undefined *puVar7;
  uint uVar8;
  long lVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  uint uVar12;
  long lVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  char *pcVar16;
  ulong uVar17;
  long lVar18;
  uint uVar19;
  int iVar20;
  undefined4 *puVar21;
  ulong uVar22;
  ulong uVar23;
  undefined4 *puVar24;
  int iVar25;
  ulong uVar26;
  uint local_48;
  uint local_44;
  ulong local_40;
  ulong local_38;
  ulong local_30;
  uint local_28;
  uint local_24;
  ulong local_20;
  uint local_8;
  
  if (param_2 + 0x17 < 0x20) {
    bVar1 = false;
    uVar26 = 0x20;
  }
  else {
    uVar26 = param_2 + 0x17 & 0xfffffffffffffff0;
    bVar1 = 0xffffffffffffffbf < uVar26;
  }
  if (bVar1 || uVar26 < param_2) {
    puVar7 = PTR_00246e40;
    lVar13 = tpidr_el0;
    *(undefined4 *)(puVar7 + lVar13) = 0xc;
    return (undefined4 *)0x0;
  }
  if (param_1 == (undefined4 *)0x0) {
    puVar10 = (undefined4 *)FUN_00171d50(uVar26,0);
    if (puVar10 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (DAT_00249548 == 0) {
      return puVar10;
    }
    memset(puVar10,DAT_00249548 ^ 0xff,param_2);
    return puVar10;
  }
  uVar8 = (uint)(uVar26 >> 4) & 0xfffffff;
  if (uVar26 <= DAT_00249500) {
    uVar19 = uVar8 - 2;
    plVar4 = (long *)(param_1 + ((ulong)uVar19 + 1) * 2);
    lVar13 = *(long *)(param_1 + (ulong)uVar19 * 2 + 2);
    if (lVar13 != 0) {
      lVar18 = *(long *)(lVar13 + 0x10);
      do {
        lVar9 = *plVar4;
        if (lVar9 != lVar13) break;
        cVar6 = '\x01';
        bVar1 = (bool)ExclusiveMonitorPass(plVar4,0x10);
        if (bVar1) {
          *plVar4 = lVar18;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      lVar18 = lVar9;
      if (lVar9 != lVar13) {
        do {
          lVar9 = lVar18;
          if (lVar9 == 0) goto LAB_001726f0;
          lVar13 = *(long *)(lVar9 + 0x10);
          do {
            lVar18 = *plVar4;
            if (lVar18 != lVar9) break;
            cVar6 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(plVar4,0x10);
            if (bVar1) {
              *plVar4 = lVar13;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
        } while (lVar18 != lVar9);
      }
      puVar10 = (undefined4 *)(lVar9 + 0x10);
      if (((uint)(*(ulong *)(lVar9 + 8) >> 4) & 0xfffffff) - 2 == uVar19) goto joined_r0x00172968;
      pcVar16 = "malloc(): memory corruption (fast)";
      goto LAB_00172fac;
    }
  }
LAB_001726f0:
  if (uVar26 < 0x400) {
    uVar19 = uVar8 * 2 - 2;
    puVar10 = *(undefined4 **)(param_1 + (ulong)uVar19 * 2 + 0x1c);
    if (param_1 + (ulong)uVar19 * 2 + 0x16 == puVar10) {
      local_8 = (int)(uVar26 >> 6) + 0x30;
      local_28 = 0x6e;
      uVar22 = (ulong)uVar8;
      local_44 = 0x77;
      local_48 = 0x7c;
      local_40 = 0;
      local_38 = 0;
      local_24 = (int)(uVar26 >> 9) + 0x5b;
      goto LAB_00172830;
    }
    if (puVar10 != (undefined4 *)0x0) {
      lVar13 = *(long *)(puVar10 + 6);
      if (*(undefined4 **)(lVar13 + 0x10) == puVar10) {
        *(ulong *)((long)puVar10 + uVar26 + 8) = *(ulong *)((long)puVar10 + uVar26 + 8) | 1;
        *(long *)(param_1 + (ulong)uVar19 * 2 + 0x1c) = lVar13;
        *(undefined4 **)(lVar13 + 0x10) = param_1 + (ulong)uVar19 * 2 + 0x16;
        if (param_1 != &DAT_002479a0) {
          *(ulong *)(puVar10 + 2) = *(ulong *)(puVar10 + 2) | 4;
        }
        puVar10 = puVar10 + 4;
joined_r0x00172968:
        if (DAT_00249548 == 0) {
          return puVar10;
        }
        memset(puVar10,DAT_00249548 ^ 0xff,param_2);
        return puVar10;
      }
      puVar10 = puVar10 + 4;
      pcVar16 = "malloc(): smallbin double linked list corrupted";
LAB_00172fac:
      FUN_0016fd88(DAT_00247120,pcVar16,puVar10,param_1);
      return (undefined4 *)0x0;
    }
    local_8 = (int)(uVar26 >> 6) + 0x30;
    uVar22 = (ulong)uVar8;
    local_28 = 0x6e;
    local_44 = 0x77;
    local_48 = 0x7c;
    local_40 = 0;
    local_38 = 0;
    local_24 = (int)(uVar26 >> 9) + 0x5b;
  }
  else {
    uVar22 = uVar26 >> 0x12;
    local_38 = uVar26 >> 0xf;
    local_40 = uVar26 >> 0xc;
    if (2 < uVar22) {
      uVar22 = 2;
    }
    local_44 = (int)local_38 + 0x77;
    local_48 = (int)uVar22 + 0x7c;
    local_8 = (int)(uVar26 >> 6) + 0x30;
    uVar22 = (ulong)local_8;
    local_28 = (int)local_40 + 0x6e;
    local_24 = (int)(uVar26 >> 9) + 0x5b;
    if (((0x30 < uVar26 >> 6) && (uVar22 = (ulong)local_24, 0x14 < uVar26 >> 9)) &&
       (uVar22 = (ulong)local_28, 10 < local_40)) {
      uVar19 = local_48;
      if (local_38 < 5) {
        uVar19 = local_44;
      }
      uVar22 = (ulong)uVar19;
    }
    if ((param_1[1] & 1) != 0) goto LAB_00172830;
  }
  FUN_00170108(param_1);
LAB_00172830:
  local_20 = uVar26 >> 6;
  local_30 = uVar26 >> 9;
  puVar3 = param_1 + 0x16;
LAB_00172844:
  iVar25 = 10000;
  do {
    puVar10 = *(undefined4 **)(param_1 + 0x1c);
    if (puVar10 == puVar3) break;
    uVar17 = *(ulong *)(puVar10 + 2);
    puVar24 = *(undefined4 **)(puVar10 + 6);
    if ((uVar17 < 0x11) || (*(ulong *)(param_1 + 0x220) < uVar17)) {
      FUN_0016fd88(DAT_00247120,"malloc(): memory corruption",puVar10 + 4,param_1);
      uVar17 = *(ulong *)(puVar10 + 2) & 0xfffffffffffffff8;
      if (uVar26 < 0x400 && puVar24 == puVar3) goto LAB_001729e8;
    }
    else {
      uVar17 = uVar17 & 0xfffffffffffffff8;
      if (uVar26 < 0x400 && puVar24 == puVar3) {
LAB_001729e8:
        puVar14 = *(undefined4 **)(param_1 + 0x18);
        if ((puVar14 == puVar10) && (uVar26 + 0x20 < uVar17)) {
          lVar13 = (long)puVar10 + uVar26;
          *(long *)(param_1 + 0x1a) = lVar13;
          *(long *)(param_1 + 0x1c) = lVar13;
          *(long *)(param_1 + 0x18) = lVar13;
          uVar22 = uVar17 - uVar26;
          *(undefined4 **)(lVar13 + 0x10) = puVar3;
          *(undefined4 **)(lVar13 + 0x18) = puVar3;
          if (0x3ff < uVar22) {
            *(undefined8 *)(lVar13 + 0x20) = 0;
            *(undefined8 *)(lVar13 + 0x28) = 0;
          }
          uVar8 = DAT_00249548;
          puVar10 = puVar14 + 4;
          *(ulong *)(puVar14 + 2) = uVar26 | 1 | (ulong)(param_1 != &DAT_002479a0) << 2;
          *(ulong *)(lVar13 + 8) = uVar22 | 1;
          *(ulong *)((long)puVar14 + uVar17) = uVar22;
joined_r0x00172a54:
          if (uVar8 == 0) {
            return puVar10;
          }
          goto LAB_00172f54;
        }
      }
    }
    *(undefined4 **)(param_1 + 0x1c) = puVar24;
    *(undefined4 **)(puVar24 + 4) = puVar3;
    if (uVar26 == uVar17) {
      *(ulong *)((long)puVar10 + uVar26 + 8) = *(ulong *)((long)puVar10 + uVar26 + 8) | 1;
      if (param_1 != &DAT_002479a0) {
        *(ulong *)(puVar10 + 2) = *(ulong *)(puVar10 + 2) | 4;
      }
      puVar10 = puVar10 + 4;
      uVar8 = DAT_00249548;
      goto joined_r0x00172c50;
    }
    if (uVar17 < 0x400) {
      uVar19 = (uint)(uVar17 >> 4) & 0xfffffff;
      puVar14 = param_1 + (long)(int)((uVar19 - 1) * 2) * 2 + 0x16;
      puVar24 = *(undefined4 **)(param_1 + (long)(int)((uVar19 - 1) * 2) * 2 + 0x1a);
    }
    else {
      if (uVar17 >> 6 < 0x31) {
        uVar19 = (int)(uVar17 >> 6) + 0x30;
LAB_00172900:
        puVar14 = param_1 + (long)(int)((uVar19 - 1) * 2) * 2 + 0x16;
        puVar24 = *(undefined4 **)(param_1 + (long)(int)((uVar19 - 1) * 2) * 2 + 0x1a);
        puVar21 = puVar14;
        if (puVar14 == puVar24) {
LAB_001729b4:
          *(undefined4 **)(puVar10 + 8) = puVar10;
          *(undefined4 **)(puVar10 + 10) = puVar10;
          puVar24 = puVar14;
          goto LAB_0017286c;
        }
      }
      else {
        if (0x14 < uVar17 >> 9) {
          if (uVar17 >> 0xc < 0xb) {
            uVar19 = (int)(uVar17 >> 0xc) + 0x6e;
          }
          else if (uVar17 >> 0xf < 5) {
            uVar19 = (int)(uVar17 >> 0xf) + 0x77;
          }
          else {
            uVar23 = uVar17 >> 0x12;
            if (2 < uVar23) {
              uVar23 = 2;
            }
            uVar19 = (int)uVar23 + 0x7c;
          }
          goto LAB_00172900;
        }
        iVar20 = (int)(uVar17 >> 9);
        uVar19 = iVar20 + 0x5b;
        iVar20 = iVar20 + 0x5a;
        puVar14 = param_1 + (long)(iVar20 * 2) * 2 + 0x16;
        puVar24 = *(undefined4 **)(param_1 + (long)(iVar20 * 2) * 2 + 0x1a);
        puVar21 = puVar14;
        if (puVar14 == puVar24) goto LAB_001729b4;
      }
      puVar14 = *(undefined4 **)(puVar21 + 6);
      uVar17 = uVar17 | 1;
      if (((uint)*(ulong *)(puVar14 + 2) >> 2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0016f9c0("chunk_main_arena (bck->bk)","malloc.c",0xde7,"_int_malloc");
      }
      if (uVar17 < *(ulong *)(puVar14 + 2)) {
        lVar13 = *(long *)(puVar24 + 10);
        *(undefined4 **)(puVar10 + 8) = puVar24;
        *(long *)(puVar10 + 10) = lVar13;
        *(undefined4 **)(lVar13 + 0x20) = puVar10;
        *(undefined4 **)(puVar24 + 10) = puVar10;
        puVar24 = puVar21;
      }
      else {
        uVar23 = *(ulong *)(puVar24 + 2);
        if (((uint)uVar23 >> 2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0016f9c0("chunk_main_arena (fwd)","malloc.c",0xdf4,"_int_malloc");
        }
        while (uVar17 < uVar23) {
          puVar24 = *(undefined4 **)(puVar24 + 8);
          uVar23 = *(ulong *)(puVar24 + 2);
          if (((uint)uVar23 >> 2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0016f9c0("chunk_main_arena (fwd)","malloc.c",0xdf8,"_int_malloc");
          }
        }
        if (uVar17 == uVar23) {
          puVar14 = *(undefined4 **)(*(undefined4 **)(puVar24 + 4) + 6);
          puVar24 = *(undefined4 **)(puVar24 + 4);
        }
        else {
          uVar11 = *(undefined8 *)(puVar24 + 10);
          *(undefined4 **)(puVar10 + 8) = puVar24;
          *(undefined8 *)(puVar10 + 10) = uVar11;
          *(undefined4 **)(puVar24 + 10) = puVar10;
          puVar14 = *(undefined4 **)(puVar24 + 6);
          *(undefined4 **)(*(long *)(puVar10 + 10) + 0x20) = puVar10;
        }
      }
    }
LAB_0017286c:
    iVar25 = iVar25 + -1;
    param_1[(long)((int)uVar19 >> 5) + 0x216] =
         param_1[(long)((int)uVar19 >> 5) + 0x216] | 1 << (ulong)(uVar19 & 0x1f);
    *(undefined4 **)(puVar10 + 4) = puVar24;
    *(undefined4 **)(puVar10 + 6) = puVar14;
    *(undefined4 **)(puVar24 + 6) = puVar10;
    *(undefined4 **)(puVar14 + 4) = puVar10;
  } while (iVar25 != 0);
  if (0x3ff < uVar26) {
    puVar5 = (undefined8 *)(param_1 + ((ulong)((int)uVar22 * 2 - 2) + 0xd) * 2);
    puVar15 = (undefined8 *)*puVar5;
    if ((puVar15 != puVar5 + -2) && (uVar26 <= (ulong)puVar15[1])) {
      lVar13 = puVar15[5];
      uVar22 = *(ulong *)(lVar13 + 8);
      while (uVar17 = uVar22 & 0xfffffffffffffff8, uVar17 < uVar26) {
        lVar13 = *(long *)(lVar13 + 0x28);
        uVar22 = *(ulong *)(lVar13 + 8);
      }
      lVar9 = *(long *)(lVar13 + 0x10);
      lVar18 = lVar9;
      if ((puVar5[1] != lVar13) && (*(ulong *)(lVar9 + 8) == uVar22)) {
        lVar18 = *(long *)(lVar9 + 0x10);
        lVar13 = lVar9;
      }
      uVar22 = uVar17 - uVar26;
      lVar9 = *(long *)(lVar13 + 0x18);
      if ((lVar13 == *(long *)(lVar18 + 0x18)) && (lVar13 == *(long *)(lVar9 + 0x10))) {
        uVar23 = *(ulong *)(lVar13 + 8);
        *(long *)(lVar18 + 0x18) = lVar9;
        *(long *)(lVar9 + 0x10) = lVar18;
        if ((0x3ff < uVar23) && (lVar9 = *(long *)(lVar13 + 0x20), lVar9 != 0)) {
          if ((lVar13 != *(long *)(lVar9 + 0x28)) ||
             (lVar13 != *(long *)(*(long *)(lVar13 + 0x28) + 0x20))) {
            FUN_0016fd88(DAT_00247120,"corrupted double-linked list (not small)",lVar13,param_1);
            lVar9 = *(long *)(lVar13 + 0x20);
          }
          if (*(long *)(lVar18 + 0x20) == 0) {
            if (lVar13 == lVar9) {
              *(long *)(lVar18 + 0x20) = lVar18;
              *(long *)(lVar18 + 0x28) = lVar18;
            }
            else {
              *(long *)(lVar18 + 0x20) = lVar9;
              *(undefined8 *)(lVar18 + 0x28) = *(undefined8 *)(lVar13 + 0x28);
              *(long *)(*(long *)(lVar13 + 0x20) + 0x28) = lVar18;
              *(long *)(*(long *)(lVar13 + 0x28) + 0x20) = lVar18;
            }
          }
          else {
            *(undefined8 *)(lVar9 + 0x28) = *(undefined8 *)(lVar13 + 0x28);
            *(long *)(*(long *)(lVar13 + 0x28) + 0x20) = lVar9;
          }
        }
      }
      else {
        FUN_0016fd88(DAT_00247120,"corrupted double-linked list",lVar13,param_1);
      }
      puVar10 = (undefined4 *)(lVar13 + 0x10);
      if (0x1f < uVar22) {
        lVar9 = *(long *)(param_1 + 0x1a);
        lVar18 = lVar13 + uVar26;
        if (*(undefined4 **)(lVar9 + 0x18) == puVar3) {
          *(long *)(lVar18 + 0x10) = lVar9;
          *(undefined4 **)(lVar18 + 0x18) = puVar3;
          *(long *)(param_1 + 0x1a) = lVar18;
          *(long *)(lVar9 + 0x18) = lVar18;
          if (0x3ff < uVar22) {
            *(undefined8 *)(lVar18 + 0x20) = 0;
            *(undefined8 *)(lVar18 + 0x28) = 0;
          }
          *(ulong *)(lVar13 + 8) = uVar26 | 1 | (ulong)(param_1 != &DAT_002479a0) << 2;
          *(ulong *)(lVar18 + 8) = uVar22 | 1;
          *(ulong *)(lVar13 + uVar17) = uVar22;
          uVar8 = DAT_00249548;
          goto joined_r0x00172c50;
        }
        pcVar16 = "malloc(): corrupted unsorted chunks";
        goto LAB_00172fac;
      }
      *(ulong *)(lVar13 + uVar17 + 8) = *(ulong *)(lVar13 + uVar17 + 8) | 1;
      uVar8 = DAT_00249548;
      if (param_1 != &DAT_002479a0) {
        *(ulong *)(lVar13 + 8) = *(ulong *)(lVar13 + 8) | 4;
        uVar8 = DAT_00249548;
      }
joined_r0x00172c50:
      DAT_00249548 = uVar8;
      if (uVar8 == 0) {
        return puVar10;
      }
LAB_00172f54:
      memset(puVar10,uVar8 ^ 0xff,param_2);
      return puVar10;
    }
  }
  uVar19 = (int)uVar22 + 1;
  uVar17 = (ulong)(uVar19 >> 5);
  uVar12 = 1 << (ulong)(uVar19 & 0x1f);
  puVar10 = param_1 + (uVar22 & 0x7fffffff) * 4 + 0x16;
  uVar19 = param_1[uVar17 + 0x216];
  uVar22 = uVar17;
  while( true ) {
    if (uVar12 == 0 || uVar19 < uVar12) {
      do {
        uVar2 = (int)uVar17 + 1;
        uVar17 = (ulong)uVar2;
        if (uVar2 == 4) {
          lVar13 = *(long *)(param_1 + 0x16);
          uVar22 = *(ulong *)(lVar13 + 8) & 0xfffffffffffffff8;
          if (uVar26 + 0x20 <= uVar22) {
            *(ulong *)(param_1 + 0x16) = lVar13 + uVar26;
            uVar8 = DAT_00249548;
            *(ulong *)(lVar13 + 8) = uVar26 | 1 | (ulong)(param_1 != &DAT_002479a0) << 2;
            *(ulong *)(lVar13 + uVar26 + 8) = uVar22 - uVar26 | 1;
            puVar10 = (undefined4 *)(lVar13 + 0x10);
            goto joined_r0x00172a54;
          }
          if ((param_1[1] & 1) != 0) {
            puVar10 = (undefined4 *)FUN_00171d50(uVar26,param_1);
            if (puVar10 == (undefined4 *)0x0) {
              return (undefined4 *)0x0;
            }
            if (DAT_00249548 == 0) {
              return puVar10;
            }
            memset(puVar10,DAT_00249548 ^ 0xff,param_2);
            return puVar10;
          }
          FUN_00170108(param_1);
          uVar22 = (ulong)uVar8;
          if ((((0x3ff < uVar26) && (uVar22 = (ulong)local_8, 0x30 < local_20)) &&
              (uVar22 = (ulong)local_24, 0x14 < local_30)) &&
             (uVar22 = (ulong)local_28, 10 < local_40)) {
            uVar19 = local_44;
            if (4 < local_38) {
              uVar19 = local_48;
            }
            uVar22 = (ulong)uVar19;
          }
          goto LAB_00172844;
        }
        uVar19 = param_1[uVar17 + 0x216];
      } while (uVar19 == 0);
      uVar12 = 1;
      puVar10 = param_1 + (ulong)(uVar2 * 0x40 - 2) * 2 + 0x16;
      uVar22 = uVar17;
    }
    while ((uVar12 & uVar19) == 0) {
      puVar10 = puVar10 + 4;
      uVar12 = uVar12 << 1;
      if (uVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0016f9c0("bit != 0","malloc.c",0xe84,"_int_malloc");
      }
    }
    puVar24 = *(undefined4 **)(puVar10 + 6);
    if (puVar10 != puVar24) break;
    uVar19 = uVar19 & (uVar12 ^ 0xffffffff);
    puVar10 = puVar10 + 4;
    uVar12 = uVar12 << 1;
    param_1[uVar22 + 0x216] = uVar19;
  }
  uVar22 = *(ulong *)(puVar24 + 2);
  uVar17 = uVar22 & 0xfffffffffffffff8;
  if (uVar17 < uVar26) {
                    /* WARNING: Subroutine does not return */
    FUN_0016f9c0("(unsigned long) (size) >= (unsigned long) (nb)","malloc.c",0xe97,"_int_malloc");
  }
  lVar13 = *(long *)(puVar24 + 4);
  lVar18 = *(long *)(puVar24 + 6);
  uVar23 = uVar17 - uVar26;
  if ((*(undefined4 **)(lVar13 + 0x18) == puVar24) && (*(undefined4 **)(lVar18 + 0x10) == puVar24))
  {
    *(long *)(lVar13 + 0x18) = lVar18;
    *(long *)(lVar18 + 0x10) = lVar13;
    if ((0x3ff < uVar22) && (puVar10 = *(undefined4 **)(puVar24 + 8), puVar10 != (undefined4 *)0x0))
    {
      if ((*(undefined4 **)(puVar10 + 10) != puVar24) ||
         (*(undefined4 **)(*(long *)(puVar24 + 10) + 0x20) != puVar24)) {
        FUN_0016fd88(DAT_00247120,"corrupted double-linked list (not small)",puVar24,param_1);
        puVar10 = *(undefined4 **)(puVar24 + 8);
      }
      if (*(long *)(lVar13 + 0x20) == 0) {
        if (puVar24 == puVar10) {
          *(long *)(lVar13 + 0x20) = lVar13;
          *(long *)(lVar13 + 0x28) = lVar13;
        }
        else {
          *(undefined4 **)(lVar13 + 0x20) = puVar10;
          *(undefined8 *)(lVar13 + 0x28) = *(undefined8 *)(puVar24 + 10);
          *(long *)(*(long *)(puVar24 + 8) + 0x28) = lVar13;
          *(long *)(*(long *)(puVar24 + 10) + 0x20) = lVar13;
        }
      }
      else {
        *(undefined8 *)(puVar10 + 10) = *(undefined8 *)(puVar24 + 10);
        *(undefined4 **)(*(long *)(puVar24 + 10) + 0x20) = puVar10;
      }
    }
  }
  else {
    FUN_0016fd88(DAT_00247120,"corrupted double-linked list",puVar24,param_1);
  }
  puVar10 = puVar24 + 4;
  if (uVar23 < 0x20) {
    *(ulong *)((long)puVar24 + uVar17 + 8) = *(ulong *)((long)puVar24 + uVar17 + 8) | 1;
    uVar8 = DAT_00249548;
    if (param_1 != &DAT_002479a0) {
      *(ulong *)(puVar24 + 2) = *(ulong *)(puVar24 + 2) | 4;
      uVar8 = DAT_00249548;
    }
    goto joined_r0x00172c50;
  }
  lVar18 = *(long *)(param_1 + 0x1a);
  lVar13 = (long)puVar24 + uVar26;
  if (*(undefined4 **)(lVar18 + 0x18) != puVar3) {
    pcVar16 = "malloc(): corrupted unsorted chunks 2";
    goto LAB_00172fac;
  }
  *(long *)(lVar13 + 0x10) = lVar18;
  *(undefined4 **)(lVar13 + 0x18) = puVar3;
  *(long *)(param_1 + 0x1a) = lVar13;
  *(long *)(lVar18 + 0x18) = lVar13;
  if (uVar26 < 0x400) {
    *(long *)(param_1 + 0x18) = lVar13;
  }
  if (0x3ff < uVar23) {
    *(undefined8 *)(lVar13 + 0x20) = 0;
    *(undefined8 *)(lVar13 + 0x28) = 0;
  }
  *(ulong *)(puVar24 + 2) = uVar26 | 1 | (ulong)(param_1 != &DAT_002479a0) << 2;
  *(ulong *)(lVar13 + 8) = uVar23 | 1;
  *(ulong *)((long)puVar24 + uVar17) = uVar23;
  uVar8 = DAT_00249548;
  goto joined_r0x00172c50;
}

