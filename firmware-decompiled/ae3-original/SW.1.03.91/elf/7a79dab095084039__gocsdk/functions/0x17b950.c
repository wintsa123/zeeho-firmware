// 功能：功能未能确认；可见对 strcpy、gettimeofday 的调用。
// rea decompile_all
// name: FUN_0017b950
// address: 0x17b950
// body: available
// range: 0x17b950-0x17c393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17c390 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0017b950(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  FILE *__stream;
  size_t sVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  long lVar10;
  int local_894;
  timeval tStack_890;
  tm local_880;
  char local_848 [320];
  char acStack_708 [256];
  char local_608 [512];
  char local_408;
  char local_407 [1023];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  memset(&DAT_00275118,0,0x1092);
  memset(acStack_708,0,0xff);
  pcVar4 = (char *)FUN_00122698();
  strcpy(acStack_708,pcVar4);
  cVar1 = FUN_0011c9d4();
  if ((cVar1 != '\0') && (iVar2 = get_log_level(), 0 < iVar2)) {
    local_608[0] = '\0';
    local_608[1] = '\0';
    local_608[2] = '\0';
    local_608[3] = '\0';
    local_608[4] = '\0';
    local_608[5] = '\0';
    local_608[6] = '\0';
    local_608[7] = '\0';
    local_608[8] = '\0';
    local_608[9] = '\0';
    local_608[10] = '\0';
    local_608[0xb] = '\0';
    local_608[0xc] = '\0';
    local_608[0xd] = '\0';
    local_608[0xe] = '\0';
    local_608[0xf] = '\0';
    local_608[0x10] = '\0';
    local_608[0x11] = '\0';
    local_608[0x12] = '\0';
    local_608[0x13] = '\0';
    local_608[0x14] = '\0';
    local_608[0x15] = '\0';
    local_608[0x16] = '\0';
    local_608[0x17] = '\0';
    local_608[0x18] = '\0';
    local_608[0x19] = '\0';
    local_608[0x1a] = '\0';
    local_608[0x1b] = '\0';
    local_608[0x1c] = '\0';
    local_608[0x1d] = '\0';
    local_608[0x1e] = '\0';
    local_608[0x1f] = '\0';
    local_608[0x20] = '\0';
    local_608[0x21] = '\0';
    local_608[0x22] = '\0';
    local_608[0x23] = '\0';
    local_608[0x24] = '\0';
    local_608[0x25] = '\0';
    local_608[0x26] = '\0';
    local_608[0x27] = '\0';
    local_608[0x28] = '\0';
    local_608[0x29] = '\0';
    local_608[0x2a] = '\0';
    local_608[0x2b] = '\0';
    local_608[0x2c] = '\0';
    local_608[0x2d] = '\0';
    local_608[0x2e] = '\0';
    local_608[0x2f] = '\0';
    local_608[0x30] = '\0';
    local_608[0x31] = '\0';
    local_608[0x32] = '\0';
    local_608[0x33] = '\0';
    local_608[0x34] = '\0';
    local_608[0x35] = '\0';
    local_608[0x36] = '\0';
    local_608[0x37] = '\0';
    local_608[0x38] = '\0';
    local_608[0x39] = '\0';
    local_608[0x3a] = '\0';
    local_608[0x3b] = '\0';
    local_608[0x3c] = '\0';
    local_608[0x3d] = '\0';
    local_608[0x3e] = '\0';
    local_608[0x3f] = '\0';
    memset(&local_408,0,0x200);
    gettimeofday(&tStack_890,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_890.tv_sec,&local_880);
    snprintf(local_608,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_880.tm_year + 0x76c,
             local_880.tm_mon + 1,local_880.tm_mday,local_880.tm_hour,local_880.tm_min,
             local_880.tm_sec,tStack_890.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s  ] : _path_buf:%s%s",local_608,"goc App",acStack_708,"\n");
    snprintf(&local_408,0x200,"[%s]: [E][%s  ] : _path_buf:%s",local_608,"goc App",acStack_708);
    printf_file_limit_size(&local_408);
  }
  pcVar4 = strrchr(acStack_708,0x2f);
  *pcVar4 = '\0';
  pcVar4 = apm_file;
  if (DAT_002761aa != '\0') {
    pcVar4 = s_apm_inside_ini_0025858c;
  }
  pcVar8 = local_848 + 0x40;
  sprintf(pcVar8,"%s/%s",acStack_708,pcVar4);
  pcVar4 = getenv("GOC_CONFIG_PATH");
  if (pcVar4 != (char *)0x0) {
    memset(pcVar8,0,0xff);
    pcVar9 = apm_file;
    if (DAT_002761aa != '\0') {
      pcVar9 = s_apm_inside_ini_0025858c;
    }
    snprintf(pcVar8,0xfe,"%s/%s",pcVar4,pcVar9);
  }
  iVar2 = access(pcVar8,0);
  if (iVar2 == 0) {
    cVar1 = FUN_0011c9d4();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 0 < iVar2)) {
      local_608[0] = '\0';
      local_608[1] = '\0';
      local_608[2] = '\0';
      local_608[3] = '\0';
      local_608[4] = '\0';
      local_608[5] = '\0';
      local_608[6] = '\0';
      local_608[7] = '\0';
      local_608[8] = '\0';
      local_608[9] = '\0';
      local_608[10] = '\0';
      local_608[0xb] = '\0';
      local_608[0xc] = '\0';
      local_608[0xd] = '\0';
      local_608[0xe] = '\0';
      local_608[0xf] = '\0';
      local_608[0x10] = '\0';
      local_608[0x11] = '\0';
      local_608[0x12] = '\0';
      local_608[0x13] = '\0';
      local_608[0x14] = '\0';
      local_608[0x15] = '\0';
      local_608[0x16] = '\0';
      local_608[0x17] = '\0';
      local_608[0x18] = '\0';
      local_608[0x19] = '\0';
      local_608[0x1a] = '\0';
      local_608[0x1b] = '\0';
      local_608[0x1c] = '\0';
      local_608[0x1d] = '\0';
      local_608[0x1e] = '\0';
      local_608[0x1f] = '\0';
      local_608[0x20] = '\0';
      local_608[0x21] = '\0';
      local_608[0x22] = '\0';
      local_608[0x23] = '\0';
      local_608[0x24] = '\0';
      local_608[0x25] = '\0';
      local_608[0x26] = '\0';
      local_608[0x27] = '\0';
      local_608[0x28] = '\0';
      local_608[0x29] = '\0';
      local_608[0x2a] = '\0';
      local_608[0x2b] = '\0';
      local_608[0x2c] = '\0';
      local_608[0x2d] = '\0';
      local_608[0x2e] = '\0';
      local_608[0x2f] = '\0';
      local_608[0x30] = '\0';
      local_608[0x31] = '\0';
      local_608[0x32] = '\0';
      local_608[0x33] = '\0';
      local_608[0x34] = '\0';
      local_608[0x35] = '\0';
      local_608[0x36] = '\0';
      local_608[0x37] = '\0';
      local_608[0x38] = '\0';
      local_608[0x39] = '\0';
      local_608[0x3a] = '\0';
      local_608[0x3b] = '\0';
      local_608[0x3c] = '\0';
      local_608[0x3d] = '\0';
      local_608[0x3e] = '\0';
      local_608[0x3f] = '\0';
      memset(&local_408,0,0x200);
      gettimeofday(&tStack_890,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_890.tv_sec,&local_880);
      snprintf(local_608,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_880.tm_year + 0x76c,
               local_880.tm_mon + 1,local_880.tm_mday,local_880.tm_hour,local_880.tm_min,
               local_880.tm_sec,tStack_890.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s  ] : goc path_buf:%s%s",local_608,"goc App",pcVar8,"\n");
      snprintf(&local_408,0x200,"[%s]: [E][%s  ] : goc path_buf:%s",local_608,"goc App",pcVar8);
      printf_file_limit_size(&local_408);
    }
    chmod(pcVar8,0x1ff);
    memset(&DAT_00275118,0,0x1092);
    __stream = fopen(pcVar8,"r");
    if (__stream != (FILE *)0x0) {
      iVar2 = 0;
      while (pcVar4 = fgets(&local_408,0x400,__stream), pcVar4 != (char *)0x0) {
        pcVar4 = strchr(&local_408,0x3d);
        if (pcVar4 != (char *)0x0) {
          if (pcVar4 == &local_408) {
            fprintf(_stdout,"empty key:%s",&local_408);
          }
          else {
            *pcVar4 = '\0';
            if ((local_408 == '\r' || local_408 == ' ') || ((byte)(local_408 - 9U) < 2)) {
              pcVar8 = local_407;
              do {
                do {
                  pcVar9 = pcVar8;
                  cVar1 = *pcVar9;
                  pcVar8 = pcVar9 + 1;
                } while (cVar1 == '\r' || cVar1 == ' ');
              } while ((byte)(cVar1 - 9U) < 2);
            }
            else {
              pcVar9 = &local_408;
            }
            pcVar8 = pcVar4 + -1;
            if (pcVar9 < pcVar8) {
              cVar1 = pcVar4[-1];
              pcVar7 = pcVar8;
              if (cVar1 == '\r' || cVar1 == ' ') goto LAB_0017bbe8;
              while (pcVar7 = pcVar8, (byte)(cVar1 - 9U) < 2) {
LAB_0017bbe8:
                do {
                  pcVar8 = pcVar7 + -1;
                  *pcVar7 = '\0';
                  if (pcVar8 == pcVar9) goto LAB_0017bc20;
                  cVar1 = *pcVar8;
                  pcVar7 = pcVar8;
                } while (cVar1 == '\r' || cVar1 == ' ');
              }
            }
LAB_0017bc20:
            cVar1 = pcVar4[1];
            pcVar4 = pcVar4 + 1;
            if (cVar1 == '\r' || cVar1 == ' ') goto LAB_0017bc50;
            while ((byte)(cVar1 - 9U) < 2) {
LAB_0017bc50:
              do {
                pcVar4 = pcVar4 + 1;
                cVar1 = *pcVar4;
              } while (cVar1 == '\r' || cVar1 == ' ');
            }
            sVar6 = strlen(pcVar4);
            if (pcVar4 < pcVar4 + (sVar6 - 1)) {
              cVar1 = pcVar4[sVar6 - 1];
              pcVar8 = pcVar4 + (sVar6 - 1);
              while ((cVar1 == '\r' || cVar1 == ' ' || ((byte)(cVar1 - 9U) < 2))) {
                pcVar7 = pcVar8 + -1;
                *pcVar8 = '\0';
                if (pcVar7 == pcVar4) break;
                pcVar8 = pcVar7;
                cVar1 = *pcVar7;
              }
            }
            if ((*pcVar9 != '\0') && (*pcVar4 != '\0')) {
              if (0x14 < iVar2) {
LAB_0017bd4c:
                cVar1 = FUN_0011c9d4();
                if ((cVar1 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
                  local_848[0] = '\0';
                  local_848[1] = '\0';
                  local_848[2] = '\0';
                  local_848[3] = '\0';
                  local_848[4] = '\0';
                  local_848[5] = '\0';
                  local_848[6] = '\0';
                  local_848[7] = '\0';
                  local_848[8] = '\0';
                  local_848[9] = '\0';
                  local_848[10] = '\0';
                  local_848[0xb] = '\0';
                  local_848[0xc] = '\0';
                  local_848[0xd] = '\0';
                  local_848[0xe] = '\0';
                  local_848[0xf] = '\0';
                  local_848[0x10] = '\0';
                  local_848[0x11] = '\0';
                  local_848[0x12] = '\0';
                  local_848[0x13] = '\0';
                  local_848[0x14] = '\0';
                  local_848[0x15] = '\0';
                  local_848[0x16] = '\0';
                  local_848[0x17] = '\0';
                  local_848[0x18] = '\0';
                  local_848[0x19] = '\0';
                  local_848[0x1a] = '\0';
                  local_848[0x1b] = '\0';
                  local_848[0x1c] = '\0';
                  local_848[0x1d] = '\0';
                  local_848[0x1e] = '\0';
                  local_848[0x1f] = '\0';
                  local_848[0x20] = '\0';
                  local_848[0x21] = '\0';
                  local_848[0x22] = '\0';
                  local_848[0x23] = '\0';
                  local_848[0x24] = '\0';
                  local_848[0x25] = '\0';
                  local_848[0x26] = '\0';
                  local_848[0x27] = '\0';
                  local_848[0x28] = '\0';
                  local_848[0x29] = '\0';
                  local_848[0x2a] = '\0';
                  local_848[0x2b] = '\0';
                  local_848[0x2c] = '\0';
                  local_848[0x2d] = '\0';
                  local_848[0x2e] = '\0';
                  local_848[0x2f] = '\0';
                  local_848[0x30] = '\0';
                  local_848[0x31] = '\0';
                  local_848[0x32] = '\0';
                  local_848[0x33] = '\0';
                  local_848[0x34] = '\0';
                  local_848[0x35] = '\0';
                  local_848[0x36] = '\0';
                  local_848[0x37] = '\0';
                  local_848[0x38] = '\0';
                  local_848[0x39] = '\0';
                  local_848[0x3a] = '\0';
                  local_848[0x3b] = '\0';
                  local_848[0x3c] = '\0';
                  local_848[0x3d] = '\0';
                  local_848[0x3e] = '\0';
                  local_848[0x3f] = '\0';
                  memset(local_608,0,0x200);
                  gettimeofday(&tStack_890,(__timezone_ptr_t)0x0);
                  localtime_r(&tStack_890.tv_sec,&local_880);
                  snprintf(local_848,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                           local_880.tm_year + 0x76c,local_880.tm_mon + 1,local_880.tm_mday,
                           local_880.tm_hour,local_880.tm_min,local_880.tm_sec,
                           tStack_890.tv_usec / 1000);
                  fprintf(_stderr,"[%s]: [E][%s  ] : empty_config_pos:%d%s",local_848,"goc App",
                          iVar2,"\n");
                  snprintf(local_608,0x200,"[%s]: [E][%s  ] : empty_config_pos:%d",local_848,
                           "goc App",iVar2);
                  printf_file_limit_size(local_608);
                }
                break;
              }
              lVar10 = (long)iVar2;
              pcVar8 = &DAT_00275118 + lVar10 * 0xca;
              if ((&DAT_00275118)[lVar10 * 0xca] != '\0') {
                pcVar7 = &DAT_00275118 + (lVar10 + 1) * 0xca;
                do {
                  pcVar8 = pcVar7;
                  iVar2 = iVar2 + 1;
                  if (iVar2 == 0x15) goto LAB_0017bd4c;
                  pcVar7 = pcVar8 + 0xca;
                } while (*pcVar8 != '\0');
                lVar10 = (long)iVar2;
              }
              sVar6 = strlen(&local_408);
              iVar3 = (int)sVar6;
              if (100 < iVar3) {
                iVar3 = 100;
              }
              local_894 = 100;
              memcpy(pcVar8,pcVar9,(long)iVar3);
              lVar10 = lVar10 * 0xca;
              (&DAT_00275118)[lVar10 + iVar3] = 0;
              sVar6 = strlen(pcVar4);
              iVar3 = (int)sVar6;
              if (100 < (int)sVar6) {
                iVar3 = local_894;
              }
              memcpy(&DAT_0027517d + lVar10,pcVar4,(long)iVar3);
              (&DAT_0027517d)[lVar10 + iVar3] = 0;
            }
          }
        }
      }
      fclose(__stream);
      uVar5 = 1;
      goto LAB_0017ba80;
    }
    cVar1 = FUN_0011c9d4();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 0 < iVar2)) {
      local_608[0] = '\0';
      local_608[1] = '\0';
      local_608[2] = '\0';
      local_608[3] = '\0';
      local_608[4] = '\0';
      local_608[5] = '\0';
      local_608[6] = '\0';
      local_608[7] = '\0';
      local_608[8] = '\0';
      local_608[9] = '\0';
      local_608[10] = '\0';
      local_608[0xb] = '\0';
      local_608[0xc] = '\0';
      local_608[0xd] = '\0';
      local_608[0xe] = '\0';
      local_608[0xf] = '\0';
      local_608[0x10] = '\0';
      local_608[0x11] = '\0';
      local_608[0x12] = '\0';
      local_608[0x13] = '\0';
      local_608[0x14] = '\0';
      local_608[0x15] = '\0';
      local_608[0x16] = '\0';
      local_608[0x17] = '\0';
      local_608[0x18] = '\0';
      local_608[0x19] = '\0';
      local_608[0x1a] = '\0';
      local_608[0x1b] = '\0';
      local_608[0x1c] = '\0';
      local_608[0x1d] = '\0';
      local_608[0x1e] = '\0';
      local_608[0x1f] = '\0';
      local_608[0x20] = '\0';
      local_608[0x21] = '\0';
      local_608[0x22] = '\0';
      local_608[0x23] = '\0';
      local_608[0x24] = '\0';
      local_608[0x25] = '\0';
      local_608[0x26] = '\0';
      local_608[0x27] = '\0';
      local_608[0x28] = '\0';
      local_608[0x29] = '\0';
      local_608[0x2a] = '\0';
      local_608[0x2b] = '\0';
      local_608[0x2c] = '\0';
      local_608[0x2d] = '\0';
      local_608[0x2e] = '\0';
      local_608[0x2f] = '\0';
      local_608[0x30] = '\0';
      local_608[0x31] = '\0';
      local_608[0x32] = '\0';
      local_608[0x33] = '\0';
      local_608[0x34] = '\0';
      local_608[0x35] = '\0';
      local_608[0x36] = '\0';
      local_608[0x37] = '\0';
      local_608[0x38] = '\0';
      local_608[0x39] = '\0';
      local_608[0x3a] = '\0';
      local_608[0x3b] = '\0';
      local_608[0x3c] = '\0';
      local_608[0x3d] = '\0';
      local_608[0x3e] = '\0';
      local_608[0x3f] = '\0';
      memset(&local_408,0,0x200);
      gettimeofday(&tStack_890,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_890.tv_sec,&local_880);
      snprintf(local_608,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_880.tm_year + 0x76c,
               local_880.tm_mon + 1,local_880.tm_mday,local_880.tm_hour,local_880.tm_min,
               local_880.tm_sec,tStack_890.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s  ] : open %s error%s",local_608,"goc App",pcVar8,"\n");
      pcVar4 = "[%s]: [E][%s  ] : open %s error";
      goto LAB_0017c094;
    }
  }
  else {
    cVar1 = FUN_0011c9d4();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 0 < iVar2)) {
      local_608[0] = '\0';
      local_608[1] = '\0';
      local_608[2] = '\0';
      local_608[3] = '\0';
      local_608[4] = '\0';
      local_608[5] = '\0';
      local_608[6] = '\0';
      local_608[7] = '\0';
      local_608[8] = '\0';
      local_608[9] = '\0';
      local_608[10] = '\0';
      local_608[0xb] = '\0';
      local_608[0xc] = '\0';
      local_608[0xd] = '\0';
      local_608[0xe] = '\0';
      local_608[0xf] = '\0';
      local_608[0x10] = '\0';
      local_608[0x11] = '\0';
      local_608[0x12] = '\0';
      local_608[0x13] = '\0';
      local_608[0x14] = '\0';
      local_608[0x15] = '\0';
      local_608[0x16] = '\0';
      local_608[0x17] = '\0';
      local_608[0x18] = '\0';
      local_608[0x19] = '\0';
      local_608[0x1a] = '\0';
      local_608[0x1b] = '\0';
      local_608[0x1c] = '\0';
      local_608[0x1d] = '\0';
      local_608[0x1e] = '\0';
      local_608[0x1f] = '\0';
      local_608[0x20] = '\0';
      local_608[0x21] = '\0';
      local_608[0x22] = '\0';
      local_608[0x23] = '\0';
      local_608[0x24] = '\0';
      local_608[0x25] = '\0';
      local_608[0x26] = '\0';
      local_608[0x27] = '\0';
      local_608[0x28] = '\0';
      local_608[0x29] = '\0';
      local_608[0x2a] = '\0';
      local_608[0x2b] = '\0';
      local_608[0x2c] = '\0';
      local_608[0x2d] = '\0';
      local_608[0x2e] = '\0';
      local_608[0x2f] = '\0';
      local_608[0x30] = '\0';
      local_608[0x31] = '\0';
      local_608[0x32] = '\0';
      local_608[0x33] = '\0';
      local_608[0x34] = '\0';
      local_608[0x35] = '\0';
      local_608[0x36] = '\0';
      local_608[0x37] = '\0';
      local_608[0x38] = '\0';
      local_608[0x39] = '\0';
      local_608[0x3a] = '\0';
      local_608[0x3b] = '\0';
      local_608[0x3c] = '\0';
      local_608[0x3d] = '\0';
      local_608[0x3e] = '\0';
      local_608[0x3f] = '\0';
      memset(&local_408,0,0x200);
      gettimeofday(&tStack_890,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_890.tv_sec,&local_880);
      snprintf(local_608,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_880.tm_year + 0x76c,
               local_880.tm_mon + 1,local_880.tm_mday,local_880.tm_hour,local_880.tm_min,
               local_880.tm_sec,tStack_890.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s  ] : goc path_buf:%s not exist%s",local_608,"goc App",pcVar8,
              "\n");
      pcVar4 = "[%s]: [E][%s  ] : goc path_buf:%s not exist";
LAB_0017c094:
      snprintf(&local_408,0x200,pcVar4,local_608,"goc App",pcVar8);
      printf_file_limit_size(&local_408);
    }
  }
  uVar5 = 0;
LAB_0017ba80:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}

