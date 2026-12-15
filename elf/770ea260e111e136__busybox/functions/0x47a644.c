// 功能：功能未能确认；可见对 strchr、atoi 的调用。
// rea decompile_all
// name: FUN_0047a644
// address: 0x47a644
// body: available
// range: 0x47a644-0x47aac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x47a8c0 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x47a91c to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047a644(long param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  bool bVar5;
  undefined4 uVar6;
  uint uVar7;
  long lVar8;
  byte *pbVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  char *pcVar14;
  char *pcVar15;
  long *plVar16;
  byte *pbVar17;
  ulong uVar18;
  byte *pbVar19;
  long *plVar20;
  byte *__s;
  
  plVar20 = *(long **)(param_2 + 8);
  do {
    if (plVar20 == (long *)0x0) {
      plVar20 = *(long **)(param_2 + 8);
      while (plVar20 != (long *)0x0) {
        plVar16 = (long *)*plVar20;
        if (plVar16 == (long *)0x0) {
          if (((*(int *)(param_2 + 0x10) < *(int *)(param_1 + 0x40)) &&
              ((*(uint *)(plVar20 + 2) >> 1 & 1) == 0)) && (iVar2 = (int)plVar20[3], iVar2 != 0)) {
            iVar4 = 0;
            if (iVar2 != 0) {
              iVar4 = (*(int *)(param_1 + 0x40) - *(int *)(param_2 + 0x10)) / iVar2;
            }
            *(int *)((long)plVar20 + 0x14) = iVar4 + *(int *)((long)plVar20 + 0x14);
          }
        }
        if ((1 < *(int *)((long)plVar20 + 0x14)) &&
           (plVar13 = (long *)plVar20[1], (long *)plVar20[1] != (long *)0x0)) {
          for (; (long *)*plVar13 != (long *)0x0; plVar13 = (long *)*plVar13) {
          }
          pcVar15 = (char *)0x0;
          for (pcVar14 = (char *)plVar13[3]; *pcVar14 != '\0'; pcVar14 = pcVar14 + 1) {
            bVar3 = *pcVar14 - 9;
            pcVar15 = pcVar14;
            if (bVar3 != 0x17 && 4 < bVar3) {
              pcVar15 = (char *)0x0;
            }
          }
          if (pcVar15 != (char *)0x0) {
            plVar13[4] = (long)pcVar15;
          }
        }
        plVar20 = plVar16;
      }
      return;
    }
    __s = (byte *)plVar20[4];
    bVar5 = false;
    while (*__s != 0) {
      lVar8 = FUN_00408b94(0x28);
      if (plVar20[1] == 0) {
        plVar20[1] = lVar8;
      }
      pbVar9 = (byte *)strchr((char *)__s,0x25);
      iVar2 = *(int *)(plVar20 + 3);
      if (pbVar9 == (byte *)0x0) {
        *(undefined4 *)(lVar8 + 8) = 0x400;
        *(byte **)(lVar8 + 0x18) = __s;
        break;
      }
      if (iVar2 == 0) {
        while( true ) {
          pbVar17 = pbVar9 + 1;
          bVar3 = pbVar9[1];
          pcVar14 = strchr("#-+ 0123456789",(uint)bVar3);
          if (pcVar14 == (char *)0x0) break;
          pbVar9 = pbVar17;
        }
        if (bVar3 != 0x2e) goto LAB_0047a71c;
        pbVar19 = pbVar9 + 2;
        pbVar17 = pbVar19;
        if (9 < (byte)(pbVar9[2] - 0x30)) goto LAB_0047a71c;
        do {
          pbVar17 = pbVar17 + 1;
        } while ((byte)(*pbVar17 - 0x30) < 10);
      }
      else {
        do {
          pbVar9 = pbVar9 + 1;
          pcVar14 = strchr(".#-+ 0123456789",(uint)*pbVar9);
          pbVar17 = pbVar9;
        } while (pcVar14 != (char *)0x0);
LAB_0047a71c:
        pbVar19 = (byte *)0x0;
      }
      bVar3 = *pbVar17;
      pbVar9 = pbVar17 + 1;
      if (bVar3 == 99) {
        uVar6 = 8;
LAB_0047a78c:
        *(undefined4 *)(lVar8 + 8) = uVar6;
LAB_0047a794:
        pbVar19 = &DAT_004abdb9;
LAB_0047a898:
        if (*(uint *)(plVar20 + 3) != 0) {
          while (*(uint *)(plVar20 + 3) != (uint)*pbVar19) {
            pbVar19 = pbVar19 + 1;
            if (*pbVar19 == 0) {
              pcVar14 = "bad byte count for conversion character %s";
              goto LAB_0047a8c0;
            }
          }
        }
        uVar7 = (uint)*pbVar19;
LAB_0047a7a8:
        *(uint *)(lVar8 + 0xc) = uVar7;
      }
      else {
        if (bVar3 == 0x6c) {
          pbVar19 = pbVar17 + 2;
          pbVar17 = pbVar9;
          pbVar9 = pbVar19;
LAB_0047a864:
          pcVar14 = strchr("diouxX",(uint)*pbVar17);
          if (pcVar14 == (char *)0x0) {
LAB_0047a958:
            pcVar14 = "bad conversion character %%%s";
LAB_0047a8c0:
                    /* WARNING: Subroutine does not return */
            FUN_004083a8(pcVar14,pbVar17);
          }
          *(undefined4 *)(lVar8 + 8) = 0x20;
          if ("iouxX" < pcVar14) {
            *(undefined4 *)(lVar8 + 8) = 0x200;
          }
          pbVar19 = &DAT_004abdb7;
          goto LAB_0047a898;
        }
        uVar7 = (uint)bVar3;
        pcVar14 = strchr("diouxX",(uint)bVar3);
        if (pcVar14 != (char *)0x0) goto LAB_0047a864;
        pcVar14 = strchr("eEfgG",uVar7);
        if (pcVar14 != (char *)0x0) {
          *(undefined4 *)(lVar8 + 8) = 0x10;
          pbVar19 = &DAT_004abdbb;
          goto LAB_0047a898;
        }
        if (uVar7 == 0x73) {
          *(undefined4 *)(lVar8 + 8) = 0x80;
          *(int *)(lVar8 + 0xc) = iVar2;
          if (iVar2 != 0) goto LAB_0047a7ac;
          if (pbVar19 == (byte *)0x0) {
            pcVar14 = "%%s needs precision or byte count";
            goto LAB_0047a91c;
          }
          uVar7 = atoi((char *)pbVar19);
          goto LAB_0047a7a8;
        }
        if (uVar7 != 0x5f) goto LAB_0047a958;
        bVar3 = pbVar17[1];
        pbVar9 = pbVar17 + 2;
        if (bVar3 == 99) {
          uVar6 = 4;
          goto LAB_0047a78c;
        }
        if (99 < bVar3) {
          if (bVar3 == 0x70) {
            *(undefined4 *)(lVar8 + 8) = 0x40;
            *pbVar17 = 99;
          }
          else {
            if (bVar3 != 0x75) goto LAB_0047a958;
            *(undefined4 *)(lVar8 + 8) = 0x100;
          }
          goto LAB_0047a794;
        }
        if (bVar3 == 0x41) {
          *(long **)(param_1 + 0x20) = plVar20;
          *(uint *)(plVar20 + 2) = *(uint *)(plVar20 + 2) | 1;
        }
        else if (bVar3 != 0x61) goto LAB_0047a958;
        *(undefined4 *)(lVar8 + 8) = 1;
        pbVar9 = pbVar17 + 3;
        uVar7 = pbVar17[2] - 100 & 0xff;
        if ((0x14 < uVar7) || ((0x100801UL >> ((ulong)uVar7 & 0x3f) & 1) == 0)) goto LAB_0047a958;
        *pbVar17 = pbVar17[2];
      }
LAB_0047a7ac:
      uVar18 = (ulong)(((int)pbVar17 - (int)__s) + 1);
      uVar10 = FUN_00408bd8(__s,uVar18);
      *(undefined8 *)(lVar8 + 0x18) = uVar10;
      for (pbVar17 = pbVar9; *pbVar17 != 0x25 && *pbVar17 != 0; pbVar17 = pbVar17 + 1) {
      }
      __s = pbVar9;
      if (pbVar17 != pbVar9) {
        lVar11 = FUN_00408b70(uVar10,((long)pbVar17 - (long)pbVar9) + uVar18 + 1);
        *(long *)(lVar8 + 0x18) = lVar11;
        lVar12 = 0;
        do {
          *(byte *)(lVar11 + uVar18 + lVar12) = pbVar9[lVar12];
          lVar12 = lVar12 + 1;
        } while ((long)pbVar17 - (long)pbVar9 != lVar12);
        pbVar17[(lVar11 + uVar18) - (long)pbVar9] = 0;
        __s = pbVar17;
      }
      *(ulong *)(lVar8 + 0x10) = *(long *)(lVar8 + 0x18) + (uVar18 - 1);
      if (((*(uint *)(lVar8 + 8) & 1) == 0) && (*(int *)(plVar20 + 3) != 0)) {
        if (bVar5) {
          pcVar14 = "byte count with multiple conversion characters";
LAB_0047a91c:
                    /* WARNING: Subroutine does not return */
          FUN_004083a8(pcVar14);
        }
        bVar5 = true;
      }
    }
    if (*(int *)(plVar20 + 3) == 0) {
      plVar16 = (long *)plVar20[1];
      while (plVar16 != (long *)0x0) {
        piVar1 = (int *)((long)plVar16 + 0xc);
        plVar16 = (long *)*plVar16;
        *(int *)(plVar20 + 3) = *(int *)(plVar20 + 3) + *piVar1;
      }
    }
    plVar20 = (long *)*plVar20;
  } while( true );
}

