// 功能：功能未能确认；可见对 access、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00184830
// address: 0x184830
// body: available
// range: 0x184830-0x188003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x188000 to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00184830(uint param_1,int param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  char *pcVar8;
  undefined8 uVar9;
  long lVar10;
  FILE *pFVar11;
  int *piVar12;
  char *pcVar13;
  uint local_3f8;
  uint local_3f4;
  long local_3f0;
  long local_3e8;
  long local_3e0;
  ulong local_3d8;
  long local_3d0;
  timeval tStack_3c8;
  tm local_3b8;
  char local_380 [56];
  char local_348 [64];
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  char acStack_208 [512];
  long local_8;
  
  uVar7 = (ulong)DAT_0029be68;
  local_3f0 = 0;
  local_8 = ___stack_chk_guard;
  local_3e8 = 0;
  local_3e0 = 0;
  if (DAT_0029be68 == 0) {
    DAT_0029be68 = 1;
    local_380[0x30] = '\0';
    local_380[0x31] = '\0';
    local_380[0x13] = '\0';
    local_380[0x14] = '\0';
    local_380[0x15] = '\0';
    local_380[0x16] = '\0';
    local_380[0x17] = '\0';
    local_380[0x18] = '\0';
    local_380[0x19] = '\0';
    local_380[0x1a] = '\0';
    local_380[0x1b] = '\0';
    local_380[0x1c] = '\0';
    local_380[0x1d] = '\0';
    local_380[0x1e] = '\0';
    local_380[0x1f] = '\0';
    local_380[0] = '\0';
    local_380[1] = '\0';
    local_380[2] = '\0';
    local_380[3] = '\0';
    local_380[4] = '\0';
    local_380[5] = '\0';
    local_380[6] = '\0';
    local_380[7] = '\0';
    local_380[8] = '\0';
    local_380[9] = '\0';
    local_380[10] = '\0';
    local_380[0xb] = '\0';
    local_380[0xc] = '\0';
    local_380[0xd] = '\0';
    local_380[0xe] = '\0';
    local_380[0xf] = '\0';
    local_380[0x10] = '\0';
    local_380[0x11] = '\0';
    local_380[0x12] = '\0';
    local_380[0x20] = '\0';
    local_380[0x21] = '\0';
    local_380[0x22] = '\0';
    local_380[0x23] = '\0';
    local_380[0x24] = '\0';
    local_380[0x25] = '\0';
    local_380[0x26] = '\0';
    local_380[0x27] = '\0';
    local_380[0x28] = '\0';
    local_380[0x29] = '\0';
    local_380[0x2a] = '\0';
    local_380[0x2b] = '\0';
    local_380[0x2c] = '\0';
    local_380[0x2d] = '\0';
    local_380[0x2e] = '\0';
    local_380[0x2f] = '\0';
    iVar4 = access("/userdata/goc/sound.ini",0);
    if (iVar4 == 0) {
      builtin_strncpy(local_380 + 0x13,".ini",5);
      builtin_strncpy(local_380,"/userdata/goc/sound",0x13);
LAB_00184db0:
      pFVar11 = fopen(local_380,"r");
      if (pFVar11 == (FILE *)0x0) {
        bVar3 = FUN_0011d214();
        uVar7 = (ulong)bVar3;
        if ((bVar3 != 0) && (uVar7 = get_log_level(), 0 < (int)uVar7)) {
          local_308 = 0;
          uStack_300 = 0;
          local_2f8 = 0;
          uStack_2f0 = 0;
          local_2e8 = 0;
          uStack_2e0 = 0;
          local_2d8 = 0;
          uStack_2d0 = 0;
          memset(acStack_208,0,0x200);
          gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_3c8.tv_sec,&local_3b8);
          snprintf((char *)&local_308,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,
                   local_3b8.tm_hour,local_3b8.tm_min,local_3b8.tm_sec,tStack_3c8.tv_usec / 1000);
          pFVar11 = _stderr;
          piVar12 = __errno_location();
          pcVar8 = strerror(*piVar12);
          fprintf(pFVar11,"[%s]: [E][%s  ] : open %s error(%s)%s",(char *)&local_308,"goc App",
                  local_380,pcVar8,"\n");
          pcVar8 = strerror(*piVar12);
          snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : open %s error(%s)",(char *)&local_308,
                   "goc App",local_380,pcVar8);
          uVar7 = printf_file_limit_size(acStack_208);
        }
      }
      else {
        pcVar8 = fgets((char *)&local_308,0x100,pFVar11);
        if (pcVar8 == (char *)0x0) {
          bVar3 = FUN_0011d214();
          uVar7 = (ulong)bVar3;
          if ((bVar3 != 0) && (uVar7 = get_log_level(), 0 < (int)uVar7)) {
            local_348[0] = '\0';
            local_348[1] = '\0';
            local_348[2] = '\0';
            local_348[3] = '\0';
            local_348[4] = '\0';
            local_348[5] = '\0';
            local_348[6] = '\0';
            local_348[7] = '\0';
            local_348[8] = '\0';
            local_348[9] = '\0';
            local_348[10] = '\0';
            local_348[0xb] = '\0';
            local_348[0xc] = '\0';
            local_348[0xd] = '\0';
            local_348[0xe] = '\0';
            local_348[0xf] = '\0';
            local_348[0x10] = '\0';
            local_348[0x11] = '\0';
            local_348[0x12] = '\0';
            local_348[0x13] = '\0';
            local_348[0x14] = '\0';
            local_348[0x15] = '\0';
            local_348[0x16] = '\0';
            local_348[0x17] = '\0';
            local_348[0x18] = '\0';
            local_348[0x19] = '\0';
            local_348[0x1a] = '\0';
            local_348[0x1b] = '\0';
            local_348[0x1c] = '\0';
            local_348[0x1d] = '\0';
            local_348[0x1e] = '\0';
            local_348[0x1f] = '\0';
            local_348[0x20] = '\0';
            local_348[0x21] = '\0';
            local_348[0x22] = '\0';
            local_348[0x23] = '\0';
            local_348[0x24] = '\0';
            local_348[0x25] = '\0';
            local_348[0x26] = '\0';
            local_348[0x27] = '\0';
            local_348[0x28] = '\0';
            local_348[0x29] = '\0';
            local_348[0x2a] = '\0';
            local_348[0x2b] = '\0';
            local_348[0x2c] = '\0';
            local_348[0x2d] = '\0';
            local_348[0x2e] = '\0';
            local_348[0x2f] = '\0';
            local_348[0x30] = '\0';
            local_348[0x31] = '\0';
            local_348[0x32] = '\0';
            local_348[0x33] = '\0';
            local_348[0x34] = '\0';
            local_348[0x35] = '\0';
            local_348[0x36] = '\0';
            local_348[0x37] = '\0';
            local_348[0x38] = '\0';
            local_348[0x39] = '\0';
            local_348[0x3a] = '\0';
            local_348[0x3b] = '\0';
            local_348[0x3c] = '\0';
            local_348[0x3d] = '\0';
            local_348[0x3e] = '\0';
            local_348[0x3f] = '\0';
            memset(acStack_208,0,0x200);
            gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
            pcVar8 = local_348;
            localtime_r(&tStack_3c8.tv_sec,&local_3b8);
            snprintf(pcVar8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_3b8.tm_year + 0x76c,
                     local_3b8.tm_mon + 1,local_3b8.tm_mday,local_3b8.tm_hour,local_3b8.tm_min,
                     local_3b8.tm_sec,tStack_3c8.tv_usec / 1000);
            fprintf(_stderr,"[%s]: [E][%s  ] : get HF_SPEAKER error%s",pcVar8,"goc App","\n");
            pcVar13 = "[%s]: [E][%s  ] : get HF_SPEAKER error";
            goto LAB_001855a0;
          }
        }
        else {
          FUN_00184754(&local_308);
          strcpy(s_default_00268570,(char *)&local_308);
          cVar2 = FUN_0011d214();
          if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
            local_348[0] = '\0';
            local_348[1] = '\0';
            local_348[2] = '\0';
            local_348[3] = '\0';
            local_348[4] = '\0';
            local_348[5] = '\0';
            local_348[6] = '\0';
            local_348[7] = '\0';
            local_348[8] = '\0';
            local_348[9] = '\0';
            local_348[10] = '\0';
            local_348[0xb] = '\0';
            local_348[0xc] = '\0';
            local_348[0xd] = '\0';
            local_348[0xe] = '\0';
            local_348[0xf] = '\0';
            local_348[0x10] = '\0';
            local_348[0x11] = '\0';
            local_348[0x12] = '\0';
            local_348[0x13] = '\0';
            local_348[0x14] = '\0';
            local_348[0x15] = '\0';
            local_348[0x16] = '\0';
            local_348[0x17] = '\0';
            local_348[0x18] = '\0';
            local_348[0x19] = '\0';
            local_348[0x1a] = '\0';
            local_348[0x1b] = '\0';
            local_348[0x1c] = '\0';
            local_348[0x1d] = '\0';
            local_348[0x1e] = '\0';
            local_348[0x1f] = '\0';
            local_348[0x20] = '\0';
            local_348[0x21] = '\0';
            local_348[0x22] = '\0';
            local_348[0x23] = '\0';
            local_348[0x24] = '\0';
            local_348[0x25] = '\0';
            local_348[0x26] = '\0';
            local_348[0x27] = '\0';
            local_348[0x28] = '\0';
            local_348[0x29] = '\0';
            local_348[0x2a] = '\0';
            local_348[0x2b] = '\0';
            local_348[0x2c] = '\0';
            local_348[0x2d] = '\0';
            local_348[0x2e] = '\0';
            local_348[0x2f] = '\0';
            local_348[0x30] = '\0';
            local_348[0x31] = '\0';
            local_348[0x32] = '\0';
            local_348[0x33] = '\0';
            local_348[0x34] = '\0';
            local_348[0x35] = '\0';
            local_348[0x36] = '\0';
            local_348[0x37] = '\0';
            local_348[0x38] = '\0';
            local_348[0x39] = '\0';
            local_348[0x3a] = '\0';
            local_348[0x3b] = '\0';
            local_348[0x3c] = '\0';
            local_348[0x3d] = '\0';
            local_348[0x3e] = '\0';
            local_348[0x3f] = '\0';
            memset(acStack_208,0,0x200);
            gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_3c8.tv_sec,&local_3b8);
            snprintf(local_348,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_3b8.tm_year + 0x76c,
                     local_3b8.tm_mon + 1,local_3b8.tm_mday,local_3b8.tm_hour,local_3b8.tm_min,
                     local_3b8.tm_sec,tStack_3c8.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s  ] : HF_SPEAKER:%s%s",local_348,"goc App",
                    s_default_00268570,"\n");
            snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : HF_SPEAKER:%s",local_348,"goc App",
                     s_default_00268570);
            printf_file_limit_size(acStack_208);
          }
          pcVar8 = fgets((char *)&local_308,0x100,pFVar11);
          if (pcVar8 == (char *)0x0) {
            bVar3 = FUN_0011d214();
            uVar7 = (ulong)bVar3;
            if ((bVar3 != 0) && (uVar7 = get_log_level(), 0 < (int)uVar7)) {
              local_348[0] = '\0';
              local_348[1] = '\0';
              local_348[2] = '\0';
              local_348[3] = '\0';
              local_348[4] = '\0';
              local_348[5] = '\0';
              local_348[6] = '\0';
              local_348[7] = '\0';
              local_348[8] = '\0';
              local_348[9] = '\0';
              local_348[10] = '\0';
              local_348[0xb] = '\0';
              local_348[0xc] = '\0';
              local_348[0xd] = '\0';
              local_348[0xe] = '\0';
              local_348[0xf] = '\0';
              local_348[0x10] = '\0';
              local_348[0x11] = '\0';
              local_348[0x12] = '\0';
              local_348[0x13] = '\0';
              local_348[0x14] = '\0';
              local_348[0x15] = '\0';
              local_348[0x16] = '\0';
              local_348[0x17] = '\0';
              local_348[0x18] = '\0';
              local_348[0x19] = '\0';
              local_348[0x1a] = '\0';
              local_348[0x1b] = '\0';
              local_348[0x1c] = '\0';
              local_348[0x1d] = '\0';
              local_348[0x1e] = '\0';
              local_348[0x1f] = '\0';
              local_348[0x20] = '\0';
              local_348[0x21] = '\0';
              local_348[0x22] = '\0';
              local_348[0x23] = '\0';
              local_348[0x24] = '\0';
              local_348[0x25] = '\0';
              local_348[0x26] = '\0';
              local_348[0x27] = '\0';
              local_348[0x28] = '\0';
              local_348[0x29] = '\0';
              local_348[0x2a] = '\0';
              local_348[0x2b] = '\0';
              local_348[0x2c] = '\0';
              local_348[0x2d] = '\0';
              local_348[0x2e] = '\0';
              local_348[0x2f] = '\0';
              local_348[0x30] = '\0';
              local_348[0x31] = '\0';
              local_348[0x32] = '\0';
              local_348[0x33] = '\0';
              local_348[0x34] = '\0';
              local_348[0x35] = '\0';
              local_348[0x36] = '\0';
              local_348[0x37] = '\0';
              local_348[0x38] = '\0';
              local_348[0x39] = '\0';
              local_348[0x3a] = '\0';
              local_348[0x3b] = '\0';
              local_348[0x3c] = '\0';
              local_348[0x3d] = '\0';
              local_348[0x3e] = '\0';
              local_348[0x3f] = '\0';
              memset(acStack_208,0,0x200);
              gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
              pcVar8 = local_348;
              localtime_r(&tStack_3c8.tv_sec,&local_3b8);
              snprintf(pcVar8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_3b8.tm_year + 0x76c,
                       local_3b8.tm_mon + 1,local_3b8.tm_mday,local_3b8.tm_hour,local_3b8.tm_min,
                       local_3b8.tm_sec,tStack_3c8.tv_usec / 1000);
              fprintf(_stderr,"[%s]: [E][%s  ] : get HF_MIC error%s",pcVar8,"goc App","\n");
              pcVar13 = "[%s]: [E][%s  ] : get HF_MIC error";
              goto LAB_001855a0;
            }
          }
          else {
            FUN_00184754(&local_308);
            strcpy(s_default_00268670,(char *)&local_308);
            cVar2 = FUN_0011d214();
            if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
              local_348[0] = '\0';
              local_348[1] = '\0';
              local_348[2] = '\0';
              local_348[3] = '\0';
              local_348[4] = '\0';
              local_348[5] = '\0';
              local_348[6] = '\0';
              local_348[7] = '\0';
              local_348[8] = '\0';
              local_348[9] = '\0';
              local_348[10] = '\0';
              local_348[0xb] = '\0';
              local_348[0xc] = '\0';
              local_348[0xd] = '\0';
              local_348[0xe] = '\0';
              local_348[0xf] = '\0';
              local_348[0x10] = '\0';
              local_348[0x11] = '\0';
              local_348[0x12] = '\0';
              local_348[0x13] = '\0';
              local_348[0x14] = '\0';
              local_348[0x15] = '\0';
              local_348[0x16] = '\0';
              local_348[0x17] = '\0';
              local_348[0x18] = '\0';
              local_348[0x19] = '\0';
              local_348[0x1a] = '\0';
              local_348[0x1b] = '\0';
              local_348[0x1c] = '\0';
              local_348[0x1d] = '\0';
              local_348[0x1e] = '\0';
              local_348[0x1f] = '\0';
              local_348[0x20] = '\0';
              local_348[0x21] = '\0';
              local_348[0x22] = '\0';
              local_348[0x23] = '\0';
              local_348[0x24] = '\0';
              local_348[0x25] = '\0';
              local_348[0x26] = '\0';
              local_348[0x27] = '\0';
              local_348[0x28] = '\0';
              local_348[0x29] = '\0';
              local_348[0x2a] = '\0';
              local_348[0x2b] = '\0';
              local_348[0x2c] = '\0';
              local_348[0x2d] = '\0';
              local_348[0x2e] = '\0';
              local_348[0x2f] = '\0';
              local_348[0x30] = '\0';
              local_348[0x31] = '\0';
              local_348[0x32] = '\0';
              local_348[0x33] = '\0';
              local_348[0x34] = '\0';
              local_348[0x35] = '\0';
              local_348[0x36] = '\0';
              local_348[0x37] = '\0';
              local_348[0x38] = '\0';
              local_348[0x39] = '\0';
              local_348[0x3a] = '\0';
              local_348[0x3b] = '\0';
              local_348[0x3c] = '\0';
              local_348[0x3d] = '\0';
              local_348[0x3e] = '\0';
              local_348[0x3f] = '\0';
              memset(acStack_208,0,0x200);
              gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_3c8.tv_sec,&local_3b8);
              snprintf(local_348,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,
                       local_3b8.tm_hour,local_3b8.tm_min,local_3b8.tm_sec,tStack_3c8.tv_usec / 1000
                      );
              fprintf(_stdout,"[%s]: [I][%s  ] : HF_MIC:%s%s",local_348,"goc App",s_default_00268670
                      ,"\n");
              snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : HF_MIC:%s",local_348,"goc App",
                       s_default_00268670);
              printf_file_limit_size(acStack_208);
            }
            pcVar8 = fgets((char *)&local_308,0x100,pFVar11);
            if (pcVar8 == (char *)0x0) {
              bVar3 = FUN_0011d214();
              uVar7 = (ulong)bVar3;
              if ((bVar3 != 0) && (uVar7 = get_log_level(), 0 < (int)uVar7)) {
                local_348[0] = '\0';
                local_348[1] = '\0';
                local_348[2] = '\0';
                local_348[3] = '\0';
                local_348[4] = '\0';
                local_348[5] = '\0';
                local_348[6] = '\0';
                local_348[7] = '\0';
                local_348[8] = '\0';
                local_348[9] = '\0';
                local_348[10] = '\0';
                local_348[0xb] = '\0';
                local_348[0xc] = '\0';
                local_348[0xd] = '\0';
                local_348[0xe] = '\0';
                local_348[0xf] = '\0';
                local_348[0x10] = '\0';
                local_348[0x11] = '\0';
                local_348[0x12] = '\0';
                local_348[0x13] = '\0';
                local_348[0x14] = '\0';
                local_348[0x15] = '\0';
                local_348[0x16] = '\0';
                local_348[0x17] = '\0';
                local_348[0x18] = '\0';
                local_348[0x19] = '\0';
                local_348[0x1a] = '\0';
                local_348[0x1b] = '\0';
                local_348[0x1c] = '\0';
                local_348[0x1d] = '\0';
                local_348[0x1e] = '\0';
                local_348[0x1f] = '\0';
                local_348[0x20] = '\0';
                local_348[0x21] = '\0';
                local_348[0x22] = '\0';
                local_348[0x23] = '\0';
                local_348[0x24] = '\0';
                local_348[0x25] = '\0';
                local_348[0x26] = '\0';
                local_348[0x27] = '\0';
                local_348[0x28] = '\0';
                local_348[0x29] = '\0';
                local_348[0x2a] = '\0';
                local_348[0x2b] = '\0';
                local_348[0x2c] = '\0';
                local_348[0x2d] = '\0';
                local_348[0x2e] = '\0';
                local_348[0x2f] = '\0';
                local_348[0x30] = '\0';
                local_348[0x31] = '\0';
                local_348[0x32] = '\0';
                local_348[0x33] = '\0';
                local_348[0x34] = '\0';
                local_348[0x35] = '\0';
                local_348[0x36] = '\0';
                local_348[0x37] = '\0';
                local_348[0x38] = '\0';
                local_348[0x39] = '\0';
                local_348[0x3a] = '\0';
                local_348[0x3b] = '\0';
                local_348[0x3c] = '\0';
                local_348[0x3d] = '\0';
                local_348[0x3e] = '\0';
                local_348[0x3f] = '\0';
                memset(acStack_208,0,0x200);
                gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
                pcVar8 = local_348;
                localtime_r(&tStack_3c8.tv_sec,&local_3b8);
                snprintf(pcVar8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_3b8.tm_year + 0x76c
                         ,local_3b8.tm_mon + 1,local_3b8.tm_mday,local_3b8.tm_hour,local_3b8.tm_min,
                         local_3b8.tm_sec,tStack_3c8.tv_usec / 1000);
                fprintf(_stderr,"[%s]: [E][%s  ] : get RINGTONE_SPEAKER error%s",pcVar8,"goc App",
                        "\n");
                pcVar13 = "[%s]: [E][%s  ] : get RINGTONE_SPEAKER error";
                goto LAB_001855a0;
              }
            }
            else {
              FUN_00184754(&local_308);
              strcpy(s_default_00268970,(char *)&local_308);
              cVar2 = FUN_0011d214();
              if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
                local_348[0] = '\0';
                local_348[1] = '\0';
                local_348[2] = '\0';
                local_348[3] = '\0';
                local_348[4] = '\0';
                local_348[5] = '\0';
                local_348[6] = '\0';
                local_348[7] = '\0';
                local_348[8] = '\0';
                local_348[9] = '\0';
                local_348[10] = '\0';
                local_348[0xb] = '\0';
                local_348[0xc] = '\0';
                local_348[0xd] = '\0';
                local_348[0xe] = '\0';
                local_348[0xf] = '\0';
                local_348[0x10] = '\0';
                local_348[0x11] = '\0';
                local_348[0x12] = '\0';
                local_348[0x13] = '\0';
                local_348[0x14] = '\0';
                local_348[0x15] = '\0';
                local_348[0x16] = '\0';
                local_348[0x17] = '\0';
                local_348[0x18] = '\0';
                local_348[0x19] = '\0';
                local_348[0x1a] = '\0';
                local_348[0x1b] = '\0';
                local_348[0x1c] = '\0';
                local_348[0x1d] = '\0';
                local_348[0x1e] = '\0';
                local_348[0x1f] = '\0';
                local_348[0x20] = '\0';
                local_348[0x21] = '\0';
                local_348[0x22] = '\0';
                local_348[0x23] = '\0';
                local_348[0x24] = '\0';
                local_348[0x25] = '\0';
                local_348[0x26] = '\0';
                local_348[0x27] = '\0';
                local_348[0x28] = '\0';
                local_348[0x29] = '\0';
                local_348[0x2a] = '\0';
                local_348[0x2b] = '\0';
                local_348[0x2c] = '\0';
                local_348[0x2d] = '\0';
                local_348[0x2e] = '\0';
                local_348[0x2f] = '\0';
                local_348[0x30] = '\0';
                local_348[0x31] = '\0';
                local_348[0x32] = '\0';
                local_348[0x33] = '\0';
                local_348[0x34] = '\0';
                local_348[0x35] = '\0';
                local_348[0x36] = '\0';
                local_348[0x37] = '\0';
                local_348[0x38] = '\0';
                local_348[0x39] = '\0';
                local_348[0x3a] = '\0';
                local_348[0x3b] = '\0';
                local_348[0x3c] = '\0';
                local_348[0x3d] = '\0';
                local_348[0x3e] = '\0';
                local_348[0x3f] = '\0';
                memset(acStack_208,0,0x200);
                gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
                localtime_r(&tStack_3c8.tv_sec,&local_3b8);
                snprintf(local_348,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,
                         local_3b8.tm_hour,local_3b8.tm_min,local_3b8.tm_sec,
                         tStack_3c8.tv_usec / 1000);
                fprintf(_stdout,"[%s]: [I][%s  ] : RINGTONE_SPEAKER:%s%s",local_348,"goc App",
                        s_default_00268970,"\n");
                snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : RINGTONE_SPEAKER:%s",local_348,
                         "goc App",s_default_00268970);
                printf_file_limit_size(acStack_208);
              }
              pcVar8 = fgets((char *)&local_308,0x100,pFVar11);
              if (pcVar8 == (char *)0x0) {
                bVar3 = FUN_0011d214();
                uVar7 = (ulong)bVar3;
                if ((bVar3 != 0) && (uVar7 = get_log_level(), 0 < (int)uVar7)) {
                  local_348[0] = '\0';
                  local_348[1] = '\0';
                  local_348[2] = '\0';
                  local_348[3] = '\0';
                  local_348[4] = '\0';
                  local_348[5] = '\0';
                  local_348[6] = '\0';
                  local_348[7] = '\0';
                  local_348[8] = '\0';
                  local_348[9] = '\0';
                  local_348[10] = '\0';
                  local_348[0xb] = '\0';
                  local_348[0xc] = '\0';
                  local_348[0xd] = '\0';
                  local_348[0xe] = '\0';
                  local_348[0xf] = '\0';
                  local_348[0x10] = '\0';
                  local_348[0x11] = '\0';
                  local_348[0x12] = '\0';
                  local_348[0x13] = '\0';
                  local_348[0x14] = '\0';
                  local_348[0x15] = '\0';
                  local_348[0x16] = '\0';
                  local_348[0x17] = '\0';
                  local_348[0x18] = '\0';
                  local_348[0x19] = '\0';
                  local_348[0x1a] = '\0';
                  local_348[0x1b] = '\0';
                  local_348[0x1c] = '\0';
                  local_348[0x1d] = '\0';
                  local_348[0x1e] = '\0';
                  local_348[0x1f] = '\0';
                  local_348[0x20] = '\0';
                  local_348[0x21] = '\0';
                  local_348[0x22] = '\0';
                  local_348[0x23] = '\0';
                  local_348[0x24] = '\0';
                  local_348[0x25] = '\0';
                  local_348[0x26] = '\0';
                  local_348[0x27] = '\0';
                  local_348[0x28] = '\0';
                  local_348[0x29] = '\0';
                  local_348[0x2a] = '\0';
                  local_348[0x2b] = '\0';
                  local_348[0x2c] = '\0';
                  local_348[0x2d] = '\0';
                  local_348[0x2e] = '\0';
                  local_348[0x2f] = '\0';
                  local_348[0x30] = '\0';
                  local_348[0x31] = '\0';
                  local_348[0x32] = '\0';
                  local_348[0x33] = '\0';
                  local_348[0x34] = '\0';
                  local_348[0x35] = '\0';
                  local_348[0x36] = '\0';
                  local_348[0x37] = '\0';
                  local_348[0x38] = '\0';
                  local_348[0x39] = '\0';
                  local_348[0x3a] = '\0';
                  local_348[0x3b] = '\0';
                  local_348[0x3c] = '\0';
                  local_348[0x3d] = '\0';
                  local_348[0x3e] = '\0';
                  local_348[0x3f] = '\0';
                  memset(acStack_208,0,0x200);
                  gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
                  pcVar8 = local_348;
                  localtime_r(&tStack_3c8.tv_sec,&local_3b8);
                  snprintf(pcVar8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                           local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,
                           local_3b8.tm_hour,local_3b8.tm_min,local_3b8.tm_sec,
                           tStack_3c8.tv_usec / 1000);
                  fprintf(_stderr,"[%s]: [E][%s  ] : get A2DP_SPEAKER error%s",pcVar8,"goc App","\n"
                         );
                  pcVar13 = "[%s]: [E][%s  ] : get A2DP_SPEAKER error";
                  goto LAB_001855a0;
                }
              }
              else {
                FUN_00184754(&local_308);
                strcpy(s_default_00268870,(char *)&local_308);
                cVar2 = FUN_0011d214();
                if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
                  local_348[0] = '\0';
                  local_348[1] = '\0';
                  local_348[2] = '\0';
                  local_348[3] = '\0';
                  local_348[4] = '\0';
                  local_348[5] = '\0';
                  local_348[6] = '\0';
                  local_348[7] = '\0';
                  local_348[8] = '\0';
                  local_348[9] = '\0';
                  local_348[10] = '\0';
                  local_348[0xb] = '\0';
                  local_348[0xc] = '\0';
                  local_348[0xd] = '\0';
                  local_348[0xe] = '\0';
                  local_348[0xf] = '\0';
                  local_348[0x10] = '\0';
                  local_348[0x11] = '\0';
                  local_348[0x12] = '\0';
                  local_348[0x13] = '\0';
                  local_348[0x14] = '\0';
                  local_348[0x15] = '\0';
                  local_348[0x16] = '\0';
                  local_348[0x17] = '\0';
                  local_348[0x18] = '\0';
                  local_348[0x19] = '\0';
                  local_348[0x1a] = '\0';
                  local_348[0x1b] = '\0';
                  local_348[0x1c] = '\0';
                  local_348[0x1d] = '\0';
                  local_348[0x1e] = '\0';
                  local_348[0x1f] = '\0';
                  local_348[0x20] = '\0';
                  local_348[0x21] = '\0';
                  local_348[0x22] = '\0';
                  local_348[0x23] = '\0';
                  local_348[0x24] = '\0';
                  local_348[0x25] = '\0';
                  local_348[0x26] = '\0';
                  local_348[0x27] = '\0';
                  local_348[0x28] = '\0';
                  local_348[0x29] = '\0';
                  local_348[0x2a] = '\0';
                  local_348[0x2b] = '\0';
                  local_348[0x2c] = '\0';
                  local_348[0x2d] = '\0';
                  local_348[0x2e] = '\0';
                  local_348[0x2f] = '\0';
                  local_348[0x30] = '\0';
                  local_348[0x31] = '\0';
                  local_348[0x32] = '\0';
                  local_348[0x33] = '\0';
                  local_348[0x34] = '\0';
                  local_348[0x35] = '\0';
                  local_348[0x36] = '\0';
                  local_348[0x37] = '\0';
                  local_348[0x38] = '\0';
                  local_348[0x39] = '\0';
                  local_348[0x3a] = '\0';
                  local_348[0x3b] = '\0';
                  local_348[0x3c] = '\0';
                  local_348[0x3d] = '\0';
                  local_348[0x3e] = '\0';
                  local_348[0x3f] = '\0';
                  memset(acStack_208,0,0x200);
                  gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
                  localtime_r(&tStack_3c8.tv_sec,&local_3b8);
                  snprintf(local_348,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                           local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,
                           local_3b8.tm_hour,local_3b8.tm_min,local_3b8.tm_sec,
                           tStack_3c8.tv_usec / 1000);
                  fprintf(_stdout,"[%s]: [I][%s  ] : A2DP_SPEAKER:%s%s",local_348,"goc App",
                          s_default_00268870,"\n");
                  snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : A2DP_SPEAKER:%s",local_348,"goc App"
                           ,s_default_00268870);
                  printf_file_limit_size(acStack_208);
                }
                pcVar8 = fgets((char *)&local_308,0x100,pFVar11);
                if (pcVar8 == (char *)0x0) {
                  bVar3 = FUN_0011d214();
                  uVar7 = (ulong)bVar3;
                  if ((bVar3 != 0) && (uVar7 = get_log_level(), 0 < (int)uVar7)) {
                    local_348[0] = '\0';
                    local_348[1] = '\0';
                    local_348[2] = '\0';
                    local_348[3] = '\0';
                    local_348[4] = '\0';
                    local_348[5] = '\0';
                    local_348[6] = '\0';
                    local_348[7] = '\0';
                    local_348[8] = '\0';
                    local_348[9] = '\0';
                    local_348[10] = '\0';
                    local_348[0xb] = '\0';
                    local_348[0xc] = '\0';
                    local_348[0xd] = '\0';
                    local_348[0xe] = '\0';
                    local_348[0xf] = '\0';
                    local_348[0x10] = '\0';
                    local_348[0x11] = '\0';
                    local_348[0x12] = '\0';
                    local_348[0x13] = '\0';
                    local_348[0x14] = '\0';
                    local_348[0x15] = '\0';
                    local_348[0x16] = '\0';
                    local_348[0x17] = '\0';
                    local_348[0x18] = '\0';
                    local_348[0x19] = '\0';
                    local_348[0x1a] = '\0';
                    local_348[0x1b] = '\0';
                    local_348[0x1c] = '\0';
                    local_348[0x1d] = '\0';
                    local_348[0x1e] = '\0';
                    local_348[0x1f] = '\0';
                    local_348[0x20] = '\0';
                    local_348[0x21] = '\0';
                    local_348[0x22] = '\0';
                    local_348[0x23] = '\0';
                    local_348[0x24] = '\0';
                    local_348[0x25] = '\0';
                    local_348[0x26] = '\0';
                    local_348[0x27] = '\0';
                    local_348[0x28] = '\0';
                    local_348[0x29] = '\0';
                    local_348[0x2a] = '\0';
                    local_348[0x2b] = '\0';
                    local_348[0x2c] = '\0';
                    local_348[0x2d] = '\0';
                    local_348[0x2e] = '\0';
                    local_348[0x2f] = '\0';
                    local_348[0x30] = '\0';
                    local_348[0x31] = '\0';
                    local_348[0x32] = '\0';
                    local_348[0x33] = '\0';
                    local_348[0x34] = '\0';
                    local_348[0x35] = '\0';
                    local_348[0x36] = '\0';
                    local_348[0x37] = '\0';
                    local_348[0x38] = '\0';
                    local_348[0x39] = '\0';
                    local_348[0x3a] = '\0';
                    local_348[0x3b] = '\0';
                    local_348[0x3c] = '\0';
                    local_348[0x3d] = '\0';
                    local_348[0x3e] = '\0';
                    local_348[0x3f] = '\0';
                    memset(acStack_208,0,0x200);
                    gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
                    pcVar8 = local_348;
                    localtime_r(&tStack_3c8.tv_sec,&local_3b8);
                    snprintf(pcVar8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                             local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,
                             local_3b8.tm_hour,local_3b8.tm_min,local_3b8.tm_sec,
                             tStack_3c8.tv_usec / 1000);
                    fprintf(_stderr,"[%s]: [E][%s  ] : get HF_I2S_IN error%s",pcVar8,"goc App","\n")
                    ;
                    pcVar13 = "[%s]: [E][%s  ] : get HF_I2S_IN error";
                    goto LAB_001855a0;
                  }
                }
                else {
                  FUN_00184754(&local_308);
                  strcpy(s_default_00268a70,(char *)&local_308);
                  cVar2 = FUN_0011d214();
                  if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
                    local_348[0] = '\0';
                    local_348[1] = '\0';
                    local_348[2] = '\0';
                    local_348[3] = '\0';
                    local_348[4] = '\0';
                    local_348[5] = '\0';
                    local_348[6] = '\0';
                    local_348[7] = '\0';
                    local_348[8] = '\0';
                    local_348[9] = '\0';
                    local_348[10] = '\0';
                    local_348[0xb] = '\0';
                    local_348[0xc] = '\0';
                    local_348[0xd] = '\0';
                    local_348[0xe] = '\0';
                    local_348[0xf] = '\0';
                    local_348[0x10] = '\0';
                    local_348[0x11] = '\0';
                    local_348[0x12] = '\0';
                    local_348[0x13] = '\0';
                    local_348[0x14] = '\0';
                    local_348[0x15] = '\0';
                    local_348[0x16] = '\0';
                    local_348[0x17] = '\0';
                    local_348[0x18] = '\0';
                    local_348[0x19] = '\0';
                    local_348[0x1a] = '\0';
                    local_348[0x1b] = '\0';
                    local_348[0x1c] = '\0';
                    local_348[0x1d] = '\0';
                    local_348[0x1e] = '\0';
                    local_348[0x1f] = '\0';
                    local_348[0x20] = '\0';
                    local_348[0x21] = '\0';
                    local_348[0x22] = '\0';
                    local_348[0x23] = '\0';
                    local_348[0x24] = '\0';
                    local_348[0x25] = '\0';
                    local_348[0x26] = '\0';
                    local_348[0x27] = '\0';
                    local_348[0x28] = '\0';
                    local_348[0x29] = '\0';
                    local_348[0x2a] = '\0';
                    local_348[0x2b] = '\0';
                    local_348[0x2c] = '\0';
                    local_348[0x2d] = '\0';
                    local_348[0x2e] = '\0';
                    local_348[0x2f] = '\0';
                    local_348[0x30] = '\0';
                    local_348[0x31] = '\0';
                    local_348[0x32] = '\0';
                    local_348[0x33] = '\0';
                    local_348[0x34] = '\0';
                    local_348[0x35] = '\0';
                    local_348[0x36] = '\0';
                    local_348[0x37] = '\0';
                    local_348[0x38] = '\0';
                    local_348[0x39] = '\0';
                    local_348[0x3a] = '\0';
                    local_348[0x3b] = '\0';
                    local_348[0x3c] = '\0';
                    local_348[0x3d] = '\0';
                    local_348[0x3e] = '\0';
                    local_348[0x3f] = '\0';
                    memset(acStack_208,0,0x200);
                    gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
                    localtime_r(&tStack_3c8.tv_sec,&local_3b8);
                    snprintf(local_348,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                             local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,
                             local_3b8.tm_hour,local_3b8.tm_min,local_3b8.tm_sec,
                             tStack_3c8.tv_usec / 1000);
                    fprintf(_stdout,"[%s]: [I][%s  ] : HF_I2S_IN:%s%s",local_348,"goc App",
                            s_default_00268a70,"\n");
                    snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : HF_I2S_IN:%s",local_348,"goc App",
                             s_default_00268a70);
                    printf_file_limit_size(acStack_208);
                  }
                  pcVar8 = fgets((char *)&local_308,0x100,pFVar11);
                  if (pcVar8 == (char *)0x0) {
                    bVar3 = FUN_0011d214();
                    uVar7 = (ulong)bVar3;
                    if ((bVar3 != 0) && (uVar7 = get_log_level(), 0 < (int)uVar7)) {
                      local_348[0] = '\0';
                      local_348[1] = '\0';
                      local_348[2] = '\0';
                      local_348[3] = '\0';
                      local_348[4] = '\0';
                      local_348[5] = '\0';
                      local_348[6] = '\0';
                      local_348[7] = '\0';
                      local_348[8] = '\0';
                      local_348[9] = '\0';
                      local_348[10] = '\0';
                      local_348[0xb] = '\0';
                      local_348[0xc] = '\0';
                      local_348[0xd] = '\0';
                      local_348[0xe] = '\0';
                      local_348[0xf] = '\0';
                      local_348[0x10] = '\0';
                      local_348[0x11] = '\0';
                      local_348[0x12] = '\0';
                      local_348[0x13] = '\0';
                      local_348[0x14] = '\0';
                      local_348[0x15] = '\0';
                      local_348[0x16] = '\0';
                      local_348[0x17] = '\0';
                      local_348[0x18] = '\0';
                      local_348[0x19] = '\0';
                      local_348[0x1a] = '\0';
                      local_348[0x1b] = '\0';
                      local_348[0x1c] = '\0';
                      local_348[0x1d] = '\0';
                      local_348[0x1e] = '\0';
                      local_348[0x1f] = '\0';
                      local_348[0x20] = '\0';
                      local_348[0x21] = '\0';
                      local_348[0x22] = '\0';
                      local_348[0x23] = '\0';
                      local_348[0x24] = '\0';
                      local_348[0x25] = '\0';
                      local_348[0x26] = '\0';
                      local_348[0x27] = '\0';
                      local_348[0x28] = '\0';
                      local_348[0x29] = '\0';
                      local_348[0x2a] = '\0';
                      local_348[0x2b] = '\0';
                      local_348[0x2c] = '\0';
                      local_348[0x2d] = '\0';
                      local_348[0x2e] = '\0';
                      local_348[0x2f] = '\0';
                      local_348[0x30] = '\0';
                      local_348[0x31] = '\0';
                      local_348[0x32] = '\0';
                      local_348[0x33] = '\0';
                      local_348[0x34] = '\0';
                      local_348[0x35] = '\0';
                      local_348[0x36] = '\0';
                      local_348[0x37] = '\0';
                      local_348[0x38] = '\0';
                      local_348[0x39] = '\0';
                      local_348[0x3a] = '\0';
                      local_348[0x3b] = '\0';
                      local_348[0x3c] = '\0';
                      local_348[0x3d] = '\0';
                      local_348[0x3e] = '\0';
                      local_348[0x3f] = '\0';
                      memset(acStack_208,0,0x200);
                      gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
                      pcVar8 = local_348;
                      localtime_r(&tStack_3c8.tv_sec,&local_3b8);
                      snprintf(pcVar8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                               local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,
                               local_3b8.tm_hour,local_3b8.tm_min,local_3b8.tm_sec,
                               tStack_3c8.tv_usec / 1000);
                      fprintf(_stderr,"[%s]: [E][%s  ] : get HF_I2S_OUT error%s",pcVar8,"goc App",
                              "\n");
                      pcVar13 = "[%s]: [E][%s  ] : get HF_I2S_OUT error";
                      goto LAB_001855a0;
                    }
                  }
                  else {
                    FUN_00184754(&local_308);
                    strcpy(s_default_00268b70,(char *)&local_308);
                    cVar2 = FUN_0011d214();
                    if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
                      local_348[0] = '\0';
                      local_348[1] = '\0';
                      local_348[2] = '\0';
                      local_348[3] = '\0';
                      local_348[4] = '\0';
                      local_348[5] = '\0';
                      local_348[6] = '\0';
                      local_348[7] = '\0';
                      local_348[8] = '\0';
                      local_348[9] = '\0';
                      local_348[10] = '\0';
                      local_348[0xb] = '\0';
                      local_348[0xc] = '\0';
                      local_348[0xd] = '\0';
                      local_348[0xe] = '\0';
                      local_348[0xf] = '\0';
                      local_348[0x10] = '\0';
                      local_348[0x11] = '\0';
                      local_348[0x12] = '\0';
                      local_348[0x13] = '\0';
                      local_348[0x14] = '\0';
                      local_348[0x15] = '\0';
                      local_348[0x16] = '\0';
                      local_348[0x17] = '\0';
                      local_348[0x18] = '\0';
                      local_348[0x19] = '\0';
                      local_348[0x1a] = '\0';
                      local_348[0x1b] = '\0';
                      local_348[0x1c] = '\0';
                      local_348[0x1d] = '\0';
                      local_348[0x1e] = '\0';
                      local_348[0x1f] = '\0';
                      local_348[0x20] = '\0';
                      local_348[0x21] = '\0';
                      local_348[0x22] = '\0';
                      local_348[0x23] = '\0';
                      local_348[0x24] = '\0';
                      local_348[0x25] = '\0';
                      local_348[0x26] = '\0';
                      local_348[0x27] = '\0';
                      local_348[0x28] = '\0';
                      local_348[0x29] = '\0';
                      local_348[0x2a] = '\0';
                      local_348[0x2b] = '\0';
                      local_348[0x2c] = '\0';
                      local_348[0x2d] = '\0';
                      local_348[0x2e] = '\0';
                      local_348[0x2f] = '\0';
                      local_348[0x30] = '\0';
                      local_348[0x31] = '\0';
                      local_348[0x32] = '\0';
                      local_348[0x33] = '\0';
                      local_348[0x34] = '\0';
                      local_348[0x35] = '\0';
                      local_348[0x36] = '\0';
                      local_348[0x37] = '\0';
                      local_348[0x38] = '\0';
                      local_348[0x39] = '\0';
                      local_348[0x3a] = '\0';
                      local_348[0x3b] = '\0';
                      local_348[0x3c] = '\0';
                      local_348[0x3d] = '\0';
                      local_348[0x3e] = '\0';
                      local_348[0x3f] = '\0';
                      memset(acStack_208,0,0x200);
                      gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
                      localtime_r(&tStack_3c8.tv_sec,&local_3b8);
                      snprintf(local_348,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                               local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,
                               local_3b8.tm_hour,local_3b8.tm_min,local_3b8.tm_sec,
                               tStack_3c8.tv_usec / 1000);
                      fprintf(_stdout,"[%s]: [I][%s  ] : HF_I2S_OUT:%s%s",local_348,"goc App",
                              s_default_00268b70,"\n");
                      snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : HF_I2S_OUT:%s",local_348,
                               "goc App",s_default_00268b70);
                      printf_file_limit_size(acStack_208);
                    }
                    pcVar8 = fgets((char *)&local_308,0x100,pFVar11);
                    if (pcVar8 == (char *)0x0) {
                      bVar3 = FUN_0011d214();
                      uVar7 = (ulong)bVar3;
                      if ((bVar3 != 0) && (uVar7 = get_log_level(), 0 < (int)uVar7)) {
                        local_348[0] = '\0';
                        local_348[1] = '\0';
                        local_348[2] = '\0';
                        local_348[3] = '\0';
                        local_348[4] = '\0';
                        local_348[5] = '\0';
                        local_348[6] = '\0';
                        local_348[7] = '\0';
                        local_348[8] = '\0';
                        local_348[9] = '\0';
                        local_348[10] = '\0';
                        local_348[0xb] = '\0';
                        local_348[0xc] = '\0';
                        local_348[0xd] = '\0';
                        local_348[0xe] = '\0';
                        local_348[0xf] = '\0';
                        local_348[0x10] = '\0';
                        local_348[0x11] = '\0';
                        local_348[0x12] = '\0';
                        local_348[0x13] = '\0';
                        local_348[0x14] = '\0';
                        local_348[0x15] = '\0';
                        local_348[0x16] = '\0';
                        local_348[0x17] = '\0';
                        local_348[0x18] = '\0';
                        local_348[0x19] = '\0';
                        local_348[0x1a] = '\0';
                        local_348[0x1b] = '\0';
                        local_348[0x1c] = '\0';
                        local_348[0x1d] = '\0';
                        local_348[0x1e] = '\0';
                        local_348[0x1f] = '\0';
                        local_348[0x20] = '\0';
                        local_348[0x21] = '\0';
                        local_348[0x22] = '\0';
                        local_348[0x23] = '\0';
                        local_348[0x24] = '\0';
                        local_348[0x25] = '\0';
                        local_348[0x26] = '\0';
                        local_348[0x27] = '\0';
                        local_348[0x28] = '\0';
                        local_348[0x29] = '\0';
                        local_348[0x2a] = '\0';
                        local_348[0x2b] = '\0';
                        local_348[0x2c] = '\0';
                        local_348[0x2d] = '\0';
                        local_348[0x2e] = '\0';
                        local_348[0x2f] = '\0';
                        local_348[0x30] = '\0';
                        local_348[0x31] = '\0';
                        local_348[0x32] = '\0';
                        local_348[0x33] = '\0';
                        local_348[0x34] = '\0';
                        local_348[0x35] = '\0';
                        local_348[0x36] = '\0';
                        local_348[0x37] = '\0';
                        local_348[0x38] = '\0';
                        local_348[0x39] = '\0';
                        local_348[0x3a] = '\0';
                        local_348[0x3b] = '\0';
                        local_348[0x3c] = '\0';
                        local_348[0x3d] = '\0';
                        local_348[0x3e] = '\0';
                        local_348[0x3f] = '\0';
                        memset(acStack_208,0,0x200);
                        gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
                        pcVar8 = local_348;
                        localtime_r(&tStack_3c8.tv_sec,&local_3b8);
                        snprintf(pcVar8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                                 local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,
                                 local_3b8.tm_hour,local_3b8.tm_min,local_3b8.tm_sec,
                                 tStack_3c8.tv_usec / 1000);
                        fprintf(_stderr,"[%s]: [E][%s  ] : get A2DP_SOURCE_IN error%s",pcVar8,
                                "goc App","\n");
                        pcVar13 = "[%s]: [E][%s  ] : get A2DP_SOURCE_IN error";
                        goto LAB_001855a0;
                      }
                    }
                    else {
                      FUN_00184754(&local_308);
                      strcpy(s_hw_1_1_1_00268c70,(char *)&local_308);
                      cVar2 = FUN_0011d214();
                      if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
                        local_348[0] = '\0';
                        local_348[1] = '\0';
                        local_348[2] = '\0';
                        local_348[3] = '\0';
                        local_348[4] = '\0';
                        local_348[5] = '\0';
                        local_348[6] = '\0';
                        local_348[7] = '\0';
                        local_348[8] = '\0';
                        local_348[9] = '\0';
                        local_348[10] = '\0';
                        local_348[0xb] = '\0';
                        local_348[0xc] = '\0';
                        local_348[0xd] = '\0';
                        local_348[0xe] = '\0';
                        local_348[0xf] = '\0';
                        local_348[0x10] = '\0';
                        local_348[0x11] = '\0';
                        local_348[0x12] = '\0';
                        local_348[0x13] = '\0';
                        local_348[0x14] = '\0';
                        local_348[0x15] = '\0';
                        local_348[0x16] = '\0';
                        local_348[0x17] = '\0';
                        local_348[0x18] = '\0';
                        local_348[0x19] = '\0';
                        local_348[0x1a] = '\0';
                        local_348[0x1b] = '\0';
                        local_348[0x1c] = '\0';
                        local_348[0x1d] = '\0';
                        local_348[0x1e] = '\0';
                        local_348[0x1f] = '\0';
                        local_348[0x20] = '\0';
                        local_348[0x21] = '\0';
                        local_348[0x22] = '\0';
                        local_348[0x23] = '\0';
                        local_348[0x24] = '\0';
                        local_348[0x25] = '\0';
                        local_348[0x26] = '\0';
                        local_348[0x27] = '\0';
                        local_348[0x28] = '\0';
                        local_348[0x29] = '\0';
                        local_348[0x2a] = '\0';
                        local_348[0x2b] = '\0';
                        local_348[0x2c] = '\0';
                        local_348[0x2d] = '\0';
                        local_348[0x2e] = '\0';
                        local_348[0x2f] = '\0';
                        local_348[0x30] = '\0';
                        local_348[0x31] = '\0';
                        local_348[0x32] = '\0';
                        local_348[0x33] = '\0';
                        local_348[0x34] = '\0';
                        local_348[0x35] = '\0';
                        local_348[0x36] = '\0';
                        local_348[0x37] = '\0';
                        local_348[0x38] = '\0';
                        local_348[0x39] = '\0';
                        local_348[0x3a] = '\0';
                        local_348[0x3b] = '\0';
                        local_348[0x3c] = '\0';
                        local_348[0x3d] = '\0';
                        local_348[0x3e] = '\0';
                        local_348[0x3f] = '\0';
                        memset(acStack_208,0,0x200);
                        gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
                        localtime_r(&tStack_3c8.tv_sec,&local_3b8);
                        snprintf(local_348,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                                 local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,
                                 local_3b8.tm_hour,local_3b8.tm_min,local_3b8.tm_sec,
                                 tStack_3c8.tv_usec / 1000);
                        fprintf(_stdout,"[%s]: [I][%s  ] : A2DP_SOURCE_IN:%s%s",local_348,"goc App",
                                s_hw_1_1_1_00268c70,"\n");
                        snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : A2DP_SOURCE_IN:%s",local_348,
                                 "goc App",s_hw_1_1_1_00268c70);
                        printf_file_limit_size(acStack_208);
                      }
                      uVar5 = fclose(pFVar11);
                      uVar7 = (ulong)uVar5;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      iVar4 = access("/etc/goc/sound.ini",0);
      if (iVar4 == 0) {
        builtin_strncpy(local_380,"/etc/goc/sound.ini",0x13);
        goto LAB_00184db0;
      }
      bVar3 = FUN_0011d214();
      uVar7 = (ulong)bVar3;
      if ((bVar3 == 0) || (uVar7 = get_log_level(), (int)uVar7 < 1)) goto LAB_0018488c;
      local_308 = 0;
      uStack_300 = 0;
      local_2f8 = 0;
      uStack_2f0 = 0;
      local_2e8 = 0;
      uStack_2e0 = 0;
      local_2d8 = 0;
      uStack_2d0 = 0;
      memset(acStack_208,0,0x200);
      gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
      pcVar8 = (char *)&local_308;
      localtime_r(&tStack_3c8.tv_sec,&local_3b8);
      snprintf(pcVar8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_3b8.tm_year + 0x76c,
               local_3b8.tm_mon + 1,local_3b8.tm_mday,local_3b8.tm_hour,local_3b8.tm_min,
               local_3b8.tm_sec,tStack_3c8.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s  ] : asound conf not exist%s",pcVar8,"goc App","\n");
      pcVar13 = "[%s]: [E][%s  ] : asound conf not exist";
