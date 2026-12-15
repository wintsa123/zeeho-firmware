// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_0049c4a8
// address: 0x49c4a8
// body: available
// range: 0x49c4a8-0x49cd5b inclusive
// range: 0x49cd60-0x49cd7b inclusive
// range: 0x49cd80-0x49ce13 inclusive
// range: 0x49ce18-0x49cedb inclusive
// range: 0x49cee0-0x49d09b inclusive
// range: 0x49d0a0-0x49d28b inclusive
// range: 0x49d290-0x49d2eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x49cf54 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x49d098 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x49d198 to 0x495308 FUN_00495308 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x49d1ac to 0x495308 FUN_00495308 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x49d1c8 to 0x495308 FUN_00495308 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x49d1e8 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x49d228 to 0x495308 FUN_00495308 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer b
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_0049c4a8(undefined *param_1,long *param_2,uint param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  ushort uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long *plVar15;
  undefined *puVar16;
  long *plVar18;
  long *plVar17;
  char *pcVar19;
  long lVar20;
  long lVar21;
  undefined8 uVar22;
  char *pcVar23;
  uint uVar24;
  long lVar25;
  long *plVar26;
  long lVar27;
  int *piVar28;
  int *piVar29;
  long lVar30;
  uint uVar31;
  undefined1 *puVar32;
  ulong *puVar33;
  ulong uVar34;
  undefined1 *puVar35;
  uint uVar36;
  long lVar37;
  uint *puVar38;
  ulong uVar39;
  int *piVar40;
  uint *puVar41;
  long alStack_500 [128];
  ulong local_80;
  undefined1 *local_78;
  uint *local_70;
  int *local_58;
  int *local_48;
  char local_39;
  long local_38;
  undefined8 local_30;
  undefined *local_28;
  int local_20;
  undefined4 local_1c;
  long local_18;
  char *local_10;
  long local_8;
  
  lVar37 = -((ulong)(param_3 + 2) * 0x18 + 0x1e & 0x3ffffffff0);
  puVar7 = (undefined1 *)((long)alStack_500 + lVar37 + 0x400);
  local_58 = (int *)((long)alStack_500 + lVar37 + 0x400);
  puVar32 = (undefined1 *)((long)alStack_500 + lVar37 + 0x400);
  uVar13 = 1;
  param_1[0x314] = param_1[0x314] & 0x80 | param_1[0x314] & 0x1f | 0x20;
  *(undefined4 *)((long)alStack_500 + lVar37 + 0x400) = 0;
  *(undefined **)((long)alStack_500 + lVar37 + 0x408) = param_1;
  *(long *)((long)alStack_500 + lVar37 + 0x410) = (long)alStack_500 + lVar37 + 0x418;
  if (param_3 == 0) {
    uVar36 = 1;
    lVar27 = 0;
    puVar16 = param_1;
  }
  else {
    uVar36 = param_3 + 1;
    do {
      lVar30 = uVar13 * 0x18;
      uVar12 = (int)uVar13 + 1;
      uVar13 = (ulong)uVar12;
      lVar25 = *param_2;
      lVar27 = lVar30 + lVar37 + -0x100;
      *(undefined4 *)((long)alStack_500 + lVar30 + lVar37 + 0x400) = 0;
      *(long *)((long)alStack_500 + lVar27 + 0x508) = lVar25;
      *(ulong *)((long)alStack_500 + lVar27 + 0x510) =
           (long)alStack_500 + (ulong)uVar12 * 0x18 + lVar37 + 0x400;
      *(byte *)(lVar25 + 0x314) =
           *(byte *)(lVar25 + 0x314) & 0x80 | *(byte *)(lVar25 + 0x314) & 0x1f | 0x20;
      param_2 = param_2 + 1;
    } while (uVar12 != uVar36);
    lVar27 = (ulong)param_3 * 0x18;
    puVar16 = *(undefined **)((long)alStack_500 + lVar37 + 0x408);
  }
  lVar25 = tpidr_el0;
  local_48 = (int *)((long)alStack_500 + lVar27 + lVar37 + 0x400);
  local_38 = 0;
  iVar1 = *(int *)((undefined *)0x80 + lVar25);
  *(undefined4 *)((undefined *)0x80 + lVar25) = 0;
  local_48[4] = 0;
  local_48[5] = 0;
  *(undefined4 *)((long)alStack_500 + lVar37 + 0x400) = 1;
  local_80 = 0;
  local_78 = (undefined1 *)0x0;
  puVar8 = (undefined1 *)((long)alStack_500 + lVar37 + 0x400);
  puVar9 = (undefined1 *)0x0;
  piVar40 = (int *)((long)alStack_500 + lVar37 + 0x400);
  if (*(long *)(puVar16 + 0x2b8) == 0) goto LAB_0049ce64;
LAB_0049c5b0:
  puVar6 = puVar8;
  puVar35 = puVar9;
  puVar7 = local_78;
  if (*(long *)(puVar16 + 0x48) == 0) goto LAB_0049cec4;
LAB_0049c5b8:
  puVar33 = *(ulong **)(puVar16 + 0x10);
  lVar37 = *(long *)(*(long *)(puVar16 + 0x68) + 8);
  uVar13 = *puVar33;
  puVar7 = puVar6;
  local_28 = puVar16;
  local_20 = param_4;
  local_1c = param_5;
  local_18 = lVar37;
  if (uVar13 == 0) goto LAB_0049ced4;
  uVar34 = 0;
  puVar8 = puVar6;
  piVar40 = local_58;
LAB_0049c5ec:
  puVar7 = puVar8;
  if (uVar13 == 1) {
    pcVar23 = (char *)(lVar37 + puVar33[1]);
    lVar27 = FUN_00401f70(pcVar23,0x24);
    pcVar19 = pcVar23;
    if ((lVar27 != 0) && (lVar27 = FUN_00490ba0(lVar27,0), lVar27 != 0)) {
      if (DAT_00525130 != 0) {
LAB_0049d214:
                    /* WARNING: Subroutine does not return */
        FUN_00495308(0,pcVar23,0,"DST not allowed in SUID/SGID programs");
      }
      lVar30 = FUN_00401240(pcVar23);
      if (*(long *)(puVar16 + 0x338) == 0) {
        if (**(char **)(puVar16 + 8) != '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("(l)->l_name[0] == \'\\0\' || 0","dl-deps.c",0xf9,"_dl_map_object_deps");
        }
        lVar20 = FUN_00497160();
        *(long *)(puVar16 + 0x338) = lVar20;
        if (!(0xfffffffffffffffc < lVar20 - 1U && lVar20 != -2)) goto LAB_0049cb74;
LAB_0049cbf8:
        uVar13 = 0;
      }
      else {
        if (*(long *)(puVar16 + 0x338) == -1) goto LAB_0049cbf8;
LAB_0049cb74:
        uVar13 = FUN_00401240();
      }
      uVar39 = DAT_00529db8;
      if (DAT_00529db8 < 3) {
        uVar39 = 3;
      }
      if (uVar39 < uVar13) {
        uVar39 = uVar13;
      }
      if (4 < uVar39) {
        lVar30 = lVar30 + (uVar39 - 4) * lVar27;
      }
      lVar27 = -(lVar30 + 0x1eU & 0xfffffffffffffff0);
      puVar7 = puVar8 + lVar27;
      pcVar19 = (char *)FUN_00490c78(puVar16,pcVar23,(long)puVar8 + lVar27,0);
      if (*pcVar19 == '\0') {
LAB_0049cca8:
        puVar7 = puVar8 + lVar27;
        if ((DAT_00529e38 & 1) != 0) {
          FUN_00495cd0("cannot load auxiliary `%s\' because of empty dynamic string token substitution\n"
                       ,pcVar23);
          puVar7 = puVar8 + lVar27;
        }
        goto LAB_0049c654;
      }
    }
    local_10 = pcVar19;
    iVar11 = FUN_00495570(&local_30,&local_38,&local_39,FUN_0049c460,&local_28);
    lVar27 = local_8;
    if (local_38 != 0) {
LAB_0049ccc8:
      lVar30 = local_38;
      lVar27 = FUN_00401240(local_38);
      lVar37 = -(lVar27 + 0x1fU & 0xfffffffffffffff0);
      lVar20 = FUN_00401d00((long)puVar7 + lVar37,lVar30,lVar27 + 1);
      lVar21 = FUN_00401240(local_30);
      lVar27 = -(lVar21 + 0x1fU & 0xfffffffffffffff0);
      puVar8 = puVar7 + lVar27 + lVar37;
      puVar9 = puVar7 + lVar27 + lVar37;
      local_30 = FUN_00401d00(puVar7 + lVar27 + lVar37,local_30,lVar21 + 1);
      if (local_39 != '\0') {
        FUN_00437fd0(lVar30);
      }
      if (iVar11 == 0) {
        iVar11 = -1;
      }
      local_38 = lVar20;
      if (*(int *)((undefined *)0x80 + lVar25) == 0 && iVar1 != 0) {
LAB_0049cd50:
        *(int *)((undefined *)0x80 + lVar25) = iVar1;
        puVar9 = puVar8;
      }
LAB_0049c6f4:
      local_80 = *(ulong *)(param_1 + 0x3b8);
      if (local_80 != 0) {
        if ((param_1[0x314] & 3) == 2) {
          if (*(long *)(param_1 + 0x2b8) != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("map->l_searchlist.r_list == ((void *)0)","dl-deps.c",0x1ed,
                         "_dl_map_object_deps");
          }
        }
        else {
          local_80 = 0;
        }
      }
      plVar15 = (long *)FUN_00437870((ulong)(uVar36 * 2 + 1) << 3);
      if (plVar15 == (long *)0x0) goto LAB_0049d1b0;
      uVar13 = 0;
      plVar26 = plVar15 + (uVar36 + 1);
      *(long **)(param_1 + 0x2b8) = plVar26;
      *(uint *)(param_1 + 0x2c0) = uVar36;
      do {
        if (param_4 == 0) {
          lVar37 = *(long *)(puVar32 + 8);
LAB_0049c750:
          plVar26[uVar13] = lVar37;
          uVar13 = (ulong)((int)uVar13 + 1);
          plVar26 = *(long **)(param_1 + 0x2b8);
          *(byte *)(*(long *)(puVar32 + 8) + 0x314) =
               *(byte *)(*(long *)(puVar32 + 8) + 0x314) & 0x9f;
          puVar32 = *(undefined1 **)(puVar32 + 0x10);
        }
        else {
          lVar37 = *(long *)(puVar32 + 8);
          if ((*(byte *)(lVar37 + 0x315) >> 1 & 1) == 0) goto LAB_0049c750;
          *(int *)(param_1 + 0x2c0) = *(int *)(param_1 + 0x2c0) + -1;
          *(byte *)(lVar37 + 0x314) = *(byte *)(lVar37 + 0x314) & 0x9f;
          puVar32 = *(undefined1 **)(puVar32 + 0x10);
        }
      } while (puVar32 != (undefined1 *)0x0);
      uVar36 = (uint)uVar13;
      if ((((DAT_00529e38 >> 0xb & 1) == 0) || (param_1 != PTR_DAT_005267d0)) || (uVar36 == 0)) {
        puVar16 = (undefined *)*plVar26;
      }
      else {
        lVar37 = 0;
        do {
          puVar16 = *(undefined **)((long)plVar26 + lVar37);
          if ((param_1 != puVar16) &&
             ((*(long *)(puVar16 + 0x388) == 0 || (*(int *)(*(long *)(puVar16 + 0x388) + 8) == 0))))
          {
            if ((*(long *)(puVar16 + 0x1e0) != 0) || (*(long *)(puVar16 + 0x1d0) != 0)) {
                    /* WARNING: Subroutine does not return */
              FUN_00495308(0x16,*(undefined8 *)(puVar16 + 8),0,
                           "Filters not supported with LD_TRACE_PRELINKING");
            }
            uVar12 = FUN_0049c3d8(plVar15,puVar16);
            if (uVar36 < uVar12) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("cnt <= nlist","dl-deps.c",0x225,"_dl_map_object_deps");
            }
            if (uVar12 != 0) {
              uVar31 = 1;
              *(byte *)(*plVar15 + 0x314) = *(byte *)(*plVar15 + 0x314) & 0x9f;
              plVar26 = plVar15;
              if (uVar12 != 1) {
                do {
                  plVar26 = plVar26 + 1;
                  *(byte *)(*plVar26 + 0x314) = *(byte *)(*plVar26 + 0x314) & 0x9f;
                  if ((uVar31 != 0) && (*(long *)(*plVar26 + 0xc0) != 0)) {
                    puVar16[0x315] = puVar16[0x315] | 0x80;
                  }
                  uVar31 = uVar31 + 1;
                } while (uVar12 != uVar31);
              }
            }
            plVar26 = (long *)FUN_00437870((ulong)uVar12 * 8 + 0x10);
            *(long **)(puVar16 + 0x388) = plVar26;
            if (plVar26 == (long *)0x0) {
LAB_0049d1b0:
                    /* WARNING: Subroutine does not return */
              FUN_00495308(0xc,*(undefined8 *)(param_1 + 8),0,"cannot allocate symbol search list");
            }
            *(uint *)(plVar26 + 1) = uVar12;
            *plVar26 = (long)(plVar26 + 2);
            FUN_00401d00(plVar26 + 2,plVar15,(ulong)uVar12 * 8);
            plVar26 = *(long **)(param_1 + 0x2b8);
          }
          lVar37 = lVar37 + 8;
        } while (lVar37 != ((ulong)(uVar36 - 1) + 1) * 8);
        puVar16 = (undefined *)*plVar26;
      }
      if (param_1 != puVar16) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("map->l_searchlist.r_list[0] == map","dl-deps.c",0x23e,"_dl_map_object_deps");
      }
      puVar41 = *(uint **)(param_1 + 0x3c0);
      if (puVar41 == (uint *)0x0) {
        local_70 = (uint *)0x0;
        FUN_00401d00(plVar15,plVar26);
        if (uVar36 < 2) {
          plVar15[uVar13] = 0;
          DataMemoryBarrier(2,3);
          *(long **)(param_1 + 0x3b8) = plVar15;
          param_1[0x316] = param_1[0x316] | 1;
          goto LAB_0049cdd8;
        }
LAB_0049c920:
        lVar37 = -(uVar13 * 2 + 0x10 & 0x3fffffff0);
        FUN_00401980((long)puVar9 + lVar37,0);
        uVar34 = 1;
        uVar39 = 2;
        uVar12 = 1;
LAB_0049c95c:
        do {
          sVar3 = *(short *)(puVar9 + uVar34 * 2 + lVar37);
          lVar27 = plVar15[uVar34];
          *(short *)(puVar9 + uVar34 * 2 + lVar37) = sVar3 + 1;
          uVar24 = (uint)uVar39;
          uVar31 = uVar36;
          while( true ) {
            uVar31 = uVar31 - 1;
            uVar5 = (ulong)uVar31;
            if (uVar31 <= uVar12) break;
            plVar26 = *(long **)(plVar15[uVar5] + 0x3b8);
            if (plVar26 != (long *)0x0) {
              while (lVar25 = *plVar26, lVar25 != 0) {
                plVar26 = plVar26 + 1;
                if (lVar27 == lVar25) {
                  FUN_00401640(plVar15 + uVar34,plVar15 + uVar39,(ulong)(uVar31 - uVar12) << 3);
                  uVar4 = *(ushort *)(puVar9 + uVar39 * 2 + lVar37);
                  plVar15[uVar5] = lVar27;
                  if (uVar36 - uVar12 < (uint)uVar4) goto LAB_0049c9d8;
                  FUN_00401640(puVar9 + uVar34 * 2 + lVar37,puVar9 + uVar39 * 2 + lVar37,
                               (ulong)(uVar31 - uVar12) << 1);
                  *(short *)(puVar9 + uVar5 * 2 + lVar37) = sVar3 + 1;
                  goto LAB_0049c95c;
                }
              }
            }
          }
          if (uVar24 == uVar36) goto LAB_0049cda0;
LAB_0049c9d8:
          FUN_00401980(puVar9 + uVar39 * 2 + lVar37,0,(ulong)(uVar36 - uVar24) << 1);
          uVar34 = uVar39;
          uVar39 = (ulong)(uVar24 + 1);
          uVar12 = uVar24;
        } while( true );
      }
      if (1 < uVar36) {
        plVar17 = plVar26 + 1;
        do {
          plVar18 = plVar17 + 1;
          bVar2 = *(byte *)(*plVar17 + 0x314);
          *(byte *)(*plVar17 + 0x314) = bVar2 & 0x80 | bVar2 & 0x1f | 0x20;
          plVar17 = plVar18;
        } while (plVar18 != plVar26 + (ulong)(uVar36 - 2) + 2);
        uVar12 = *puVar41;
        if (uVar12 != 0) goto LAB_0049c81c;
        local_70 = (uint *)0x0;
LAB_0049c8e4:
        uVar12 = 1;
        plVar17 = plVar26;
        do {
          plVar17 = plVar17 + 1;
          uVar12 = uVar12 + 1;
          *(byte *)(*plVar17 + 0x314) = *(byte *)(*plVar17 + 0x314) & 0x9f;
        } while (uVar12 < uVar36);
        FUN_00401d00(plVar15,plVar26,uVar13 << 3);
        goto LAB_0049c920;
      }
      uVar12 = *puVar41;
      if (uVar12 == 0) {
        local_70 = (uint *)0x0;
      }
      else {
LAB_0049c81c:
        puVar38 = puVar41 + 2;
        uVar31 = 0;
        local_70 = (uint *)0x0;
        do {
          while ((*(byte *)(*(long *)(puVar38 + (ulong)uVar31 * 2) + 0x314) & 0x60) != 0) {
            local_70 = (uint *)FUN_00437870(((ulong)*(uint *)(param_1 + 0x3c8) + 1) * 8);
            if (local_70 != (uint *)0x0) {
              FUN_00401d00(local_70 + 2,puVar38,(ulong)uVar31 << 3);
              uVar24 = *puVar41;
              uVar12 = uVar31 + 1;
              if (uVar12 < uVar24) {
                do {
                  if ((*(byte *)(*(long *)(puVar38 + (ulong)uVar12 * 2) + 0x314) & 0x60) == 0) {
                    uVar34 = (ulong)uVar31;
                    uVar31 = uVar31 + 1;
                    *(long *)(local_70 + uVar34 * 2 + 2) = *(long *)(puVar38 + (ulong)uVar12 * 2);
                  }
                  uVar12 = uVar12 + 1;
                } while (uVar24 != uVar12);
                uVar12 = uVar24;
                uVar24 = uVar31;
              }
              else {
                uVar24 = uVar31;
              }
              uVar31 = uVar12;
              *local_70 = uVar24;
            }
            uVar12 = *puVar41;
            uVar31 = uVar31 + 1;
            if (uVar12 <= uVar31) goto LAB_0049c8d8;
          }
          uVar31 = uVar31 + 1;
        } while (uVar31 < uVar12);
LAB_0049c8d8:
        if (1 < uVar36) goto LAB_0049c8e4;
      }
      FUN_00401d00(plVar15,plVar26,uVar13 << 3);
LAB_0049cda0:
      plVar15[uVar13] = 0;
      DataMemoryBarrier(2,3);
      *(long **)(param_1 + 0x3b8) = plVar15;
      param_1[0x316] = param_1[0x316] | 1;
      if (local_70 != (uint *)0x0) {
        DataMemoryBarrier(2,3);
        uVar22 = *(undefined8 *)(param_1 + 0x3c0);
        *(uint **)(param_1 + 0x3c0) = local_70;
        FUN_00497310(uVar22);
      }
LAB_0049cdd8:
      if (local_80 != 0) {
        FUN_00497310();
      }
      if (iVar11 == 0) {
        return;
      }
      if (iVar11 == -1) {
        iVar11 = 0;
      }
                    /* WARNING: Subroutine does not return */
      FUN_00495308(iVar11,local_30,0,local_38);
    }
    puVar8 = puVar7;
    if ((*(byte *)(local_8 + 0x314) & 0x60) == 0) {
      puVar8 = puVar7 + -0x30;
      uVar36 = uVar36 + 1;
      *(undefined4 *)(puVar7 + -0x30) = 0;
      *(long *)(puVar7 + -0x28) = lVar27;
      *(undefined8 *)(puVar7 + -0x20) = 0;
      *(undefined1 **)(local_48 + 4) = puVar7 + -0x30;
      *(byte *)(lVar27 + 0x314) =
           *(byte *)(lVar27 + 0x314) & 0x80 | *(byte *)(lVar27 + 0x314) & 0x1f | 0x20;
      local_48 = (int *)(puVar7 + -0x30);
    }
    puVar7 = puVar8;
    if (puVar35 != (undefined1 *)0x0) {
      *(long *)(puVar35 + uVar34 * 8) = lVar27;
      uVar34 = (ulong)((int)uVar34 + 1);
    }
  }
  else if ((uVar13 & 0xfffffffffffffffd) == 0x7ffffffd) {
    pcVar23 = (char *)(lVar37 + puVar33[1]);
    lVar27 = FUN_00401f70(pcVar23,0x24);
    pcVar19 = pcVar23;
    if ((lVar27 != 0) && (lVar27 = FUN_00490ba0(lVar27,0), lVar27 != 0)) {
      if (DAT_00525130 != 0) goto LAB_0049d214;
      lVar30 = FUN_00401240(pcVar23);
      if (*(long *)(puVar16 + 0x338) == 0) {
        if (**(char **)(puVar16 + 8) != '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("(l)->l_name[0] == \'\\0\' || 0","dl-deps.c",0x12d,"_dl_map_object_deps");
        }
        lVar20 = FUN_00497160();
        *(long *)(puVar16 + 0x338) = lVar20;
        if (!(0xfffffffffffffffc < lVar20 - 1U && lVar20 != -2)) goto LAB_0049cc38;
LAB_0049d264:
        uVar13 = 0;
      }
      else {
        if (*(long *)(puVar16 + 0x338) == -1) goto LAB_0049d264;
LAB_0049cc38:
        uVar13 = FUN_00401240();
      }
      uVar39 = DAT_00529db8;
      if (DAT_00529db8 < 3) {
        uVar39 = 3;
      }
      if (uVar39 < uVar13) {
        uVar39 = uVar13;
      }
      if (4 < uVar39) {
        lVar30 = lVar30 + (uVar39 - 4) * lVar27;
      }
      lVar27 = -(lVar30 + 0x1eU & 0xfffffffffffffff0);
      puVar7 = puVar8 + lVar27;
      pcVar19 = (char *)FUN_00490c78(puVar16,pcVar23,(long)puVar8 + lVar27,0);
      if (*pcVar19 == '\0') {
        if (*puVar33 == 0x7ffffffd) {
                    /* WARNING: Subroutine does not return */
          FUN_00495308(0,pcVar23,0,"empty dynamic string token substitution");
        }
        goto LAB_0049cca8;
      }
    }
    local_10 = pcVar19;
    if ((DAT_00529e38 & 1) != 0) {
      pcVar23 = *(char **)(puVar16 + 8);
      if ((*pcVar23 == '\0') && (pcVar23 = *(char **)PTR_PTR_00526890, pcVar23 == (char *)0x0)) {
        pcVar23 = "<main program>";
      }
      FUN_00495cd0("load auxiliary object=%s requested by file=%s\n",local_10,pcVar23);
    }
    iVar11 = FUN_00495570(&local_30,&local_38,&local_39,FUN_0049c460,&local_28);
    lVar27 = local_8;
    if (local_38 == 0) {
      piVar10 = (int *)(puVar7 + -0x30);
      uVar22 = *(undefined8 *)(piVar40 + 2);
      *(undefined8 *)(puVar7 + -0x30) = *(undefined8 *)piVar40;
      *(undefined8 *)(puVar7 + -0x28) = uVar22;
      *(undefined8 *)(puVar7 + -0x20) = *(undefined8 *)(piVar40 + 4);
      *piVar40 = 0;
      *(long *)(piVar40 + 2) = lVar27;
      if (puVar35 != (undefined1 *)0x0) {
        *(long *)(puVar35 + uVar34 * 8) = lVar27;
        uVar34 = (ulong)((int)uVar34 + 1);
      }
      if ((*(byte *)(lVar27 + 0x314) & 0x60) == 0) {
        lVar30 = *(long *)(lVar27 + 0x20);
        *(undefined1 **)(piVar40 + 4) = puVar7 + -0x30;
        uVar36 = uVar36 + 1;
        *(byte *)(lVar27 + 0x314) =
             *(byte *)(lVar27 + 0x314) & 0x80 | *(byte *)(lVar27 + 0x314) & 0x1f | 0x20;
        if (lVar30 != 0) {
          *(undefined8 *)(lVar30 + 0x18) = *(undefined8 *)(lVar27 + 0x18);
        }
        if (*(long *)(lVar27 + 0x18) != 0) {
          *(long *)(*(long *)(lVar27 + 0x18) + 0x20) = lVar30;
        }
LAB_0049cb04:
        lVar30 = *(long *)(puVar7 + -0x28);
        *(undefined8 *)(lVar27 + 0x20) = *(undefined8 *)(lVar30 + 0x20);
        *(long *)(lVar30 + 0x20) = lVar27;
        if (*(long *)(lVar27 + 0x20) != 0) {
          *(long *)(*(long *)(lVar27 + 0x20) + 0x18) = lVar27;
        }
        *(long *)(lVar27 + 0x18) = lVar30;
        if (local_48 == piVar40) {
          local_48 = (int *)(puVar7 + -0x30);
        }
        puVar7 = puVar7 + -0x30;
        piVar40 = piVar10;
      }
      else {
        piVar28 = (int *)(puVar7 + -0x30);
        while (piVar29 = *(int **)(piVar28 + 4), piVar29 != (int *)0x0) {
          if (lVar27 == *(long *)(piVar29 + 2)) {
            lVar30 = *(long *)(lVar27 + 0x20);
            *(undefined1 **)(piVar40 + 4) = puVar7 + -0x30;
            if (*(int **)(piVar28 + 4) == local_48) {
              local_48 = piVar28;
            }
            *(undefined8 *)(piVar28 + 4) = *(undefined8 *)(*(int **)(piVar28 + 4) + 4);
            if (lVar30 != 0) {
              *(undefined8 *)(lVar30 + 0x18) = *(undefined8 *)(lVar27 + 0x18);
            }
            if (*(long *)(lVar27 + 0x18) != 0) {
              *(long *)(*(long *)(lVar27 + 0x18) + 0x20) = lVar30;
            }
            goto LAB_0049cb04;
          }
          piVar28 = piVar29;
        }
        uVar22 = *(undefined8 *)(puVar7 + -0x28);
        *(undefined8 *)piVar40 = *(undefined8 *)(puVar7 + -0x30);
        *(undefined8 *)(piVar40 + 2) = uVar22;
        *(undefined8 *)(piVar40 + 4) = *(undefined8 *)(puVar7 + -0x20);
        puVar7 = puVar7 + -0x30;
      }
    }
    else {
      if (*puVar33 != 0x7ffffffd) goto LAB_0049ccc8;
      if (local_39 != '\0') {
        FUN_00437fd0(local_38);
      }
    }
  }
