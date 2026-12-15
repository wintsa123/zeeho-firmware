// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: filtersCheck
// address: 0x2e0e14
// body: available
// range: 0x2e0e14-0x2e174f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 filtersCheck(long param_1)

{
  long lVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  bool bVar10;
  long lVar11;
  timeval tStack_288;
  tm local_278;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  char acStack_200 [512];
  
  lVar11 = (ulong)*(byte *)(param_1 + 0x10) * 0xd8;
  lVar1 = param_1 + lVar11;
  if ((*(char *)(lVar1 + 0x90) != '\0') && (*(long *)(lVar1 + 0x70) != 0)) {
    bVar10 = false;
    bVar5 = false;
    bVar4 = false;
    bVar3 = false;
    iVar8 = 0;
    plVar9 = (long *)(param_1 + (ulong)*(byte *)(param_1 + 0x10) * 0xd8 + 0x70);
    do {
      cVar6 = ap_is_log_enable();
      if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
        local_240 = 0;
        uStack_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : Filter check: Index %i: %s : %s",(char *)&local_240,
                "goc Stack",iVar8,*(char **)*plVar9,"\n");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : Filter check: Index %i: %s : ",
                 (char *)&local_240,"goc Stack",iVar8,*(char **)*plVar9);
        printf_file_limit_size(acStack_200);
      }
      bVar2 = *(byte *)(*plVar9 + 8);
      if ((bVar2 & 1) != 0) {
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
          local_240 = 0;
          uStack_238 = 0;
          local_230 = 0;
          uStack_228 = 0;
          local_220 = 0;
          uStack_218 = 0;
          local_210 = 0;
          uStack_208 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : producer %s",(char *)&local_240,"goc Stack","\n");
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : producer ",(char *)&local_240,"goc Stack");
          printf_file_limit_size(acStack_200);
        }
        if (bVar10) goto LAB_002e1634;
        bVar10 = true;
        bVar2 = *(byte *)(*plVar9 + 8);
      }
      if ((bVar2 >> 1 & 1) != 0) {
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
          local_240 = 0;
          uStack_238 = 0;
          local_230 = 0;
          uStack_228 = 0;
          local_220 = 0;
          uStack_218 = 0;
          local_210 = 0;
          uStack_208 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : consumer %s",(char *)&local_240,"goc Stack","\n");
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : consumer ",(char *)&local_240,"goc Stack");
          printf_file_limit_size(acStack_200);
        }
        if (bVar3) goto LAB_002e1634;
        bVar3 = true;
        bVar2 = *(byte *)(*plVar9 + 8);
      }
      if ((bVar2 >> 2 & 1) == 0) {
        if ((bVar2 >> 3 & 1) == 0) goto LAB_002e0ec0;
LAB_002e0f74:
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
          local_240 = 0;
          uStack_238 = 0;
          local_230 = 0;
          uStack_228 = 0;
          local_220 = 0;
          uStack_218 = 0;
          local_210 = 0;
          uStack_208 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : decoder %s",(char *)&local_240,"goc Stack","\n");
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : decoder ",(char *)&local_240,"goc Stack");
          printf_file_limit_size(acStack_200);
        }
        if (bVar5) {
LAB_002e1634:
          cVar6 = ap_is_log_enable();
          if ((cVar6 == '\0') || (iVar8 = get_log_level(), iVar8 < 2)) {
            return 0;
          }
          local_240 = 0;
          uStack_238 = 0;
          local_230 = 0;
          uStack_228 = 0;
          local_220 = 0;
          uStack_218 = 0;
          local_210 = 0;
          uStack_208 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,
                  "[%s]: [I][%s] : Multiple producers/consumers/encoders/decoders detected!\n%s",
                  (char *)&local_240,"goc Stack","");
          snprintf(acStack_200,0x200,
                   "[%s]: [I][%s] : Multiple producers/consumers/encoders/decoders detected!\n",
                   (char *)&local_240,"goc Stack");
          printf_file_limit_size(acStack_200);
          return 0;
        }
        bVar5 = true;
        if ((*(byte *)(*plVar9 + 8) >> 4 & 1) != 0) goto LAB_002e0f94;
LAB_002e0ec4:
        cVar6 = ap_is_log_enable();
      }
      else {
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
          local_240 = 0;
          uStack_238 = 0;
          local_230 = 0;
          uStack_228 = 0;
          local_220 = 0;
          uStack_218 = 0;
          local_210 = 0;
          uStack_208 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : encoder %s",(char *)&local_240,"goc Stack","\n");
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : encoder ",(char *)&local_240,"goc Stack");
          printf_file_limit_size(acStack_200);
        }
        if (bVar4) goto LAB_002e1634;
        bVar4 = true;
        bVar2 = *(byte *)(*plVar9 + 8);
        if ((bVar2 >> 3 & 1) != 0) goto LAB_002e0f74;
LAB_002e0ec0:
        if ((bVar2 >> 4 & 1) == 0) goto LAB_002e0ec4;
LAB_002e0f94:
        cVar6 = ap_is_log_enable();
        if ((cVar6 == '\0') || (iVar7 = get_log_level(), iVar7 < 2)) goto LAB_002e0ec4;
        local_240 = 0;
        uStack_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : pass-through %s",(char *)&local_240,"goc Stack","\n");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : pass-through ",(char *)&local_240,"goc Stack");
        printf_file_limit_size(acStack_200);
        cVar6 = ap_is_log_enable();
      }
      if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
        local_240 = 0;
        uStack_238 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_220 = 0;
        uStack_218 = 0;
        local_210 = 0;
        uStack_208 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : \n%s",(char *)&local_240,"goc Stack","");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : \n",(char *)&local_240,"goc Stack");
        printf_file_limit_size(acStack_200);
      }
      iVar8 = iVar8 + 1;
    } while ((iVar8 < (int)(uint)*(byte *)(param_1 + lVar11 + 0x90)) &&
            (plVar9 = plVar9 + 1, *plVar9 != 0));
  }
  return 1;
}