LAB_001855a0:
      snprintf(acStack_208,0x200,pcVar13,pcVar8,"goc App");
      uVar7 = printf_file_limit_size(acStack_208);
    }
  }
LAB_0018488c:
  if (param_1 < 8) {
    cVar2 = FUN_0011d214(uVar7);
    if ((cVar2 == '\0') || (iVar4 = get_log_level(), iVar4 < 1)) {
      pcVar8 = s_default_00268570 +
               (-(ulong)(param_1 >> 0x1f) & 0xffffff0000000000 | (ulong)param_1 << 8);
    }
    else {
      local_308 = 0;
      uStack_300 = 0;
      local_2f8 = 0;
      uStack_2f0 = 0;
      local_2e8 = 0;
      uStack_2e0 = 0;
      local_2d8 = 0;
      uStack_2d0 = 0;
      memset(acStack_208,0,0x200);
      gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_3c8.tv_sec,&local_3b8);
      snprintf((char *)&local_308,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,local_3b8.tm_hour,
               local_3b8.tm_min,local_3b8.tm_sec,tStack_3c8.tv_usec / 1000);
      pcVar8 = s_default_00268570 +
               (-(ulong)(param_1 >> 0x1f) & 0xffffff0000000000 | (ulong)param_1 << 8);
      fprintf(_stderr,"[%s]: [E][%s  ] : alsa open rate:%d,ch:%d devic:%s%s",(char *)&local_308,
              "goc App",param_2,param_3,pcVar8,"\n");
      snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : alsa open rate:%d,ch:%d devic:%s",
               (char *)&local_308,"goc App",param_2,param_3,pcVar8);
      printf_file_limit_size(acStack_208);
    }
    if ((param_1 == 7) || (param_1 == 1)) {
      cVar2 = FUN_0011d214();
      if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
        local_308 = 0;
        uStack_300 = 0;
        local_2f8 = 0;
        uStack_2f0 = 0;
        local_2e8 = 0;
        uStack_2e0 = 0;
        local_2d8 = 0;
        uStack_2d0 = 0;
        memset(acStack_208,0,0x200);
        gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_3c8.tv_sec,&local_3b8);
        snprintf((char *)&local_308,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,local_3b8.tm_hour,
                 local_3b8.tm_min,local_3b8.tm_sec,tStack_3c8.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s  ] : will set mic%s",(char *)&local_308,"goc App","\n");
        snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : will set mic",(char *)&local_308,"goc App");
        printf_file_limit_size(acStack_208);
      }
      iVar4 = snd_pcm_open(&local_3f0,pcVar8,1,0);
      if (iVar4 < 0) {
        cVar2 = FUN_0011d214();
        if ((cVar2 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
          local_308 = 0;
          uStack_300 = 0;
          local_2f8 = 0;
          uStack_2f0 = 0;
          local_2e8 = 0;
          uStack_2e0 = 0;
          local_2d8 = 0;
          uStack_2d0 = 0;
          memset(acStack_208,0,0x200);
          gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_3c8.tv_sec,&local_3b8);
          snprintf((char *)&local_308,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,
                   local_3b8.tm_hour,local_3b8.tm_min,local_3b8.tm_sec,tStack_3c8.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s  ] : ALSA_OPEN--------------------------2%s",
                  (char *)&local_308,"goc App","\n");
          pcVar13 = "[%s]: [I][%s  ] : ALSA_OPEN--------------------------2";
          goto LAB_00186240;
        }
        goto LAB_00185ff4;
      }
      bVar1 = false;
      iVar4 = snd_pcm_hw_params_malloc(&local_3e8);
      if (iVar4 < 0) goto LAB_00185234;