LAB_0049c654:
  puVar33 = puVar33 + 2;
  uVar13 = *puVar33;
  puVar8 = puVar7;
  if (uVar13 == 0) goto LAB_0049c65c;
  goto LAB_0049c5ec;
LAB_0049c65c:
  if (puVar35 != (undefined1 *)0x0) {
    uVar12 = (int)uVar34 + 1;
    *(undefined8 *)(puVar35 + uVar34 * 8) = 0;
    puVar14 = (undefined8 *)FUN_00437870((ulong)(uVar12 * 2 + 1) << 3);
    if (puVar14 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00495308(0xc,*(undefined8 *)(param_1 + 8),0,"cannot allocate dependency list");
    }
    lVar37 = (ulong)uVar12 << 3;
    *puVar14 = puVar16;
    FUN_00401d00(puVar14 + 1,puVar35,lVar37);
    FUN_00401d00(puVar14 + ((int)uVar34 + 2),puVar14,lVar37);
    DataMemoryBarrier(2,3);
    *(undefined8 **)(puVar16 + 0x3b8) = puVar14;
    puVar16[0x316] = puVar16[0x316] | 1;
  }
  while (*local_58 != 0) {
    local_58 = *(int **)(local_58 + 4);
    if (local_58 == (int *)0x0) {
      iVar11 = 0;
      puVar8 = puVar7;
      puVar9 = puVar7;
      if (!(*(int *)((undefined *)0x80 + lVar25) != 0 || iVar1 == 0)) goto LAB_0049cd50;
      goto LAB_0049c6f4;
    }
  }
  puVar16 = *(undefined **)(local_58 + 2);
  *local_58 = 1;
  puVar8 = puVar7;
  puVar9 = (undefined1 *)0x0;
  piVar40 = local_58;
  if (*(long *)(puVar16 + 0x2b8) != 0) goto LAB_0049c5b0;
