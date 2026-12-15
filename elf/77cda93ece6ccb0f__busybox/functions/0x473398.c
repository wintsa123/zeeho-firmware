// 功能：功能未能确认；检查 uVar2 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00473398
// address: 0x473398
// body: available
// range: 0x473398-0x473433 inclusive
// range: 0x473438-0x473483 inclusive
// range: 0x473488-0x4734db inclusive
// range: 0x4734e0-0x47373b inclusive
// range: 0x473740-0x47377b inclusive
// range: 0x473780-0x47378b inclusive
// range: 0x473790-0x47380b inclusive
// range: 0x473810-0x47391f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x473738 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4738b4 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4738d4 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4738f4 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x473914 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF objec
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


ulong FUN_00473398(long param_1,undefined8 *param_2,long *param_3,int *param_4,undefined8 *param_5,
                  long *param_6,int param_7,int param_8)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  int *piVar4;
  uint uVar5;
  long lVar6;
  int *piVar7;
  ulong uVar8;
  long lVar9;
  int *piVar10;
  int *piVar11;
  uint *puVar12;
  int *piVar13;
  long *plVar14;
  code *pcVar15;
  long local_10;
  int *local_8;
  
  uVar5 = *(uint *)(param_2 + 2);
  pcVar15 = (code *)0x0;
  if (((uVar5 & 1) == 0) && (pcVar15 = *(code **)(param_1 + 0x90), *(long *)(param_1 + 0x68) != 0))
  {
    pcVar15 = (code *)((ulong)pcVar15 ^ DAT_00525058);
  }
  if (param_7 != 0) {
    if (param_5 != (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("outbufstart == ((void *)0)","../iconv/skeleton.c",0x19f,
                   "__gconv_transform_ucs4le_internal");
    }
    *(undefined8 *)param_2[4] = 0;
    if ((*(uint *)(param_2 + 2) & 1) == 0) {
      FUN_0046fd28(pcVar15);
      uVar3 = (*pcVar15)(param_1 + 0x68,param_2 + 6,0,0,0,param_6,param_7,param_8);
      return uVar3;
    }
    return 0;
  }
  piVar4 = (int *)*param_3;
  if (param_5 == (undefined8 *)0x0) {
    piVar10 = (int *)*param_2;
  }
  else {
    piVar10 = (int *)*param_5;
  }
  local_10 = 0;
  piVar13 = (int *)param_2[1];
  if (param_6 == (long *)0x0) {
    plVar14 = (long *)0x0;
  }
  else {
    plVar14 = &local_10;
  }
  piVar7 = piVar4;
  piVar11 = piVar10;
  if (param_8 != 0) {
    puVar12 = (uint *)param_2[4];
    uVar2 = *puVar12;
    if ((uVar2 & 7) != 0) {
      if (param_5 != (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("outbufstart == ((void *)0)","../iconv/skeleton.c",0x22f,
                     "__gconv_transform_ucs4le_internal");
      }
      uVar3 = (ulong)(uVar2 & 7);
      if (piVar4 < param_4) {
        if ((uVar2 & 7) < 4) {
          uVar8 = uVar3;
          do {
            uVar3 = uVar8 + 1;
            *param_3 = (long)piVar7 + 1;
            *(char *)((long)puVar12 + uVar8 + 4) = (char)*piVar7;
            piVar7 = (int *)*param_3;
            if (param_4 <= piVar7) goto LAB_00473510;
            uVar8 = uVar3;
          } while (uVar3 != 4);
        }
      }
      else {
LAB_00473510:
        if (uVar3 < 4) {
          *puVar12 = uVar2 & 0xfffffff8 | (uint)uVar3;
          return 7;
        }
      }
      if (*(byte *)((long)puVar12 + 7) < 0x81) {
        piVar11 = piVar10 + 1;
        *(char *)piVar10 = (char)puVar12[1];
        *(undefined1 *)((long)piVar10 + 1) = *(undefined1 *)((long)puVar12 + 5);
        *(undefined1 *)((long)piVar10 + 2) = *(undefined1 *)((long)puVar12 + 6);
        *(undefined1 *)((long)piVar10 + 3) = *(undefined1 *)((long)puVar12 + 7);
        uVar2 = *puVar12;
        piVar7 = (int *)*param_3;
      }
      else if ((uVar5 >> 1 & 1) == 0) {
        return 6;
      }
      uVar5 = *(uint *)(param_2 + 2);
      *puVar12 = uVar2 & 0xfffffff8;
    }
  }
  bVar1 = true;
  if ((((ulong)piVar4 & 3) == 0) && (bVar1 = false, (uVar5 & 1) != 0)) {
    bVar1 = ((ulong)piVar11 & 3) != 0;
  }
LAB_00473570:
  piVar4 = piVar11;
  if (bVar1) {
    lVar6 = (long)piVar13 - (long)piVar11;
    if ((long)param_4 - (long)piVar7 < (long)piVar13 - (long)piVar11) {
      lVar6 = (long)param_4 - (long)piVar7;
    }
    lVar9 = lVar6 + 3;
    if (-1 < lVar6) {
      lVar9 = lVar6;
    }
    if (lVar9 >> 2 != 0) {
      lVar6 = 0;
      piVar10 = piVar11;
      do {
        if (*(byte *)((long)piVar7 + 3) < 0x81) {
          piVar4 = piVar10 + 1;
          *(char *)piVar10 = (char)*piVar7;
          *(undefined1 *)((long)piVar10 + 1) = *(undefined1 *)((long)piVar7 + 1);
          *(undefined1 *)((long)piVar10 + 2) = *(undefined1 *)((long)piVar7 + 2);
          *(undefined1 *)((long)piVar10 + 3) = *(undefined1 *)((long)piVar7 + 3);
        }
        else {
          if (plVar14 == (long *)0x0) goto LAB_00473770;
          if ((uVar5 & 2) == 0) {
            uVar5 = 6;
            *param_3 = (long)piVar7;
            goto LAB_00473610;
          }
          *plVar14 = *plVar14 + 1;
          piVar4 = piVar10;
        }
        lVar6 = lVar6 + 1;
        piVar7 = piVar7 + 1;
        piVar10 = piVar4;
      } while (lVar9 >> 2 != lVar6);
    }
    *param_3 = (long)piVar7;
    if (param_4 == piVar7) goto LAB_00473830;
    if (piVar7 + 1 <= param_4) {
      if (piVar4 + 1 <= piVar13) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("*outptrp + 4 > outend","gconv_simple.c",0x2db,"ucs4le_internal_loop_unaligned"
                    );
      }
      goto LAB_0047360c;
    }
LAB_00473740:
    uVar5 = 7;
    piVar10 = piVar4;
  }
  else {
    lVar6 = (long)piVar13 - (long)piVar11;
    if ((long)param_4 - (long)piVar7 < (long)piVar13 - (long)piVar11) {
      lVar6 = (long)param_4 - (long)piVar7;
    }
    lVar9 = lVar6 + 3;
    if (-1 < lVar6) {
      lVar9 = lVar6;
    }
    lVar9 = lVar9 >> 2;
    if (lVar9 != 0) {
      lVar6 = 0;
      piVar10 = piVar11;
      do {
        while (*piVar7 < 0) {
          if ((plVar14 == (long *)0x0) || ((uVar5 & 2) == 0)) goto LAB_00473770;
          lVar6 = lVar6 + 1;
          piVar7 = piVar7 + 1;
          *plVar14 = *plVar14 + 1;
          piVar4 = piVar10;
          if (lVar9 == lVar6) goto LAB_004735e8;
        }
        lVar6 = lVar6 + 1;
        *piVar10 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar4 = piVar10 + 1;
        piVar10 = piVar10 + 1;
      } while (lVar9 != lVar6);
    }
LAB_004735e8:
    *param_3 = (long)piVar7;
    if (param_4 == piVar7) {
LAB_00473830:
      uVar5 = 4;
      piVar10 = piVar4;
    }
    else {
      if (param_4 < piVar7 + 1) goto LAB_00473740;
      if (piVar4 + 1 <= piVar13) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("*outptrp + 4 > outend","gconv_simple.c",0x292,"ucs4le_internal_loop");
      }
LAB_0047360c:
      uVar5 = 5;
      piVar10 = piVar4;
    }
  }
  goto LAB_00473610;
