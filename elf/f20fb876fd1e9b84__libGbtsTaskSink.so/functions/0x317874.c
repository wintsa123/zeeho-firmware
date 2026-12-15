// 功能：处理 HfCind。
// rea decompile_all
// name: handleHfCind
// address: 0x317874
// body: available
// range: 0x317874-0x317f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleHfCind(long param_1,int param_2,char *param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined2 local_2a0;
  undefined1 local_29e;
  char local_298 [16];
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
  
  cVar1 = ap_is_log_enable();
  if ((cVar1 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
    local_210 = 0;
    uStack_208 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : indicatorSupported:%s%s",(char *)&local_240,"goc Stack",param_3
            ,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : indicatorSupported:%s",(char *)&local_240,
             "goc Stack",param_3);
    printf_file_limit_size(acStack_200);
  }
  cVar1 = ap_is_log_enable();
  if ((cVar1 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
    local_210 = 0;
    uStack_208 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : indicatorValue:%s%s",(char *)&local_240,"goc Stack",param_4,
            "\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : indicatorValue:%s",(char *)&local_240,"goc Stack",
             param_4);
    printf_file_limit_size(acStack_200);
  }
  iVar4 = 7;
  if (param_3 != (char *)0x0) {
    lVar10 = (long)param_2;
    do {
      while( true ) {
        local_298[0] = '\0';
        local_298[1] = '\0';
        local_298[2] = '\0';
        local_298[3] = '\0';
        local_298[4] = '\0';
        local_298[5] = '\0';
        local_298[6] = '\0';
        local_298[7] = '\0';
        local_298[8] = '\0';
        local_298[9] = '\0';
        pcVar5 = strchr(param_3,0x22);
        if (pcVar5 == (char *)0x0) {
          return;
        }
        pcVar5 = pcVar5 + 1;
        param_3 = strchr(pcVar5,0x22);
        if (param_3 == (char *)0x0) {
          return;
        }
        memcpy(local_298,pcVar5,(long)param_3 - (long)pcVar5);
        local_2a0 = 0;
        local_29e = 0;
        pcVar5 = strchr(param_4,0x2c);
        if (pcVar5 != (char *)0x0) break;
        local_2a0 = CONCAT11(local_2a0._1_1_,*param_4);
        cVar1 = ap_is_log_enable();
        if (cVar1 == '\0') goto LAB_00317960;
LAB_00317a34:
        iVar2 = get_log_level();
        if (iVar2 < 2) goto LAB_00317960;
        local_240 = 0;
        uStack_238 = 0;
        local_210 = 0;
        uStack_208 = 0;
        local_230 = 0;
        uStack_228 = 0;
        local_220 = 0;
        uStack_218 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
                 local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : type_ind:%s,value_ind:%s%s",(char *)&local_240,"goc Stack",
                local_298,(char *)&local_2a0,"\n");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : type_ind:%s,value_ind:%s",(char *)&local_240,
                 "goc Stack",local_298,(char *)&local_2a0);
        printf_file_limit_size(acStack_200);
        iVar2 = strcmp(local_298,"call");
        if (iVar2 != 0) goto LAB_00317974;
LAB_00317b6c:
        lVar6 = param_1 + lVar10 * 0x3b8;
        lVar9 = lVar6 + 0x110;
        lVar8 = strtol((char *)&local_2a0,(char **)0x0,10);
        *(int *)(lVar6 + 0x11c) = (int)lVar8;
        if ((int)lVar8 == 1) {
LAB_00317b90:
          hfp_send_clcc(10,param_2);
          uVar3 = CsrTimeGet(0);
          *(undefined4 *)(lVar9 + 0x10) = uVar3;
        }
joined_r0x00317f30:
        iVar4 = iVar4 + -1;
        param_4 = pcVar5 + 1;
        param_3 = param_3 + 1;
        if (iVar4 == 0) {
          return;
        }
      }
      memcpy(&local_2a0,param_4,(long)pcVar5 - (long)param_4);
      cVar1 = ap_is_log_enable();
      if (cVar1 != '\0') goto LAB_00317a34;
LAB_00317960:
      iVar2 = strcmp(local_298,"call");
      if (iVar2 == 0) goto LAB_00317b6c;
LAB_00317974:
      iVar2 = strcmp(local_298,"callsetup");
      if (iVar2 == 0) {
        lVar9 = param_1 + lVar10 * 0x3b8;
        lVar6 = strtol((char *)&local_2a0,(char **)0x0,10);
        *(int *)(lVar9 + 0x124) = (int)lVar6;
        if ((int)lVar6 != 0) {
          hfp_send_clcc(10,param_2);
          uVar3 = CsrTimeGet(0);
          *(undefined4 *)(lVar9 + 0x128) = uVar3;
        }
        goto joined_r0x00317f30;
      }
      iVar2 = strcmp(local_298,"callheld");
      if (iVar2 == 0) {
        lVar6 = param_1 + lVar10 * 0x3b8;
        lVar9 = lVar6 + 0x120;
        lVar8 = strtol((char *)&local_2a0,(char **)0x0,10);
        *(int *)(lVar6 + 300) = (int)lVar8;
        if ((int)lVar8 == 0) goto joined_r0x00317c30;
        goto LAB_00317b90;
      }
      iVar2 = strcmp(local_298,"signal");
      if (iVar2 != 0) {
        iVar2 = strcmp(local_298,"battchg");
        if (iVar2 == 0) {
          lVar8 = strtol((char *)&local_2a0,(char **)0x0,10);
          lVar6 = param_1 + lVar10 * 0x3b8;
          lVar9 = lVar6 + 0xc;
          *(char *)(lVar6 + 0x134) = (char)lVar8;
          if (ap_send_single_signal_battery_roam_value != (code *)0x0) {
            (*ap_send_single_signal_battery_roam_value)(lVar9,2);
          }
          goto LAB_00317c74;
        }
        iVar2 = strcmp(local_298,"service");
        if (iVar2 == 0) {
          uVar7 = strtol((char *)&local_2a0,(char **)0x0,10);
          if (ap_send_single_signal_battery_roam_value != (code *)0x0) {
            (*ap_send_single_signal_battery_roam_value)
                      (param_1 + lVar10 * 0x3b8 + 0xc,4,uVar7 & 0xffffffff);
          }
        }
        else {
          iVar2 = strcmp(local_298,"roam");
          if (iVar2 == 0) {
            lVar8 = strtol((char *)&local_2a0,(char **)0x0,10);
            lVar6 = param_1 + lVar10 * 0x3b8;
            lVar9 = lVar6 + 0xc;
            *(char *)(lVar6 + 0x136) = (char)lVar8;
            if (ap_send_single_signal_battery_roam_value != (code *)0x0) {
              (*ap_send_single_signal_battery_roam_value)(lVar9,3);
            }
            goto LAB_00317c74;
          }
        }
        goto joined_r0x00317f30;
      }
      lVar8 = strtol((char *)&local_2a0,(char **)0x0,10);
      lVar6 = param_1 + lVar10 * 0x3b8;
      lVar9 = lVar6 + 0xc;
      *(char *)(lVar6 + 0x135) = (char)lVar8;
      if (ap_send_single_signal_battery_roam_value != (code *)0x0) {
        (*ap_send_single_signal_battery_roam_value)(lVar9,1);
      }
LAB_00317c74:
      ap_send_signal_battery_val(lVar9);
joined_r0x00317c30:
      param_4 = pcVar5 + 1;
      param_3 = param_3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return;
}

