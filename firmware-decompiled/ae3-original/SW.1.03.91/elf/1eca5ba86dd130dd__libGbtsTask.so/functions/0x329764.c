// 功能：功能未能确认；可见对 hfg_get_connection_by_addr、callGetUnused 的调用。
// rea decompile_all
// name: hfg_ring
// address: 0x329764
// body: available
// range: 0x329764-0x329faf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 hfg_ring(undefined8 param_1,char *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined2 uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  size_t sVar8;
  undefined2 *puVar9;
  undefined8 uVar10;
  long lVar11;
  timeval tStack_2d8;
  tm local_2c8;
  tm local_290;
  undefined8 uStack_258;
  char local_250 [80];
  char acStack_200 [512];
  
  lVar3 = gHfgAppInst;
  uVar6 = hfg_get_connection_by_addr();
  if (((uVar6 & 0xff) == 0xff) ||
     (lVar11 = (long)(int)(uVar6 & 0xff), lVar3 + lVar11 * 0x80 == -0x88)) {
    return 0;
  }
  uVar6 = callGetUnused(lVar3);
  if ((uVar6 & 0xff) != 0xff) {
    lVar2 = (long)(int)(uVar6 & 0xff) * 0x84;
    lVar1 = lVar3 + lVar2;
    *(undefined1 *)(lVar1 + 0x1f2) = 4;
    *(undefined1 *)(lVar1 + 0x1f0) = 1;
    *(undefined1 *)(lVar1 + 0x1f1) = 1;
    *(undefined1 *)(lVar1 + 0x273) = 0x91;
    *(undefined1 *)(lVar1 + 499) = 0;
    *(undefined1 *)(lVar1 + 500) = 0;
    sVar8 = strlen(param_2);
    memcpy((void *)(lVar3 + lVar2 + 0x1f5),param_2,sVar8 + 1);
    cVar5 = callGetStatus(lVar3,0);
    uVar6 = uVar6 & 0xff;
    if (cVar5 == -1) {
      cVar5 = ap_is_log_enable();
      if ((cVar5 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
        local_250[0x23] = '\0';
        local_250[0x24] = '\0';
        local_250[0x25] = '\0';
        local_250[0x26] = '\0';
        local_250[0x27] = '\0';
        local_250[0x28] = '\0';
        local_250[0x29] = '\0';
        local_250[0x2a] = '\0';
        local_250[0x2b] = '\0';
        local_250[0x2c] = '\0';
        local_250[0x2d] = '\0';
        local_250[0x2e] = '\0';
        local_250[0x2f] = '\0';
        local_250[0] = '\0';
        local_250[1] = '\0';
        local_250[2] = '\0';
        local_250[3] = '\0';
        local_250[4] = '\0';
        local_250[5] = '\0';
        local_250[6] = '\0';
        local_250[7] = '\0';
        local_250[8] = '\0';
        local_250[9] = '\0';
        local_250[10] = '\0';
        local_250[0xb] = '\0';
        local_250[0xc] = '\0';
        local_250[0xd] = '\0';
        local_250[0xe] = '\0';
        local_250[0xf] = '\0';
        local_250[0x10] = '\0';
        local_250[0x11] = '\0';
        local_250[0x12] = '\0';
        local_250[0x13] = '\0';
        local_250[0x14] = '\0';
        local_250[0x15] = '\0';
        local_250[0x16] = '\0';
        local_250[0x17] = '\0';
        local_250[0x18] = '\0';
        local_250[0x19] = '\0';
        local_250[0x1a] = '\0';
        local_250[0x1b] = '\0';
        local_250[0x1c] = '\0';
        local_250[0x1d] = '\0';
        local_250[0x1e] = '\0';
        local_250[0x1f] = '\0';
        local_250[0x20] = '\0';
        local_250[0x21] = '\0';
        local_250[0x22] = '\0';
        local_250[0x30] = '\0';
        local_250[0x31] = '\0';
        local_250[0x32] = '\0';
        local_250[0x33] = '\0';
        local_250[0x34] = '\0';
        local_250[0x35] = '\0';
        local_250[0x36] = '\0';
        local_250[0x37] = '\0';
        local_250[0x38] = '\0';
        local_250[0x39] = '\0';
        local_250[0x3a] = '\0';
        local_250[0x3b] = '\0';
        local_250[0x3c] = '\0';
        local_250[0x3d] = '\0';
        local_250[0x3e] = '\0';
        local_250[0x3f] = '\0';
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)&local_2c8,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_2c8,&local_290);
        snprintf(local_250,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_290.tm_year + 0x76c,
                 local_290.tm_mon + 1,local_290.tm_mday,local_290.tm_hour,local_290.tm_min,
                 local_290.tm_sec,CONCAT44(local_2c8.tm_mday,local_2c8.tm_hour) / 1000);
        uVar6 = uVar6 + 1 & 0xff;
        fprintf(_stdout,"[%s]: [I][%s] : New incoming call (from %s) added (index %i)\n%s",local_250
                ,"goc Stack",param_2,uVar6,"");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : New incoming call (from %s) added (index %i)\n",
                 local_250,"goc Stack",param_2,uVar6);
        printf_file_limit_size(acStack_200);
      }
      puVar9 = (undefined2 *)CsrPmemAlloc(0xc);
      *puVar9 = 0x17;
      *(undefined4 *)(puVar9 + 2) = 0xffffffff;
      *(undefined1 *)(puVar9 + 4) = 3;
      *(undefined1 *)((long)puVar9 + 9) = 1;
      CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar9);
      cVar5 = ap_is_log_enable();
      if ((cVar5 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
        local_250[0x23] = '\0';
        local_250[0x24] = '\0';
        local_250[0x25] = '\0';
        local_250[0x26] = '\0';
        local_250[0x27] = '\0';
        local_250[0x28] = '\0';
        local_250[0x29] = '\0';
        local_250[0x2a] = '\0';
        local_250[0x2b] = '\0';
        local_250[0x2c] = '\0';
        local_250[0x2d] = '\0';
        local_250[0x2e] = '\0';
        local_250[0x2f] = '\0';
        local_250[0] = '\0';
        local_250[1] = '\0';
        local_250[2] = '\0';
        local_250[3] = '\0';
        local_250[4] = '\0';
        local_250[5] = '\0';
        local_250[6] = '\0';
        local_250[7] = '\0';
        local_250[8] = '\0';
        local_250[9] = '\0';
        local_250[10] = '\0';
        local_250[0xb] = '\0';
        local_250[0xc] = '\0';
        local_250[0xd] = '\0';
        local_250[0xe] = '\0';
        local_250[0xf] = '\0';
        local_250[0x10] = '\0';
        local_250[0x11] = '\0';
        local_250[0x12] = '\0';
        local_250[0x13] = '\0';
        local_250[0x14] = '\0';
        local_250[0x15] = '\0';
        local_250[0x16] = '\0';
        local_250[0x17] = '\0';
        local_250[0x18] = '\0';
        local_250[0x19] = '\0';
        local_250[0x1a] = '\0';
        local_250[0x1b] = '\0';
        local_250[0x1c] = '\0';
        local_250[0x1d] = '\0';
        local_250[0x1e] = '\0';
        local_250[0x1f] = '\0';
        local_250[0x20] = '\0';
        local_250[0x21] = '\0';
        local_250[0x22] = '\0';
        local_250[0x30] = '\0';
        local_250[0x31] = '\0';
        local_250[0x32] = '\0';
        local_250[0x33] = '\0';
        local_250[0x34] = '\0';
        local_250[0x35] = '\0';
        local_250[0x36] = '\0';
        local_250[0x37] = '\0';
        local_250[0x38] = '\0';
        local_250[0x39] = '\0';
        local_250[0x3a] = '\0';
        local_250[0x3b] = '\0';
        local_250[0x3c] = '\0';
        local_250[0x3d] = '\0';
        local_250[0x3e] = '\0';
        local_250[0x3f] = '\0';
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)&local_2c8,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_2c8,&local_290);
        snprintf(local_250,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_290.tm_year + 0x76c,
                 local_290.tm_mon + 1,local_290.tm_mday,local_290.tm_hour,local_290.tm_min,
                 local_290.tm_sec,CONCAT44(local_2c8.tm_mday,local_2c8.tm_hour) / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : Sent \'call-setup\' status indicator...\n%s",local_250,
                "goc Stack","");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : Sent \'call-setup\' status indicator...\n",
                 local_250,"goc Stack");
        printf_file_limit_size(acStack_200);
      }
      if (*(char *)(lVar3 + lVar11 * 0x80 + 0x9f) != '\0') {
        hfg_connect_sco(param_1);
        cVar5 = ap_is_log_enable();
        if ((cVar5 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
          local_250[0x23] = '\0';
          local_250[0x24] = '\0';
          local_250[0x25] = '\0';
          local_250[0x26] = '\0';
          local_250[0x27] = '\0';
          local_250[0x28] = '\0';
          local_250[0x29] = '\0';
          local_250[0x2a] = '\0';
          local_250[0x2b] = '\0';
          local_250[0x2c] = '\0';
          local_250[0x2d] = '\0';
          local_250[0x2e] = '\0';
          local_250[0x2f] = '\0';
          local_250[0] = '\0';
          local_250[1] = '\0';
          local_250[2] = '\0';
          local_250[3] = '\0';
          local_250[4] = '\0';
          local_250[5] = '\0';
          local_250[6] = '\0';
          local_250[7] = '\0';
          local_250[8] = '\0';
          local_250[9] = '\0';
          local_250[10] = '\0';
          local_250[0xb] = '\0';
          local_250[0xc] = '\0';
          local_250[0xd] = '\0';
          local_250[0xe] = '\0';
          local_250[0xf] = '\0';
          local_250[0x10] = '\0';
          local_250[0x11] = '\0';
          local_250[0x12] = '\0';
          local_250[0x13] = '\0';
          local_250[0x14] = '\0';
          local_250[0x15] = '\0';
          local_250[0x16] = '\0';
          local_250[0x17] = '\0';
          local_250[0x18] = '\0';
          local_250[0x19] = '\0';
          local_250[0x1a] = '\0';
          local_250[0x1b] = '\0';
          local_250[0x1c] = '\0';
          local_250[0x1d] = '\0';
          local_250[0x1e] = '\0';
          local_250[0x1f] = '\0';
          local_250[0x20] = '\0';
          local_250[0x21] = '\0';
          local_250[0x22] = '\0';
          local_250[0x30] = '\0';
          local_250[0x31] = '\0';
          local_250[0x32] = '\0';
          local_250[0x33] = '\0';
          local_250[0x34] = '\0';
          local_250[0x35] = '\0';
          local_250[0x36] = '\0';
          local_250[0x37] = '\0';
          local_250[0x38] = '\0';
          local_250[0x39] = '\0';
          local_250[0x3a] = '\0';
          local_250[0x3b] = '\0';
          local_250[0x3c] = '\0';
          local_250[0x3d] = '\0';
          local_250[0x3e] = '\0';
          local_250[0x3f] = '\0';
          memset(acStack_200,0,0x200);
          gettimeofday((timeval *)&local_2c8,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_2c8,&local_290);
          snprintf(local_250,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_290.tm_year + 0x76c,
                   local_290.tm_mon + 1,local_290.tm_mday,local_290.tm_hour,local_290.tm_min,
                   local_290.tm_sec,CONCAT44(local_2c8.tm_mday,local_2c8.tm_hour) / 1000);
          fprintf(_stdout,
                  "[%s]: [I][%s] : Inband ringing is enabled, sent audio open request...\n%s",
                  local_250,"goc Stack","");
          snprintf(acStack_200,0x200,
                   "[%s]: [I][%s] : Inband ringing is enabled, sent audio open request...\n",
                   local_250,"goc Stack");
          printf_file_limit_size(acStack_200);
        }
      }
      puVar9 = (undefined2 *)CsrPmemAlloc(0x28);
      *puVar9 = 0xc;
      *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(lVar3 + lVar11 * 0x80 + 0x88);
      puVar9[4] = 4;
      *(undefined1 *)(puVar9 + 5) = 0xff;
      uVar10 = StringDup(param_2);
      *(undefined8 *)(puVar9 + 8) = uVar10;
      uVar10 = StringDup(lVar3 + 0x7a3);
      *(undefined8 *)(puVar9 + 0xc) = uVar10;
      *(undefined1 *)(puVar9 + 0x10) = 0x91;
      CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar9);
      return 1;
    }
    *(undefined1 *)(lVar1 + 0x1f2) = 5;
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
      local_250[0x23] = '\0';
      local_250[0x24] = '\0';
      local_250[0x25] = '\0';
      local_250[0x26] = '\0';
      local_250[0x27] = '\0';
      local_250[0x28] = '\0';
      local_250[0x29] = '\0';
      local_250[0x2a] = '\0';
      local_250[0x2b] = '\0';
      local_250[0x2c] = '\0';
      local_250[0x2d] = '\0';
      local_250[0x2e] = '\0';
      local_250[0x2f] = '\0';
      local_250[0] = '\0';
      local_250[1] = '\0';
      local_250[2] = '\0';
      local_250[3] = '\0';
      local_250[4] = '\0';
      local_250[5] = '\0';
      local_250[6] = '\0';
      local_250[7] = '\0';
      local_250[8] = '\0';
      local_250[9] = '\0';
      local_250[10] = '\0';
      local_250[0xb] = '\0';
      local_250[0xc] = '\0';
      local_250[0xd] = '\0';
      local_250[0xe] = '\0';
      local_250[0xf] = '\0';
      local_250[0x10] = '\0';
      local_250[0x11] = '\0';
      local_250[0x12] = '\0';
      local_250[0x13] = '\0';
      local_250[0x14] = '\0';
      local_250[0x15] = '\0';
      local_250[0x16] = '\0';
      local_250[0x17] = '\0';
      local_250[0x18] = '\0';
      local_250[0x19] = '\0';
      local_250[0x1a] = '\0';
      local_250[0x1b] = '\0';
      local_250[0x1c] = '\0';
      local_250[0x1d] = '\0';
      local_250[0x1e] = '\0';
      local_250[0x1f] = '\0';
      local_250[0x20] = '\0';
      local_250[0x21] = '\0';
      local_250[0x22] = '\0';
      local_250[0x30] = '\0';
      local_250[0x31] = '\0';
      local_250[0x32] = '\0';
      local_250[0x33] = '\0';
      local_250[0x34] = '\0';
      local_250[0x35] = '\0';
      local_250[0x36] = '\0';
      local_250[0x37] = '\0';
      local_250[0x38] = '\0';
      local_250[0x39] = '\0';
      local_250[0x3a] = '\0';
      local_250[0x3b] = '\0';
      local_250[0x3c] = '\0';
      local_250[0x3d] = '\0';
      local_250[0x3e] = '\0';
      local_250[0x3f] = '\0';
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)&local_2c8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2c8,&local_290);
      snprintf(local_250,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_290.tm_year + 0x76c,
               local_290.tm_mon + 1,local_290.tm_mday,local_290.tm_hour,local_290.tm_min,
               local_290.tm_sec,CONCAT44(local_2c8.tm_mday,local_2c8.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : New waiting call (from %s) added (index %i)\n%s",local_250,
              "goc Stack",param_2,uVar6,"");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : New waiting call (from %s) added (index %i)\n",
               local_250,"goc Stack",param_2,uVar6);
      printf_file_limit_size(acStack_200);
    }
    puVar9 = (undefined2 *)CsrPmemAlloc(0x20);
    *puVar9 = 0xd;
    *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(lVar3 + lVar11 * 0x80 + 0x88);
    uVar10 = StringDup(param_2);
    *(undefined8 *)(puVar9 + 4) = uVar10;
    uVar10 = StringDup(lVar3 + 0x7a3);
    *(undefined8 *)(puVar9 + 8) = uVar10;
    *(undefined1 *)(puVar9 + 0xc) = 0x91;
    CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar9);
    builtin_strncpy(local_250,"Sent call waiting notification...\n",0x23);
    puVar9 = (undefined2 *)CsrPmemAlloc(0xc);
    uVar4 = CSR_BT_HFG_IFACEQUEUE;
    *puVar9 = 0x17;
    *(undefined4 *)(puVar9 + 2) = 0xffffffff;
    *(undefined1 *)(puVar9 + 4) = 3;
    *(undefined1 *)((long)puVar9 + 9) = 1;
    CsrSchedMessagePut(uVar4,0x10d,puVar9);
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
      local_290.tm_sec = 0;
      local_290.tm_min = 0;
      local_290.tm_hour = 0;
      local_290.tm_mday = 0;
      local_290.tm_mon = 0;
      local_290.tm_year = 0;
      local_290.tm_wday = 0;
      local_290.tm_yday = 0;
      local_290.tm_isdst = 0;
      local_290._36_4_ = 0;
      local_290.tm_gmtoff = 0;
      local_290.tm_zone = (char *)0x0;
      uStack_258 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_2d8,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_2d8.tv_sec,&local_2c8);
      snprintf((char *)&local_290,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2c8.tm_year + 0x76c,local_2c8.tm_mon + 1,local_2c8.tm_mday,local_2c8.tm_hour,
               local_2c8.tm_min,local_2c8.tm_sec,tStack_2d8.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : Sent \'call-setup\' status indicator...%s",(char *)&local_290
              ,"goc Stack","\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : Sent \'call-setup\' status indicator...",
               (char *)&local_290,"goc Stack");
      printf_file_limit_size(acStack_200);
    }
  }
  return 1;
}

