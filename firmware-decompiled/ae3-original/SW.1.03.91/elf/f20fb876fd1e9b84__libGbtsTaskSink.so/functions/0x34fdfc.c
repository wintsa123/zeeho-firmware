// 功能：功能未能确认；可见对 snprintf、CsrBtStat 的调用。
// rea decompile_all
// name: slip_delete_photo_image
// address: 0x34fdfc
// body: available
// range: 0x34fdfc-0x350497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f51b0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void slip_delete_photo_image(char *param_1,uint *param_2)

{
  code *pcVar1;
  FILE *pFVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  int *piVar8;
  char *pcVar9;
  undefined1 auVar10 [16];
  timeval tStack_518;
  tm local_508;
  tm local_4d0;
  undefined8 uStack_498;
  undefined1 auStack_490 [16];
  uint local_480;
  char acStack_410 [264];
  char local_308 [264];
  char acStack_200 [512];
  
  memset(acStack_410,0,0x101);
  if (param_2 == (uint *)0x0) {
    lVar6 = tpidr_el0;
    pcVar1 = (code *)PTR_006f51b0;
    auVar10 = (*pcVar1)(&PTR_006f51b0,"null");
    *(undefined4 *)(lVar6 + auVar10._0_8_) = *auVar10._8_8_;
    *(undefined4 *)(lVar6 + auVar10._0_8_ + 1) = *(undefined4 *)((long)auVar10._8_8_ + 1);
  }
  else {
    pcVar1 = (code *)PTR_006f51b0;
    lVar5 = (*pcVar1)(&PTR_006f51b0);
    lVar6 = tpidr_el0;
    snprintf((char *)(lVar6 + lVar5),0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_2 + 6),
             (uint)(byte)param_2[1],*param_2);
  }
  pcVar1 = (code *)PTR_006f51b0;
  lVar5 = (*pcVar1)(&PTR_006f51b0);
  snprintf(acStack_410,0x101,"%s-*.jpg",(char *)(lVar6 + lVar5));
  iVar4 = CsrBtStat(param_1,auStack_490);
  if ((iVar4 < 0) || ((local_480 & 0xf000) != 0x4000)) {
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
      local_308[0] = '\0';
      local_308[1] = '\0';
      local_308[2] = '\0';
      local_308[3] = '\0';
      local_308[4] = '\0';
      local_308[5] = '\0';
      local_308[6] = '\0';
      local_308[7] = '\0';
      local_308[8] = '\0';
      local_308[9] = '\0';
      local_308[10] = '\0';
      local_308[0xb] = '\0';
      local_308[0xc] = '\0';
      local_308[0xd] = '\0';
      local_308[0xe] = '\0';
      local_308[0xf] = '\0';
      local_308[0x10] = '\0';
      local_308[0x11] = '\0';
      local_308[0x12] = '\0';
      local_308[0x13] = '\0';
      local_308[0x14] = '\0';
      local_308[0x15] = '\0';
      local_308[0x16] = '\0';
      local_308[0x17] = '\0';
      local_308[0x18] = '\0';
      local_308[0x19] = '\0';
      local_308[0x1a] = '\0';
      local_308[0x1b] = '\0';
      local_308[0x1c] = '\0';
      local_308[0x1d] = '\0';
      local_308[0x1e] = '\0';
      local_308[0x1f] = '\0';
      local_308[0x20] = '\0';
      local_308[0x21] = '\0';
      local_308[0x22] = '\0';
      local_308[0x23] = '\0';
      local_308[0x24] = '\0';
      local_308[0x25] = '\0';
      local_308[0x26] = '\0';
      local_308[0x27] = '\0';
      local_308[0x28] = '\0';
      local_308[0x29] = '\0';
      local_308[0x2a] = '\0';
      local_308[0x2b] = '\0';
      local_308[0x2c] = '\0';
      local_308[0x2d] = '\0';
      local_308[0x2e] = '\0';
      local_308[0x2f] = '\0';
      local_308[0x30] = '\0';
      local_308[0x31] = '\0';
      local_308[0x32] = '\0';
      local_308[0x33] = '\0';
      local_308[0x34] = '\0';
      local_308[0x35] = '\0';
      local_308[0x36] = '\0';
      local_308[0x37] = '\0';
      local_308[0x38] = '\0';
      local_308[0x39] = '\0';
      local_308[0x3a] = '\0';
      local_308[0x3b] = '\0';
      local_308[0x3c] = '\0';
      local_308[0x3d] = '\0';
      local_308[0x3e] = '\0';
      local_308[0x3f] = '\0';
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)&local_508,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_508,&local_4d0);
      snprintf(local_308,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_4d0.tm_year + 0x76c,
               local_4d0.tm_mon + 1,local_4d0.tm_mday,local_4d0.tm_hour,local_4d0.tm_min,
               local_4d0.tm_sec,CONCAT44(local_508.tm_mday,local_508.tm_hour) / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : invalid path: %s\n%s",local_308,"goc Stack",param_1,"");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : invalid path: %s\n",local_308,"goc Stack",param_1)
      ;
      printf_file_limit_size(acStack_200);
    }
  }
  else {
    lVar6 = CsrBtOpenDir(param_1);
    if (lVar6 == 0) {
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
        local_308[0] = '\0';
        local_308[1] = '\0';
        local_308[2] = '\0';
        local_308[3] = '\0';
        local_308[4] = '\0';
        local_308[5] = '\0';
        local_308[6] = '\0';
        local_308[7] = '\0';
        local_308[8] = '\0';
        local_308[9] = '\0';
        local_308[10] = '\0';
        local_308[0xb] = '\0';
        local_308[0xc] = '\0';
        local_308[0xd] = '\0';
        local_308[0xe] = '\0';
        local_308[0xf] = '\0';
        local_308[0x10] = '\0';
        local_308[0x11] = '\0';
        local_308[0x12] = '\0';
        local_308[0x13] = '\0';
        local_308[0x14] = '\0';
        local_308[0x15] = '\0';
        local_308[0x16] = '\0';
        local_308[0x17] = '\0';
        local_308[0x18] = '\0';
        local_308[0x19] = '\0';
        local_308[0x1a] = '\0';
        local_308[0x1b] = '\0';
        local_308[0x1c] = '\0';
        local_308[0x1d] = '\0';
        local_308[0x1e] = '\0';
        local_308[0x1f] = '\0';
        local_308[0x20] = '\0';
        local_308[0x21] = '\0';
        local_308[0x22] = '\0';
        local_308[0x23] = '\0';
        local_308[0x24] = '\0';
        local_308[0x25] = '\0';
        local_308[0x26] = '\0';
        local_308[0x27] = '\0';
        local_308[0x28] = '\0';
        local_308[0x29] = '\0';
        local_308[0x2a] = '\0';
        local_308[0x2b] = '\0';
        local_308[0x2c] = '\0';
        local_308[0x2d] = '\0';
        local_308[0x2e] = '\0';
        local_308[0x2f] = '\0';
        local_308[0x30] = '\0';
        local_308[0x31] = '\0';
        local_308[0x32] = '\0';
        local_308[0x33] = '\0';
        local_308[0x34] = '\0';
        local_308[0x35] = '\0';
        local_308[0x36] = '\0';
        local_308[0x37] = '\0';
        local_308[0x38] = '\0';
        local_308[0x39] = '\0';
        local_308[0x3a] = '\0';
        local_308[0x3b] = '\0';
        local_308[0x3c] = '\0';
        local_308[0x3d] = '\0';
        local_308[0x3e] = '\0';
        local_308[0x3f] = '\0';
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)&local_508,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_508,&local_4d0);
        snprintf(local_308,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_4d0.tm_year + 0x76c,
                 local_4d0.tm_mon + 1,local_4d0.tm_mday,local_4d0.tm_hour,local_4d0.tm_min,
                 local_4d0.tm_sec,CONCAT44(local_508.tm_mday,local_508.tm_hour) / 1000);
        pFVar2 = _stderr;
        piVar8 = __errno_location();
        pcVar9 = strerror(*piVar8);
        fprintf(pFVar2,"[%s]: [E][%s] : opendir[%s] error: %s\n%s",local_308,"goc Stack",param_1,
                pcVar9,"");
        pcVar9 = strerror(*piVar8);
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : opendir[%s] error: %s\n",local_308,"goc Stack",
                 param_1,pcVar9);
        printf_file_limit_size(acStack_200);
      }
    }
    else {
LAB_00350038:
      puVar7 = (undefined8 *)CsrBtReadDir(lVar6);
      if (puVar7 != (undefined8 *)0x0) {
        while (pcVar9 = (char *)*puVar7, *pcVar9 == '.') {
          if (pcVar9[1] != '.') {
            if (pcVar9[1] == '\0') goto LAB_00350038;
            break;
          }
          if (pcVar9[2] != '\0') break;
          puVar7 = (undefined8 *)CsrBtReadDir(lVar6);
          if (puVar7 == (undefined8 *)0x0) goto LAB_003501fc;
        }
        iVar4 = fnmatch(acStack_410,pcVar9,2);
        if (iVar4 == 0) {
          cVar3 = ap_is_log_enable();
          if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
            local_308[0] = '\0';
            local_308[1] = '\0';
            local_308[2] = '\0';
            local_308[3] = '\0';
            local_308[4] = '\0';
            local_308[5] = '\0';
            local_308[6] = '\0';
            local_308[7] = '\0';
            local_308[8] = '\0';
            local_308[9] = '\0';
            local_308[10] = '\0';
            local_308[0xb] = '\0';
            local_308[0xc] = '\0';
            local_308[0xd] = '\0';
            local_308[0xe] = '\0';
            local_308[0xf] = '\0';
            local_308[0x10] = '\0';
            local_308[0x11] = '\0';
            local_308[0x12] = '\0';
            local_308[0x13] = '\0';
            local_308[0x14] = '\0';
            local_308[0x15] = '\0';
            local_308[0x16] = '\0';
            local_308[0x17] = '\0';
            local_308[0x18] = '\0';
            local_308[0x19] = '\0';
            local_308[0x1a] = '\0';
            local_308[0x1b] = '\0';
            local_308[0x1c] = '\0';
            local_308[0x1d] = '\0';
            local_308[0x1e] = '\0';
            local_308[0x1f] = '\0';
            local_308[0x20] = '\0';
            local_308[0x21] = '\0';
            local_308[0x22] = '\0';
            local_308[0x23] = '\0';
            local_308[0x24] = '\0';
            local_308[0x25] = '\0';
            local_308[0x26] = '\0';
            local_308[0x27] = '\0';
            local_308[0x28] = '\0';
            local_308[0x29] = '\0';
            local_308[0x2a] = '\0';
            local_308[0x2b] = '\0';
            local_308[0x2c] = '\0';
            local_308[0x2d] = '\0';
            local_308[0x2e] = '\0';
            local_308[0x2f] = '\0';
            local_308[0x30] = '\0';
            local_308[0x31] = '\0';
            local_308[0x32] = '\0';
            local_308[0x33] = '\0';
            local_308[0x34] = '\0';
            local_308[0x35] = '\0';
            local_308[0x36] = '\0';
            local_308[0x37] = '\0';
            local_308[0x38] = '\0';
            local_308[0x39] = '\0';
            local_308[0x3a] = '\0';
            local_308[0x3b] = '\0';
            local_308[0x3c] = '\0';
            local_308[0x3d] = '\0';
            local_308[0x3e] = '\0';
            local_308[0x3f] = '\0';
            memset(acStack_200,0,0x200);
            gettimeofday((timeval *)&local_508,(__timezone_ptr_t)0x0);
            localtime_r((time_t *)&local_508,&local_4d0);
            snprintf(local_308,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_4d0.tm_year + 0x76c,
                     local_4d0.tm_mon + 1,local_4d0.tm_mday,local_4d0.tm_hour,local_4d0.tm_min,
                     local_4d0.tm_sec,CONCAT44(local_508.tm_mday,local_508.tm_hour) / 1000);
            fprintf(_stderr,"[%s]: [E][%s] : --->%s\n%s",local_308,"goc Stack",(char *)*puVar7,"");
            snprintf(acStack_200,0x200,"[%s]: [E][%s] : --->%s\n",local_308,"goc Stack",
                     (char *)*puVar7);
            printf_file_limit_size(acStack_200);
          }
          memset(local_308,0,0x101);
          snprintf(local_308,0x101,"%s/%s",param_1,(char *)*puVar7);
          iVar4 = CsrBtRemove(local_308);
          if (((iVar4 != 0) && (cVar3 = ap_is_log_enable(), cVar3 != '\0')) &&
             (iVar4 = get_log_level(), 0 < iVar4)) {
            local_4d0.tm_sec = 0;
            local_4d0.tm_min = 0;
            local_4d0.tm_hour = 0;
            local_4d0.tm_mday = 0;
            local_4d0.tm_mon = 0;
            local_4d0.tm_year = 0;
            local_4d0.tm_wday = 0;
            local_4d0.tm_yday = 0;
            local_4d0.tm_isdst = 0;
            local_4d0._36_4_ = 0;
            local_4d0.tm_gmtoff = 0;
            local_4d0.tm_zone = (char *)0x0;
            uStack_498 = 0;
            memset(acStack_200,0,0x200);
            gettimeofday(&tStack_518,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_518.tv_sec,&local_508);
            snprintf((char *)&local_4d0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_508.tm_year + 0x76c,local_508.tm_mon + 1,local_508.tm_mday,
                     local_508.tm_hour,local_508.tm_min,local_508.tm_sec,tStack_518.tv_usec / 1000);
            pFVar2 = _stderr;
            piVar8 = __errno_location();
            pcVar9 = strerror(*piVar8);
            fprintf(pFVar2,"[%s]: [E][%s] : remove %s fail,%s%s",(char *)&local_4d0,"goc Stack",
                    local_308,pcVar9,"\n");
            pcVar9 = strerror(*piVar8);
            snprintf(acStack_200,0x200,"[%s]: [E][%s] : remove %s fail,%s",(char *)&local_4d0,
                     "goc Stack",local_308,pcVar9);
            printf_file_limit_size(acStack_200);
          }
        }
        goto LAB_00350038;
      }
LAB_003501fc:
      CsrBtCloseDir(lVar6);
    }
  }
  return;
}

