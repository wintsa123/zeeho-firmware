// 功能：功能未能确认；可见对 strlen、strdup 的调用。
// rea decompile_all
// name: FUN_00412a44
// address: 0x412a44
// body: available
// range: 0x412a44-0x412df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00412a44(long param_1,char *param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined8 uVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  char *pcStack_808;
  char acStack_800 [2048];
  
  if ((param_2 == (char *)0x0) || (*param_2 != '#')) {
    return 0;
  }
  sVar5 = strlen(param_2);
  if (sVar5 < 3) {
    return 0;
  }
  pcVar6 = strdup(param_2);
  iVar4 = DAT_004374f8;
  if (pcVar6 == (char *)0x0) {
    if (DAT_004374f8 < 1) {
      return 0;
    }
    sVar5 = strlen(param_2);
    sVar5 = sVar5 + 1;
    if (3 < iVar4) {
      pcVar6 = "ERROR %s : %s : %d : No memory: failed for %lu bytes";
      uVar10 = 0xdb;
LAB_00412aec:
      snprintf(acStack_800,0x800,pcVar6,"corelib/parsing_library.c","set_find_path",uVar10,sVar5);
      goto LAB_00412af8;
    }
    pcVar6 = "ERROR : No memory: failed for %lu bytes";
  }
  else {
    uVar12 = 0;
    pcVar7 = strtok_r(pcVar6 + 1,"/",&pcStack_808);
    while (iVar4 = (int)uVar12, pcVar7 != (char *)0x0) {
      uVar12 = (ulong)(iVar4 + 1);
      pcVar7 = strtok_r((char *)0x0,"/",&pcStack_808);
    }
    free(pcVar6);
    if (iVar4 == 0) {
      return 0;
    }
    sVar5 = uVar12 << 3;
    pcVar6 = calloc((ulong)(iVar4 + 1),sVar5);
    if (pcVar6 != (char *)0x0) {
      iVar3 = FUN_0040b598(param_1);
      pcVar7 = strdup(param_2);
      iVar4 = DAT_004374f8;
      if (pcVar7 == (char *)0x0) {
        if (0 < DAT_004374f8) {
          sVar5 = strlen(param_2);
          if (iVar4 < 4) {
            snprintf(acStack_800,0x800,"ERROR : No memory: failed for %lu bytes",sVar5 + 1);
          }
          else {
            snprintf(acStack_800,0x800,"ERROR %s : %s : %d : No memory: failed for %lu bytes",
                     "corelib/parsing_library.c","set_find_path",0x100,sVar5 + 1);
          }
          FUN_0040a164(4,0,1,acStack_800);
        }
        pcVar7 = pcVar6;
LAB_00412c7c:
        free(pcVar7);
        return 0;
      }
      pcVar8 = strtok_r(pcVar7 + 1,"/",&pcStack_808);
      uVar11 = iVar3 - 1;
      uVar12 = 0;
      bVar2 = true;
      do {
        if (pcVar8 == (char *)0x0) {
          free(pcVar7);
          return 1;
        }
        iVar4 = strcmp(pcVar8,"..");
        if (iVar4 == 0) {
          if (uVar11 == 0) {
            free(pcVar7);
            FUN_0040b5b8(pcVar6);
            return 0;
          }
          uVar11 = uVar11 - 1;
        }
        else {
          iVar4 = strcmp(pcVar8,".");
          if (iVar4 != 0) {
            if (bVar2) {
              uVar11 = 0;
            }
            uVar13 = -(uVar12 >> 0x1f) & 0xfffffff800000000 | uVar12 << 3;
            uVar12 = (ulong)((int)uVar12 + 1);
            pcVar9 = strdup(pcVar8);
            *(char **)(pcVar6 + uVar13) = pcVar9;
            uVar1 = uVar11 + 1;
            pcVar8 = pcVar6 + uVar13 + 8;
            pcVar8[0] = '\0';
            pcVar8[1] = '\0';
            pcVar8[2] = '\0';
            pcVar8[3] = '\0';
            pcVar8[4] = '\0';
            pcVar8[5] = '\0';
            pcVar8[6] = '\0';
            pcVar8[7] = '\0';
            *(char **)(param_1 + (ulong)uVar11 * 8) = pcVar9;
            *(undefined8 *)(param_1 + (ulong)uVar1 * 8) = 0;
            uVar11 = uVar1;
            if (0x13 < uVar1) {
              if (0 < DAT_004374f8) {
                if (DAT_004374f8 < 4) {
                  strcpy(acStack_800,"ERROR : Big depth in link, giving up...");
                }
                else {
                  snprintf(acStack_800,0x800,"ERROR %s : %s : %d : Big depth in link, giving up...",
                           "corelib/parsing_library.c","set_find_path",0x117);
                }
                FUN_0040a164(4,0,1,acStack_800);
              }
              FUN_0040b5b8(pcVar6);
              goto LAB_00412c7c;
            }
          }
        }
        bVar2 = false;
        pcVar8 = strtok_r((char *)0x0,"/",&pcStack_808);
      } while( true );
    }
    if (DAT_004374f8 < 1) {
      return 0;
    }
    if (3 < DAT_004374f8) {
      pcVar6 = "ERROR %s : %s : %d : No memory: calloc failed for %lu bytes";
      uVar10 = 0xf1;
      goto LAB_00412aec;
    }
    pcVar6 = "ERROR : No memory: calloc failed for %lu bytes";
  }
  snprintf(acStack_800,0x800,pcVar6,sVar5);
LAB_00412af8:
  FUN_0040a164(4,0,1,acStack_800);
  return 0;
}

