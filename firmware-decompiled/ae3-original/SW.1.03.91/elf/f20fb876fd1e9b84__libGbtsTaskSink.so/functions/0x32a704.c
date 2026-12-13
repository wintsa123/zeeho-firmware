// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: hfg_connect
// address: 0x32a704
// body: available
// range: 0x32a704-0x32aeef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f5140 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 hfg_connect(uint *param_1)

{
  long lVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 *puVar6;
  char *pcVar7;
  FILE *param0;
  undefined1 auVar8 [16];
  timeval tStack_2f0;
  tm local_2e0;
  tm local_2a8;
  undefined8 uStack_270;
  char local_268 [104];
  char local_200 [512];
  
  lVar1 = gHfgAppInst;
  if (param_1 == (uint *)0x0) {
    cVar3 = ap_is_log_enable();
    if (cVar3 == '\0') {
      return 0;
    }
    iVar5 = get_log_level();
    if (iVar5 < 1) {
      return 0;
    }
    local_268[0] = '\0';
    local_268[1] = '\0';
    local_268[2] = '\0';
    local_268[3] = '\0';
    local_268[4] = '\0';
    local_268[5] = '\0';
    local_268[6] = '\0';
    local_268[7] = '\0';
    local_268[8] = '\0';
    local_268[9] = '\0';
    local_268[10] = '\0';
    local_268[0xb] = '\0';
    local_268[0xc] = '\0';
    local_268[0xd] = '\0';
    local_268[0xe] = '\0';
    local_268[0xf] = '\0';
    local_268[0x10] = '\0';
    local_268[0x11] = '\0';
    local_268[0x12] = '\0';
    local_268[0x13] = '\0';
    local_268[0x14] = '\0';
    local_268[0x15] = '\0';
    local_268[0x16] = '\0';
    local_268[0x17] = '\0';
    local_268[0x18] = '\0';
    local_268[0x19] = '\0';
    local_268[0x1a] = '\0';
    local_268[0x1b] = '\0';
    local_268[0x1c] = '\0';
    local_268[0x1d] = '\0';
    local_268[0x1e] = '\0';
    local_268[0x1f] = '\0';
    local_268[0x20] = '\0';
    local_268[0x21] = '\0';
    local_268[0x22] = '\0';
    local_268[0x23] = '\0';
    local_268[0x24] = '\0';
    local_268[0x25] = '\0';
    local_268[0x26] = '\0';
    local_268[0x27] = '\0';
    local_268[0x28] = '\0';
    local_268[0x29] = '\0';
    local_268[0x2a] = '\0';
    local_268[0x2b] = '\0';
    local_268[0x2c] = '\0';
    local_268[0x2d] = '\0';
    local_268[0x2e] = '\0';
    local_268[0x2f] = '\0';
    local_268[0x30] = '\0';
    local_268[0x31] = '\0';
    local_268[0x32] = '\0';
    local_268[0x33] = '\0';
    local_268[0x34] = '\0';
    local_268[0x35] = '\0';
    local_268[0x36] = '\0';
    local_268[0x37] = '\0';
    local_268[0x38] = '\0';
    local_268[0x39] = '\0';
    local_268[0x3a] = '\0';
    local_268[0x3b] = '\0';
    local_268[0x3c] = '\0';
    local_268[0x3d] = '\0';
    local_268[0x3e] = '\0';
    local_268[0x3f] = '\0';
    memset(local_200,0,0x200);
    gettimeofday((timeval *)&local_2e0,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_2e0,&local_2a8);
    snprintf(local_268,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2a8.tm_year + 0x76c,
             local_2a8.tm_mon + 1,local_2a8.tm_mday,local_2a8.tm_hour,local_2a8.tm_min,
             local_2a8.tm_sec,CONCAT44(local_2e0.tm_mday,local_2e0.tm_hour) / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : %s error addr==NULL%s",local_268,"goc Stack","hfg_connect","\n"
           );
    pcVar7 = "[%s]: [E][%s] : %s error addr==NULL";
  }
  else if (gHfgAppInst == 0) {
    cVar3 = ap_is_log_enable();
    if (cVar3 == '\0') {
      return 0;
    }
    iVar5 = get_log_level();
    if (iVar5 < 1) {
      return 0;
    }
    local_268[0] = '\0';
    local_268[1] = '\0';
    local_268[2] = '\0';
    local_268[3] = '\0';
    local_268[4] = '\0';
    local_268[5] = '\0';
    local_268[6] = '\0';
    local_268[7] = '\0';
    local_268[8] = '\0';
    local_268[9] = '\0';
    local_268[10] = '\0';
    local_268[0xb] = '\0';
    local_268[0xc] = '\0';
    local_268[0xd] = '\0';
    local_268[0xe] = '\0';
    local_268[0xf] = '\0';
    local_268[0x10] = '\0';
    local_268[0x11] = '\0';
    local_268[0x12] = '\0';
    local_268[0x13] = '\0';
    local_268[0x14] = '\0';
    local_268[0x15] = '\0';
    local_268[0x16] = '\0';
    local_268[0x17] = '\0';
    local_268[0x18] = '\0';
    local_268[0x19] = '\0';
    local_268[0x1a] = '\0';
    local_268[0x1b] = '\0';
    local_268[0x1c] = '\0';
    local_268[0x1d] = '\0';
    local_268[0x1e] = '\0';
    local_268[0x1f] = '\0';
    local_268[0x20] = '\0';
    local_268[0x21] = '\0';
    local_268[0x22] = '\0';
    local_268[0x23] = '\0';
    local_268[0x24] = '\0';
    local_268[0x25] = '\0';
    local_268[0x26] = '\0';
    local_268[0x27] = '\0';
    local_268[0x28] = '\0';
    local_268[0x29] = '\0';
    local_268[0x2a] = '\0';
    local_268[0x2b] = '\0';
    local_268[0x2c] = '\0';
    local_268[0x2d] = '\0';
    local_268[0x2e] = '\0';
    local_268[0x2f] = '\0';
    local_268[0x30] = '\0';
    local_268[0x31] = '\0';
    local_268[0x32] = '\0';
    local_268[0x33] = '\0';
    local_268[0x34] = '\0';
    local_268[0x35] = '\0';
    local_268[0x36] = '\0';
    local_268[0x37] = '\0';
    local_268[0x38] = '\0';
    local_268[0x39] = '\0';
    local_268[0x3a] = '\0';
    local_268[0x3b] = '\0';
    local_268[0x3c] = '\0';
    local_268[0x3d] = '\0';
    local_268[0x3e] = '\0';
    local_268[0x3f] = '\0';
    memset(local_200,0,0x200);
    gettimeofday((timeval *)&local_2e0,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_2e0,&local_2a8);
    snprintf(local_268,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2a8.tm_year + 0x76c,
             local_2a8.tm_mon + 1,local_2a8.tm_mday,local_2a8.tm_hour,local_2a8.tm_min,
             local_2a8.tm_sec,CONCAT44(local_2e0.tm_mday,local_2e0.tm_hour) / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : %s stack not start%s",local_268,"goc Stack","hfg_connect","\n")
    ;
    pcVar7 = "[%s]: [E][%s] : %s stack not start";
  }
  else {
    if (*(char *)(gHfgAppInst + 0x8e8) == '\0') {
      cVar3 = hfg_get_connection_by_addr();
      if (cVar3 == -1) {
        if (*(int *)(lVar1 + 0x8ec) != 0) {
          CsrSchedTimerCancel(*(int *)(lVar1 + 0x8ec),0,0);
          *(undefined4 *)(lVar1 + 0x8ec) = 0;
        }
        uVar4 = CsrSchedTimerSet(22000000,FUN_003296fc,0,0);
        *(undefined4 *)(lVar1 + 0x8ec) = uVar4;
        gap_stop_search();
        puVar6 = (undefined2 *)CsrPmemAlloc(0x10);
        *puVar6 = 2;
        *(undefined8 *)(puVar6 + 2) = *(undefined8 *)param_1;
        *(undefined1 *)(puVar6 + 6) = 1;
        CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar6);
        *(undefined1 *)(lVar1 + 0x8e8) = 1;
        *(undefined8 *)(lVar1 + 0x8f0) = *(undefined8 *)param_1;
        iVar5 = sprintf(local_268,"Connecting to %04X:%02X:%06X with connection type \'%s\'...\n",
                        (uint)*(ushort *)((long)param_1 + 6),(uint)(byte)param_1[1],*param_1,
                        "autodetect");
        cVar3 = ap_is_log_enable(iVar5);
        if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
          local_2a8.tm_sec = 0;
          local_2a8.tm_min = 0;
          local_2a8.tm_hour = 0;
          local_2a8.tm_mday = 0;
          local_2a8.tm_mon = 0;
          local_2a8.tm_year = 0;
          local_2a8.tm_wday = 0;
          local_2a8.tm_yday = 0;
          local_2a8.tm_isdst = 0;
          local_2a8._36_4_ = 0;
          local_2a8.tm_gmtoff = 0;
          local_2a8.tm_zone = (char *)0x0;
          uStack_270 = 0;
          memset(local_200,0,0x200);
          gettimeofday(&tStack_2f0,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_2f0.tv_sec,&local_2e0);
          snprintf((char *)&local_2a8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_2e0.tm_year + 0x76c,local_2e0.tm_mon + 1,local_2e0.tm_mday,
                   local_2e0.tm_hour,local_2e0.tm_min,local_2e0.tm_sec,tStack_2f0.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)&local_2a8,"goc Stack",local_268,"\n");
          snprintf(local_200,0x200,"[%s]: [I][%s] : %s",(char *)&local_2a8,"goc Stack",local_268);
          printf_file_limit_size(local_200);
        }
      }
      else {
        cVar3 = ap_is_log_enable();
        if (cVar3 != '\0') {
          iVar5 = get_log_level();
          if (0 < iVar5) {
            local_268[0] = '\0';
            local_268[1] = '\0';
            local_268[2] = '\0';
            local_268[3] = '\0';
            local_268[4] = '\0';
            local_268[5] = '\0';
            local_268[6] = '\0';
            local_268[7] = '\0';
            local_268[8] = '\0';
            local_268[9] = '\0';
            local_268[10] = '\0';
            local_268[0xb] = '\0';
            local_268[0xc] = '\0';
            local_268[0xd] = '\0';
            local_268[0xe] = '\0';
            local_268[0xf] = '\0';
            local_268[0x10] = '\0';
            local_268[0x11] = '\0';
            local_268[0x12] = '\0';
            local_268[0x13] = '\0';
            local_268[0x14] = '\0';
            local_268[0x15] = '\0';
            local_268[0x16] = '\0';
            local_268[0x17] = '\0';
            local_268[0x18] = '\0';
            local_268[0x19] = '\0';
            local_268[0x1a] = '\0';
            local_268[0x1b] = '\0';
            local_268[0x1c] = '\0';
            local_268[0x1d] = '\0';
            local_268[0x1e] = '\0';
            local_268[0x1f] = '\0';
            local_268[0x20] = '\0';
            local_268[0x21] = '\0';
            local_268[0x22] = '\0';
            local_268[0x23] = '\0';
            local_268[0x24] = '\0';
            local_268[0x25] = '\0';
            local_268[0x26] = '\0';
            local_268[0x27] = '\0';
            local_268[0x28] = '\0';
            local_268[0x29] = '\0';
            local_268[0x2a] = '\0';
            local_268[0x2b] = '\0';
            local_268[0x2c] = '\0';
            local_268[0x2d] = '\0';
            local_268[0x2e] = '\0';
            local_268[0x2f] = '\0';
            local_268[0x30] = '\0';
            local_268[0x31] = '\0';
            local_268[0x32] = '\0';
            local_268[0x33] = '\0';
            local_268[0x34] = '\0';
            local_268[0x35] = '\0';
            local_268[0x36] = '\0';
            local_268[0x37] = '\0';
            local_268[0x38] = '\0';
            local_268[0x39] = '\0';
            local_268[0x3a] = '\0';
            local_268[0x3b] = '\0';
            local_268[0x3c] = '\0';
            local_268[0x3d] = '\0';
            local_268[0x3e] = '\0';
            local_268[0x3f] = '\0';
            memset(local_200,0,0x200);
            gettimeofday((timeval *)&local_2e0,(__timezone_ptr_t)0x0);
            lVar1 = tpidr_el0;
            localtime_r((time_t *)&local_2e0,&local_2a8);
            snprintf(local_268,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2a8.tm_year + 0x76c,
                     local_2a8.tm_mon + 1,local_2a8.tm_mday,local_2a8.tm_hour,local_2a8.tm_min,
                     local_2a8.tm_sec,CONCAT44(local_2e0.tm_mday,local_2e0.tm_hour) / 1000);
            pcVar2 = (code *)PTR_006f5140;
            auVar8 = (*pcVar2)(&PTR_006f5140,&PTR_AvrcpImgCliObexUtilCallback_006ec000);
            pcVar7 = (char *)(lVar1 + auVar8._0_8_);
            param0 = (FILE *)**(undefined8 **)(auVar8._8_8_ + 0x790);
            snprintf(pcVar7,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
                     (uint)(byte)param_1[1],*param_1);
            fprintf(param0,"[%s]: [E][%s] : %s %s already connected%s",local_268,"goc Stack",
                    "hfg_connect",pcVar7,"\n");
            snprintf(pcVar7,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
                     (uint)(byte)param_1[1],*param_1);
            snprintf(local_200,0x200,"[%s]: [E][%s] : %s %s already connected",local_268,"goc Stack"
                     ,"hfg_connect",pcVar7);
            printf_file_limit_size(local_200);
          }
        }
        local_200[0] = '\0';
        local_200[1] = '\0';
        local_200[2] = '\0';
        local_200[3] = '\0';
        local_200[4] = '\0';
        local_200[5] = '\0';
        local_200[6] = '\0';
        local_200[7] = '\0';
        local_200[8] = '\0';
        local_200[9] = '\0';
        local_200[10] = '\0';
        local_200[0xb] = '\0';
        local_200[0xc] = '\0';
        local_200[0xd] = '\0';
        local_200[0xe] = '\0';
        local_200[0xf] = '\0';
        local_200[0x10] = '\0';
        local_200[0x11] = '\0';
        local_200[0x12] = '\0';
        local_200[0x13] = '\0';
        local_200[0x14] = '\0';
        local_200[0x15] = '\0';
        local_200[0x16] = '\0';
        local_200[0x17] = '\0';
        local_200[0x18] = '\0';
        local_200[0x19] = '\0';
        local_200[0x1a] = '\0';
        local_200[0x1b] = '\0';
        local_200[0x1c] = '\0';
        local_200[0x1d] = '\0';
        local_200[0x1e] = '\0';
        local_200[0x1f] = '\0';
        local_200[0x20] = '\0';
        local_200[0x21] = '\0';
        local_200[0x22] = '\0';
        local_200[0x23] = '\0';
        local_200[0x24] = '\0';
        local_200[0x25] = '\0';
        local_200[0x26] = '\0';
        local_200[0x27] = '\0';
        local_200[0x28] = '\0';
        local_200[0x29] = '\0';
        local_200[0x2a] = '\0';
        local_200[0x2b] = '\0';
        local_200[0x2c] = '\0';
        local_200[0x2d] = '\0';
        local_200[0x2e] = '\0';
        local_200[0x2f] = '\0';
        local_200[0x30] = '\0';
        local_200[0x31] = '\0';
        local_200[0x32] = '\0';
        local_200[0x33] = '\0';
        local_200[0x34] = '\0';
        local_200[0x35] = '\0';
        local_200[0x36] = '\0';
        local_200[0x37] = '\0';
        local_200[0x38] = '\0';
        local_200[0x39] = '\0';
        local_200[0x3a] = '\0';
        local_200[0x3b] = '\0';
        local_200[0x3c] = '\0';
        local_200[0x3d] = '\0';
        local_200[0x3e] = '\0';
        local_200[0x3f] = '\0';
        local_200[0x40] = '\0';
        local_200[0x41] = '\0';
        local_200[0x42] = '\0';
        local_200[0x43] = '\0';
        local_200[0x44] = '\0';
        local_200[0x45] = '\0';
        local_200[0x46] = '\0';
        local_200[0x47] = '\0';
        local_200[0x48] = '\0';
        local_200[0x49] = '\0';
        local_200[0x4a] = '\0';
        local_200[0x4b] = '\0';
        local_200[0x4c] = '\0';
        local_200[0x4d] = '\0';
        local_200[0x4e] = '\0';
        local_200[0x4f] = '\0';
        local_200[0x50] = '\0';
        local_200[0x51] = '\0';
        local_200[0x52] = '\0';
        local_200[0x53] = '\0';
        local_200[0x54] = '\0';
        local_200[0x55] = '\0';
        local_200[0x56] = '\0';
        local_200[0x57] = '\0';
        local_200[0x58] = '\0';
        local_200[0x59] = '\0';
        local_200[0x5a] = '\0';
        local_200[0x5b] = '\0';
        local_200[0x5c] = '\0';
        local_200[0x5d] = '\0';
        local_200[0x5e] = '\0';
        local_200[0x5f] = '\0';
        local_200[0x60] = '\0';
        local_200[0x61] = '\0';
        local_200[0x62] = '\0';
        local_200[99] = '\0';
        local_200[100] = '\0';
        local_200[0x65] = '\0';
        local_200[0x66] = '\0';
        local_200[0x67] = '\0';
        local_200[0x68] = '\0';
        local_200[0x69] = '\0';
        local_200[0x6a] = '\0';
        local_200[0x6b] = '\0';
        local_200[0x6c] = '\0';
        local_200[0x6d] = '\0';
        local_200[0x6e] = '\0';
        local_200[0x6f] = '\0';
        local_200[0x70] = '\0';
        local_200[0x71] = '\0';
        local_200[0x72] = '\0';
        local_200[0x73] = '\0';
        local_200[0x74] = '\0';
        local_200[0x75] = '\0';
        local_200[0x76] = '\0';
        local_200[0x77] = '\0';
        local_200[0x78] = '\0';
        local_200[0x79] = '\0';
        local_200[0x7a] = '\0';
        local_200[0x7b] = '\0';
        local_200[0x7c] = '\0';
        local_200[0x7d] = '\0';
        local_200[0x7e] = '\0';
        local_200[0x7f] = '\0';
        read_name_by_addr(param_1,local_200,0x80);
        if (ap_send_hfg_connected != (code *)0x0) {
          (*ap_send_hfg_connected)(param_1,local_200);
        }
      }
      return 1;
    }
    cVar3 = ap_is_log_enable();
    if (cVar3 == '\0') {
      return 0;
    }
    iVar5 = get_log_level();
    if (iVar5 < 1) {
      return 0;
    }
    local_268[0] = '\0';
    local_268[1] = '\0';
    local_268[2] = '\0';
    local_268[3] = '\0';
    local_268[4] = '\0';
    local_268[5] = '\0';
    local_268[6] = '\0';
    local_268[7] = '\0';
    local_268[8] = '\0';
    local_268[9] = '\0';
    local_268[10] = '\0';
    local_268[0xb] = '\0';
    local_268[0xc] = '\0';
    local_268[0xd] = '\0';
    local_268[0xe] = '\0';
    local_268[0xf] = '\0';
    local_268[0x10] = '\0';
    local_268[0x11] = '\0';
    local_268[0x12] = '\0';
    local_268[0x13] = '\0';
    local_268[0x14] = '\0';
    local_268[0x15] = '\0';
    local_268[0x16] = '\0';
    local_268[0x17] = '\0';
    local_268[0x18] = '\0';
    local_268[0x19] = '\0';
    local_268[0x1a] = '\0';
    local_268[0x1b] = '\0';
    local_268[0x1c] = '\0';
    local_268[0x1d] = '\0';
    local_268[0x1e] = '\0';
    local_268[0x1f] = '\0';
    local_268[0x20] = '\0';
    local_268[0x21] = '\0';
    local_268[0x22] = '\0';
    local_268[0x23] = '\0';
    local_268[0x24] = '\0';
    local_268[0x25] = '\0';
    local_268[0x26] = '\0';
    local_268[0x27] = '\0';
    local_268[0x28] = '\0';
    local_268[0x29] = '\0';
    local_268[0x2a] = '\0';
    local_268[0x2b] = '\0';
    local_268[0x2c] = '\0';
    local_268[0x2d] = '\0';
    local_268[0x2e] = '\0';
    local_268[0x2f] = '\0';
    local_268[0x30] = '\0';
    local_268[0x31] = '\0';
    local_268[0x32] = '\0';
    local_268[0x33] = '\0';
    local_268[0x34] = '\0';
    local_268[0x35] = '\0';
    local_268[0x36] = '\0';
    local_268[0x37] = '\0';
    local_268[0x38] = '\0';
    local_268[0x39] = '\0';
    local_268[0x3a] = '\0';
    local_268[0x3b] = '\0';
    local_268[0x3c] = '\0';
    local_268[0x3d] = '\0';
    local_268[0x3e] = '\0';
    local_268[0x3f] = '\0';
    memset(local_200,0,0x200);
    gettimeofday((timeval *)&local_2e0,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_2e0,&local_2a8);
    snprintf(local_268,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2a8.tm_year + 0x76c,
             local_2a8.tm_mon + 1,local_2a8.tm_mday,local_2a8.tm_hour,local_2a8.tm_min,
             local_2a8.tm_sec,CONCAT44(local_2e0.tm_mday,local_2e0.tm_hour) / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : %s error, connect pending%s",local_268,"goc Stack",
            "hfg_connect","\n");
    pcVar7 = "[%s]: [E][%s] : %s error, connect pending";
  }
  snprintf(local_200,0x200,pcVar7,local_268,"goc Stack","hfg_connect");
  printf_file_limit_size(local_200);
  return 0;
}

