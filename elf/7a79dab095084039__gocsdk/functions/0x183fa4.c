// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_00183fa4
// address: 0x183fa4
// body: available
// range: 0x183fa4-0x184367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x184364 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00183fa4(long param_1,undefined8 param_2,ulong param_3)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *param3;
  time_t tVar8;
  ulong uVar9;
  timeval tStack_390;
  tm local_380;
  char local_348 [320];
  char acStack_208 [512];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  if (param_1 == 0) {
    cVar4 = FUN_0011c9d4();
    if ((cVar4 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
      local_348[0x40] = '\0';
      local_348[0x41] = '\0';
      local_348[0x42] = '\0';
      local_348[0x43] = '\0';
      local_348[0x44] = '\0';
      local_348[0x45] = '\0';
      local_348[0x46] = '\0';
      local_348[0x47] = '\0';
      local_348[0x48] = '\0';
      local_348[0x49] = '\0';
      local_348[0x4a] = '\0';
      local_348[0x4b] = '\0';
      local_348[0x4c] = '\0';
      local_348[0x4d] = '\0';
      local_348[0x4e] = '\0';
      local_348[0x4f] = '\0';
      pcVar1 = local_348 + 0x40;
      local_348[0x50] = '\0';
      local_348[0x51] = '\0';
      local_348[0x52] = '\0';
      local_348[0x53] = '\0';
      local_348[0x54] = '\0';
      local_348[0x55] = '\0';
      local_348[0x56] = '\0';
      local_348[0x57] = '\0';
      local_348[0x58] = '\0';
      local_348[0x59] = '\0';
      local_348[0x5a] = '\0';
      local_348[0x5b] = '\0';
      local_348[0x5c] = '\0';
      local_348[0x5d] = '\0';
      local_348[0x5e] = '\0';
      local_348[0x5f] = '\0';
      local_348[0x60] = '\0';
      local_348[0x61] = '\0';
      local_348[0x62] = '\0';
      local_348[99] = '\0';
      local_348[100] = '\0';
      local_348[0x65] = '\0';
      local_348[0x66] = '\0';
      local_348[0x67] = '\0';
      local_348[0x68] = '\0';
      local_348[0x69] = '\0';
      local_348[0x6a] = '\0';
      local_348[0x6b] = '\0';
      local_348[0x6c] = '\0';
      local_348[0x6d] = '\0';
      local_348[0x6e] = '\0';
      local_348[0x6f] = '\0';
      local_348[0x70] = '\0';
      local_348[0x71] = '\0';
      local_348[0x72] = '\0';
      local_348[0x73] = '\0';
      local_348[0x74] = '\0';
      local_348[0x75] = '\0';
      local_348[0x76] = '\0';
      local_348[0x77] = '\0';
      local_348[0x78] = '\0';
      local_348[0x79] = '\0';
      local_348[0x7a] = '\0';
      local_348[0x7b] = '\0';
      local_348[0x7c] = '\0';
      local_348[0x7d] = '\0';
      local_348[0x7e] = '\0';
      local_348[0x7f] = '\0';
      memset(acStack_208,0,0x200);
      gettimeofday(&tStack_390,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_390.tv_sec,&local_380);
      snprintf(pcVar1,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_380.tm_year + 0x76c,
               local_380.tm_mon + 1,local_380.tm_mday,local_380.tm_hour,local_380.tm_min,
               local_380.tm_sec,tStack_390.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s  ] : %s handle == NULL%s",pcVar1,"goc App","alsa_write","\n");
      snprintf(acStack_208,0x200,"[%s]: [E][%s  ] : %s handle == NULL",pcVar1,"goc App","alsa_write"
              );
      printf_file_limit_size(acStack_208);
    }
    iVar6 = -1;
  }
  else {
    uVar9 = param_3 >> 2 & 0x3fffffff;
    iVar5 = snd_pcm_writei(param_1,param_2,uVar9);
    iVar6 = (int)uVar9;
    if (iVar6 != iVar5) {
      pcVar1 = local_348 + 0x40;
      memset(pcVar1,0,0xfa);
      param3 = (char *)snd_strerror(iVar5);
      sprintf(pcVar1,"pcm write %d err %s",iVar6,param3);
      tVar8 = time((time_t *)0x0);
      if (DAT_002761b8 == 0) {
        DAT_002761c0 = iVar6 + DAT_002761c0;
        DAT_002761b8 = tVar8;
        snd_pcm_prepare(param_1);
      }
      else {
        DAT_002761c0 = iVar6 + DAT_002761c0;
        if (4 < tVar8 - DAT_002761b8) {
          cVar4 = FUN_0011c9d4();
          if ((cVar4 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
            gettimeofday(&tStack_390,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_390.tv_sec,&local_380);
            snprintf(local_348,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_380.tm_year + 0x76c,
                     local_380.tm_mon + 1,local_380.tm_mday,local_380.tm_hour,local_380.tm_min,
                     local_380.tm_sec,tStack_390.tv_usec / 1000);
            uVar2 = (int)tVar8 - (int)DAT_002761b8;
            uVar3 = 0;
            if (uVar2 != 0) {
              uVar3 = DAT_002761c0 / uVar2;
            }
            fprintf(_stdout,"[%s]: [I][%s  ] : %s %ld B/s len:%d%s",local_348,"goc App",pcVar1,
                    (ulong)uVar3,iVar6,"\n");
            uVar2 = (int)tVar8 - (int)DAT_002761b8;
            uVar3 = 0;
            if (uVar2 != 0) {
              uVar3 = DAT_002761c0 / uVar2;
            }
            snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : %s %ld B/s len:%d",local_348,"goc App",
                     pcVar1,(ulong)uVar3,iVar6);
            printf_file_limit_size(acStack_208);
          }
          DAT_002761c0 = 0;
          DAT_002761b8 = tVar8;
        }
        snd_pcm_prepare(param_1);
      }
    }
    iVar6 = iVar5 << 2;
    if (iVar5 < 0) {
      iVar6 = iVar5;
    }
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar6);
  }
  return;
}