LAB_00184a1c:
      iVar4 = snd_pcm_hw_params_any(local_3f0,local_3e8);
      if (iVar4 < 0) {
        cVar2 = FUN_0011d214();
        if ((cVar2 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
          local_308 = 0;
          uStack_300 = 0;
          local_2f8 = 0;
          uStack_2f0 = 0;
          local_2e8 = 0;
          uStack_2e0 = 0;
          local_2d8 = 0;
          uStack_2d0 = 0;
          memset(acStack_208,0,0x200);
          gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_3c8.tv_sec,&local_3b8);
          snprintf((char *)&local_308,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,
                   local_3b8.tm_hour,local_3b8.tm_min,local_3b8.tm_sec,tStack_3c8.tv_usec / 1000);
          pFVar11 = _stderr;
          pcVar8 = (char *)snd_strerror(iVar4);
          fprintf(pFVar11,
                  "[%s]: [E][%s  ] : cannot initialize hardware parameter structure (%s)\n%s",
                  (char *)&local_308,"goc App",pcVar8,"");
          uVar9 = snd_strerror(iVar4);
          pcVar8 = "[%s]: [E][%s  ] : cannot initialize hardware parameter structure (%s)\n";
LAB_00185358:
          snprintf(acStack_208,0x200,pcVar8,&local_308,"goc App",uVar9);
          printf_file_limit_size(acStack_208);
        }
      }
      else {
        iVar4 = snd_pcm_hw_params_set_access(local_3f0,local_3e8,3);
        if (iVar4 < 0) {
          cVar2 = FUN_0011d214();
          if ((cVar2 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
            local_308 = 0;
            uStack_300 = 0;
            local_2f8 = 0;
            uStack_2f0 = 0;
            local_2e8 = 0;
            uStack_2e0 = 0;
            local_2d8 = 0;
            uStack_2d0 = 0;
            memset(acStack_208,0,0x200);
            gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_3c8.tv_sec,&local_3b8);
            snprintf((char *)&local_308,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,
                     local_3b8.tm_hour,local_3b8.tm_min,local_3b8.tm_sec,tStack_3c8.tv_usec / 1000);
            pFVar11 = _stderr;
            pcVar8 = (char *)snd_strerror(iVar4);
            fprintf(pFVar11,"[%s]: [E][%s  ] : cannot set access type (%s)\n%s",(char *)&local_308,
                    "goc App",pcVar8,"");
            uVar9 = snd_strerror(iVar4);
            pcVar8 = "[%s]: [E][%s  ] : cannot set access type (%s)\n";
            goto LAB_00185358;
          }
        }
        else {
          iVar4 = snd_pcm_hw_params_set_format(local_3f0,local_3e8,2);
          if (iVar4 < 0) {
            cVar2 = FUN_0011d214();
            if ((cVar2 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
              local_308 = 0;
              uStack_300 = 0;
              local_2f8 = 0;
              uStack_2f0 = 0;
              local_2e8 = 0;
              uStack_2e0 = 0;
              local_2d8 = 0;
              uStack_2d0 = 0;
              memset(acStack_208,0,0x200);
              gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_3c8.tv_sec,&local_3b8);
              snprintf((char *)&local_308,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,
                       local_3b8.tm_hour,local_3b8.tm_min,local_3b8.tm_sec,tStack_3c8.tv_usec / 1000
                      );
              pFVar11 = _stderr;
              pcVar8 = (char *)snd_strerror(iVar4);
              fprintf(pFVar11,"[%s]: [E][%s  ] : cannot set sample format (%s)\n%s",
                      (char *)&local_308,"goc App",pcVar8,"");
              uVar9 = snd_strerror(iVar4);
              pcVar8 = "[%s]: [E][%s  ] : cannot set sample format (%s)\n";
              goto LAB_00185358;
            }
          }
          else {
            iVar4 = snd_pcm_hw_params_set_rate(local_3f0,local_3e8,param_2,0);
            if (iVar4 < 0) {
              cVar2 = FUN_0011d214();
              if ((cVar2 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
                local_308 = 0;
                uStack_300 = 0;
                local_2f8 = 0;
                uStack_2f0 = 0;
                local_2e8 = 0;
                uStack_2e0 = 0;
                local_2d8 = 0;
                uStack_2d0 = 0;
                memset(acStack_208,0,0x200);
                gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
                localtime_r(&tStack_3c8.tv_sec,&local_3b8);
                snprintf((char *)&local_308,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,
                         local_3b8.tm_hour,local_3b8.tm_min,local_3b8.tm_sec,
                         tStack_3c8.tv_usec / 1000);
                pFVar11 = _stderr;
                pcVar8 = (char *)snd_strerror(iVar4);
                fprintf(pFVar11,"[%s]: [E][%s  ] : cannot set sample rate (%s)\n%s",
                        (char *)&local_308,"goc App",pcVar8,"");
                uVar9 = snd_strerror(iVar4);
                pcVar8 = "[%s]: [E][%s  ] : cannot set sample rate (%s)\n";
                goto LAB_00185358;
              }
            }
            else {
              iVar4 = snd_pcm_hw_params_set_channels(local_3f0,local_3e8,param_3);
              if (iVar4 < 0) {
                cVar2 = FUN_0011d214();
                if ((cVar2 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
                  local_308 = 0;
                  uStack_300 = 0;
                  local_2f8 = 0;
                  uStack_2f0 = 0;
                  local_2e8 = 0;
                  uStack_2e0 = 0;
                  local_2d8 = 0;
                  uStack_2d0 = 0;
                  memset(acStack_208,0,0x200);
                  gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
                  localtime_r(&tStack_3c8.tv_sec,&local_3b8);
                  snprintf((char *)&local_308,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                           local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,
                           local_3b8.tm_hour,local_3b8.tm_min,local_3b8.tm_sec,
                           tStack_3c8.tv_usec / 1000);
                  pFVar11 = _stderr;
                  pcVar8 = (char *)snd_strerror(iVar4);
                  fprintf(pFVar11,"[%s]: [E][%s  ] : cannot set channel count (%s)\n%s",
                          (char *)&local_308,"goc App",pcVar8,"");
                  uVar9 = snd_strerror(iVar4);
                  pcVar8 = "[%s]: [E][%s  ] : cannot set channel count (%s)\n";
                  goto LAB_00185358;
                }
              }
              else {
                iVar4 = snd_pcm_hw_params_get_buffer_time_max(local_3e8,&local_3f8,0);
                if (iVar4 < 0) {
                  cVar2 = FUN_0011d214();
                  if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
                    local_308 = 0;
                    uStack_300 = 0;
                    local_2f8 = 0;
                    uStack_2f0 = 0;
                    local_2e8 = 0;
                    uStack_2e0 = 0;
                    local_2d8 = 0;
                    uStack_2d0 = 0;
                    memset(acStack_208,0,0x200);
                    gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
                    localtime_r(&tStack_3c8.tv_sec,&local_3b8);
                    snprintf((char *)&local_308,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                             local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,
                             local_3b8.tm_hour,local_3b8.tm_min,local_3b8.tm_sec,
                             tStack_3c8.tv_usec / 1000);
                    fprintf(_stderr,
                            "[%s]: [E][%s  ] : cannot snd_pcm_hw_params_get_buffer_time_max\n%s",
                            (char *)&local_308,"goc App","");
                    pcVar8 = "[%s]: [E][%s  ] : cannot snd_pcm_hw_params_get_buffer_time_max\n";
LAB_00185900:
                    snprintf(acStack_208,0x200,pcVar8,&local_308,"goc App");
                    printf_file_limit_size(acStack_208);
                  }
                }
                else {
                  cVar2 = FUN_0011d214();
                  if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
                    local_308 = 0;
                    uStack_300 = 0;
                    local_2f8 = 0;
                    uStack_2f0 = 0;
                    local_2e8 = 0;
                    uStack_2e0 = 0;
                    local_2d8 = 0;
                    uStack_2d0 = 0;
                    memset(acStack_208,0,0x200);
                    gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
                    localtime_r(&tStack_3c8.tv_sec,&local_3b8);
                    snprintf((char *)&local_308,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                             local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,
                             local_3b8.tm_hour,local_3b8.tm_min,local_3b8.tm_sec,
                             tStack_3c8.tv_usec / 1000);
                    fprintf(_stdout,"[%s]: [I][%s  ] : max buffer time:%d%s",(char *)&local_308,
                            "goc App",local_3f8,"\n");
                    snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : max buffer time:%d",
                             (char *)&local_308,"goc App",local_3f8);
                    printf_file_limit_size(acStack_208);
                  }
                  if (local_3f8 < 0xc3501) {
                    local_3f4 = local_3f8 >> 2;
                  }
                  else {
                    local_3f4 = 100000;
                    local_3f8 = 400000;
                  }
                  cVar2 = FUN_0011d214();
                  if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
                    local_308 = 0;
                    uStack_300 = 0;
                    local_2f8 = 0;
                    uStack_2f0 = 0;
                    local_2e8 = 0;
                    uStack_2e0 = 0;
                    local_2d8 = 0;
                    uStack_2d0 = 0;
                    memset(acStack_208,0,0x200);
                    gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
                    localtime_r(&tStack_3c8.tv_sec,&local_3b8);
                    snprintf((char *)&local_308,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                             local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,
                             local_3b8.tm_hour,local_3b8.tm_min,local_3b8.tm_sec,
                             tStack_3c8.tv_usec / 1000);
                    fprintf(_stdout,"[%s]: [I][%s  ] : will set buffer time:%d, period_time:%d%s",
                            (char *)&local_308,"goc App",local_3f8,local_3f4,"\n");
                    snprintf(acStack_208,0x200,
                             "[%s]: [I][%s  ] : will set buffer time:%d, period_time:%d",
                             (char *)&local_308,"goc App",local_3f8,local_3f4);
                    printf_file_limit_size(acStack_208);
                  }
                  iVar4 = snd_pcm_hw_params_set_buffer_time_near(local_3f0,local_3e8,&local_3f8,0);
                  if (iVar4 < 0) {
                    cVar2 = FUN_0011d214();
                    if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
                      local_308 = 0;
                      uStack_300 = 0;
                      local_2f8 = 0;
                      uStack_2f0 = 0;
                      local_2e8 = 0;
                      uStack_2e0 = 0;
                      local_2d8 = 0;
                      uStack_2d0 = 0;
                      memset(acStack_208,0,0x200);
                      gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
                      localtime_r(&tStack_3c8.tv_sec,&local_3b8);
                      snprintf((char *)&local_308,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                               local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,
                               local_3b8.tm_hour,local_3b8.tm_min,local_3b8.tm_sec,
                               tStack_3c8.tv_usec / 1000);
                      fprintf(_stderr,
                              "[%s]: [E][%s  ] : cannot snd_pcm_hw_params_set_buffer_time_near\n%s",
                              (char *)&local_308,"goc App","");
                      pcVar8 = "[%s]: [E][%s  ] : cannot snd_pcm_hw_params_set_buffer_time_near\n";
                      goto LAB_00185900;
                    }
                  }
                  else {
                    iVar4 = snd_pcm_hw_params_set_period_time_near(local_3f0,local_3e8,&local_3f4,0)
                    ;
                    if (iVar4 < 0) {
                      cVar2 = FUN_0011d214();
                      if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
                        local_308 = 0;
                        uStack_300 = 0;
                        local_2f8 = 0;
                        uStack_2f0 = 0;
                        local_2e8 = 0;
                        uStack_2e0 = 0;
                        local_2d8 = 0;
                        uStack_2d0 = 0;
                        memset(acStack_208,0,0x200);
                        gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
                        localtime_r(&tStack_3c8.tv_sec,&local_3b8);
                        snprintf((char *)&local_308,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                                 local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,
                                 local_3b8.tm_hour,local_3b8.tm_min,local_3b8.tm_sec,
                                 tStack_3c8.tv_usec / 1000);
                        fprintf(_stderr,
                                "[%s]: [E][%s  ] : cannot snd_pcm_hw_params_set_period_time_near\n%s"
                                ,(char *)&local_308,"goc App","");
                        pcVar8 = "[%s]: [E][%s  ] : cannot snd_pcm_hw_params_set_period_time_near\n"
                        ;
                        goto LAB_00185900;
                      }
                    }
                    else {
                      local_3d8 = 0x400;
                      local_3d0 = 0x1000;
                      iVar4 = snd_pcm_hw_params_get_buffer_size(local_3e8,&local_3d8);
                      if (((iVar4 < 0) && (cVar2 = FUN_0011d214(), cVar2 != '\0')) &&
                         (iVar4 = get_log_level(), 0 < iVar4)) {
                        local_308 = 0;
                        uStack_300 = 0;
                        local_2f8 = 0;
                        uStack_2f0 = 0;
                        local_2e8 = 0;
                        uStack_2e0 = 0;
                        local_2d8 = 0;
                        uStack_2d0 = 0;
                        memset(acStack_208,0,0x200);
                        gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
                        localtime_r(&tStack_3c8.tv_sec,&local_3b8);
                        snprintf((char *)&local_308,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                                 local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,
                                 local_3b8.tm_hour,local_3b8.tm_min,local_3b8.tm_sec,
                                 tStack_3c8.tv_usec / 1000);
                        fprintf(_stderr,"[%s]: [E][%s  ] : cannot get buffer size\n%s",
                                (char *)&local_308,"goc App","");
                        snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : cannot get buffer size\n",
                                 (char *)&local_308,"goc App");
                        printf_file_limit_size(acStack_208);
                      }
                      cVar2 = FUN_0011d214();
                      if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
                        local_308 = 0;
                        uStack_300 = 0;
                        local_2f8 = 0;
                        uStack_2f0 = 0;
                        local_2e8 = 0;
                        uStack_2e0 = 0;
                        local_2d8 = 0;
                        uStack_2d0 = 0;
                        memset(acStack_208,0,0x200);
                        gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
                        localtime_r(&tStack_3c8.tv_sec,&local_3b8);
                        snprintf((char *)&local_308,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                                 local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,
                                 local_3b8.tm_hour,local_3b8.tm_min,local_3b8.tm_sec,
                                 tStack_3c8.tv_usec / 1000);
                        fprintf(_stdout,"[%s]: [I][%s  ] : buffer size:%ld%s",(char *)&local_308,
                                "goc App",local_3d8,"\n");
                        snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : buffer size:%ld",
                                 (char *)&local_308,"goc App",local_3d8);
                        printf_file_limit_size(acStack_208);
                      }
                      iVar4 = snd_pcm_hw_params_get_period_size(local_3e8,&local_3d0,0);
                      if (((iVar4 < 0) && (cVar2 = FUN_0011d214(), cVar2 != '\0')) &&
                         (iVar4 = get_log_level(), 0 < iVar4)) {
                        local_308 = 0;
                        uStack_300 = 0;
                        local_2f8 = 0;
                        uStack_2f0 = 0;
                        local_2e8 = 0;
                        uStack_2e0 = 0;
                        local_2d8 = 0;
                        uStack_2d0 = 0;
                        memset(acStack_208,0,0x200);
                        gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
                        localtime_r(&tStack_3c8.tv_sec,&local_3b8);
                        snprintf((char *)&local_308,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                                 local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,
                                 local_3b8.tm_hour,local_3b8.tm_min,local_3b8.tm_sec,
                                 tStack_3c8.tv_usec / 1000);
                        fprintf(_stderr,"[%s]: [E][%s  ] : cannot get period size\n%s",
                                (char *)&local_308,"goc App","");
                        snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : cannot get period size\n",
                                 (char *)&local_308,"goc App");
                        printf_file_limit_size(acStack_208);
                      }
                      cVar2 = FUN_0011d214();
                      if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
                        local_308 = 0;
                        uStack_300 = 0;
                        local_2f8 = 0;
                        uStack_2f0 = 0;
                        local_2e8 = 0;
                        uStack_2e0 = 0;
                        local_2d8 = 0;
                        uStack_2d0 = 0;
                        memset(acStack_208,0,0x200);
                        gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
                        localtime_r(&tStack_3c8.tv_sec,&local_3b8);
                        snprintf((char *)&local_308,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                                 local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,
                                 local_3b8.tm_hour,local_3b8.tm_min,local_3b8.tm_sec,
                                 tStack_3c8.tv_usec / 1000);
                        fprintf(_stdout,"[%s]: [I][%s  ] : period size:%ld%s",(char *)&local_308,
                                "goc App",local_3d0,"\n");
                        snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : period size:%ld",
                                 (char *)&local_308,"goc App",local_3d0);
                        printf_file_limit_size(acStack_208);
                      }
                      iVar4 = snd_pcm_hw_params(local_3f0,local_3e8);
                      if (iVar4 < 0) {
                        cVar2 = FUN_0011d214();
                        if ((cVar2 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
                          local_308 = 0;
                          uStack_300 = 0;
                          local_2f8 = 0;
                          uStack_2f0 = 0;
                          local_2e8 = 0;
                          uStack_2e0 = 0;
                          local_2d8 = 0;
                          uStack_2d0 = 0;
                          memset(acStack_208,0,0x200);
                          gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
                          localtime_r(&tStack_3c8.tv_sec,&local_3b8);
                          snprintf((char *)&local_308,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                                   local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,
                                   local_3b8.tm_hour,local_3b8.tm_min,local_3b8.tm_sec,
                                   tStack_3c8.tv_usec / 1000);
                          pFVar11 = _stderr;
                          pcVar8 = (char *)snd_strerror(iVar4);
                          fprintf(pFVar11,"[%s]: [E][%s  ] : cannot set hw parameters (%s)\n%s",
                                  (char *)&local_308,"goc App",pcVar8,"");
                          uVar9 = snd_strerror(iVar4);
                          pcVar8 = "[%s]: [E][%s  ] : cannot set hw parameters (%s)\n";
                          goto LAB_00185358;
                        }
                      }
                      else {
                        snd_pcm_hw_params_free(local_3e8);
                        local_3e8 = 0;
                        if (bVar1) {
                          iVar4 = snd_pcm_sw_params_malloc(&local_3e0);
                          if (iVar4 < 0) {
                            cVar2 = FUN_0011d214();
                            if ((cVar2 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
                              local_308 = 0;
                              uStack_300 = 0;
                              local_2f8 = 0;
                              uStack_2f0 = 0;
                              local_2e8 = 0;
                              uStack_2e0 = 0;
                              local_2d8 = 0;
                              uStack_2d0 = 0;
                              memset(acStack_208,0,0x200);
                              gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
                              localtime_r(&tStack_3c8.tv_sec,&local_3b8);
                              snprintf((char *)&local_308,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu"
                                       ,local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,
                                       local_3b8.tm_mday,local_3b8.tm_hour,local_3b8.tm_min,
                                       local_3b8.tm_sec,tStack_3c8.tv_usec / 1000);
                              pFVar11 = _stderr;
                              pcVar8 = (char *)snd_strerror(iVar4);
                              fprintf(pFVar11,
                                      "[%s]: [E][%s  ] : cannot allocate software parameter structure (%s)\n%s"
                                      ,(char *)&local_308,"goc App",pcVar8,"");
                              uVar9 = snd_strerror(iVar4);
                              pcVar8 = 
                              "[%s]: [E][%s  ] : cannot allocate software parameter structure (%s)\n"
                              ;
                              goto LAB_00184ce0;
                            }
                          }
                          else {
                            iVar4 = snd_pcm_sw_params_malloc(&local_3e0);
                            if (iVar4 < 0) {
                              cVar2 = FUN_0011d214();
                              if ((cVar2 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
                                local_308 = 0;
                                uStack_300 = 0;
                                local_2f8 = 0;
                                uStack_2f0 = 0;
                                local_2e8 = 0;
                                uStack_2e0 = 0;
                                local_2d8 = 0;
                                uStack_2d0 = 0;
                                memset(acStack_208,0,0x200);
                                gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
                                localtime_r(&tStack_3c8.tv_sec,&local_3b8);
                                snprintf((char *)&local_308,0x40,
                                         "%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                                         local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,
                                         local_3b8.tm_mday,local_3b8.tm_hour,local_3b8.tm_min,
                                         local_3b8.tm_sec,tStack_3c8.tv_usec / 1000);
                                pFVar11 = _stderr;
                                pcVar8 = (char *)snd_strerror(iVar4);
                                fprintf(pFVar11,
                                        "[%s]: [E][%s  ] : cannot allocate software parameter structure (%s)\n%s"
                                        ,(char *)&local_308,"goc App",pcVar8,"");
                                uVar9 = snd_strerror(iVar4);
                                pcVar8 = 
                                "[%s]: [E][%s  ] : cannot allocate software parameter structure (%s)\n"
                                ;
                                goto LAB_00185358;
                              }
                            }
                            else {
                              iVar4 = snd_pcm_sw_params_current(local_3f0,local_3e0);
                              if (iVar4 < 0) {
                                cVar2 = FUN_0011d214();
                                if ((cVar2 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
                                  local_308 = 0;
                                  uStack_300 = 0;
                                  local_2f8 = 0;
                                  uStack_2f0 = 0;
                                  local_2e8 = 0;
                                  uStack_2e0 = 0;
                                  local_2d8 = 0;
                                  uStack_2d0 = 0;
                                  memset(acStack_208,0,0x200);
                                  gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
                                  localtime_r(&tStack_3c8.tv_sec,&local_3b8);
                                  snprintf((char *)&local_308,0x40,
                                           "%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                                           local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,
                                           local_3b8.tm_mday,local_3b8.tm_hour,local_3b8.tm_min,
                                           local_3b8.tm_sec,tStack_3c8.tv_usec / 1000);
                                  pFVar11 = _stderr;
                                  pcVar8 = (char *)snd_strerror(iVar4);
                                  fprintf(pFVar11,
                                          "[%s]: [E][%s  ] : cannot get current software parameter (%s)\n%s"
                                          ,(char *)&local_308,"goc App",pcVar8,"");
                                  uVar9 = snd_strerror(iVar4);
                                  pcVar8 = 
                                  "[%s]: [E][%s  ] : cannot get current software parameter (%s)\n";
                                  goto LAB_00185358;
                                }
                              }
                              else {
                                iVar4 = snd_pcm_sw_params_set_start_threshold
                                                  (local_3f0,local_3e0,local_3d8 >> 1);
                                if (iVar4 < 0) {
                                  cVar2 = FUN_0011d214();
                                  if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
                                    local_308 = 0;
                                    uStack_300 = 0;
                                    local_2f8 = 0;
                                    uStack_2f0 = 0;
                                    local_2e8 = 0;
                                    uStack_2e0 = 0;
                                    local_2d8 = 0;
                                    uStack_2d0 = 0;
                                    memset(acStack_208,0,0x200);
                                    gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
                                    localtime_r(&tStack_3c8.tv_sec,&local_3b8);
                                    snprintf((char *)&local_308,0x40,
                                             "%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                                             local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,
                                             local_3b8.tm_mday,local_3b8.tm_hour,local_3b8.tm_min,
                                             local_3b8.tm_sec,tStack_3c8.tv_usec / 1000);
                                    pFVar11 = _stderr;
                                    pcVar8 = (char *)snd_strerror(1);
                                    fprintf(pFVar11,
                                            "[%s]: [E][%s  ] : cannot set start threshold (%s)\n%s",
                                            (char *)&local_308,"goc App",pcVar8,"");
                                    uVar9 = snd_strerror(1);
                                    pcVar8 = "[%s]: [E][%s  ] : cannot set start threshold (%s)\n";
LAB_00184ce0:
                                    snprintf(acStack_208,0x200,pcVar8,&local_308,"goc App",uVar9);
                                    printf_file_limit_size(acStack_208);
                                  }
                                }
                                else {
                                  cVar2 = FUN_0011d214();
                                  if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
                                    local_308 = 0;
                                    uStack_300 = 0;
                                    local_2f8 = 0;
                                    uStack_2f0 = 0;
                                    local_2e8 = 0;
                                    uStack_2e0 = 0;
                                    local_2d8 = 0;
                                    uStack_2d0 = 0;
                                    memset(acStack_208,0,0x200);
                                    gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
                                    localtime_r(&tStack_3c8.tv_sec,&local_3b8);
                                    snprintf((char *)&local_308,0x40,
                                             "%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                                             local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,
                                             local_3b8.tm_mday,local_3b8.tm_hour,local_3b8.tm_min,
                                             local_3b8.tm_sec,tStack_3c8.tv_usec / 1000);
                                    fprintf(_stdout,"[%s]: [I][%s  ] : sw period size:%ld%s",
                                            (char *)&local_308,"goc App",local_3d0,"\n");
                                    snprintf(acStack_208,0x200,
                                             "[%s]: [I][%s  ] : sw period size:%ld",
                                             (char *)&local_308,"goc App",local_3d0);
                                    printf_file_limit_size(acStack_208);
                                  }
                                  iVar4 = snd_pcm_sw_params(local_3f0,local_3e0);
                                  if (-1 < iVar4) {
                                    snd_pcm_sw_params_free(local_3e0);
                                    local_3e0 = 0;
                                    goto LAB_001870ec;
                                  }
                                  cVar2 = FUN_0011d214();
                                  if ((cVar2 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
                                    local_308 = 0;
                                    uStack_300 = 0;
                                    local_2f8 = 0;
                                    uStack_2f0 = 0;
                                    local_2e8 = 0;
                                    uStack_2e0 = 0;
                                    local_2d8 = 0;
                                    uStack_2d0 = 0;
                                    memset(acStack_208,0,0x200);
                                    gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
                                    localtime_r(&tStack_3c8.tv_sec,&local_3b8);
                                    snprintf((char *)&local_308,0x40,
                                             "%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                                             local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,
                                             local_3b8.tm_mday,local_3b8.tm_hour,local_3b8.tm_min,
                                             local_3b8.tm_sec,tStack_3c8.tv_usec / 1000);
                                    pFVar11 = _stderr;
                                    pcVar8 = (char *)snd_strerror(iVar4);
                                    fprintf(pFVar11,
                                            "[%s]: [E][%s  ] : cannot set sw parameters (%s)\n%s",
                                            (char *)&local_308,"goc App",pcVar8,"");
                                    uVar9 = snd_strerror(iVar4);
                                    pcVar8 = "[%s]: [E][%s  ] : cannot set sw parameters (%s)\n";
                                    goto LAB_00184ce0;
                                  }
                                }
                              }
                            }
                          }
                        }
                        else {
LAB_001870ec:
                          iVar4 = snd_pcm_prepare(local_3f0);
                          if (-1 < iVar4) {
                            lVar10 = local_3f0;
                            goto LAB_00184d1c;
                          }
                          cVar2 = FUN_0011d214();
                          if ((cVar2 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
                            local_308 = 0;
                            uStack_300 = 0;
                            local_2f8 = 0;
                            uStack_2f0 = 0;
                            local_2e8 = 0;
                            uStack_2e0 = 0;
                            local_2d8 = 0;
                            uStack_2d0 = 0;
                            memset(acStack_208,0,0x200);
                            gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
                            localtime_r(&tStack_3c8.tv_sec,&local_3b8);
                            snprintf((char *)&local_308,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                                     local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,
                                     local_3b8.tm_mday,local_3b8.tm_hour,local_3b8.tm_min,
                                     local_3b8.tm_sec,tStack_3c8.tv_usec / 1000);
                            pFVar11 = _stderr;
                            pcVar8 = (char *)snd_strerror(iVar4);
                            fprintf(pFVar11,
                                    "[%s]: [E][%s  ] : cannot prepare audio interface for use (%s)\n%s"
                                    ,(char *)&local_308,"goc App",pcVar8,"");
                            uVar9 = snd_strerror(iVar4);
                            pcVar8 = 
                            "[%s]: [E][%s  ] : cannot prepare audio interface for use (%s)\n";
                            goto LAB_00185358;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      iVar4 = snd_pcm_open(&local_3f0,pcVar8,0,0);
      if (-1 < iVar4) {
        bVar1 = true;
        iVar4 = snd_pcm_hw_params_malloc(&local_3e8);
        if (-1 < iVar4) goto LAB_00184a1c;
LAB_00185234:
        cVar2 = FUN_0011d214();
        if ((cVar2 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
          local_308 = 0;
          uStack_300 = 0;
          local_2f8 = 0;
          uStack_2f0 = 0;
          local_2e8 = 0;
          uStack_2e0 = 0;
          local_2d8 = 0;
          uStack_2d0 = 0;
          memset(acStack_208,0,0x200);
          gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_3c8.tv_sec,&local_3b8);
          snprintf((char *)&local_308,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,
                   local_3b8.tm_hour,local_3b8.tm_min,local_3b8.tm_sec,tStack_3c8.tv_usec / 1000);
          pFVar11 = _stderr;
          pcVar8 = (char *)snd_strerror(iVar4);
          fprintf(pFVar11,"[%s]: [E][%s  ] : cannot allocate hardware parameter structure (%s)\n%s",
                  (char *)&local_308,"goc App",pcVar8,"");
          uVar9 = snd_strerror(iVar4);
          pcVar8 = "[%s]: [E][%s  ] : cannot allocate hardware parameter structure (%s)\n";
          goto LAB_00185358;
        }
        goto LAB_00184cf4;
      }
      cVar2 = FUN_0011d214();
      if ((cVar2 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
        local_308 = 0;
        uStack_300 = 0;
        local_2f8 = 0;
        uStack_2f0 = 0;
        local_2e8 = 0;
        uStack_2e0 = 0;
        local_2d8 = 0;
        uStack_2d0 = 0;
        memset(acStack_208,0,0x200);
        gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_3c8.tv_sec,&local_3b8);
        snprintf((char *)&local_308,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,local_3b8.tm_hour,
                 local_3b8.tm_min,local_3b8.tm_sec,tStack_3c8.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s  ] : ALSA_OPEN--------------------------1%s",
                (char *)&local_308,"goc App","\n");
        pcVar13 = "[%s]: [I][%s  ] : ALSA_OPEN--------------------------1";
LAB_00186240:
        snprintf(acStack_208,0x200,pcVar13,&local_308,"goc App");
        printf_file_limit_size(acStack_208);
      }
LAB_00185ff4:
      cVar2 = FUN_0011d214();
      if ((cVar2 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
        local_308 = 0;
        uStack_300 = 0;
        local_2f8 = 0;
        uStack_2f0 = 0;
        local_2e8 = 0;
        uStack_2e0 = 0;
        local_2d8 = 0;
        uStack_2d0 = 0;
        memset(acStack_208,0,0x200);
        gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_3c8.tv_sec,&local_3b8);
        snprintf((char *)&local_308,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,local_3b8.tm_hour,
                 local_3b8.tm_min,local_3b8.tm_sec,tStack_3c8.tv_usec / 1000);
        pFVar11 = _stderr;
        pcVar13 = (char *)snd_strerror(iVar4);
        fprintf(pFVar11,"[%s]: [E][%s  ] : cannot open audio device %s (%s)%s",(char *)&local_308,
                "goc App",pcVar8,pcVar13,"\n");
        pcVar13 = (char *)snd_strerror(iVar4);
        snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : cannot open audio device %s (%s)",
                 (char *)&local_308,"goc App",pcVar8,pcVar13);
        printf_file_limit_size(acStack_208);
      }
    }
LAB_00184cf4:
    if (local_3f0 != 0) {
      snd_pcm_close();
    }
    if (local_3e8 != 0) {
      snd_pcm_hw_params_free();
    }
    if (local_3e0 != 0) {
      snd_pcm_sw_params_free();
    }
  }
  else {
    cVar2 = FUN_0011d214(uVar7);
    if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
      local_308 = 0;
      uStack_300 = 0;
      local_2f8 = 0;
      uStack_2f0 = 0;
      local_2e8 = 0;
      uStack_2e0 = 0;
      local_2d8 = 0;
      uStack_2d0 = 0;
      memset(acStack_208,0,0x200);
      gettimeofday(&tStack_3c8,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_3c8.tv_sec,&local_3b8);
      snprintf((char *)&local_308,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_3b8.tm_year + 0x76c,local_3b8.tm_mon + 1,local_3b8.tm_mday,local_3b8.tm_hour,
               local_3b8.tm_min,local_3b8.tm_sec,tStack_3c8.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s  ] : alsa_open invalid device:%d%s",(char *)&local_308,"goc App"
              ,param_1,"\n");
      snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : alsa_open invalid device:%d",(char *)&local_308,
               "goc App",param_1);
      printf_file_limit_size(acStack_208);
      lVar10 = 0;
      goto LAB_00184d1c;
    }
  }
  lVar10 = 0;
LAB_00184d1c:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar10);
  }
  return;
}

