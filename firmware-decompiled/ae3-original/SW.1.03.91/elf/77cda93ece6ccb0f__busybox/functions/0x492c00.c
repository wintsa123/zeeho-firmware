// 功能：功能未能确认；可见使用内存屏障、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_00492c00
// address: 0x492c00
// body: available
// range: 0x492c00-0x492d6b inclusive
// range: 0x492d70-0x492f23 inclusive
// range: 0x492f28-0x49310b inclusive
// range: 0x493110-0x49314b inclusive
// range: 0x493150-0x4935e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x49330c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x49332c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00492f90) */
/* WARNING: Removing unreachable block (ram,0x00493508) */
/* WARNING: Removing unreachable block (ram,0x00492ffc) */

undefined *
FUN_00492c00(byte *param_1,undefined *param_2,long *param_3,long *param_4,undefined8 *param_5,
            int param_6,uint param_7,long param_8)

{
  char **ppcVar1;
  uint *puVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  int *piVar12;
  undefined8 *puVar13;
  byte *pbVar14;
  uint *puVar15;
  char *pcVar16;
  long lVar17;
  uint uVar18;
  char *pcVar19;
  ulong uVar20;
  undefined8 *puVar21;
  long lVar22;
  char *pcVar23;
  uint *puVar24;
  ulong uVar25;
  int iVar26;
  uint uVar27;
  long lVar28;
  long *plVar29;
  undefined1 auStack_ec [4];
  undefined8 local_58;
  long local_50;
  undefined *local_48;
  char *local_40 [8];
  
  uVar6 = (uint)*param_1;
  if (*param_1 == 0) {
    iVar26 = 0x1505;
  }
  else {
    iVar26 = 0x1505;
    pbVar14 = param_1;
    do {
      iVar26 = iVar26 * 0x21 + uVar6;
      pbVar14 = pbVar14 + 1;
      uVar6 = (uint)*pbVar14;
    } while (uVar6 != 0);
  }
  local_48 = (undefined *)0x0;
  local_58 = 0xffffffff;
  local_50 = 0;
  if ((param_5 != (undefined8 *)0x0) && ((param_7 & 0xfffffffa) != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("version == ((void *)0) || (flags & ~(DL_LOOKUP_ADD_DEPENDENCY | DL_LOOKUP_GSCOPE_LOCK)) == 0"
                 ,"dl-lookup.c",0x2fc,"_dl_lookup_symbol_x");
  }
  puVar21 = (undefined8 *)*param_4;
  if (param_8 == 0) {
    lVar28 = 0;
    if (puVar21 == (undefined8 *)0x0) goto LAB_00492e24;
  }
  else {
    lVar28 = 0;
    lVar17 = *(long *)*puVar21;
    while (param_8 != lVar17) {
      lVar28 = lVar28 + 1;
      lVar17 = ((long *)*puVar21)[lVar28];
    }
  }
  lVar17 = lVar28;
  plVar29 = param_4;
  do {
    iVar7 = FUN_00492280(param_1,iVar26,&local_58,*param_3,&local_50,puVar21,lVar17,param_5,param_7,
                         param_8,param_6,param_2);
    if (0 < iVar7) break;
    if (param_8 == 0 && iVar7 != 0) {
      if (param_5 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("version != ((void *)0)","dl-lookup.c",0x312,"_dl_lookup_symbol_x");
      }
      if (param_2 == (undefined *)0x0) {
        pcVar16 = "";
      }
      else {
        pcVar16 = *(char **)(param_2 + 8);
      }
      if ((*pcVar16 == '\0') && (pcVar16 = *(char **)PTR_PTR_00526890, pcVar16 == (char *)0x0)) {
        pcVar16 = "<main program>";
      }
      local_40[0] = "symbol ";
      local_40[1] = (char *)param_1;
      local_40[2] = ", version ";
      local_40[3] = (char *)*param_5;
      local_40[4] = " not defined in file ";
      local_40[5] = (char *)param_5[2];
      local_40[6] = " with link time reference";
      if (iVar7 == -2) {
        local_40[7] = " (no version symbols)";
      }
      else {
        local_40[7] = "";
      }
      lVar28 = 0;
      lVar17 = 1;
      lVar22 = 7;
      while( true ) {
        lVar28 = lVar28 + 1;
        lVar17 = lVar17 + lVar22;
        if (lVar28 == 8) break;
        lVar22 = FUN_00401240(local_40[lVar28]);
      }
      pcVar19 = "symbol ";
      lVar28 = 0;
      puVar10 = auStack_ec + (0xc - (lVar17 + 0x1eU & 0xfffffffffffffff0));
      while( true ) {
        lVar28 = lVar28 + 1;
        puVar10 = (undefined1 *)FUN_00401b40(puVar10,pcVar19);
        if (lVar28 == 8) break;
        pcVar19 = local_40[lVar28];
      }
      FUN_004954b8(0,pcVar16,"relocation error",
                   auStack_ec + (0xc - (lVar17 + 0x1eU & 0xfffffffffffffff0)));
      *param_3 = 0;
      return (undefined *)0x0;
    }
    plVar29 = plVar29 + 1;
    puVar21 = (undefined8 *)*plVar29;
    lVar17 = 0;
  } while (puVar21 != (undefined8 *)0x0);
  if (local_50 == 0) {
LAB_00492e24:
    if ((((*param_3 == 0) || (*(byte *)(*param_3 + 4) >> 4 != 2)) && (param_8 == 0)) &&
       ((DAT_00529e38 >> 8 & 1) == 0)) {
      if (param_2 == (undefined *)0x0) {
        pcVar16 = "";
      }
      else {
        pcVar16 = *(char **)(param_2 + 8);
      }
      if (param_5 == (undefined8 *)0x0) {
        local_40[2] = "";
        local_40[3] = "";
      }
      else {
        local_40[3] = (char *)*param_5;
        if (local_40[3] == (char *)0x0) {
          local_40[2] = ", version ";
          local_40[3] = "";
        }
        else {
          local_40[2] = ", version ";
        }
      }
      if ((*pcVar16 == '\0') && (pcVar16 = *(char **)PTR_PTR_00526890, pcVar16 == (char *)0x0)) {
        pcVar16 = "<main program>";
      }
      local_40[0] = "undefined symbol: ";
      local_40[1] = (char *)param_1;
      lVar28 = 1;
      lVar17 = 0x13;
      do {
        ppcVar1 = local_40 + lVar28;
        lVar28 = lVar28 + 1;
        lVar22 = FUN_00401240(*ppcVar1);
        lVar17 = lVar17 + lVar22;
      } while (lVar28 != 4);
      lVar28 = 1;
      uVar11 = FUN_00401b40(auStack_ec + (0xc - (lVar17 + 0x1eU & 0xfffffffffffffff0)),
                            "undefined symbol: ");
      do {
        ppcVar1 = local_40 + lVar28;
        lVar28 = lVar28 + 1;
        uVar11 = FUN_00401b40(uVar11,*ppcVar1);
      } while (lVar28 != 4);
      FUN_004954b8(0,pcVar16,"symbol lookup error",
                   auStack_ec + (0xc - (lVar17 + 0x1eU & 0xfffffffffffffff0)));
    }
    *param_3 = 0;
    return (undefined *)0x0;
  }
  lVar17 = *param_3;
  puVar9 = param_2;
  if ((lVar17 == 0) || ((*(byte *)(lVar17 + 5) & 3) != 3)) {
    bVar5 = false;
    puVar9 = local_48;
  }
  else if (param_6 == 1) {
    bVar5 = true;
    if (param_2 != local_48) {
      local_50 = lVar17;
      local_48 = param_2;
    }
  }
  else {
    local_40[0] = (char *)0x0;
    local_40[1] = (undefined *)0x0;
    lVar22 = *param_4;
    if (lVar22 != 0) {
      plVar29 = param_4;
      while (iVar7 = FUN_00492280(param_1,iVar26,&local_58,lVar17,local_40,lVar22,lVar28,param_5,
                                  param_7,param_8,1,0), iVar7 == 0) {
        plVar29 = plVar29 + 1;
        lVar22 = *plVar29;
        if (lVar22 == 0) break;
        lVar17 = *param_3;
        lVar28 = 0;
      }
      if ((local_40[0] != (char *)0x0) && (param_2 != local_40[1])) {
        bVar5 = true;
        puVar9 = param_2;
        local_50 = *param_3;
        local_48 = param_2;
        goto LAB_00492d14;
      }
    }
    bVar5 = true;
    puVar9 = local_48;
  }
LAB_00492d14:
  if (((puVar9[0x314] & 3) != 2) || ((param_7 & 1) == 0)) goto LAB_00492d28;
  if (param_2 == puVar9) {
    puVar9 = param_2;
    goto LAB_00492d28;
  }
  if ((*(uint *)(puVar9 + 0x3d4) >> 3 & 1) != 0) goto LAB_00492d28;
  puVar24 = *(uint **)(param_2 + 0x3c0);
  DataMemoryBarrier(2,3);
  puVar21 = *(undefined8 **)(param_2 + 0x3b8);
  if ((puVar21 != (undefined8 *)0x0) && (puVar8 = (undefined *)*puVar21, puVar8 != (undefined *)0x0)
     ) {
    uVar6 = 0;
    do {
      if (puVar8 == puVar9) goto LAB_0049329c;
      uVar6 = uVar6 + 1;
      puVar8 = (undefined *)puVar21[uVar6];
    } while (puVar8 != (undefined *)0x0);
  }
  if (puVar24 == (uint *)0x0) {
    uVar20 = 0;
LAB_00492f78:
    lVar28 = *(long *)(puVar9 + 0x460);
    if ((param_7 >> 2 & 1) == 0) {
LAB_00492fa4:
      puVar8 = (&PTR_DAT_005267d0)[*(long *)(param_2 + 0x30) * 0x13];
      if (puVar8 != puVar9 && puVar8 != (undefined *)0x0) {
        do {
          puVar8 = *(undefined **)(puVar8 + 0x18);
        } while (puVar8 != (undefined *)0x0 && puVar8 != puVar9);
      }
      if (puVar8 == (undefined *)0x0) {
        iVar26 = -1;
      }
      else {
        lVar17 = *(long *)(puVar9 + 0x460);
        if (lVar28 != lVar17) goto LAB_00492fec;
        uVar6 = *(uint *)(puVar9 + 0x3d4);
        if ((uVar6 >> 3 & 1) == 0) {
          if (((param_2[0x314] & 3) == 2) && ((*(uint *)(param_2 + 0x3d4) >> 3 & 1) == 0)) {
            uVar27 = *(uint *)(param_2 + 0x3c8);
            uVar18 = (uint)uVar20;
            if (uVar18 < uVar27) {
              *(undefined **)(*(long *)(param_2 + 0x3c0) + uVar20 * 8 + 8) = puVar9;
              DataMemoryBarrier(2,3);
              **(int **)(param_2 + 0x3c0) = uVar18 + 1;
            }
            else {
              if (uVar27 == 0) {
                lVar28 = 0x58;
                uVar27 = 10;
              }
              else {
                uVar27 = uVar27 << 1;
                lVar28 = ((ulong)uVar27 + 1) * 8;
              }
              piVar12 = (int *)FUN_00437870(lVar28);
              if (piVar12 == (int *)0x0) goto LAB_00493374;
              uVar25 = 0;
              if (uVar18 != 0) {
                FUN_00401d00(piVar12 + 2,*(long *)(param_2 + 0x3c0) + 8,uVar20 << 3);
                uVar25 = uVar20;
              }
              *(undefined **)(piVar12 + uVar25 * 2 + 2) = puVar9;
              *piVar12 = uVar18 + 1;
              DataMemoryBarrier(2,3);
              lVar28 = *(long *)(param_2 + 0x3c0);
              *(uint *)(param_2 + 0x3c8) = uVar27;
              *(int **)(param_2 + 0x3c0) = piVar12;
              if (lVar28 != 0) {
                FUN_00497310();
              }
            }
            if ((DAT_00529e38 >> 6 & 1) != 0) {
              pcVar16 = *(char **)(puVar9 + 8);
              if ((*pcVar16 == '\0') &&
                 (pcVar16 = *(char **)PTR_PTR_00526890, pcVar16 == (char *)0x0)) {
                pcVar16 = "<main program>";
              }
              pcVar19 = *(char **)(param_2 + 8);
              if ((*pcVar19 == '\0') &&
                 (pcVar19 = *(char **)PTR_PTR_00526890, pcVar19 == (char *)0x0)) {
                pcVar19 = "<main program>";
              }
              iVar26 = 0;
              FUN_00495cd0("\nfile=%s [%lu];  needed by %s [%lu] (relocation dependency)\n\n",
                           pcVar16,*(undefined8 *)(puVar9 + 0x30),pcVar19,
                           *(undefined8 *)(param_2 + 0x30));
              goto LAB_00492ff4;
            }
          }
          else {
LAB_00493374:
            *(uint *)(puVar9 + 0x3d4) = uVar6 | 8;
          }
        }
        iVar26 = 0;
      }
    }
    else {
      lVar17 = tpidr_el0;
      piVar12 = (int *)(lVar17 + -0x6ec);
      do {
        iVar26 = *piVar12;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar12,0x10);
        if (bVar4) {
          *piVar12 = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar26 == 2) {
        CallSupervisor(0);
      }
      puVar13 = *(undefined8 **)(param_2 + 0x3b8);
      if ((puVar21 != puVar13 && puVar13 != (undefined8 *)0x0) &&
         ((undefined *)*puVar13 != (undefined *)0x0)) {
        if ((undefined *)*puVar13 != puVar9) {
          uVar6 = 0;
          do {
            uVar6 = uVar6 + 1;
            if ((undefined *)puVar13[uVar6] == (undefined *)0x0) goto LAB_00493564;
          } while (puVar9 != (undefined *)puVar13[uVar6]);
        }
        goto LAB_0049355c;
      }
LAB_00493564:
      puVar15 = *(uint **)(param_2 + 0x3c0);
      if (puVar15 == (uint *)0x0) goto LAB_00492fa4;
      if (puVar24 == puVar15) {
        if (*puVar24 <= (uint)uVar20) goto LAB_00492fa4;
        puVar8 = *(undefined **)(puVar24 + uVar20 * 2 + 2);
        while (puVar9 != puVar8) {
          uVar6 = (int)uVar20 + 1;
          uVar20 = (ulong)uVar6;
          if (*puVar24 == uVar6) goto LAB_00492fa4;
          puVar8 = *(undefined **)(puVar24 + (ulong)uVar6 * 2 + 2);
        }
      }
      else {
        uVar6 = *puVar15;
        uVar20 = (ulong)uVar6;
        puVar24 = puVar15 + 2;
        if (uVar6 == 0) goto LAB_00492fa4;
        if (puVar9 != *(undefined **)(puVar15 + 2)) {
          puVar15 = puVar24 + (ulong)(uVar6 - 1) * 2;
          do {
            if (puVar24 == puVar15) goto LAB_00492fa4;
            puVar24 = puVar24 + 2;
          } while (puVar9 != *(undefined **)puVar24);
        }
      }
LAB_0049355c:
      lVar17 = *(long *)(puVar9 + 0x460);
LAB_00492fec:
      iVar26 = -(uint)(lVar28 != lVar17);
    }
LAB_00492ff4:
    if ((param_7 & 4) != 0) {
      lVar28 = tpidr_el0;
      *(undefined4 *)(lVar28 + -0x6ec) = 1;
      DataMemoryBarrier(2,3);
    }
    if (iVar26 != 0) {
      if ((param_7 & 4) != 0) {
        param_4 = *(long **)(param_2 + 0x380);
      }
      puVar9 = (undefined *)
               FUN_00492c00(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      return puVar9;
    }
  }
  else {
    uVar6 = *puVar24;
    uVar20 = (ulong)uVar6;
    puVar15 = puVar24 + 2;
    if (uVar6 == 0) goto LAB_00492f78;
    if (*(undefined **)(puVar24 + 2) != puVar9) {
      puVar2 = puVar15 + (ulong)(uVar6 - 1) * 2;
      do {
        if (puVar15 == puVar2) goto LAB_00492f78;
        puVar15 = puVar15 + 2;
      } while (*(undefined **)puVar15 != puVar9);
    }
  }
LAB_0049329c:
  puVar9 = local_48;
LAB_00492d28:
  if (*(int *)(puVar9 + 0x3cc) == 0) {
    *(undefined4 *)(puVar9 + 0x3cc) = 1;
  }
  if (((DAT_00529e38 & 0x804) != 0) && ((DAT_00529e38 >> 2 & 1) != 0)) {
    pcVar16 = *(char **)(param_2 + 8);
    if ((*pcVar16 == '\0') && (pcVar16 = *(char **)PTR_PTR_00526890, pcVar16 == (char *)0x0)) {
      pcVar16 = "<main program>";
    }
    pcVar19 = *(char **)(puVar9 + 8);
    if ((*pcVar19 == '\0') && (pcVar19 = *(char **)PTR_PTR_00526890, pcVar19 == (char *)0x0)) {
      pcVar19 = "<main program>";
    }
    if (bVar5) {
      pcVar23 = "protected";
    }
    else {
      pcVar23 = "normal";
    }
    FUN_00495cd0("binding file %s [%lu] to %s [%lu]: %s symbol `%s\'",pcVar16,
                 *(undefined8 *)(param_2 + 0x30),pcVar19,*(undefined8 *)(puVar9 + 0x30),pcVar23,
                 param_1);
    if (param_5 == (undefined8 *)0x0) {
      FUN_00495d58("\n");
      puVar9 = local_48;
    }
    else {
      FUN_00495d58(" [%s]\n",*param_5);
      puVar9 = local_48;
    }
  }
  *param_3 = local_50;
  return puVar9;
}

