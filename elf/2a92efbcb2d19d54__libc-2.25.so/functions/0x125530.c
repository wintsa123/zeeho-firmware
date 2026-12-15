// 功能：功能未能确认；可见对 __assert_fail、_dl_mcount_wrapper_check 的调用。
// rea decompile_all
// name: FUN_00125530
// address: 0x125530
// body: available
// range: 0x125530-0x125ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x125a1c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x125a48 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x125a68 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x125a90 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x125ab0 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00125530(long param_1,ulong *param_2,ulong *param_3,ushort *param_4,ulong *param_5,
                long *param_6,int param_7,int param_8)

{
  ulong uVar1;
  undefined1 *puVar2;
  ulong *puVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  undefined1 *puVar10;
  ushort *puVar11;
  ushort *puVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  ushort *puVar16;
  uint *puVar17;
  code *pcVar18;
  long *plVar19;
  uint *puVar20;
  long local_10;
  undefined8 local_8;
  
  puVar15 = local_8;
  uVar8 = (uint)param_2[2];
  pcVar18 = (code *)0x0;
  if (((uVar8 & 1) == 0) && (pcVar18 = *(code **)(param_1 + 0x90), *(long *)(param_1 + 0x68) != 0))
  {
    pcVar18 = (code *)((ulong)pcVar18 ^ ___pointer_chk_guard);
  }
  if (param_7 != 0) {
    if (param_5 != (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("outbufstart == NULL","../iconv/skeleton.c",0x19f,
                    "__gconv_transform_ucs2_internal");
    }
    *(undefined8 *)param_2[4] = 0;
    if ((param_2[2] & 1) == 0) {
      _dl_mcount_wrapper_check(pcVar18);
      iVar7 = (*pcVar18)(param_1 + 0x68,param_2 + 6,0,0,0,param_6,param_7,param_8);
      return iVar7;
    }
    return 0;
  }
  puVar3 = param_2;
  if (param_5 != (ulong *)0x0) {
    puVar3 = param_5;
  }
  puVar11 = (ushort *)*param_3;
  puVar14 = (uint *)*puVar3;
  plVar19 = &local_10;
  local_10 = 0;
  puVar20 = (uint *)param_2[1];
  if (param_6 == (long *)0x0) {
    plVar19 = (long *)0x0;
  }
  if (param_8 != 0) {
    puVar17 = (uint *)param_2[4];
    uVar6 = *puVar17;
    uVar13 = uVar6 & 7;
    if (uVar13 != 0) {
      if (param_5 != (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("outbufstart == NULL","../iconv/skeleton.c",0x22f,
                      "__gconv_transform_ucs2_internal");
      }
      if (4 < uVar13) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("(state->__count & 7) <= sizeof (state->__value)","../iconv/loop.c",0x180,
                      "ucs2_internal_loop_single");
      }
      if (uVar13 == 0) {
        puVar12 = puVar11 + 1;
        lVar9 = 0;
      }
      else {
        local_8 = (uint *)CONCAT71(local_8._1_7_,(char)puVar17[1]);
        if (uVar13 == 1) {
          puVar12 = (ushort *)((long)puVar11 + 1);
          lVar9 = 1;
        }
        else {
          local_8._2_6_ = SUB86(puVar15,2);
          local_8._0_2_ = CONCAT11(*(undefined1 *)((long)puVar17 + 5),(char)puVar17[1]);
          lVar9 = 2;
          puVar12 = puVar11;
        }
      }
      if (param_4 < puVar12) {
        *param_3 = (ulong)param_4;
        if (puVar11 < param_4) {
          lVar9 = (long)puVar17 + lVar9;
          do {
            puVar12 = (ushort *)((long)puVar11 + 1);
            *(char *)(lVar9 + 4) = (char)*puVar11;
            puVar11 = puVar12;
            lVar9 = lVar9 + 1;
          } while (param_4 != puVar12);
        }
        return 7;
      }
      if (puVar20 < puVar14 + 1) {
        return 5;
      }
      puVar12 = puVar11;
      do {
        puVar16 = (ushort *)((long)puVar12 + 1);
        *(char *)((long)&local_8 + lVar9) = (char)*puVar12;
        uVar1 = lVar9 + 1;
        lVar9 = 1;
        puVar12 = puVar16;
      } while (uVar1 < 2 && puVar16 < param_4);
      if (((ushort)local_8 + 0x2800 & 0xffff) < 0x800) {
        if ((plVar19 == (long *)0x0) || ((uVar8 >> 1 & 1) == 0)) {
          return 6;
        }
        *plVar19 = *plVar19 + 1;
      }
      else {
        *puVar14 = (uint)(ushort)local_8;
        uVar6 = *puVar17;
        uVar13 = uVar6 & 7;
        puVar14 = puVar14 + 1;
      }
      if (1 < uVar13) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("inptr - bytebuf > (state->__count & 7)","../iconv/loop.c",0x1be,
                      "ucs2_internal_loop_single");
      }
      uVar8 = (uint)param_2[2];
      puVar11 = (ushort *)((long)puVar11 + (2 - (ulong)uVar13));
      *param_3 = (ulong)puVar11;
      *puVar17 = uVar6 & 0xfffffff8;
    }
  }
  if (puVar11 == param_4) goto LAB_001256f0;
LAB_001255dc:
  puVar12 = puVar11 + 1;
  puVar15 = puVar14;
  if (param_4 < puVar12) {
    iVar7 = 7;
  }
  else {
    puVar17 = puVar14 + 1;
    if (puVar17 <= puVar20) {
      uVar4 = *puVar11;
      iVar7 = 4;
      if ((ushort)(uVar4 + 0x2800) < 0x800) goto LAB_00125660;
      do {
        *puVar15 = (uint)uVar4;
        puVar11 = puVar12;
        puVar15 = puVar17;
        while( true ) {
          if (puVar11 == param_4) goto LAB_00125674;
          puVar12 = puVar11 + 1;
          if (param_4 < puVar12) {
            iVar7 = 7;
            goto LAB_00125674;
          }
          puVar17 = puVar15 + 1;
          if (puVar20 < puVar17) {
            iVar7 = 5;
            goto LAB_00125674;
          }
          uVar4 = *puVar11;
          if (0x7ff < (ushort)(uVar4 + 0x2800)) break;
LAB_00125660:
          puVar11 = puVar12 + -1;
          if ((plVar19 == (long *)0x0) || ((uVar8 & 2) == 0)) {
            iVar7 = 6;
            goto LAB_00125674;
          }
          iVar7 = 6;
          *plVar19 = *plVar19 + 1;
          puVar11 = puVar12;
        }
      } while( true );
    }
    iVar7 = 5;
  }
LAB_00125674:
  *param_3 = (ulong)puVar11;
  do {
    if (param_5 != (ulong *)0x0) {
      *param_5 = (ulong)puVar15;
      return iVar7;
    }
    *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + 1;
    if ((param_2[2] & 1) != 0) {
      lVar9 = *param_6;
      *param_2 = (ulong)puVar15;
      *param_6 = lVar9 + local_10;
LAB_0012573c:
      if (param_8 == 0 || iVar7 != 7) {
        return iVar7;
      }
      puVar11 = (ushort *)*param_3;
      if (3 < (long)param_4 - (long)puVar11) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("inend - *inptrp < 4","../iconv/skeleton.c",0x309,
                      "__gconv_transform_ucs2_internal");
      }
      puVar15 = (uint *)param_2[4];
      if (puVar11 < param_4) {
        puVar10 = (undefined1 *)((long)puVar11 + 1U);
        puVar14 = puVar15 + 1;
        do {
          *param_3 = (ulong)puVar10;
          puVar2 = puVar10 + 1;
          *(undefined1 *)puVar14 = puVar10[-1];
          puVar10 = puVar2;
          puVar14 = (uint *)((long)puVar14 + 1);
        } while (puVar2 != (undefined1 *)((long)param_4 + 1U));
        uVar8 = (int)puVar2 - (int)(undefined1 *)((long)puVar11 + 1U);
      }
      else {
        uVar8 = 0;
      }
      *puVar15 = *puVar15 & 0xfffffff8 | uVar8;
      return iVar7;
    }
    if (puVar15 <= puVar14) goto LAB_0012573c;
    local_8 = (uint *)*param_2;
    _dl_mcount_wrapper_check(pcVar18);
    iVar5 = (*pcVar18)(param_1 + 0x68,param_2 + 6,&local_8,puVar15,0,param_6,0,param_8);
    if (iVar5 == 4) {
      if (iVar7 != 5) goto LAB_0012573c;
    }
    else {
      if (local_8 != puVar15) {
        *param_3 = *param_3 - ((long)puVar15 - (long)local_8) / 2;
      }
      if (iVar5 != 0) {
        iVar7 = iVar5;
        goto LAB_0012573c;
      }
    }
    puVar11 = (ushort *)*param_3;
    uVar8 = (uint)param_2[2];
    puVar14 = (uint *)*param_2;
    if (puVar11 != param_4) goto LAB_001255dc;
LAB_001256f0:
    *param_3 = (ulong)param_4;
    iVar7 = 4;
    puVar15 = puVar14;
  } while( true );
}

