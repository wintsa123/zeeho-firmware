// 功能：功能未能确认；可见对 strdup、strcmp 的调用。
// rea decompile_all
// name: configureInitialState
// address: 0x4046b4
// body: available
// range: 0x4046b4-0x404b93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 535dad71f4d6e6b8fae27d41a22a701ad1fd267f5f94170a293e6e09122f6985
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void configureInitialState(char *pathName,LogState *logState)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  ushort **ppuVar5;
  LogState *logState_local;
  char *pathName_local;
  char tagName [16];
  char *fstr;
  LogFormat format;
  int minPrio;
  int i;
  int entry;
  char *tags;
  
  pcVar4 = strdup(pathName);
  logState->debugName = pcVar4;
  iVar3 = strcmp(pathName + 9,"events");
  if (iVar3 == 0) {
    logState->isBinary = 1;
  }
  logState->globalMinPriority = 4;
  tags = getenv("ANDROID_LOG_TAGS");
  if (tags != (char *)0x0) {
    entry = 0;
    while (*tags != '\0') {
      while (ppuVar5 = __ctype_b_loc(), ((*ppuVar5)[(byte)*tags] & 0x2000) != 0) {
        tags = tags + 1;
      }
      i = 0;
      while ((((*tags != '\0' &&
               (ppuVar5 = __ctype_b_loc(), ((*ppuVar5)[(byte)*tags] & 0x2000) == 0)) &&
              (*tags != ':')) && (i < 0x10))) {
        tagName[i] = *tags;
        i = i + 1;
        tags = tags + 1;
      }
      if (i == 0x10) {
        return;
      }
      tagName[i] = '\0';
      minPrio = 2;
      if ((tagName[0] == '*') && (tagName[1] == '\0')) {
        minPrio = 3;
        tagName[0] = '\0';
      }
      if (*tags == ':') {
        pbVar1 = (byte *)(tags + 1);
        if ((*pbVar1 < 0x30) || (0x39 < *pbVar1)) {
          bVar2 = *pbVar1;
          if (bVar2 == 0x69) {
            minPrio = 4;
          }
          else if (bVar2 < 0x6a) {
            if (bVar2 == 0x65) {
              minPrio = 6;
            }
            else if (bVar2 == 0x66) {
              minPrio = 7;
            }
            else if (bVar2 == 100) {
              minPrio = 3;
            }
            else {
LAB_00404958:
              minPrio = 1;
            }
          }
          else if (bVar2 == 0x76) {
            minPrio = 2;
          }
          else if (bVar2 == 0x77) {
            minPrio = 5;
          }
          else {
            if (bVar2 != 0x73) goto LAB_00404958;
            minPrio = 8;
          }
        }
        else if (*pbVar1 < 0x38) {
          minPrio = (int)*pbVar1;
        }
        else {
          minPrio = 2;
        }
        tags = tags + 2;
        if ((*tags != 0) && (ppuVar5 = __ctype_b_loc(), ((*ppuVar5)[(byte)*tags] & 0x2000) == 0)) {
          return;
        }
      }
      if (tagName[0] == '\0') {
        logState->globalMinPriority = minPrio;
      }
      else {
        logState->tagSet[entry].minPriority = minPrio;
        strcpy(logState->tagSet[entry].tag,tagName);
        entry = entry + 1;
      }
    }
  }
  pcVar4 = getenv("ANDROID_PRINTF_LOG");
  if (pcVar4 == (char *)0x0) {
    format = FORMAT_BRIEF;
  }
  else {
    iVar3 = strcmp(pcVar4,"brief");
    if (iVar3 == 0) {
      format = FORMAT_BRIEF;
    }
    else {
      iVar3 = strcmp(pcVar4,"process");
      if (iVar3 == 0) {
        format = FORMAT_PROCESS;
      }
      else {
        iVar3 = strcmp(pcVar4,"tag");
        if (iVar3 == 0) {
          format = FORMAT_PROCESS;
        }
        else {
          iVar3 = strcmp(pcVar4,"thread");
          if (iVar3 == 0) {
            format = FORMAT_PROCESS;
          }
          else {
            iVar3 = strcmp(pcVar4,"raw");
            if (iVar3 == 0) {
              format = FORMAT_PROCESS;
            }
            else {
              iVar3 = strcmp(pcVar4,"time");
              if (iVar3 == 0) {
                format = FORMAT_PROCESS;
              }
              else {
                iVar3 = strcmp(pcVar4,"long");
                if (iVar3 == 0) {
                  format = FORMAT_PROCESS;
                }
                else {
                  format = atoi(pcVar4);
                }
              }
            }
          }
        }
      }
    }
  }
  logState->outputFormat = format;
  return;
}