LAB_0049ce64:
  local_58 = piVar40;
  puVar8 = puVar7;
  puVar9 = (undefined1 *)0x0;
  if (*(long *)(puVar16 + 0x3b8) != 0 || param_1 == puVar16) goto LAB_0049c5b0;
  if (*(ushort *)(puVar16 + 0x2b2) == 0) goto LAB_0049c5b0;
  uVar13 = (ulong)*(ushort *)(puVar16 + 0x2b2) * 8;
  puVar9 = local_78;
  if (uVar13 <= local_80) goto LAB_0049c5b0;
  uVar13 = uVar13 + 0xf & 0xfffffffffffffff0;
  lVar37 = -(uVar13 + 0x1e & 0x1ffff0);
  puVar8 = puVar7 + lVar37;
  puVar6 = puVar7 + lVar37;
  puVar9 = puVar7 + lVar37;
  puVar35 = puVar7 + lVar37;
  if (local_78 == puVar7 + uVar13 + lVar37) {
    local_80 = local_80 + uVar13;
    local_78 = puVar7 + lVar37;
    goto LAB_0049c5b0;
  }
  puVar8 = puVar7 + lVar37;
  puVar9 = puVar7 + lVar37;
  local_80 = uVar13;
  local_78 = puVar7 + lVar37;
  puVar7 = puVar7 + lVar37;
  if (*(long *)(puVar16 + 0x48) != 0) goto LAB_0049c5b8;
LAB_0049cec4:
  local_78 = puVar7;
  puVar35 = puVar9;
  puVar6 = puVar8;
  if ((*(long *)(puVar16 + 0x1e0) != 0) || (puVar7 = puVar6, *(long *)(puVar16 + 0x1d0) != 0))
  goto LAB_0049c5b8;
LAB_0049ced4:
  uVar34 = 0;
  goto LAB_0049c65c;
}

