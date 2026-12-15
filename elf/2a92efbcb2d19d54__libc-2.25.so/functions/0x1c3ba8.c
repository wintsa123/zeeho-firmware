// 功能：功能未能确认；可见对 fseek、strlen 的调用。
// rea decompile_all
// name: addmntent
// address: 0x1c3ba8
// body: available
// range: 0x1c3ba8-0x1c4057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool addmntent(FILE *param_1,undefined8 *param_2)

{
  int param7;
  char cVar1;
  char cVar2;
  long lVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  char *pcVar8;
  char *pcVar9;
  char *__s;
  char *__s_00;
  char *pcVar10;
  char *pcVar11;
  char *__s_01;
  char acStack_e0 [128];
  
  pcVar9 = acStack_e0 + 0x80;
  iVar6 = *(int *)(param_2 + 4);
  param7 = *(int *)((long)param_2 + 0x24);
  __s_00 = (char *)*param_2;
  pcVar11 = (char *)param_2[2];
  __s = (char *)param_2[3];
  __s_01 = (char *)param_2[1];
  iVar5 = fseek(param_1,0,2);
  if (iVar5 == 0) {
    cVar2 = *__s_00;
    if (cVar2 != '\0') {
      if ((cVar2 != ' ' && cVar2 != '\\') && 1 < (byte)(cVar2 - 9U)) {
        pcVar8 = __s_00;
        do {
          pcVar8 = pcVar8 + 1;
          cVar1 = *pcVar8;
          if (cVar1 == '\0') goto LAB_001c3cbc;
        } while (((cVar1 != ' ' && cVar1 != '\\') && cVar1 != '\t') &&
                 ((cVar1 == ' ' || cVar1 == '\\') || cVar1 != '\n'));
      }
      sVar7 = strlen(__s_00);
      lVar3 = -(sVar7 * 4 + 0x1f & 0xfffffffffffffff0);
      pcVar8 = acStack_e0 + lVar3 + 0x80;
      pcVar10 = __s_00;
      while( true ) {
        if (cVar2 == ' ') {
          builtin_strncpy(pcVar8,"\\040",4);
          pcVar8 = pcVar8 + 4;
          cVar2 = *pcVar10;
        }
        else {
          if (cVar2 == '\t') {
            builtin_strncpy(pcVar8,"\\011",4);
            pcVar8 = pcVar8 + 4;
          }
          else if (cVar2 == '\n') {
            builtin_strncpy(pcVar8,"\\012",4);
            pcVar8 = pcVar8 + 4;
          }
          else if (cVar2 == '\\') {
            pcVar8[0] = '\\';
            pcVar8[1] = '\\';
            pcVar8 = pcVar8 + 2;
          }
          else {
            *pcVar8 = cVar2;
            pcVar8 = pcVar8 + 1;
          }
          cVar2 = *pcVar10;
        }
        pcVar9 = acStack_e0 + lVar3 + 0x80;
        __s_00 = pcVar9;
        if (cVar2 == '\0') break;
        pcVar10 = pcVar10 + 1;
        cVar2 = *pcVar10;
      }
    }
LAB_001c3cbc:
    cVar2 = *__s_01;
    if (cVar2 == '\0') {
LAB_001c4040:
      pcVar4 = pcVar9;
    }
    else {
      if ((cVar2 != '\\' && cVar2 != ' ') && 1 < (byte)(cVar2 - 9U)) {
        pcVar8 = __s_01;
        do {
          pcVar8 = pcVar8 + 1;
          cVar1 = *pcVar8;
          if (cVar1 == '\0') goto LAB_001c4040;
        } while (((cVar1 != ' ' && cVar1 != '\\') && cVar1 != '\t') &&
                 ((cVar1 == ' ' || cVar1 == '\\') || cVar1 != '\n'));
      }
      sVar7 = strlen(__s_01);
      lVar3 = -(sVar7 * 4 + 0x1f & 0xfffffffffffffff0);
      pcVar8 = pcVar9 + lVar3;
      pcVar10 = __s_01;
      while( true ) {
        if (cVar2 == ' ') {
          builtin_strncpy(pcVar8,"\\040",4);
          pcVar8 = pcVar8 + 4;
          cVar2 = *pcVar10;
        }
        else {
          if (cVar2 == '\t') {
            builtin_strncpy(pcVar8,"\\011",4);
            pcVar8 = pcVar8 + 4;
          }
          else if (cVar2 == '\n') {
            builtin_strncpy(pcVar8,"\\012",4);
            pcVar8 = pcVar8 + 4;
          }
          else if (cVar2 == '\\') {
            pcVar8[0] = '\\';
            pcVar8[1] = '\\';
            pcVar8 = pcVar8 + 2;
          }
          else {
            *pcVar8 = cVar2;
            pcVar8 = pcVar8 + 1;
          }
          cVar2 = *pcVar10;
        }
        __s_01 = pcVar9 + lVar3;
        pcVar4 = __s_01;
        if (cVar2 == '\0') break;
        pcVar10 = pcVar10 + 1;
        cVar2 = *pcVar10;
      }
    }
    cVar2 = *pcVar11;
    if (cVar2 == '\0') {
LAB_001c4038:
      pcVar8 = pcVar4;
      pcVar10 = pcVar11;
    }
    else {
      if ((cVar2 != ' ' && cVar2 != '\\') && 1 < (byte)(cVar2 - 9U)) {
        pcVar9 = pcVar11;
        do {
          pcVar9 = pcVar9 + 1;
          cVar1 = *pcVar9;
          if (cVar1 == '\0') goto LAB_001c4038;
        } while (((cVar1 != '\\' && cVar1 != ' ') && cVar1 != '\t') &&
                 ((cVar1 == '\\' || cVar1 == ' ') || cVar1 != '\n'));
      }
      sVar7 = strlen(pcVar11);
      lVar3 = -(sVar7 * 4 + 0x1f & 0xfffffffffffffff0);
      pcVar9 = pcVar4 + lVar3;
      while( true ) {
        if (cVar2 == ' ') {
          builtin_strncpy(pcVar9,"\\040",4);
          pcVar9 = pcVar9 + 4;
          cVar2 = *pcVar11;
        }
        else {
          if (cVar2 == '\t') {
            builtin_strncpy(pcVar9,"\\011",4);
            pcVar9 = pcVar9 + 4;
          }
          else if (cVar2 == '\n') {
            builtin_strncpy(pcVar9,"\\012",4);
            pcVar9 = pcVar9 + 4;
          }
          else if (cVar2 == '\\') {
            pcVar9[0] = '\\';
            pcVar9[1] = '\\';
            pcVar9 = pcVar9 + 2;
          }
          else {
            *pcVar9 = cVar2;
            pcVar9 = pcVar9 + 1;
          }
          cVar2 = *pcVar11;
        }
        pcVar8 = pcVar4 + lVar3;
        pcVar10 = pcVar4 + lVar3;
        if (cVar2 == '\0') break;
        pcVar11 = pcVar11 + 1;
        cVar2 = *pcVar11;
      }
    }
    cVar2 = *__s;
    if (cVar2 != '\0') {
      if ((cVar2 != '\\' && cVar2 != ' ') && 1 < (byte)(cVar2 - 9U)) {
        pcVar11 = __s;
        do {
          pcVar11 = pcVar11 + 1;
          cVar1 = *pcVar11;
          if (cVar1 == '\0') goto LAB_001c3f2c;
        } while (((cVar1 != ' ' && cVar1 != '\\') && cVar1 != '\t') &&
                 ((cVar1 == ' ' || cVar1 == '\\') || cVar1 != '\n'));
      }
      sVar7 = strlen(__s);
      lVar3 = -(sVar7 * 4 + 0x1f & 0xfffffffffffffff0);
      pcVar11 = pcVar8 + lVar3;
      pcVar9 = __s;
      while( true ) {
        if (cVar2 == ' ') {
          builtin_strncpy(pcVar11,"\\040",4);
          pcVar11 = pcVar11 + 4;
          cVar2 = *pcVar9;
        }
        else {
          if (cVar2 == '\t') {
            builtin_strncpy(pcVar11,"\\011",4);
            pcVar11 = pcVar11 + 4;
          }
          else if (cVar2 == '\n') {
            builtin_strncpy(pcVar11,"\\012",4);
            pcVar11 = pcVar11 + 4;
          }
          else if (cVar2 == '\\') {
            pcVar11[0] = '\\';
            pcVar11[1] = '\\';
            pcVar11 = pcVar11 + 2;
          }
          else {
            *pcVar11 = cVar2;
            pcVar11 = pcVar11 + 1;
          }
          cVar2 = *pcVar9;
        }
        __s = pcVar8 + lVar3;
        if (cVar2 == '\0') break;
        pcVar9 = pcVar9 + 1;
        cVar2 = *pcVar9;
      }
    }
LAB_001c3f2c:
    iVar6 = fprintf(param_1,"%s %s %s %s %d %d\n",__s_00,__s_01,pcVar10,__s,iVar6,param7);
    if (-1 < iVar6) {
      iVar6 = fflush(param_1);
      return iVar6 != 0;
    }
  }
  return true;
}

