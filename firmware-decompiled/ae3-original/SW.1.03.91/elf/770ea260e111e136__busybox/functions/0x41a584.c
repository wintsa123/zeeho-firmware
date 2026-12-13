// 功能：功能未能确认；可见对 getenv、strchr 的调用。
// rea decompile_all
// name: FUN_0041a584
// address: 0x41a584
// body: available
// range: 0x41a584-0x41aaaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x41a630 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x41a9a8 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041a584(undefined8 param_1,long param_2)

{
  long lVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  char *__s;
  char *pcVar9;
  undefined8 uVar10;
  char *pcVar11;
  char *pcVar12;
  size_t sVar13;
  FILE *param0;
  void *__ptr;
  long lVar14;
  long *plVar15;
  FILE *pFVar16;
  undefined8 uVar17;
  __useconds_t __useconds;
  undefined8 *puVar18;
  uint local_24;
  undefined8 *local_20;
  char *local_18;
  FILE *local_10;
  FILE *local_8;
  
  local_18 = "/etc/network/interfaces";
  local_20 = (undefined8 *)0x0;
  DAT_004be070 = getenv("PATH");
  FUN_0047bf10();
  DAT_004be078 = FUN_00408bb4();
  pcVar2 = FUN_004194b8;
  if (*(char *)(DAT_004be028 + 2) == 'u') {
    pcVar2 = FUN_00419570;
  }
  FUN_0047c67c(param_2,"anvfmi:",&local_18);
  lVar14 = (long)optind;
  if (*(long *)(param_2 + lVar14 * 8) == 0) {
    if ((DAT_004be484 & 1) != 0) goto LAB_0041a63c;
  }
  else if ((DAT_004be484 & 1) == 0) {
LAB_0041a63c:
    puVar8 = (undefined8 *)FUN_0041a02c(local_18,0);
    if ((DAT_004be484 & 1) == 0) {
      FUN_004809d0(&local_20,*(undefined8 *)(param_2 + lVar14 * 8));
    }
    else {
      local_20 = (undefined8 *)*puVar8;
    }
    uVar17 = 0;
    do {
      if (local_20 == (undefined8 *)0x0) {
        return uVar17;
      }
      __s = (char *)FUN_00408bb4(local_20[1]);
      local_20 = (undefined8 *)*local_20;
      pcVar9 = strchr(__s,0x3d);
      if (pcVar9 == (char *)0x0) {
        pcVar9 = __s;
      }
      else {
        *pcVar9 = '\0';
        pcVar9 = pcVar9 + 1;
      }
      pcVar9 = (char *)FUN_00408bb4(pcVar9);
      if ((DAT_004be484 >> 3 & 1) == 0) {
        uVar10 = FUN_00419fc0();
        lVar14 = FUN_00419690(uVar10,__s);
        if (pcVar2 == FUN_00419570) {
          if (lVar14 == 0) {
LAB_0041a740:
            FUN_00480a64(uVar10,free);
            goto LAB_0041a750;
          }
          pcVar11 = "interface %s already configured";
        }
        else {
          if (lVar14 != 0) goto LAB_0041a740;
          pcVar11 = "interface %s not configured";
        }
        FUN_00408420(pcVar11,__s);
      }
      else {
LAB_0041a750:
        if ((pcVar2 == FUN_00419570) && ((DAT_004be484 >> 4 & 1) == 0)) {
          for (plVar15 = (long *)puVar8[2]; plVar15 != (long *)0x0; plVar15 = (long *)*plVar15) {
            lVar14 = 0;
            do {
              if (*(int *)((long)plVar15 + 0xc) <= (int)lVar14) goto LAB_0041a8d8;
              lVar1 = lVar14 * 8;
              lVar14 = lVar14 + 1;
              iVar6 = fnmatch(*(char **)(plVar15[2] + lVar1),pcVar9,0);
            } while (iVar6 != 0);
            if ((DAT_004be484 >> 2 & 1) != 0) {
              printf("Running mapping script %s on %s\n",(char *)plVar15[3],pcVar9);
            }
            pcVar9 = (char *)FUN_00408bb4(__s);
            uVar5 = FUN_00419f10(&local_10,&local_8,plVar15[3],__s);
            for (lVar14 = 0; (int)lVar14 < *(int *)(plVar15 + 4); lVar14 = lVar14 + 1) {
              fprintf(local_10,"%s\n",*(char **)(plVar15[5] + lVar14 * 8));
            }
            fclose(local_10);
            FUN_00408a10(uVar5,&local_24,0);
            if ((((local_24 & 0x7f) == 0) && ((local_24 & 0xff00) == 0)) &&
               (pcVar11 = (char *)FUN_0047bedc(local_8), pcVar11 != (char *)0x0)) {
              sVar13 = strlen(pcVar11);
              for (pcVar12 = pcVar11 + (sVar13 - 1);
                  (pcVar11 <= pcVar12 &&
                  ((byte)(*pcVar12 - 9U) == 0x17 || (byte)(*pcVar12 - 9U) < 5));
                  pcVar12 = pcVar12 + -1) {
                *pcVar12 = '\0';
              }
              free(pcVar9);
              pcVar9 = pcVar11;
            }
            fclose(local_8);
LAB_0041a8d8:
          }
        }
        bVar3 = false;
        bVar4 = false;
        for (plVar15 = (long *)puVar8[1]; plVar15 != (long *)0x0; plVar15 = (long *)*plVar15) {
          puVar18 = (undefined8 *)plVar15[1];
          pcVar11 = (char *)puVar18[2];
          iVar6 = strcmp(pcVar9,pcVar11);
          if (iVar6 == 0) {
            puVar18[2] = __s;
            iVar6 = (*pcVar2)(puVar18);
            if (iVar6 == -1) {
              FUN_00408420("don\'t have all variables for %s/%s",pcVar9,*(undefined8 *)*puVar18);
LAB_0041a924:
              bVar3 = true;
              uVar17 = 1;
            }
            else if (iVar6 == 0) goto LAB_0041a924;
            puVar18[2] = pcVar11;
            bVar4 = true;
          }
        }
        if ((DAT_004be484 >> 2 & 1) != 0) {
          putchar_unlocked(10);
        }
        if ((bVar4) || ((DAT_004be484 >> 3 & 1) != 0)) {
          if ((DAT_004be484 >> 1 & 1) == 0) {
            __useconds = 0;
            iVar6 = 0xc1;
            while (iVar7 = open64("/var/run/ifstate.new",iVar6,0x1b6), iVar7 < 0) {
              if ((*DAT_004be030 != 0x11) || (iVar6 == 0x241)) {
                    /* WARNING: Subroutine does not return */
                FUN_004080b8("can\'t open \'%s\'","/var/run/ifstate.new");
              }
              if ((int)__useconds < 0x7531) {
                usleep(__useconds);
                __useconds = __useconds + 1000;
              }
              else {
                iVar6 = 0x241;
              }
            }
            param0 = (FILE *)FUN_00486108();
            local_10 = (FILE *)FUN_00419fc0();
            local_8 = (FILE *)FUN_00419690(local_10,__s);
            if ((pcVar2 != FUN_00419570) || (bVar3)) {
              FUN_00480a3c(&local_10,local_8);
              __ptr = (void *)FUN_00480a0c(&local_8);
              free(__ptr);
            }
            else {
              pcVar11 = (char *)FUN_00408f08("%s=%s",__s,pcVar9);
              if (local_8 == (FILE *)0x0) {
                FUN_004809d0(&local_10,pcVar11);
              }
              else {
                free(local_8->_IO_read_ptr);
                local_8->_IO_read_ptr = pcVar11;
              }
            }
            for (pFVar16 = local_10; pFVar16 != (FILE *)0x0; pFVar16 = *(FILE **)pFVar16) {
              if (pFVar16->_IO_read_ptr != (char *)0x0) {
                fprintf(param0,"%s\n",pFVar16->_IO_read_ptr);
              }
            }
            fclose(param0);
            FUN_00408d1c("/var/run/ifstate.new","/var/run/ifstate");
            FUN_00480a64(local_10,free);
          }
        }
        else {
          FUN_00408420("ignoring unknown interface %s",pcVar9);
          uVar17 = 1;
        }
      }
      free(__s);
      free(pcVar9);
    } while( true );
  }
                    /* WARNING: Subroutine does not return */
  FUN_004077fc();
}

