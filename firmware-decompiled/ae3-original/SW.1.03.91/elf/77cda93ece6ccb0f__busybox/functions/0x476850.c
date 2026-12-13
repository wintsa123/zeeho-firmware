// 功能：功能未能确认；可见对 SUB86 的调用。
// rea decompile_all
// name: FUN_00476850
// address: 0x476850
// body: available
// range: 0x476850-0x4768eb inclusive
// range: 0x4768f0-0x476bbb inclusive
// range: 0x476bc0-0x476c5b inclusive
// range: 0x476c60-0x476c73 inclusive
// range: 0x476c78-0x476c83 inclusive
// range: 0x476c88-0x476c93 inclusive
// range: 0x476c98-0x476ca3 inclusive
// range: 0x476ca8-0x476cb3 inclusive
// range: 0x476cb8-0x476cdb inclusive
// range: 0x476ce0-0x476ceb inclusive
// range: 0x476cf0-0x476e87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x476dfc to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x476e24 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x476e44 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x476e64 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x476e84 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF objec
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


ulong FUN_00476850(long param_1,ulong *param_2,ulong *param_3,ushort *param_4,ulong *param_5,
                  long *param_6,int param_7,int param_8)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  ushort *puVar7;
  ushort *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  long lVar13;
  ushort *puVar14;
  uint uVar15;
  code *pcVar16;
  uint *puVar17;
  long *plVar18;
  long local_10;
  undefined8 local_8;
  
  puVar10 = local_8;
  uVar15 = (uint)param_2[2];
  pcVar16 = (code *)0x0;
  if (((uVar15 & 1) == 0) && (pcVar16 = *(code **)(param_1 + 0x90), *(long *)(param_1 + 0x68) != 0))
  {
    pcVar16 = (code *)((ulong)pcVar16 ^ DAT_00525058);
  }
  if (param_7 != 0) {
    if (param_5 != (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("outbufstart == ((void *)0)","../iconv/skeleton.c",0x19f,
                   "__gconv_transform_ucs2reverse_internal");
    }
    *(undefined8 *)param_2[4] = 0;
    if ((param_2[2] & 1) == 0) {
      FUN_0046fd28(pcVar16);
      uVar6 = (*pcVar16)(param_1 + 0x68,param_2 + 6,0,0,0,param_6,param_7,param_8);
      return uVar6;
    }
    return 0;
  }
  puVar7 = (ushort *)*param_3;
  if (param_5 == (ulong *)0x0) {
    puVar9 = (uint *)*param_2;
  }
  else {
    puVar9 = (uint *)*param_5;
  }
  local_10 = 0;
  puVar17 = (uint *)param_2[1];
  if (param_6 == (long *)0x0) {
    plVar18 = (long *)0x0;
  }
  else {
    plVar18 = &local_10;
  }
  if (param_8 != 0) {
    puVar12 = (uint *)param_2[4];
    uVar11 = *puVar12;
    uVar5 = uVar11 & 7;
    if ((uVar11 & 7) != 0) {
      if (param_5 != (ulong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("outbufstart == ((void *)0)","../iconv/skeleton.c",0x22f,
                     "__gconv_transform_ucs2reverse_internal");
      }
      if (4 < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("(state->__count & 7) <= sizeof (state->__value)","../iconv/loop.c",0x180,
                     "ucs2reverse_internal_loop_single");
      }
      if (uVar5 == 0) {
        lVar13 = 2;
        uVar6 = 0;
      }
      else {
        local_8 = (uint *)CONCAT71(local_8._1_7_,(char)puVar12[1]);
        if (uVar5 == 1) {
          lVar13 = 1;
          uVar6 = 1;
        }
        else {
          lVar13 = 0;
          local_8._2_6_ = SUB86(puVar10,2);
          local_8._0_2_ = CONCAT11(*(undefined1 *)((long)puVar12 + 5),(char)puVar12[1]);
          uVar6 = 2;
        }
      }
      if (param_4 < (ushort *)((long)puVar7 + lVar13)) {
        *param_3 = (ulong)param_4;
        if (puVar7 < param_4) {
          lVar13 = (long)puVar12 + uVar6;
          do {
            puVar8 = (ushort *)((long)puVar7 + 1);
            *(char *)(lVar13 + 4) = (char)*puVar7;
            lVar13 = lVar13 + 1;
            puVar7 = puVar8;
          } while (param_4 != puVar8);
        }
        return 7;
      }
      puVar10 = puVar9 + 1;
      if (puVar17 < puVar10) {
        return 5;
      }
      puVar8 = puVar7;
      do {
        uVar1 = uVar6 + 1;
        puVar14 = (ushort *)((long)puVar8 + 1);
        *(char *)((long)&local_8 + uVar6) = (char)*puVar8;
        uVar6 = uVar1;
        puVar8 = puVar14;
      } while ((1 >= uVar1 && puVar14 <= param_4) && (1 < uVar1 || param_4 != puVar14));
      uVar3 = (uint)((ushort)local_8 >> 8) | ((ushort)local_8 & 0xff00ff) << 8;
      if ((uVar3 + 0x2800 & 0xffff) < 0x800) {
        if ((plVar18 == (long *)0x0) || ((uVar15 >> 1 & 1) == 0)) {
          return 6;
        }
        *plVar18 = *plVar18 + 1;
        puVar10 = puVar9;
      }
      else {
        *puVar9 = uVar3;
        uVar11 = *puVar12;
        uVar5 = uVar11 & 7;
      }
      if (1 < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("inptr - bytebuf > (state->__count & 7)","../iconv/loop.c",0x1be,
                     "ucs2reverse_internal_loop_single");
      }
      uVar15 = (uint)param_2[2];
      puVar8 = (ushort *)((long)puVar7 + (2 - (ulong)uVar5));
      *param_3 = (ulong)puVar8;
      *puVar12 = uVar11 & 0xfffffff8;
      puVar9 = puVar10;
      goto LAB_004769dc;
    }
  }
  puVar8 = puVar7;
LAB_004769dc:
  bVar4 = true;
  if ((((ulong)puVar7 & 1) == 0) && (bVar4 = false, (uVar15 & 1) != 0)) {
    bVar4 = ((ulong)puVar9 & 3) != 0;
  }
LAB_004769e8:
  puVar10 = puVar9;
  if (bVar4) {
    if (param_4 == puVar8) goto LAB_00476cd0;
    if (param_4 < puVar8 + 1) goto LAB_00476ce0;
    puVar12 = puVar9 + 1;
    if (puVar17 < puVar12) goto LAB_00476cf0;
    puVar8 = puVar8 + 1;
    while( true ) {
      puVar7 = puVar8 + -1;
      uVar5 = (uint)(puVar8[-1] >> 8) | (puVar8[-1] & 0xff00ff) << 8;
      if ((uVar5 + 0x2800 & 0xffff) < 0x800) {
        if ((plVar18 == (long *)0x0) || ((uVar15 & 2) == 0)) goto LAB_00476a98;
        *plVar18 = *plVar18 + 1;
      }
      else {
        *puVar10 = uVar5;
        puVar10 = puVar12;
      }
      if (param_4 == puVar8) goto LAB_00476c78;
      if (param_4 < puVar8 + 1) goto LAB_00476c88;
      puVar12 = puVar10 + 1;
      if (puVar17 < puVar12) break;
      puVar8 = puVar8 + 1;
    }
LAB_00476c98:
    uVar15 = 5;
  }
  else if (param_4 == puVar8) {
LAB_00476cd0:
    uVar15 = 4;
  }
  else {
    puVar14 = puVar8 + 1;
    if (param_4 < puVar14) {
LAB_00476ce0:
      uVar15 = 7;
    }
    else {
      puVar12 = puVar9 + 1;
      if (puVar17 < puVar12) {
LAB_00476cf0:
        uVar15 = 5;
      }
      else {
        uVar5 = (uint)(*puVar8 >> 8) | (*puVar8 & 0xff00ff) << 8;
        if (0x7ff < (uVar5 + 0x2800 & 0xffff)) goto LAB_00476a8c;
        while ((puVar7 = puVar8, plVar18 != (long *)0x0 && ((uVar15 & 2) != 0))) {
          *plVar18 = *plVar18 + 1;
          puVar8 = puVar14;
          while( true ) {
            if (param_4 == puVar8) goto LAB_00476c78;
            puVar14 = puVar8 + 1;
            if (param_4 < puVar14) goto LAB_00476c88;
            puVar12 = puVar10 + 1;
            if (puVar17 < puVar12) goto LAB_00476c98;
            uVar5 = (uint)(*puVar8 >> 8) | (*puVar8 & 0xff00ff) << 8;
            if ((uVar5 + 0x2800 & 0xffff) < 0x800) break;
LAB_00476a8c:
            *puVar10 = uVar5;
            puVar8 = puVar14;
            puVar10 = puVar12;
          }
        }
LAB_00476a98:
        uVar15 = 6;
        puVar8 = puVar7;
      }
    }
  }
  goto LAB_00476a9c;
LAB_00476c78:
  uVar15 = 4;
  puVar8 = param_4;
  goto LAB_00476a9c;
LAB_00476c88:
  uVar15 = 7;
LAB_00476a9c:
  *param_3 = (ulong)puVar8;
  if (param_5 != (ulong *)0x0) {
    *param_5 = (ulong)puVar10;
    return (ulong)uVar15;
  }
  *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + 1;
  if ((param_2[2] & 1) != 0) {
    lVar13 = *param_6;
    *param_2 = (ulong)puVar10;
    *param_6 = lVar13 + local_10;
    goto LAB_00476abc;
  }
  if (puVar10 <= puVar9) goto LAB_00476abc;
  local_8 = (uint *)*param_2;
  FUN_0046fd28(pcVar16);
  uVar5 = (*pcVar16)(param_1 + 0x68,param_2 + 6,&local_8,puVar10,0,param_6,0,param_8);
  if (uVar5 == 4) {
    if (uVar15 != 5) goto LAB_00476abc;
  }
  else {
    if (local_8 != puVar10) {
      *param_3 = *param_3 - ((long)puVar10 - (long)local_8) / 2;
    }
    if (uVar5 != 0) {
      uVar15 = uVar5;
LAB_00476abc:
      if (param_8 != 0 && uVar15 == 7) {
        puVar7 = (ushort *)*param_3;
        if (3 < (long)param_4 - (long)puVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("inend - *inptrp < 4","../iconv/skeleton.c",0x309,
                       "__gconv_transform_ucs2reverse_internal");
        }
        lVar13 = 0;
        while (puVar7 < param_4) {
          uVar6 = param_2[4];
          *param_3 = (ulong)((long)puVar7 + 1);
          lVar2 = uVar6 + lVar13;
          lVar13 = lVar13 + 1;
          *(char *)(lVar2 + 4) = (char)*puVar7;
          puVar7 = (ushort *)*param_3;
        }
        *(uint *)param_2[4] = *(uint *)param_2[4] & 0xfffffff8 | (uint)lVar13;
      }
      return (ulong)uVar15;
    }
  }
  uVar15 = (uint)param_2[2];
  puVar9 = (uint *)*param_2;
  puVar8 = (ushort *)*param_3;
  goto LAB_004769e8;
}