LAB_00473770:
  uVar5 = 6;
  piVar10 = piVar11;
LAB_00473610:
  if (param_5 != (undefined8 *)0x0) {
    *param_5 = piVar10;
    return (ulong)uVar5;
  }
  *(int *)((long)param_2 + 0x14) = *(int *)((long)param_2 + 0x14) + 1;
  if ((*(uint *)(param_2 + 2) & 1) != 0) {
    lVar6 = *param_6;
    *param_2 = piVar10;
    *param_6 = lVar6 + local_10;
    goto LAB_0047362c;
  }
  if (piVar10 <= piVar11) goto LAB_0047362c;
  local_8 = (int *)*param_2;
  FUN_0046fd28(pcVar15);
  uVar2 = (*pcVar15)(param_1 + 0x68,param_2 + 6,&local_8,piVar10,0,param_6,0,param_8);
  if (uVar2 == 4) {
    if (uVar5 != 5) goto LAB_0047362c;
  }
  else {
    if (local_8 != piVar10) {
      *param_3 = *param_3 - ((long)piVar10 - (long)local_8);
    }
    if (uVar2 != 0) {
      uVar5 = uVar2;
LAB_0047362c:
      if (param_8 != 0 && uVar5 == 7) {
        piVar4 = (int *)*param_3;
        if (3 < (long)param_4 - (long)piVar4) {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("inend - *inptrp < 4","../iconv/skeleton.c",0x309,
                       "__gconv_transform_ucs4le_internal");
        }
        lVar6 = 0;
        while (piVar4 < param_4) {
          lVar9 = param_2[4];
          *param_3 = (long)piVar4 + 1;
          lVar9 = lVar9 + lVar6;
          lVar6 = lVar6 + 1;
          *(char *)(lVar9 + 4) = (char)*piVar4;
          piVar4 = (int *)*param_3;
        }
        *(uint *)param_2[4] = *(uint *)param_2[4] & 0xfffffff8 | (uint)lVar6;
      }
      return (ulong)uVar5;
    }
  }
  uVar5 = *(uint *)(param_2 + 2);
  piVar11 = (int *)*param_2;
  piVar7 = (int *)*param_3;
  goto LAB_00473570;
}

