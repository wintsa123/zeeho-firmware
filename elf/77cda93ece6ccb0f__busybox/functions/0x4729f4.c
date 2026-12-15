// 功能：功能未能确认；检查 uVar12 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004729f4
// address: 0x4729f4
// body: available
// range: 0x4729f4-0x472a93 inclusive
// range: 0x472a98-0x472ae3 inclusive
// range: 0x472ae8-0x472d53 inclusive
// range: 0x472d58-0x472df3 inclusive
// range: 0x472df8-0x472e03 inclusive
// range: 0x472e08-0x472e1b inclusive
// range: 0x472e20-0x472e2b inclusive
// range: 0x472e30-0x472f0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x472ec4 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x472ee4 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x472f04 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004729f4(long param_1,undefined8 *param_2,long *param_3,uint *param_4,undefined8 *param_5,
                  long *param_6,int param_7,int param_8)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  uint *puVar4;
  uint *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  ulong uVar14;
  code *pcVar15;
  long *plVar16;
  long local_10;
  uint *local_8;
  
  uVar2 = *(uint *)(param_2 + 2);
  pcVar15 = (code *)0x0;
  if (((uVar2 & 1) == 0) && (pcVar15 = *(code **)(param_1 + 0x90), *(long *)(param_1 + 0x68) != 0))
  {
    pcVar15 = (code *)((ulong)pcVar15 ^ DAT_00525058);
  }
  if (param_7 != 0) {
    if (param_5 != (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("outbufstart == ((void *)0)","../iconv/skeleton.c",0x19f,
                   "__gconv_transform_ucs4_internal");
    }
    *(undefined8 *)param_2[4] = 0;
    if ((*(uint *)(param_2 + 2) & 1) == 0) {
      FUN_0046fd28(pcVar15);
      uVar3 = (*pcVar15)(param_1 + 0x68,param_2 + 6,0,0,0,param_6,param_7,param_8);
      return uVar3;
    }
    return 0;
  }
  puVar4 = (uint *)*param_3;
  if (param_5 == (undefined8 *)0x0) {
    puVar9 = (uint *)*param_2;
  }
  else {
    puVar9 = (uint *)*param_5;
  }
  local_10 = 0;
  puVar13 = (uint *)param_2[1];
  if (param_6 == (long *)0x0) {
    plVar16 = (long *)0x0;
  }
  else {
    plVar16 = &local_10;
  }
  puVar5 = puVar4;
  puVar10 = puVar9;
  if (param_8 != 0) {
    puVar11 = (uint *)param_2[4];
    uVar12 = *puVar11;
    if ((uVar12 & 7) != 0) {
      if (param_5 != (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("outbufstart == ((void *)0)","../iconv/skeleton.c",0x22f,
                     "__gconv_transform_ucs4_internal");
      }
      uVar14 = (ulong)(uVar12 & 7);
      uVar3 = uVar14;
      if (puVar4 < param_4) {
        uVar8 = uVar14;
        if ((uVar12 & 7) < 4) {
          do {
            uVar3 = uVar8 + 1;
            *param_3 = (long)puVar5 + 1;
            *(char *)((long)puVar11 + uVar8 + 4) = (char)*puVar5;
            puVar5 = (uint *)*param_3;
            if (param_4 <= puVar5) goto LAB_00472b70;
            uVar8 = uVar3;
          } while (uVar3 != 4);
        }
      }
      else {
LAB_00472b70:
        if (uVar3 < 4) {
          *puVar11 = uVar12 & 0xfffffff8 | (uint)uVar3;
          return 7;
        }
      }
      if ((byte)puVar11[1] < 0x81) {
        puVar10 = puVar9 + 1;
        *(undefined1 *)puVar9 = *(undefined1 *)((long)puVar11 + 7);
        *(undefined1 *)((long)puVar9 + 1) = *(undefined1 *)((long)puVar11 + 6);
        *(undefined1 *)((long)puVar9 + 2) = *(undefined1 *)((long)puVar11 + 5);
        *(char *)((long)puVar9 + 3) = (char)puVar11[1];
        uVar12 = *puVar11;
        puVar5 = (uint *)*param_3;
      }
      else if ((uVar2 >> 1 & 1) == 0) {
        *param_3 = (long)puVar5 + (uVar14 - uVar3);
        return 6;
      }
      uVar2 = *(uint *)(param_2 + 2);
      *puVar11 = uVar12 & 0xfffffff8;
    }
  }
  bVar1 = true;
  if ((((ulong)puVar4 & 3) == 0) && (bVar1 = false, (uVar2 & 1) != 0)) {
    bVar1 = ((ulong)puVar10 & 3) != 0;
  }
LAB_00472bd0:
  puVar4 = puVar10;
  if (bVar1) {
    lVar6 = (long)puVar13 - (long)puVar10;
    if ((long)param_4 - (long)puVar5 < (long)puVar13 - (long)puVar10) {
      lVar6 = (long)param_4 - (long)puVar5;
    }
    lVar7 = lVar6 + 3;
    if (-1 < lVar6) {
      lVar7 = lVar6;
    }
    if (lVar7 >> 2 == 0) goto LAB_00472e30;
    lVar6 = 0;
    do {
      if ((byte)*puVar5 < 0x81) {
        *(byte *)((long)puVar4 + 3) = (byte)*puVar5;
        *(undefined1 *)((long)puVar4 + 2) = *(undefined1 *)((long)puVar5 + 1);
        *(undefined1 *)((long)puVar4 + 1) = *(undefined1 *)((long)puVar5 + 2);
        puVar9 = puVar4 + 1;
        *(undefined1 *)puVar4 = *(undefined1 *)((long)puVar5 + 3);
      }
      else {
        if (plVar16 == (long *)0x0) goto LAB_00472e20;
        if ((uVar2 & 2) == 0) goto LAB_00472c40;
        *plVar16 = *plVar16 + 1;
        puVar9 = puVar4;
      }
      lVar6 = lVar6 + 1;
      puVar5 = puVar5 + 1;
      puVar4 = puVar9;
    } while (lVar7 >> 2 != lVar6);
  }
  else {
    lVar6 = (long)puVar13 - (long)puVar10;
    if ((long)param_4 - (long)puVar5 < (long)puVar13 - (long)puVar10) {
      lVar6 = (long)param_4 - (long)puVar5;
    }
    lVar7 = lVar6 + 3;
    if (-1 < lVar6) {
      lVar7 = lVar6;
    }
    if (lVar7 >> 2 == 0) {
LAB_00472e30:
      puVar9 = puVar10;
    }
    else {
      lVar6 = 0;
      do {
        uVar12 = (*puVar5 & 0xff00ff00) >> 8 | (*puVar5 & 0xff00ff) << 8;
        uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
        if ((int)uVar12 < 0) {
          if (plVar16 == (long *)0x0) goto LAB_00472e20;
          if ((uVar2 & 2) == 0) goto LAB_00472c40;
          *plVar16 = *plVar16 + 1;
          puVar9 = puVar4;
        }
        else {
          puVar9 = puVar4 + 1;
          *puVar4 = uVar12;
        }
        lVar6 = lVar6 + 1;
        puVar5 = puVar5 + 1;
        puVar4 = puVar9;
      } while (lVar7 >> 2 != lVar6);
    }
  }
  *param_3 = (long)puVar5;
  puVar4 = puVar9;
  if (param_4 == puVar5) {
    uVar3 = 4;
  }
  else {
    uVar2 = 7;
    if (puVar13 < puVar9 + 1) {
      uVar2 = 5;
    }
    uVar3 = (ulong)uVar2;
  }
  goto LAB_00472c48;
LAB_00472e20:
  uVar3 = 6;
  puVar4 = puVar10;
  goto LAB_00472c48;
LAB_00472c40:
  uVar3 = 6;
  *param_3 = (long)puVar5;
LAB_00472c48:
  if (param_5 != (undefined8 *)0x0) {
    *param_5 = puVar4;
    return uVar3;
  }
  *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + 1;
  if ((*(uint *)(param_2 + 2) & 1) != 0) {
    lVar6 = *param_6;
    *param_2 = puVar4;
    *param_6 = lVar6 + local_10;
    goto LAB_00472c64;
  }
  if (puVar4 <= puVar10) goto LAB_00472c64;
  local_8 = (uint *)*param_2;
  FUN_0046fd28(pcVar15);
  uVar2 = (*pcVar15)(param_1 + 0x68,param_2 + 6,&local_8,puVar4,0,param_6,0,param_8);
  if (uVar2 == 4) {
    if ((int)uVar3 != 5) goto LAB_00472c64;
  }
  else {
    if (local_8 != puVar4) {
      *param_3 = *param_3 - ((long)puVar4 - (long)local_8);
    }
    if (uVar2 != 0) {
      uVar3 = (ulong)uVar2;
LAB_00472c64:
      if (param_8 != 0 && (int)uVar3 == 7) {
        puVar4 = (uint *)*param_3;
        if (3 < (long)param_4 - (long)puVar4) {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("inend - *inptrp < 4","../iconv/skeleton.c",0x309,
                       "__gconv_transform_ucs4_internal");
        }
        lVar6 = 0;
        while (puVar4 < param_4) {
          lVar7 = param_2[4];
          *param_3 = (long)puVar4 + 1;
          lVar7 = lVar7 + lVar6;
          lVar6 = lVar6 + 1;
          *(char *)(lVar7 + 4) = (char)*puVar4;
          puVar4 = (uint *)*param_3;
        }
        *(uint *)param_2[4] = *(uint *)param_2[4] & 0xfffffff8 | (uint)lVar6;
      }
      return uVar3;
    }
  }
  uVar2 = *(uint *)(param_2 + 2);
  puVar10 = (uint *)*param_2;
  puVar5 = (uint *)*param_3;
  goto LAB_00472bd0;
}

