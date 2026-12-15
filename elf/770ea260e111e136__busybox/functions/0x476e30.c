// 功能：功能未能确认；可见对 regexec、strstr 的调用。
// rea decompile_all
// name: FUN_00476e30
// address: 0x476e30
// body: available
// range: 0x476e30-0x4773af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x476ec8 to 0x4060c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00476e30(undefined8 param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char *__ptr;
  char *pcVar8;
  size_t sVar9;
  char *pcVar10;
  char *__needle;
  byte bVar11;
  ulong uVar12;
  regmatch_t *__pmatch;
  undefined8 *unaff_x19;
  ulong uVar13;
  int param1;
  int iVar14;
  int iVar15;
  ulong uVar16;
  undefined8 *local_30;
  
  uVar13 = 0;
  param1 = 0;
  iVar15 = 0;
  iVar14 = 0;
  do {
    __ptr = (char *)FUN_0047bedc(param_1);
    if (__ptr == (char *)0x0) break;
    iVar14 = iVar14 + 1;
    uVar6 = 0;
    for (local_30 = _DAT_004be098; iVar7 = (int)uVar13, local_30 != (undefined8 *)0x0;
        local_30 = (undefined8 *)*local_30) {
      unaff_x19 = (undefined8 *)local_30[1];
      if ((DAT_004be484 >> 6 & 1) == 0) {
        if ((*(uint *)(unaff_x19 + 10) >> 1 & 1) == 0) {
          *(uint *)(unaff_x19 + 10) = *(uint *)(unaff_x19 + 10) | 2;
          FUN_00486f50((regex_t *)(unaff_x19 + 1),*unaff_x19,DAT_004be068._4_4_);
        }
        iVar5 = 0;
        __pmatch = (regmatch_t *)(unaff_x19 + 9);
        __pmatch->rm_so = 0;
        __pmatch->rm_eo = 0;
        pcVar10 = __ptr;
        while (iVar5 = regexec((regex_t *)(unaff_x19 + 1),pcVar10,1,__pmatch,iVar5), iVar5 == 0) {
          if ((DAT_004be484 >> 0x11 & 1) != 0) {
            uVar6 = 0;
            if (*(int *)(unaff_x19 + 9) == 0) {
              uVar6 = (uint)(pcVar10[*(int *)((long)unaff_x19 + 0x4c)] == '\0');
            }
            break;
          }
          if ((DAT_004be484 >> 0x10 & 1) == 0) goto LAB_00476f38;
          if ((__ptr < pcVar10) || (*(int *)(unaff_x19 + 9) != 0)) {
            bVar11 = pcVar10[(long)*(int *)(unaff_x19 + 9) + -1];
          }
          else {
            bVar11 = 0x20;
          }
          if (((9 < (byte)(bVar11 - 0x30)) && (0x19 < (byte)((bVar11 | 0x20) + 0x9f))) &&
             (bVar11 != 0x5f)) {
            bVar11 = pcVar10[*(int *)((long)unaff_x19 + 0x4c)];
          }
          if (((9 < (byte)(bVar11 - 0x30)) && (0x19 < (byte)((bVar11 | 0x20) + 0x9f))) &&
             (bVar11 != 0x5f)) goto LAB_00476f38;
          if (*(int *)((long)unaff_x19 + 0x4c) == 0) break;
          pcVar10 = pcVar10 + *(int *)((long)unaff_x19 + 0x4c);
          iVar5 = 1;
        }
LAB_0047707c:
        if (uVar6 != 0) goto LAB_00476f38;
      }
      else {
        __needle = (char *)*unaff_x19;
        uVar4 = DAT_004be484 & 0x80;
        uVar2 = DAT_004be484 & 0x20000;
        uVar1 = DAT_004be484 & 0x10000;
        pcVar10 = __ptr;
        while( true ) {
          if (uVar4 == 0) {
            pcVar8 = strstr(pcVar10,__needle);
          }
          else {
            pcVar8 = strcasestr(pcVar10,__needle);
          }
          if (pcVar8 == (char *)0x0) goto LAB_0047707c;
          if (uVar2 != 0) break;
          if (uVar1 == 0) goto LAB_00476f38;
          if (pcVar8 == __ptr) {
            bVar11 = 0x20;
          }
          else {
            bVar11 = pcVar8[-1];
          }
          if (((9 < (byte)(bVar11 - 0x30)) && (0x19 < (byte)((bVar11 | 0x20) + 0x9f))) &&
             (bVar11 != 0x5f)) {
            sVar9 = strlen(__needle);
            bVar11 = pcVar8[sVar9];
            if ((bVar11 == 0) ||
               (((9 < (byte)(bVar11 - 0x30) && (0x19 < (byte)((bVar11 | 0x20) + 0x9f))) &&
                (bVar11 != 0x5f)))) goto LAB_00476f38;
          }
          pcVar10 = pcVar8 + 1;
        }
        if ((pcVar10 != pcVar8) || (sVar9 = strlen(__needle), pcVar10[sVar9] != '\0'))
        goto LAB_0047707c;
LAB_00476f38:
        uVar6 = 1;
        if ((uint)DAT_004be070 == 0) goto LAB_00476ea4;
      }
    }
    if ((uint)DAT_004be070 == uVar6) {
      if (iVar15 == 0) {
        if (_DAT_004be080 != 0) {
          uVar13 = -(uVar13 >> 0x1f) & 0xfffffff800000000 | uVar13 << 3;
          free(*(void **)(DAT_004be088 + uVar13));
          *(char **)(DAT_004be088 + uVar13) = __ptr;
          __ptr = (char *)0x0;
          iVar5 = 0;
          if (_DAT_004be080 != 0) {
            iVar5 = (iVar7 + 1) / _DAT_004be080;
          }
          uVar13 = (ulong)(uint)((iVar7 + 1) - iVar5 * _DAT_004be080);
        }
      }
      else {
        iVar15 = iVar15 + -1;
        FUN_00476d50(__ptr,iVar14,0x2d);
      }
    }
    else {
LAB_00476ea4:
      uVar2 = DAT_004be484;
      param1 = param1 + 1;
      if ((DAT_004be484 & 0x1005) != 0) {
        free(__ptr);
        if ((uVar2 >> 2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
        if ((uVar2 & 1) != 0) {
          puts(_DAT_004be0a0);
        }
        return 1;
      }
      if (((DAT_004be484 >> 0xf & 1) != 0) && ((int)DAT_004be068 < param1)) break;
      if ((DAT_004be484 >> 5 & 1) == 0) {
        if (iVar7 == 0) {
          iVar7 = _DAT_004be080;
        }
        if ((_DAT_004be080 != 0) && (*(long *)(DAT_004be088 + (long)(iVar7 + -1) * 8) != 0)) {
          iVar15 = iVar14 - _DAT_004be080;
          uVar16 = uVar13;
          while (*(long *)(DAT_004be088 + (long)(int)uVar16 * 8) == 0) {
            iVar7 = (int)uVar16 + 1;
            iVar15 = iVar15 + 1;
            iVar5 = 0;
            if (_DAT_004be080 != 0) {
              iVar5 = iVar7 / _DAT_004be080;
            }
            uVar16 = (ulong)(uint)(iVar7 - iVar5 * _DAT_004be080);
          }
          while( true ) {
            uVar12 = -(uVar16 >> 0x1f) & 0xfffffff800000000 | uVar16 << 3;
            if (*(long *)(DAT_004be088 + uVar12) == 0) break;
            FUN_00476d50(*(long *)(DAT_004be088 + uVar12),iVar15,0x2d);
            iVar7 = (int)uVar16 + 1;
            iVar15 = iVar15 + 1;
            free(*(void **)(DAT_004be088 + uVar12));
            *(undefined8 *)(DAT_004be088 + uVar12) = 0;
            iVar5 = 0;
            if (_DAT_004be080 != 0) {
              iVar5 = iVar7 / _DAT_004be080;
            }
            uVar16 = (ulong)(uint)(iVar7 - iVar5 * _DAT_004be080);
          }
        }
        iVar15 = _DAT_004be084;
        if ((DAT_004be484 >> 0xd & 1) == 0) {
          pcVar10 = __ptr;
        }
        else {
          if ((DAT_004be484 >> 6 & 1) == 0) {
            do {
              uVar2 = *(uint *)(unaff_x19 + 9);
              uVar6 = *(uint *)((long)unaff_x19 + 0x4c);
              cVar3 = __ptr[uVar6];
              __ptr[uVar6] = '\0';
              if (uVar2 == uVar6) {
                if (cVar3 == '\0') goto LAB_004772b0;
                __ptr[uVar6] = cVar3;
                uVar6 = uVar6 + 1;
              }
              else {
                FUN_00476d50(__ptr + uVar2,iVar14,0x3a);
                if (cVar3 == '\0') goto LAB_004772b0;
                __ptr[uVar6] = cVar3;
              }
              iVar7 = regexec((regex_t *)(unaff_x19 + 1),__ptr + uVar6,1,
                              (regmatch_t *)(unaff_x19 + 9),1);
              if (iVar7 != 0) goto LAB_004772b0;
              *(uint *)(unaff_x19 + 9) = *(int *)(unaff_x19 + 9) + uVar6;
              *(uint *)((long)unaff_x19 + 0x4c) = *(int *)((long)unaff_x19 + 0x4c) + uVar6;
            } while( true );
          }
          if (uVar6 == 0) goto LAB_004772b0;
          pcVar10 = (char *)*unaff_x19;
        }
        FUN_00476d50(pcVar10,iVar14,0x3a);
      }
    }
LAB_004772b0:
    free(__ptr);
  } while ((((DAT_004be484 >> 0xf & 1) == 0) || (iVar15 != 0)) || ((int)DAT_004be068 != param1));
  if ((DAT_004be484 >> 5 & 1) != 0) {
    if (DAT_004be070._4_4_ != 0) {
      printf("%s:",_DAT_004be0a0);
    }
    printf("%d\n",param1);
  }
  if ((DAT_004be484 >> 0xc & 1) != 0) {
    puts(_DAT_004be0a0);
  }
  return param1;
}

