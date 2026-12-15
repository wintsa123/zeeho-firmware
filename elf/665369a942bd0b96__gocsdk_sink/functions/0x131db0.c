// 功能：功能未能确认；可见对 addr_to_str、gettimeofday 的调用。
// rea decompile_all
// name: FUN_00131db0
// address: 0x131db0
// body: available
// range: 0x131db0-0x1324bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1324bc to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00131db0(undefined4 param_1,int param_2,uint param_3,undefined8 param_4,undefined8 param_5,
                 long param_6,void *param_7,int param_8,byte param_9)

{
  char *__src;
  char cVar1;
  int iVar2;
  byte *pbVar4;
  byte *pbVar3;
  size_t sVar5;
  uint param5;
  int iVar6;
  byte *pbVar7;
  long lVar8;
  long lVar9;
  timeval tStack_e18;
  tm local_e08;
  char local_dd0 [24];
  undefined8 local_db8;
  undefined8 uStack_db0;
  undefined4 local_da8;
  char local_da0 [16];
  ulong local_d90;
  undefined8 uStack_d88;
  undefined8 local_d80;
  undefined8 uStack_d78;
  undefined8 local_d70;
  undefined8 uStack_d68;
  char acStack_d60 [336];
  char acStack_c10 [1024];
  char local_810 [2056];
  long local_8;
  
  param5 = (uint)param_9;
  local_8 = ___stack_chk_guard;
  local_db8 = 0;
  uStack_db0 = 0;
  local_da8 = 0;
  memset(acStack_c10,0,0x400);
  memset(acStack_d60,0,0x14c);
  addr_to_str(&local_db8,param_4);
  cVar1 = FUN_0011d214();
  if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
    local_da0[0] = '\0';
    local_da0[1] = '\0';
    local_da0[2] = '\0';
    local_da0[3] = '\0';
    local_da0[4] = '\0';
    local_da0[5] = '\0';
    local_da0[6] = '\0';
    local_da0[7] = '\0';
    local_da0[8] = '\0';
    local_da0[9] = '\0';
    local_da0[10] = '\0';
    local_da0[0xb] = '\0';
    local_da0[0xc] = '\0';
    local_da0[0xd] = '\0';
    local_da0[0xe] = '\0';
    local_da0[0xf] = '\0';
    local_d90 = 0;
    uStack_d88 = 0;
    local_d80 = 0;
    uStack_d78 = 0;
    local_d70 = 0;
    uStack_d68 = 0;
    memset(local_810,0,0x200);
    gettimeofday(&tStack_e18,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_e18.tv_sec,&local_e08);
    snprintf(local_da0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_e08.tm_year + 0x76c,
             local_e08.tm_mon + 1,local_e08.tm_mday,local_e08.tm_hour,local_e08.tm_min,
             local_e08.tm_sec,tStack_e18.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s  ] : type:%d,rssi:%d,cod:%06X svc_cnt:%d%s",local_da0,"goc App",
            param_2,param5,param_3,param_8,"\n");
    snprintf(local_810,0x200,"[%s]: [I][%s  ] : type:%d,rssi:%d,cod:%06X svc_cnt:%d",local_da0,
             "goc App",param_2,param5,param_3,param_8);
    printf_file_limit_size(local_810);
  }
  if ((param_2 - 2U & 0xfffffffd) == 0) {
    if ((param_6 == 0 || param_7 == (void *)0x0) || (param_8 < 1)) {
      cVar1 = FUN_0011d214();
      if ((cVar1 != '\0') && (iVar2 = get_log_level(), 0 < iVar2)) {
        local_da0[0] = '\0';
        local_da0[1] = '\0';
        local_da0[2] = '\0';
        local_da0[3] = '\0';
        local_da0[4] = '\0';
        local_da0[5] = '\0';
        local_da0[6] = '\0';
        local_da0[7] = '\0';
        local_da0[8] = '\0';
        local_da0[9] = '\0';
        local_da0[10] = '\0';
        local_da0[0xb] = '\0';
        local_da0[0xc] = '\0';
        local_da0[0xd] = '\0';
        local_da0[0xe] = '\0';
        local_da0[0xf] = '\0';
        local_d90 = 0;
        uStack_d88 = 0;
        local_d80 = 0;
        uStack_d78 = 0;
        local_d70 = 0;
        uStack_d68 = 0;
        memset(local_810,0,0x200);
        gettimeofday(&tStack_e18,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_e18.tv_sec,&local_e08);
        snprintf(local_da0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_e08.tm_year + 0x76c,
                 local_e08.tm_mon + 1,local_e08.tm_mday,local_e08.tm_hour,local_e08.tm_min,
                 local_e08.tm_sec,tStack_e18.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s  ] : svc_cnt=%d servicelist=%p%s",local_da0,"goc App",param_8,
                param_7,"\n");
        snprintf(local_810,0x200,"[%s]: [E][%s  ] : svc_cnt=%d servicelist=%p",local_da0,"goc App",
                 param_8,param_7);
        printf_file_limit_size(local_810);
      }
    }
    else {
      lVar9 = 0;
      iVar2 = param_8;
      do {
        while (*(byte *)(param_6 + lVar9) < 2) {
          lVar8 = lVar9 * 8;
          lVar9 = lVar9 + 1;
          iVar2 = iVar2 - (uint)(*(long *)((long)param_7 + lVar8) != 0);
          if (param_8 <= (int)lVar9) goto LAB_00131ee4;
        }
        if ((*(byte *)(param_6 + lVar9) == 2) &&
           (pbVar7 = *(byte **)((long)param_7 + lVar9 * 8), pbVar7 != (byte *)0x0)) {
          iVar6 = 0;
          pbVar4 = pbVar7;
          do {
            pbVar3 = pbVar4 + 1;
            iVar6 = iVar6 + (uint)*pbVar4;
            pbVar4 = pbVar3;
          } while (pbVar3 != pbVar7 + 0x10);
          if (iVar6 == 0) {
            local_810[0x20] = 0;
            lVar8 = 0;
            local_810[0] = '\0';
            local_810[1] = '\0';
            local_810[2] = '\0';
            local_810[3] = '\0';
            local_810[4] = '\0';
            local_810[5] = '\0';
            local_810[6] = '\0';
            local_810[7] = '\0';
            local_810[8] = '\0';
            local_810[9] = '\0';
            local_810[10] = '\0';
            local_810[0xb] = '\0';
            local_810[0xc] = '\0';
            local_810[0xd] = '\0';
            local_810[0xe] = '\0';
            local_810[0xf] = '\0';
            local_810[0x10] = '\0';
            local_810[0x11] = '\0';
            local_810[0x12] = '\0';
            local_810[0x13] = '\0';
            local_810[0x14] = '\0';
            local_810[0x15] = '\0';
            local_810[0x16] = '\0';
            local_810[0x17] = '\0';
            local_810[0x18] = '\0';
            local_810[0x19] = '\0';
            local_810[0x1a] = '\0';
            local_810[0x1b] = '\0';
            local_810[0x1c] = '\0';
            local_810[0x1d] = '\0';
            local_810[0x1e] = '\0';
            local_810[0x1f] = '\0';
            while( true ) {
              sVar5 = strlen(local_810);
              pbVar7 = pbVar7 + lVar8;
              lVar8 = lVar8 + 1;
              sprintf(local_810 + sVar5,"%02X",(ulong)*pbVar7);
              if (lVar8 == 0x10) break;
              pbVar7 = *(byte **)((long)param_7 + lVar9 * 8);
            }
            iVar2 = iVar2 + -1;
          }
          else {
            lVar8 = 0;
            while( true ) {
              sVar5 = strlen(acStack_d60);
              pbVar7 = pbVar7 + lVar8;
              lVar8 = lVar8 + 1;
              sprintf(acStack_d60 + sVar5,"%02X",(ulong)*pbVar7);
              if (lVar8 == 0x10) break;
              pbVar7 = *(byte **)((long)param_7 + lVar9 * 8);
            }
          }
        }
        lVar9 = lVar9 + 1;
      } while ((int)lVar9 < param_8);
LAB_00131ee4:
      param_8 = iVar2;
    }
    iVar2 = snprintf(acStack_c10,0x400,"%02d%s",param_8,acStack_d60);
    cVar1 = FUN_0011d214(iVar2);
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
      local_da0[0] = '\0';
      local_da0[1] = '\0';
      local_da0[2] = '\0';
      local_da0[3] = '\0';
      local_da0[4] = '\0';
      local_da0[5] = '\0';
      local_da0[6] = '\0';
      local_da0[7] = '\0';
      local_da0[8] = '\0';
      local_da0[9] = '\0';
      local_da0[10] = '\0';
      local_da0[0xb] = '\0';
      local_da0[0xc] = '\0';
      local_da0[0xd] = '\0';
      local_da0[0xe] = '\0';
      local_da0[0xf] = '\0';
      local_d90 = 0;
      uStack_d88 = 0;
      local_d80 = 0;
      uStack_d78 = 0;
      local_d70 = 0;
      uStack_d68 = 0;
      memset(local_810,0,0x200);
      gettimeofday(&tStack_e18,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_e18.tv_sec,&local_e08);
      snprintf(local_da0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_e08.tm_year + 0x76c,
               local_e08.tm_mon + 1,local_e08.tm_mday,local_e08.tm_hour,local_e08.tm_min,
               local_e08.tm_sec,tStack_e18.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : uuid buf:%s%s",local_da0,"goc App",acStack_c10,"\n");
      snprintf(local_810,0x200,"[%s]: [I][%s  ] : uuid buf:%s",local_da0,"goc App",acStack_c10);
      printf_file_limit_size(local_810);
    }
    local_dd0[0] = '\0';
    local_dd0[1] = '\0';
    local_dd0[2] = '\0';
    local_dd0[3] = '\0';
    local_dd0[4] = '\0';
    local_dd0[5] = '\0';
    local_dd0[6] = '\0';
    local_dd0[7] = '\0';
    local_dd0[8] = '\0';
    local_dd0[9] = '\0';
    local_dd0[10] = '\0';
    local_dd0[0xb] = '\0';
    local_dd0[0xc] = '\0';
    local_dd0[0xd] = '\0';
    local_dd0[0xe] = '\0';
    local_dd0[0xf] = '\0';
    local_dd0[0x10] = 0;
    snprintf(local_dd0,0x11,"%06X",(ulong)param_3);
    local_d90 = local_d90 & 0xffffffffffffff00;
    local_da0[0] = '\0';
    local_da0[1] = '\0';
    local_da0[2] = '\0';
    local_da0[3] = '\0';
    local_da0[4] = '\0';
    local_da0[5] = '\0';
    local_da0[6] = '\0';
    local_da0[7] = '\0';
    local_da0[8] = '\0';
    local_da0[9] = '\0';
    local_da0[10] = '\0';
    local_da0[0xb] = '\0';
    local_da0[0xc] = '\0';
    local_da0[0xd] = '\0';
    local_da0[0xe] = '\0';
    local_da0[0xf] = '\0';
    snprintf(local_da0,0x11,"%02X",(ulong)param5);
    __src = DAT_0029c118;
    if ((DAT_0029c118 != (char *)0x0) && (*DAT_0029c118 != '\0')) {
      memset(local_810,0,0x802);
      strcpy(local_810,__src);
      FUN_0012c300(local_810,"index",param_1);
      FUN_0012c300(local_810,&LAB_00207638,param_2);
      FUN_0012cb4c(local_810,&DAT_00207d28,acStack_c10);
      FUN_0012cb4c(local_810,&LAB_002079a8,param_5);
      FUN_0012cb4c(local_810,&DAT_00207f58,local_dd0);
      FUN_0012cb4c(local_810,&DAT_00207538,&local_db8);
      FUN_0012cb4c(local_810,&LAB_00207e38,local_da0);
      FUN_00128824(local_810);
    }
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

