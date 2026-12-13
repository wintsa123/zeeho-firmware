// 功能：功能未能确认；可见对 __assert_fail、_dl_mcount_wrapper_check 的调用。
// rea decompile_all
// name: FUN_001262c0
// address: 0x1262c0
// body: available
// range: 0x1262c0-0x12684b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1267b4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1267e0 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x126800 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x126828 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x126848 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001262c0(long param_1,ulong *param_2,ulong *param_3,ushort *param_4,ulong *param_5,
                long *param_6,int param_7,int param_8)

{
  ulong uVar1;
  ulong *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  long lVar9;
  ushort *puVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  ushort *puVar14;
  uint *puVar15;
  code *pcVar16;
  long *plVar17;
  uint *puVar18;
  long local_10;
  undefined8 local_8;
  
  puVar12 = local_8;
  uVar7 = (uint)param_2[2];
  pcVar16 = (code *)0x0;
  if (((uVar7 & 1) == 0) && (pcVar16 = *(code **)(param_1 + 0x90), *(long *)(param_1 + 0x68) != 0))
  {
    pcVar16 = (code *)((ulong)pcVar16 ^ ___pointer_chk_guard);
  }
  if (param_7 != 0) {
    if (param_5 != (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("outbufstart == NULL","../iconv/skeleton.c",0x19f,
                    "__gconv_transform_ucs2reverse_internal");
    }
    *(undefined8 *)param_2[4] = 0;
    if ((param_2[2] & 1) == 0) {
      _dl_mcount_wrapper_check(pcVar16);
      iVar6 = (*pcVar16)(param_1 + 0x68,param_2 + 6,0,0,0,param_6,param_7,param_8);
      return iVar6;
    }
    return 0;
  }
  puVar2 = param_2;
  if (param_5 != (ulong *)0x0) {
    puVar2 = param_5;
  }
  puVar8 = (ushort *)*param_3;
  puVar13 = (uint *)*puVar2;
  plVar17 = &local_10;
  local_10 = 0;
  puVar18 = (uint *)param_2[1];
  if (param_6 == (long *)0x0) {
    plVar17 = (long *)0x0;
  }
  if (param_8 != 0) {
    puVar15 = (uint *)param_2[4];
    uVar11 = *puVar15;
    uVar4 = uVar11 & 7;
    if (uVar4 != 0) {
      if (param_5 != (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("outbufstart == NULL","../iconv/skeleton.c",0x22f,
                      "__gconv_transform_ucs2reverse_internal");
      }
      if (4 < uVar4) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("(state->__count & 7) <= sizeof (state->__value)","../iconv/loop.c",0x180,
                      "ucs2reverse_internal_loop_single");
      }
      if (uVar4 == 0) {
        puVar10 = puVar8 + 1;
        lVar9 = 0;
      }
      else {
        local_8 = (uint *)CONCAT71(local_8._1_7_,(char)puVar15[1]);
        if (uVar4 == 1) {
          puVar10 = (ushort *)((long)puVar8 + 1);
          lVar9 = 1;
        }
        else {
          local_8._2_6_ = SUB86(puVar12,2);
          local_8._0_2_ = CONCAT11(*(undefined1 *)((long)puVar15 + 5),(char)puVar15[1]);
          lVar9 = 2;
          puVar10 = puVar8;
        }
      }
      if (param_4 < puVar10) {
        *param_3 = (ulong)param_4;
        if (puVar8 < param_4) {
          lVar9 = (long)puVar15 + lVar9;
          do {
            puVar10 = (ushort *)((long)puVar8 + 1);
            *(char *)(lVar9 + 4) = (char)*puVar8;
            puVar8 = puVar10;
            lVar9 = lVar9 + 1;
          } while (param_4 != puVar10);
        }
        return 7;
      }
      if (puVar18 < puVar13 + 1) {
        return 5;
      }
      puVar10 = puVar8;
      do {
        puVar14 = (ushort *)((long)puVar10 + 1);
        *(char *)((long)&local_8 + lVar9) = (char)*puVar10;
        uVar1 = lVar9 + 1;
        lVar9 = 1;
        puVar10 = puVar14;
      } while (uVar1 < 2 && puVar14 < param_4);
      uVar3 = (uint)((ushort)local_8 >> 8) | ((ushort)local_8 & 0xff00ff) << 8;
      if ((uVar3 + 0x2800 & 0xffff) < 0x800) {
        if ((plVar17 == (long *)0x0) || ((uVar7 >> 1 & 1) == 0)) {
          return 6;
        }
        *plVar17 = *plVar17 + 1;
      }
      else {
        *puVar13 = uVar3;
        uVar11 = *puVar15;
        uVar4 = uVar11 & 7;
        puVar13 = puVar13 + 1;
      }
      if (1 < uVar4) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("inptr - bytebuf > (state->__count & 7)","../iconv/loop.c",0x1be,
                      "ucs2reverse_internal_loop_single");
      }
      uVar7 = (uint)param_2[2];
      puVar8 = (ushort *)((long)puVar8 + (2 - (ulong)uVar4));
      *param_3 = (ulong)puVar8;
      *puVar15 = uVar11 & 0xfffffff8;
    }
  }
  if (param_4 == puVar8) goto LAB_0012648c;
LAB_0012636c:
  puVar10 = puVar8 + 1;
  puVar12 = puVar13;
  if (param_4 < puVar10) {
    iVar6 = 7;
  }
  else {
    puVar15 = puVar13 + 1;
    if (puVar15 <= puVar18) {
      uVar4 = (uint)(*puVar8 >> 8) | (*puVar8 & 0xff00ff) << 8;
      if ((uVar4 + 0x2800 & 0xffff) < 0x800) goto LAB_001263fc;
      do {
        *puVar12 = uVar4;
        puVar8 = puVar10;
        puVar12 = puVar15;
        while( true ) {
          if (puVar8 == param_4) goto LAB_00126494;
          puVar10 = puVar8 + 1;
          if (param_4 < puVar10) {
            iVar6 = 7;
            goto LAB_00126410;
          }
          puVar15 = puVar12 + 1;
          if (puVar18 < puVar15) {
            iVar6 = 5;
            goto LAB_00126410;
          }
          uVar4 = (uint)(*puVar8 >> 8) | (*puVar8 & 0xff00ff) << 8;
          if (0x7ff < (uVar4 + 0x2800 & 0xffff)) break;
LAB_001263fc:
          puVar8 = puVar10 + -1;
          if ((plVar17 == (long *)0x0) || ((uVar7 & 2) == 0)) {
            iVar6 = 6;
            goto LAB_00126410;
          }
          *plVar17 = *plVar17 + 1;
          puVar8 = puVar10;
        }
      } while( true );
    }
    iVar6 = 5;
  }
LAB_00126410:
  *param_3 = (ulong)puVar8;
  do {
    if (param_5 != (ulong *)0x0) {
      *param_5 = (ulong)puVar12;
      return iVar6;
    }
    *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + 1;
    if ((param_2[2] & 1) != 0) {
      lVar9 = *param_6;
      *param_2 = (ulong)puVar12;
      *param_6 = lVar9 + local_10;
LAB_001264d8:
      if (param_8 == 0 || iVar6 != 7) {
        return iVar6;
      }
      puVar8 = (ushort *)*param_3;
      if (3 < (long)param_4 - (long)puVar8) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("inend - *inptrp < 4","../iconv/skeleton.c",0x309,
                      "__gconv_transform_ucs2reverse_internal");
      }
      puVar13 = (uint *)param_2[4];
      puVar10 = puVar8;
      puVar12 = puVar13 + 1;
      if (puVar8 < param_4) {
        do {
          puVar14 = (ushort *)((long)puVar10 + 1);
          *param_3 = (ulong)puVar14;
          *(char *)puVar12 = (char)*puVar10;
          puVar10 = puVar14;
          puVar12 = (uint *)((long)puVar12 + 1);
        } while (puVar14 != param_4);
        uVar7 = (int)puVar14 - (int)puVar8;
      }
      else {
        uVar7 = 0;
      }
      *puVar13 = *puVar13 & 0xfffffff8 | uVar7;
      return iVar6;
    }
    if (puVar12 <= puVar13) goto LAB_001264d8;
    local_8 = (uint *)*param_2;
    _dl_mcount_wrapper_check(pcVar16);
    iVar5 = (*pcVar16)(param_1 + 0x68,param_2 + 6,&local_8,puVar12,0,param_6,0,param_8);
    if (iVar5 == 4) {
      if (iVar6 != 5) goto LAB_001264d8;
    }
    else {
      if (local_8 != puVar12) {
        *param_3 = *param_3 - ((long)puVar12 - (long)local_8) / 2;
      }
      if (iVar5 != 0) {
        iVar6 = iVar5;
        goto LAB_001264d8;
      }
    }
    puVar8 = (ushort *)*param_3;
    uVar7 = (uint)param_2[2];
    puVar13 = (uint *)*param_2;
    if (param_4 != puVar8) goto LAB_0012636c;
LAB_0012648c:
    puVar8 = param_4;
    puVar12 = puVar13;
LAB_00126494:
    *param_3 = (ulong)puVar8;
    iVar6 = 4;
  } while( true );
}

