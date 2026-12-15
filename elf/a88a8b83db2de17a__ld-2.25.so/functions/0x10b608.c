// 功能：功能未能确认；可见对 strchr、_dl_dst_count 的调用。
// rea decompile_all
// name: _dl_map_object_deps
// address: 0x10b608
// body: available
// range: 0x10b608-0x10c52f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10c020 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10c3c8 to 0x100b30 _dl_signal_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10c3f8 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10c410 to 0x100b30 _dl_signal_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10c468 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10c480 to 0x100b30 _dl_signal_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10c4a0 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10c4bc to 0x100b30 _dl_signal_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

void _dl_map_object_deps(undefined8 *param_1,long *param_2,int param_3,int param_4,
                        undefined4 param_5)

{
  byte bVar1;
  short sVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  ulong uVar11;
  char *pcVar12;
  undefined8 *puVar13;
  char *pcVar14;
  long *__src;
  long *plVar15;
  undefined8 uVar16;
  uint *puVar17;
  int *piVar18;
  undefined8 *puVar19;
  long lVar20;
  long *plVar21;
  int *piVar22;
  long lVar23;
  char *pcVar24;
  long lVar25;
  int *piVar26;
  uint *puVar27;
  undefined1 *puVar28;
  uint *__src_00;
  uint uVar29;
  ulong *puVar30;
  int *piVar31;
  long *plVar32;
  int iVar33;
  uint uVar34;
  ulong uVar35;
  ulong uVar36;
  undefined1 *__src_01;
  ulong uVar37;
  uint uVar38;
  uint uVar39;
  undefined8 *puVar40;
  size_t sVar41;
  long lVar42;
  undefined8 auStack_510 [128];
  undefined1 *local_98;
  ulong local_90;
  int *local_80;
  char *local_70;
  int *local_68;
  char local_39;
  char *local_38;
  char *local_30;
  undefined8 *local_28;
  int local_20;
  undefined4 local_1c;
  long local_18;
  char *local_10;
  long local_8;
  
  uVar29 = 1;
  lVar42 = -((ulong)(param_3 + 2) * 0x18 + 0x1e & 0x3ffffffff0);
  puVar3 = (undefined1 *)((long)auStack_510 + lVar42 + 0x400);
  piVar18 = (int *)((long)auStack_510 + lVar42 + 0x400);
  puVar28 = (undefined1 *)((long)auStack_510 + lVar42 + 0x400);
  piVar31 = (int *)((long)auStack_510 + lVar42 + 0x400);
  puVar10 = (undefined4 *)((long)auStack_510 + lVar42 + 0x418);
  *(byte *)((long)param_1 + 0x314) =
       *(byte *)((long)param_1 + 0x314) & 0x80 | *(byte *)((long)param_1 + 0x314) & 0x1f | 0x20;
  *(undefined4 *)((long)auStack_510 + lVar42 + 0x400) = 0;
  *(undefined8 **)((long)auStack_510 + lVar42 + 0x408) = param_1;
  *(undefined4 **)((long)auStack_510 + lVar42 + 0x410) = puVar10;
  if (param_3 == 0) {
    puVar40 = param_1;
  }
  else {
    uVar9 = 1;
    while( true ) {
      lVar20 = *param_2;
      uVar29 = uVar9 + 1;
      *puVar10 = 0;
      *(long *)(puVar10 + 2) = lVar20;
      *(ulong *)(puVar10 + 4) = (long)auStack_510 + (ulong)uVar29 * 0x18 + lVar42 + 0x400;
      *(byte *)(lVar20 + 0x314) =
           *(byte *)(lVar20 + 0x314) & 0x80 | *(byte *)(lVar20 + 0x314) & 0x1f | 0x20;
      if (uVar29 == param_3 + 1U) break;
      puVar10 = puVar10 + 6;
      param_2 = param_2 + 1;
      uVar9 = uVar29;
    }
    piVar31 = (int *)((long)auStack_510 + (ulong)uVar9 * 0x18 + lVar42 + 0x400);
    puVar40 = *(undefined8 **)((long)auStack_510 + lVar42 + 0x408);
  }
  iVar33 = rtld_errno;
  lVar20 = puVar40[0x57];
  piVar31[4] = 0;
  piVar31[5] = 0;
  rtld_errno = 0;
  local_38 = (char *)0x0;
  local_98 = (undefined1 *)0x0;
  local_90 = 0;
  *(undefined4 *)((long)auStack_510 + lVar42 + 0x400) = 1;
  puVar4 = local_98;
  uVar11 = local_90;
  puVar6 = (undefined1 *)((long)auStack_510 + lVar42 + 0x400);
joined_r0x0010b704:
  local_98 = puVar4;
  local_90 = uVar11;
  if (lVar20 == 0) {
    puVar3 = puVar6;
    __src_01 = (undefined1 *)0x0;
    if ((puVar40[0x77] == 0 && param_1 != puVar40) && (*(ushort *)((long)puVar40 + 0x2b2) != 0)) {
      uVar35 = (ulong)*(ushort *)((long)puVar40 + 0x2b2) * 8;
      __src_01 = puVar4;
      if (uVar11 < uVar35) {
        local_90 = uVar35 + 0xf & 0xfffffffffffffff0;
        lVar42 = -(local_90 + 0x1e & 0x1ffff0);
        puVar3 = puVar6 + lVar42;
        __src_01 = puVar6 + lVar42;
        local_98 = puVar6 + lVar42;
        if (puVar4 == puVar6 + local_90 + lVar42) {
          local_90 = uVar11 + local_90;
        }
        else {
          puVar3 = puVar6 + lVar42;
          __src_01 = puVar6 + lVar42;
          local_98 = puVar6 + lVar42;
        }
      }
    }
  }
  else {
    __src_01 = (undefined1 *)0x0;
  }
  if (((puVar40[9] != 0) || (puVar40[0x3c] != 0)) || (puVar40[0x3a] != 0)) {
    puVar30 = (ulong *)puVar40[2];
    uVar11 = *puVar30;
    lVar42 = *(long *)(puVar40[0xd] + 8);
    local_28 = puVar40;
    local_20 = param_4;
    local_1c = param_5;
    local_18 = lVar42;
    if (uVar11 != 0) {
      uVar35 = 0;
      local_68 = piVar18;
      do {
        if (uVar11 == 1) {
          pcVar24 = (char *)(lVar42 + puVar30[1]);
          pcVar12 = strchr(pcVar24,0x24);
          puVar4 = puVar3;
          pcVar14 = pcVar24;
          if ((pcVar12 != (char *)0x0) && (lVar20 = _dl_dst_count(pcVar12,0), lVar20 != 0)) {
            if (__libc_enable_secure != 0) {
                    /* WARNING: Subroutine does not return */
              _dl_signal_error(0,pcVar24,0,"DST not allowed in SUID/SGID programs");
            }
            sVar41 = strlen(pcVar24);
            pcVar14 = (char *)puVar40[0x67];
            if (pcVar14 == (char *)0x0) {
              if (*(char *)puVar40[1] != '\0' && puVar40 != &DAT_0012ca50) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("(l)->l_name[0] == \'\\0\' || IS_RTLD (l)","dl-deps.c",0xf9,
                              "_dl_map_object_deps");
              }
              pcVar14 = (char *)_dl_get_origin();
              puVar40[0x67] = pcVar14;
              if (!(pcVar14 + -1 < (char *)0xfffffffffffffffd ||
                   pcVar14 == (char *)0xfffffffffffffffe)) goto LAB_0010c06c;
LAB_0010ba14:
              uVar11 = strlen(pcVar14);
            }
            else {
              if (pcVar14 != (char *)0xffffffffffffffff) goto LAB_0010ba14;
LAB_0010c06c:
              uVar11 = 0;
            }
            uVar37 = DAT_0012bcd8;
            if (DAT_0012bcd8 < uVar11) {
              uVar37 = uVar11;
            }
            if (4 < uVar37) {
              sVar41 = sVar41 + (uVar37 - 4) * lVar20;
            }
            lVar20 = -(sVar41 + 0x1e & 0xfffffffffffffff0);
            puVar5 = puVar3 + lVar20;
            puVar4 = puVar3 + lVar20;
            pcVar14 = (char *)_dl_dst_substitute(puVar40,pcVar24,(long)puVar3 + lVar20,0);
            if (*pcVar14 == '\0') {
              puVar3 = puVar3 + lVar20;
              if ((_rtld_global_ro & 1) != 0) {
                _dl_debug_printf("cannot load auxiliary `%s\' because of empty dynamic string token substitution\n"
                                 ,pcVar24);
                puVar3 = puVar5;
              }
              goto LAB_0010b7e4;
            }
          }
          local_10 = pcVar14;
          iVar8 = _dl_catch_error(&local_30,&local_38,&local_39,openaux,&local_28);
          lVar20 = local_8;
          pcVar24 = local_38;
          if (local_38 != (char *)0x0) {
            sVar41 = strlen(local_38);
            lVar42 = -(sVar41 + 0x1f & 0xfffffffffffffff0);
            pcVar14 = memcpy(puVar4 + lVar42,pcVar24,sVar41 + 1);
            sVar41 = strlen(local_30);
            lVar20 = -(sVar41 + 0x1f & 0xfffffffffffffff0);
            puVar3 = puVar4 + lVar20 + lVar42;
            puVar6 = puVar4 + lVar20 + lVar42;
            local_30 = memcpy(puVar4 + lVar20 + lVar42,local_30,sVar41 + 1);
joined_r0x0010bfb0:
            if (local_39 != '\0') {
              free(pcVar24);
              puVar3 = puVar6;
            }
            if (iVar8 == 0) {
              iVar8 = -1;
            }
            local_38 = pcVar14;
            goto LAB_0010bafc;
          }
          puVar3 = puVar4;
          if ((*(byte *)(local_8 + 0x314) & 0x60) == 0) {
            puVar3 = puVar4 + -0x30;
            uVar29 = uVar29 + 1;
            *(undefined4 *)(puVar4 + -0x30) = 0;
            *(long *)(puVar4 + -0x28) = lVar20;
            *(undefined8 *)(puVar4 + -0x20) = 0;
            *(undefined1 **)(piVar31 + 4) = puVar4 + -0x30;
            *(byte *)(lVar20 + 0x314) =
                 *(byte *)(lVar20 + 0x314) & 0x80 | *(byte *)(lVar20 + 0x314) & 0x1f | 0x20;
            piVar31 = (int *)(puVar4 + -0x30);
          }
          if (__src_01 != (undefined1 *)0x0) {
            *(long *)(__src_01 + uVar35 * 8) = lVar20;
            uVar35 = (ulong)((int)uVar35 + 1);
          }
        }
        else if ((uVar11 & 0xfffffffffffffffd) == 0x7ffffffd) {
          pcVar24 = (char *)(lVar42 + puVar30[1]);
          pcVar14 = strchr(pcVar24,0x24);
          puVar4 = puVar3;
          local_70 = pcVar24;
          if ((pcVar14 != (char *)0x0) && (lVar20 = _dl_dst_count(pcVar14,0), lVar20 != 0)) {
            if (__libc_enable_secure != 0) {
                    /* WARNING: Subroutine does not return */
              _dl_signal_error(0,pcVar24,0,"DST not allowed in SUID/SGID programs");
            }
            sVar41 = strlen(pcVar24);
            pcVar14 = (char *)puVar40[0x67];
            if (pcVar14 == (char *)0x0) {
              if (*(char *)puVar40[1] != '\0' && puVar40 != &DAT_0012ca50) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("(l)->l_name[0] == \'\\0\' || IS_RTLD (l)","dl-deps.c",0x12d,
                              "_dl_map_object_deps");
              }
              pcVar14 = (char *)_dl_get_origin();
              puVar40[0x67] = pcVar14;
              if (!(pcVar14 + -1 < (char *)0xfffffffffffffffd ||
                   pcVar14 == (char *)0xfffffffffffffffe)) goto LAB_0010c444;
LAB_0010c2e0:
              uVar11 = strlen(pcVar14);
            }
            else {
              if (pcVar14 != (char *)0xffffffffffffffff) goto LAB_0010c2e0;
LAB_0010c444:
              uVar11 = 0;
            }
            uVar37 = DAT_0012bcd8;
            if (DAT_0012bcd8 < uVar11) {
              uVar37 = uVar11;
            }
            uVar11 = uVar37;
            if (uVar37 < 3) {
              uVar11 = 3;
            }
            if (4 < uVar37) {
              sVar41 = sVar41 + (uVar11 - 4) * lVar20;
            }
            lVar20 = -(sVar41 + 0x1e & 0xfffffffffffffff0);
            puVar4 = puVar3 + lVar20;
            puVar7 = puVar3 + lVar20;
            local_70 = (char *)_dl_dst_substitute(puVar40,pcVar24,(long)puVar3 + lVar20,0);
            if (*local_70 == '\0') {
              if (*puVar30 == 0x7ffffffd) {
                    /* WARNING: Subroutine does not return */
                _dl_signal_error(0,pcVar24,0,"empty dynamic string token substitution");
              }
              puVar3 = puVar3 + lVar20;
              if ((_rtld_global_ro & 1) != 0) {
                _dl_debug_printf("cannot load auxiliary `%s\' because of empty dynamic string token substitution\n"
                                 ,pcVar24);
                puVar3 = puVar7;
              }
              goto LAB_0010b7e4;
            }
          }
          local_10 = local_70;
          if ((_rtld_global_ro & 1) != 0) {
            pcVar24 = (char *)puVar40[1];
            if (*pcVar24 == '\0') {
              pcVar24 = "<main program>";
              if ((char *)*_dl_argv != (char *)0x0) {
                pcVar24 = (char *)*_dl_argv;
              }
            }
            _dl_debug_printf("load auxiliary object=%s requested by file=%s\n",local_70,pcVar24);
          }
          iVar8 = _dl_catch_error(&local_30,&local_38,&local_39,openaux,&local_28);
          lVar20 = local_8;
          pcVar24 = local_38;
          if (local_38 == (char *)0x0) {
            uVar16 = *(undefined8 *)(local_68 + 2);
            *(undefined8 *)(puVar4 + -0x30) = *(undefined8 *)local_68;
            *(undefined8 *)(puVar4 + -0x28) = uVar16;
            *(undefined8 *)(puVar4 + -0x20) = *(undefined8 *)(local_68 + 4);
            *local_68 = 0;
            *(long *)(local_68 + 2) = lVar20;
            if (__src_01 != (undefined1 *)0x0) {
              *(long *)(__src_01 + uVar35 * 8) = lVar20;
              uVar35 = (ulong)((int)uVar35 + 1);
            }
            if ((*(byte *)(lVar20 + 0x314) & 0x60) == 0) {
              lVar23 = *(long *)(lVar20 + 0x20);
              uVar29 = uVar29 + 1;
              *(undefined1 **)(local_68 + 4) = puVar4 + -0x30;
              *(byte *)(lVar20 + 0x314) =
                   *(byte *)(lVar20 + 0x314) & 0x80 | *(byte *)(lVar20 + 0x314) & 0x1f | 0x20;
              lVar25 = *(long *)(lVar20 + 0x18);
              if (lVar23 != 0) {
                *(long *)(lVar23 + 0x18) = lVar25;
                lVar25 = *(long *)(lVar20 + 0x18);
              }
              if (lVar25 != 0) {
                *(long *)(lVar25 + 0x20) = lVar23;
              }
LAB_0010b9a8:
              lVar25 = *(long *)(puVar4 + -0x28);
              *(undefined8 *)(lVar20 + 0x20) = *(undefined8 *)(lVar25 + 0x20);
              *(long *)(lVar25 + 0x20) = lVar20;
              if (*(long *)(lVar20 + 0x20) != 0) {
                *(long *)(*(long *)(lVar20 + 0x20) + 0x18) = lVar20;
              }
              *(long *)(lVar20 + 0x18) = lVar25;
              if (local_68 == piVar31) {
                piVar31 = (int *)(puVar4 + -0x30);
              }
              puVar3 = puVar4 + -0x30;
              local_68 = (int *)(puVar4 + -0x30);
            }
            else {
              piVar26 = (int *)(puVar4 + -0x30);
              while (piVar22 = *(int **)(piVar26 + 4), piVar22 != (int *)0x0) {
                if (lVar20 == *(long *)(piVar22 + 2)) {
                  lVar23 = *(long *)(lVar20 + 0x20);
                  *(undefined1 **)(local_68 + 4) = puVar4 + -0x30;
                  lVar25 = *(long *)(lVar20 + 0x18);
                  if (*(int **)(piVar26 + 4) == piVar31) {
                    piVar31 = piVar26;
                  }
                  *(undefined8 *)(piVar26 + 4) = *(undefined8 *)(*(int **)(piVar26 + 4) + 4);
                  if (lVar23 != 0) {
                    *(long *)(lVar23 + 0x18) = lVar25;
                    lVar25 = *(long *)(lVar20 + 0x18);
                  }
                  if (lVar25 != 0) {
                    *(long *)(lVar25 + 0x20) = lVar23;
                  }
                  goto LAB_0010b9a8;
                }
                piVar26 = piVar22;
              }
              uVar16 = *(undefined8 *)(puVar4 + -0x28);
              *(undefined8 *)local_68 = *(undefined8 *)(puVar4 + -0x30);
              *(undefined8 *)(local_68 + 2) = uVar16;
              *(undefined8 *)(local_68 + 4) = *(undefined8 *)(puVar4 + -0x20);
              puVar3 = puVar4 + -0x30;
            }
          }
          else {
            if (*puVar30 != 0x7ffffffd) {
              sVar41 = strlen(local_38);
              lVar42 = -(sVar41 + 0x1f & 0xfffffffffffffff0);
              pcVar14 = memcpy(puVar4 + lVar42,pcVar24,sVar41 + 1);
              sVar41 = strlen(local_30);
              lVar20 = -(sVar41 + 0x1f & 0xfffffffffffffff0);
              puVar6 = puVar4 + lVar20 + lVar42;
              puVar3 = puVar4 + lVar20 + lVar42;
              local_30 = memcpy(puVar4 + lVar20 + lVar42,local_30,sVar41 + 1);
              goto joined_r0x0010bfb0;
            }
            puVar3 = puVar4;
            if (local_39 != '\0') {
              free(local_38);
            }
          }
        }
LAB_0010b7e4:
        uVar9 = (uint)uVar35;
        puVar30 = puVar30 + 2;
        uVar11 = *puVar30;
      } while (uVar11 != 0);
      goto joined_r0x0010b7ec;
    }
  }
  uVar9 = 0;
