// 功能：功能未能确认；可见对 __assert_fail、_dl_mcount_wrapper_check 的调用。
// rea decompile_all
// name: FUN_001236e0
// address: 0x1236e0
// body: available
// range: 0x1236e0-0x123e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x123d34 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x123d54 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x123d74 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x123d94 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x123db4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x123dd4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x123dfc to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x123e1c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to c
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001236e0(long param_1,undefined8 *param_2,ulong *param_3,uint *param_4,undefined8 *param_5,
                long *param_6,int param_7,int param_8)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  undefined1 *puVar12;
  uint *puVar13;
  uint uVar14;
  code *pcVar15;
  long *plVar16;
  ulong uVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 local_20;
  undefined1 auStack_1f [3];
  uint uStack_1c;
  long local_18;
  uint *local_10;
  undefined1 *local_8;
  
  uVar14 = *(uint *)(param_2 + 2);
  pcVar15 = (code *)0x0;
  if (((uVar14 & 1) == 0) && (pcVar15 = *(code **)(param_1 + 0x90), *(long *)(param_1 + 0x68) != 0))
  {
    pcVar15 = (code *)((ulong)pcVar15 ^ ___pointer_chk_guard);
  }
  if (param_7 != 0) {
    if (param_5 != (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("outbufstart == NULL","../iconv/skeleton.c",0x19f,
                    "__gconv_transform_internal_ascii");
    }
    *(undefined8 *)param_2[4] = 0;
    if ((*(uint *)(param_2 + 2) & 1) == 0) {
      _dl_mcount_wrapper_check(pcVar15);
      iVar3 = (*pcVar15)(param_1 + 0x68,param_2 + 6,0,0,0,param_6,param_7,param_8);
      return iVar3;
    }
    return 0;
  }
  puVar1 = param_2;
  if (param_5 != (undefined8 *)0x0) {
    puVar1 = param_5;
  }
  puVar9 = (uint *)*param_3;
  puVar18 = (undefined1 *)param_2[1];
  puVar12 = (undefined1 *)*puVar1;
  plVar16 = &local_18;
  local_18 = 0;
  if (param_6 == (long *)0x0) {
    plVar16 = (long *)0x0;
  }
  if (param_8 == 0) goto LAB_00123784;
  puVar13 = (uint *)param_2[4];
  uVar10 = *puVar13;
  uVar7 = uVar10 & 7;
  if (uVar7 == 0) goto LAB_00123784;
  if (param_5 != (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("outbufstart == NULL","../iconv/skeleton.c",0x22f,
                  "__gconv_transform_internal_ascii");
  }
  local_8 = puVar12;
  if (4 < uVar7) {
    local_10 = puVar9;
                    /* WARNING: Subroutine does not return */
    __assert_fail("(state->__count & 7) <= sizeof (state->__value)","../iconv/loop.c",0x180,
                  "internal_ascii_loop_single");
  }
  uVar17 = (ulong)uVar7;
  uVar4 = 0;
  if (uVar7 == 0) {
    lVar5 = 4;
    uVar17 = 0;
  }
  else {
    do {
      (&local_20)[uVar4] = *(undefined1 *)((long)puVar13 + uVar4 + 4);
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar17);
    lVar5 = 4 - uVar17;
  }
  if (param_4 < (uint *)((long)puVar9 + lVar5)) {
    *param_3 = (ulong)param_4;
    if (puVar9 < param_4) {
      lVar5 = (long)puVar13 + uVar17;
      do {
        puVar13 = (uint *)((long)puVar9 + 1);
        *(char *)(lVar5 + 4) = (char)*puVar9;
        puVar9 = puVar13;
        lVar5 = lVar5 + 1;
      } while (param_4 != puVar13);
    }
    return 7;
  }
  if (puVar18 <= puVar12) {
    return 5;
  }
  puVar8 = puVar9;
  do {
    uVar4 = uVar17;
    puVar6 = (uint *)((long)puVar8 + 1);
    uVar17 = uVar4 + 1;
    puVar11 = (uint *)((long)&local_20 + uVar17);
    (&local_20)[uVar4] = (char)*puVar8;
    puVar8 = puVar6;
  } while ((3 >= uVar17 && puVar6 <= param_4) && (3 < uVar17 || param_4 != puVar6));
  if (_local_20 < 0x80) {
    local_8 = puVar12 + 1;
    *puVar12 = (char)_local_20;
    local_10 = &uStack_1c;
    puVar9 = local_10;
    if (local_10 == (uint *)&local_20) {
LAB_00123c28:
      uVar14 = *(uint *)(param_2 + 2);
      puVar9 = (uint *)*param_3;
      goto LAB_00123784;
    }
LAB_00123aa4:
    uVar10 = *puVar13;
    uVar7 = uVar10 & 7;
  }
  else {
    if (_local_20 >> 7 != 0x1c00) {
      if (plVar16 == (long *)0x0) {
        return 6;
      }
      local_10 = (uint *)&local_20;
      if ((uVar14 >> 3 & 1) == 0) {
        if ((uVar14 >> 1 & 1) == 0) {
          return 6;
        }
LAB_00123c58:
        puVar9 = local_10 + 1;
        local_10 = puVar9;
        *plVar16 = *plVar16 + 1;
      }
      else {
        iVar3 = __gconv_transliterate(param_1,param_2,puVar9,&local_10,puVar11,&local_8,plVar16);
        puVar9 = local_10;
        if (iVar3 != 6) {
          if (local_10 == (uint *)&local_20) {
            if (iVar3 == 7) {
              if (puVar11 == &uStack_1c) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("inend != &bytebuf[MAX_NEEDED_INPUT]","../iconv/loop.c",0x1d0,
                              "internal_ascii_loop_single");
              }
              uVar14 = *puVar13 & 0xfffffff8;
              *param_3 = *param_3 + (uVar17 - ((ulong)*puVar13 & 7));
              if ((long)uVar17 <= (long)(int)uVar14) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("inend - inptr > (state->__count & ~7)","../iconv/loop.c",0x1da,
                              "internal_ascii_loop_single");
              }
              if (4 < uVar17) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("inend - inptr <= sizeof (state->__value)","../iconv/loop.c",0x1db,
                              "internal_ascii_loop_single");
              }
              *puVar13 = uVar14 | (uint)uVar17;
              if (puVar11 <= &local_20) {
                return 7;
              }
              puVar9 = puVar13 + 1;
              local_10 = (uint *)auStack_1f;
              do {
                puVar13 = (uint *)((long)local_10 + 1);
                *(undefined1 *)puVar9 = *(undefined1 *)((long)local_10 + -1);
                puVar9 = (uint *)((long)puVar9 + 1);
                local_10 = puVar13;
              } while (puVar13 != (uint *)(auStack_1f + uVar4 + 1));
              return 7;
            }
            if (iVar3 != 0) {
              return iVar3;
            }
            goto LAB_00123c28;
          }
          goto LAB_00123aa4;
        }
        if ((uVar14 >> 1 & 1) != 0) goto LAB_00123c58;
      }
      if (puVar9 == (uint *)&local_20) {
        return 6;
      }
      goto LAB_00123aa4;
    }
    puVar9 = &uStack_1c;
    local_10 = puVar9;
  }
  lVar5 = (long)puVar9 - (long)&local_20;
  if (lVar5 <= (long)(ulong)uVar7) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("inptr - bytebuf > (state->__count & 7)","../iconv/loop.c",0x1be,
                  "internal_ascii_loop_single");
  }
  uVar14 = *(uint *)(param_2 + 2);
  puVar9 = (uint *)(*param_3 + (lVar5 - (ulong)uVar7));
  *param_3 = (ulong)puVar9;
  *puVar13 = uVar10 & 0xfffffff8;
  puVar12 = local_8;
