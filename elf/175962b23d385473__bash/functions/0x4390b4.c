// 功能：功能未能确认；可见对 fputc、fputs 的调用。
// rea decompile_all
// name: FUN_004390b4
// address: 0x4390b4
// body: available
// range: 0x4390b4-0x4395e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x43911c to 0x418680 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_004390b4(ulong param_1,uint param_2,FILE *param_3)

{
  char *__format;
  long *plVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  size_t sVar7;
  char *pcVar8;
  char *__s2;
  uchar param3;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  long *plVar12;
  
  uVar11 = -(param_1 >> 0x1f & 1) & 0xfffffff800000000 | (param_1 & 0xffffffff) << 3;
  if (param_2 == 2) {
    uVar4 = fprintf(param_3,"%ld\n",(long)*(int *)(*(long *)(*(long *)(jobs + uVar11) + 8) + 8));
    return uVar4;
  }
  iVar2 = (int)param_1;
  if (param_2 == 3) {
    uVar4 = *(uint *)(*(long *)(jobs + uVar11) + 0x18);
    param_2 = uVar4 & 2;
    if ((uVar4 >> 1 & 1) != 0) {
      return uVar4;
    }
LAB_0043916c:
    if ((int)DAT_004a7fa0 == iVar2) {
      param3 = '+';
    }
    else {
      param3 = ' ';
      if (DAT_004a7fa0._4_4_ == iVar2) {
        param3 = '-';
      }
    }
    fprintf(param_3,"[%d]%c ",iVar2 + 1,param3);
  }
  else {
    if (param_2 != 4) goto LAB_0043916c;
    param_2 = 1;
  }
  plVar10 = *(long **)(*(long *)(jobs + uVar11) + 8);
  if (plVar10 != (long *)0x0) {
    for (plVar12 = plVar10; plVar10 != (long *)*plVar12; plVar12 = (long *)*plVar12) {
    }
    __format = "     ";
    if (param_2 == 0) {
      __format = " |";
    }
    plVar9 = plVar10;
LAB_00439204:
    if (param_2 != 0) {
      fprintf(param_3,"%5ld",(long)(int)plVar9[1]);
    }
    fputc(0x20,param_3);
    if ((int)param_2 < 0 || iVar2 < 0) {
LAB_00439474:
      bVar3 = param_2 != 0;
      if (bVar3 && plVar10 != plVar9) {
LAB_00439310:
        fputs("| ",param_3);
        bVar3 = true;
      }
    }
    else {
      plVar1 = plVar12;
      if (param_2 != 0) {
        plVar1 = plVar9;
      }
      DAT_004b1048 = &DAT_00482161;
      iVar6 = *(int *)(*(long *)(jobs + uVar11) + 0x14);
      if (iVar6 == 2) {
        if (param_2 != 0) goto LAB_00439340;
        if (((posixly_correct == 0) || (plVar1 == (long *)0x0)) ||
           ((*(uint *)((long)plVar1 + 0xc) & 0xff) != 0x7f)) {
          DAT_004b1048 = "Stopped";
        }
        else {
          DAT_004b1048 = &DAT_004b1008;
          pcVar8 = (char *)signal_name(*(uint *)((long)plVar1 + 0xc) >> 8 & 0xff);
          snprintf(&DAT_004b1008,0x40,"Stopped(%s)",pcVar8);
        }
      }
      else if (iVar6 == 1) {
        DAT_004b1048 = "Running";
      }
      else {
LAB_00439340:
        uVar4 = *(uint *)((long)plVar1 + 0xc);
        if ((uVar4 & 0xff) == 0x7f) {
          uVar5 = uVar4 >> 8 & 0xff;
        }
        else {
          uVar5 = uVar4 & 0x7f;
          if ((int)((long)((ulong)(uVar5 + 1) << 0x38) >> 0x39) < 1) {
            if (uVar5 == 0) {
              DAT_004b1048 = &DAT_004b1008;
              if ((uVar4 >> 8 & 0xff) == 0) {
                pcVar8 = strncpy(&DAT_004b1008,"Done",0x3f);
                pcVar8[0x3f] = '\0';
              }
              else {
                if (posixly_correct == 0) {
                  pcVar8 = "Exit %d";
                }
                else {
                  pcVar8 = "Done(%d)";
                }
                snprintf(&DAT_004b1008,0x40,pcVar8);
              }
            }
            else {
              DAT_004b1048 = "Unknown status";
            }
            goto LAB_004392d8;
          }
        }
        DAT_004b1048 = (char *)FUN_00439068(uVar5);
      }
LAB_004392d8:
      pcVar8 = DAT_004b1048;
      if (plVar10 == plVar9) {
        if (DAT_004b1048 != (char *)0x0) goto LAB_004393ec;
        bVar3 = param_2 != 0;
      }
      else {
        if (param_2 != 0) {
          if (((int)plVar1[2] == (int)plVar10[2]) &&
             (*(int *)((long)plVar1 + 0xc) == *(int *)((long)plVar10 + 0xc))) {
            pcVar8 = "";
LAB_004393ec:
            fputs(pcVar8,param_3);
            if (*pcVar8 == '\0') {
LAB_00439564:
              iVar6 = 2;
            }
            else if (pcVar8[1] == '\0') {
              iVar6 = 1;
            }
            else {
              if (pcVar8[2] == '\0') goto LAB_00439564;
              sVar7 = strlen(pcVar8);
              iVar6 = (int)sVar7;
              if (iVar6 == 0) {
                iVar6 = 2;
              }
            }
            fprintf(param_3,"%*s",(ulong)(0x18 - iVar6),&DAT_00492f93);
            uVar4 = *(uint *)((long)plVar1 + 0xc);
            if ((((uVar4 & 0xff) != 0x7f) && (uVar4 != 0xffff)) && ((uVar4 >> 7 & 1) != 0)) {
              fputs("(core dumped) ",param_3);
            }
            goto LAB_00439474;
          }
          if (DAT_004b1048 != (char *)0x0) goto LAB_004393ec;
          goto LAB_00439310;
        }
        bVar3 = false;
      }
    }
    if ((char *)plVar9[3] != (char *)0x0) {
      fputs((char *)plVar9[3],param_3);
    }
    if (-1 < iVar2 && plVar12 == plVar9) {
      pcVar8 = (char *)FUN_00438cc4();
      if ((*(int *)(*(long *)(jobs + uVar11) + 0x14) == 1) &&
         ((*(uint *)(*(long *)(jobs + uVar11) + 0x18) & 1) == 0)) {
        fputs(" &",param_3);
      }
      __s2 = (char *)**(undefined8 **)(jobs + uVar11);
      iVar6 = strcmp(pcVar8,__s2);
      if (iVar6 != 0) {
        pcVar8 = (char *)polite_directory_format(__s2);
        fprintf(param_3,"  (wd: %s)",pcVar8);
      }
    }
    if (plVar12 == plVar9 || bVar3) {
      if ((asynchronous_notification == 0) || (interactive == 0)) {
        fputc(10,param_3);
      }
      else {
        fputs("\r\n",param_3);
      }
      if (plVar12 == plVar9) goto code_r0x004395a4;
    }
    plVar9 = (long *)*plVar9;
    if (plVar10 != plVar9) {
      fprintf(param_3,__format);
    }
    goto LAB_00439204;
  }
LAB_004395ac:
  uVar4 = *(uint *)(*(long *)(jobs + uVar11) + 0x18) | 2;
  *(uint *)(*(long *)(jobs + uVar11) + 0x18) = uVar4;
  return uVar4;
code_r0x004395a4:
  fflush(param_3);
  goto LAB_004395ac;
}