joined_r0x0010b7ec:
  if (__src_01 != (undefined1 *)0x0) {
    *(undefined8 *)(__src_01 + (ulong)uVar9 * 8) = 0;
    puVar13 = malloc((ulong)((uVar9 + 1) * 2 + 1) << 3);
    if (puVar13 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      _dl_signal_error(0xc,param_1[1],0,"cannot allocate dependency list");
    }
    *puVar13 = puVar40;
    sVar41 = (ulong)(uVar9 + 1) << 3;
    memcpy(puVar13 + 1,__src_01,sVar41);
    memcpy(puVar13 + (uVar9 + 2),puVar13,sVar41);
    DataMemoryBarrier(2,3);
    puVar40[0x77] = puVar13;
    *(byte *)((long)puVar40 + 0x316) = *(byte *)((long)puVar40 + 0x316) | 1;
  }
  iVar8 = *piVar18;
  while( true ) {
    if (iVar8 == 0) goto LAB_0010b858;
    piVar18 = *(int **)(piVar18 + 4);
    if (piVar18 == (int *)0x0) break;
    iVar8 = *piVar18;
  }
  iVar8 = 0;
LAB_0010bafc:
  if (rtld_errno == 0 && iVar33 != 0) {
    rtld_errno = iVar33;
  }
  local_90 = param_1[0x77];
  if (local_90 != 0) {
    if ((*(byte *)((long)param_1 + 0x314) & 3) == 2) {
      if (param_1[0x57] != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("map->l_searchlist.r_list == NULL","dl-deps.c",0x1ed,"_dl_map_object_deps");
      }
    }
    else {
      local_90 = 0;
    }
  }
  __src = malloc((ulong)(uVar29 * 2 + 1) << 3);
  if (__src == (long *)0x0) {
LAB_0010c4c0:
                    /* WARNING: Subroutine does not return */
    _dl_signal_error(0xc,param_1[1],0,"cannot allocate symbol search list");
  }
  plVar32 = __src + (uVar29 + 1);
  param_1[0x57] = plVar32;
  *(uint *)(param_1 + 0x58) = uVar29;
  uVar11 = 0;
  do {
    lVar42 = *(long *)(puVar28 + 8);
    if ((param_4 == 0) || ((*(byte *)(lVar42 + 0x315) >> 1 & 1) == 0)) {
      plVar32[uVar11] = lVar42;
      uVar11 = (ulong)((int)uVar11 + 1);
      lVar42 = *(long *)(puVar28 + 8);
    }
    else {
      *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
    }
    *(byte *)(lVar42 + 0x314) = *(byte *)(lVar42 + 0x314) & 0x9f;
    puVar40 = _rtld_global;
    puVar28 = *(undefined1 **)(puVar28 + 0x10);
  } while (puVar28 != (undefined1 *)0x0);
  uVar29 = (uint)uVar11;
  if ((((_rtld_global_ro >> 0xb & 1) != 0) && (_rtld_global == param_1)) && (uVar29 != 0)) {
    lVar42 = 0;
    do {
      puVar13 = *(undefined8 **)(param_1[0x57] + lVar42);
      if ((param_1 != puVar13) && ((puVar13[0x71] == 0 || (*(int *)(puVar13[0x71] + 8) == 0)))) {
        if ((puVar13[0x3c] != 0) || (puVar13[0x3a] != 0)) {
                    /* WARNING: Subroutine does not return */
          _dl_signal_error(0x16,puVar13[1],0,"Filters not supported with LD_TRACE_PRELINKING");
        }
        uVar9 = _dl_build_local_scope(__src,puVar13);
        if (uVar29 < uVar9) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("cnt <= nlist","dl-deps.c",0x225,"_dl_map_object_deps");
        }
        if (uVar9 != 0) {
          uVar39 = 1;
          *(byte *)(*__src + 0x314) = *(byte *)(*__src + 0x314) & 0x9f;
          plVar32 = __src;
          if (uVar9 != 1) {
            do {
              plVar32 = plVar32 + 1;
              *(byte *)(*plVar32 + 0x314) = *(byte *)(*plVar32 + 0x314) & 0x9f;
              if (*(long *)(*plVar32 + 0xc0) != 0) {
                *(byte *)((long)puVar13 + 0x315) = *(byte *)((long)puVar13 + 0x315) | 0x80;
              }
              uVar39 = uVar39 + 1;
            } while (uVar9 != uVar39);
          }
        }
        puVar19 = malloc((ulong)uVar9 * 8 + 0x10);
        puVar13[0x71] = puVar19;
        if (puVar19 == (undefined8 *)0x0) goto LAB_0010c4c0;
        *puVar19 = puVar19 + 2;
        *(uint *)(puVar19 + 1) = uVar9;
        memcpy(puVar19 + 2,__src,(ulong)uVar9 * 8);
      }
      lVar42 = lVar42 + 8;
    } while (((ulong)(uVar29 - 1) + 1) * 8 != lVar42);
    plVar32 = (long *)puVar40[0x57];
  }
  if ((undefined8 *)*plVar32 != param_1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("map->l_searchlist.r_list[0] == map","dl-deps.c",0x23e,"_dl_map_object_deps");
  }
  puVar27 = (uint *)param_1[0x78];
  sVar41 = uVar11 * 8;
  if (puVar27 == (uint *)0x0) {
    memcpy(__src,plVar32,sVar41);
    local_80 = (int *)0x0;
    if (uVar29 < 2) {
      __src[uVar11] = 0;
      DataMemoryBarrier(2,3);
      param_1[0x77] = __src;
      *(byte *)((long)param_1 + 0x316) = *(byte *)((long)param_1 + 0x316) | 1;
      goto LAB_0010be38;
    }
LAB_0010bcc8:
    uVar9 = uVar29 - 1;
    lVar42 = -(uVar11 * 2 + 0x10 & 0x3fffffff0);
    memset(puVar3 + lVar42,0,uVar11 * 2);
    uVar35 = 2;
    uVar37 = 1;
    uVar39 = 1;
LAB_0010bd10:
    uVar36 = uVar35;
    lVar20 = uVar37 * 2;
    lVar25 = __src[uVar37];
    sVar2 = *(short *)(puVar3 + lVar20 + lVar42);
    *(short *)(puVar3 + lVar20 + lVar42) = sVar2 + 1;
    uVar34 = (uint)uVar36;
    if (uVar39 < uVar9) {
      plVar32 = __src + uVar9;
      uVar38 = uVar9;
      do {
        plVar21 = *(long **)(*plVar32 + 0x3b8);
        if (plVar21 != (long *)0x0) {
          while (lVar23 = *plVar21, lVar23 != 0) {
            plVar21 = plVar21 + 1;
            if (lVar23 == lVar25) {
              memmove(__src + uVar37,__src + uVar36,(ulong)(uVar38 - uVar39) << 3);
              *plVar32 = lVar25;
              puVar28 = puVar3 + uVar36 * 2 + lVar42;
              if (uVar29 - uVar39 < (uint)*(ushort *)(puVar3 + uVar36 * 2 + lVar42))
              goto LAB_0010bda0;
              memmove(puVar3 + lVar20 + lVar42,puVar28,(ulong)(uVar38 - uVar39) << 1);
              *(short *)(puVar3 + (ulong)uVar38 * 2 + lVar42) = sVar2 + 1;
              uVar35 = uVar36;
              goto LAB_0010bd10;
            }
          }
        }
        uVar38 = uVar38 - 1;
        plVar32 = plVar32 + -1;
      } while (uVar39 < uVar38);
    }
    if (uVar34 != uVar29) {
      puVar28 = puVar3 + uVar36 * 2 + lVar42;
LAB_0010bda0:
      memset(puVar28,0,(ulong)(uVar29 - uVar34) << 1);
      uVar35 = (ulong)(uVar34 + 1);
      uVar37 = uVar36;
      uVar39 = uVar34;
      goto LAB_0010bd10;
    }
  }
  else {
    if (1 < uVar29) {
      plVar21 = plVar32 + 1;
      do {
        plVar15 = plVar21 + 1;
        bVar1 = *(byte *)(*plVar21 + 0x314);
        *(byte *)(*plVar21 + 0x314) = bVar1 & 0x80 | bVar1 & 0x1f | 0x20;
        plVar21 = plVar15;
      } while (plVar32 + (ulong)(uVar29 - 2) + 2 != plVar15);
      uVar9 = *puVar27;
      if (uVar9 != 0) goto LAB_0010bc14;
      local_80 = (int *)0x0;
LAB_0010bc90:
      plVar21 = plVar32 + 1;
      do {
        plVar15 = plVar21 + 1;
        *(byte *)(*plVar21 + 0x314) = *(byte *)(*plVar21 + 0x314) & 0x9f;
        plVar21 = plVar15;
      } while (plVar32 + (ulong)(uVar29 - 2) + 2 != plVar15);
      memcpy(__src,plVar32,sVar41);
      goto LAB_0010bcc8;
    }
    uVar9 = *puVar27;
    if (uVar9 == 0) {
      local_80 = (int *)0x0;
    }
    else {
LAB_0010bc14:
      __src_00 = puVar27 + 2;
      local_80 = (int *)0x0;
      uVar35 = 0;
      do {
        while( true ) {
          iVar33 = (int)uVar35;
          uVar39 = iVar33 + 1;
          uVar37 = (ulong)uVar39;
          if ((*(byte *)(*(long *)(__src_00 + uVar35 * 2) + 0x314) & 0x60) == 0) break;
          local_80 = malloc(((ulong)*(uint *)(param_1 + 0x79) + 1) * 8);
          if (local_80 == (int *)0x0) {
            uVar9 = *puVar27;
          }
          else {
            memcpy(local_80 + 2,__src_00,uVar35 << 3);
            uVar9 = *puVar27;
            if (uVar39 < uVar9) {
              uVar37 = (ulong)uVar39;
              uVar34 = (uVar9 - 2) - iVar33;
              puVar17 = __src_00 + uVar37 * 2;
              do {
                uVar36 = uVar35;
                if ((*(byte *)(*(long *)puVar17 + 0x314) & 0x60) == 0) {
                  uVar36 = (ulong)((int)uVar35 + 1);
                  *(long *)(local_80 + uVar35 * 2 + 2) = *(long *)puVar17;
                }
                iVar33 = (int)uVar36;
                puVar17 = puVar17 + 2;
                uVar35 = uVar36;
                uVar39 = uVar9;
              } while (puVar27 + (uVar34 + uVar37) * 2 + 4 != puVar17);
            }
            uVar37 = (ulong)(uVar39 + 1);
            *local_80 = iVar33;
            uVar9 = *puVar27;
          }
          uVar35 = uVar37;
          if (uVar9 <= (uint)uVar37) goto LAB_0010bc80;
        }
        uVar35 = uVar37;
      } while (uVar39 < uVar9);
LAB_0010bc80:
      if (1 < uVar29) goto LAB_0010bc90;
    }
    memcpy(__src,plVar32,sVar41);
  }
  __src[uVar11] = 0;
  DataMemoryBarrier(2,3);
  param_1[0x77] = __src;
  *(byte *)((long)param_1 + 0x316) = *(byte *)((long)param_1 + 0x316) | 1;
  if (local_80 != (int *)0x0) {
    DataMemoryBarrier(2,3);
    uVar16 = param_1[0x78];
    param_1[0x78] = local_80;
    _dl_scope_free(uVar16);
  }
LAB_0010be38:
  if (local_90 != 0) {
    _dl_scope_free();
  }
  if (iVar8 == 0) {
    return;
  }
  if (iVar8 == -1) {
    iVar8 = 0;
  }
                    /* WARNING: Subroutine does not return */
  _dl_signal_error(iVar8,local_30,0,local_38);
LAB_0010b858:
  puVar40 = *(undefined8 **)(piVar18 + 2);
  lVar20 = puVar40[0x57];
  *piVar18 = 1;
  puVar4 = local_98;
  uVar11 = local_90;
  puVar6 = puVar3;
  goto joined_r0x0010b704;
}