LAB_00123784:
  do {
    iVar3 = 4;
    local_10 = puVar9;
    local_8 = puVar12;
    puVar19 = puVar12;
joined_r0x001237a8:
    do {
      while( true ) {
        while( true ) {
          if (param_4 == puVar9) goto LAB_001237f0;
          puVar13 = puVar9 + 1;
          if (param_4 < puVar13) {
            *param_3 = (ulong)puVar9;
            iVar3 = 7;
            goto joined_r0x00123870;
          }
          if (puVar18 <= puVar19) {
            iVar3 = 5;
            goto LAB_001237f0;
          }
          uVar7 = *puVar9;
          if (0x7f < uVar7) break;
          local_8 = puVar19 + 1;
          *puVar19 = (char)uVar7;
          local_10 = local_10 + 1;
          puVar9 = local_10;
          puVar19 = puVar19 + 1;
        }
        if (uVar7 >> 7 != 0x1c00) break;
        local_10 = puVar13;
        puVar9 = puVar13;
      }
      if (plVar16 == (long *)0x0) {
LAB_001238c0:
        iVar3 = 6;
        break;
      }
      if ((*(uint *)(param_2 + 2) >> 3 & 1) == 0) {
LAB_001238bc:
        if ((uVar14 & 2) == 0) goto LAB_001238c0;
        iVar3 = 6;
        local_10 = puVar9 + 1;
        *plVar16 = *plVar16 + 1;
        puVar9 = puVar9 + 1;
        goto joined_r0x001237a8;
      }
      iVar3 = __gconv_transliterate(param_1,param_2,*param_3,&local_10,param_4,&local_8,plVar16);
      puVar9 = local_10;
      puVar19 = local_8;
      if (iVar3 == 6) goto LAB_001238bc;
    } while (iVar3 != 5);
LAB_001237f0:
    *param_3 = (ulong)puVar9;
joined_r0x00123870:
    if (param_5 != (undefined8 *)0x0) {
      *param_5 = puVar19;
      return iVar3;
    }
    *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + 1;
    if ((*(uint *)(param_2 + 2) & 1) != 0) {
      lVar5 = *param_6;
      *param_2 = puVar19;
      *param_6 = lVar5 + local_18;
LAB_001239ec:
      if (param_8 == 0 || iVar3 != 7) {
        return iVar3;
      }
      puVar9 = (uint *)*param_3;
      if (3 < (long)param_4 - (long)puVar9) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("inend - *inptrp < 4","../iconv/skeleton.c",0x309,
                      "__gconv_transform_internal_ascii");
      }
      puVar11 = (uint *)param_2[4];
      puVar13 = puVar9;
      puVar8 = puVar11 + 1;
      if (puVar9 < param_4) {
        do {
          puVar6 = (uint *)((long)puVar13 + 1);
          *param_3 = (ulong)puVar6;
          *(char *)puVar8 = (char)*puVar13;
          puVar13 = puVar6;
          puVar8 = (uint *)((long)puVar8 + 1);
        } while (puVar6 != param_4);
        uVar14 = (int)puVar6 - (int)puVar9;
      }
      else {
        uVar14 = 0;
      }
      *puVar11 = *puVar11 & 0xfffffff8 | uVar14;
      return iVar3;
    }
    if (puVar12 < puVar19) {
      local_8 = (undefined1 *)*param_2;
      _dl_mcount_wrapper_check(pcVar15);
      iVar2 = (*pcVar15)(param_1 + 0x68,param_2 + 6,&local_8,puVar19,0,param_6,0,param_8);
      if (iVar2 != 4) {
        iVar3 = iVar2;
        if (local_8 != puVar19) {
          *param_3 = *param_3 + ((long)puVar19 - (long)local_8) * -4;
        }
        goto joined_r0x00123854;
      }
      if (iVar3 != 5) goto joined_r0x00123854;
    }
    else {
joined_r0x00123854:
      if (iVar3 != 0) goto LAB_001239ec;
    }
    uVar14 = *(uint *)(param_2 + 2);
    puVar9 = (uint *)*param_3;
    puVar12 = (undefined1 *)*param_2;
  } while( true );
}

