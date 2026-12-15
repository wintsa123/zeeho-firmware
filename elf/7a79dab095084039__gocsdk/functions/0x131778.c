// 功能：功能未能确认；可见对 addr_to_str、gettimeofday 的调用。
// rea decompile_all
// name: FUN_00131778
// address: 0x131778
// body: available
// range: 0x131778-0x131e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x131e9c to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00131778(undefined4 param_1,int param_2,uint param_3,undefined8 param_4,undefined8 param_5,
                 byte *param_6,void *param_7,int param_8,byte param_9)

{
  char *__src;
  char cVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar5;
  byte *pbVar4;
  size_t sVar6;
  uint param5;
  byte *pbVar7;
  long lVar8;
  long lVar9;
  int local_e28;
  timeval tStack_e18;
  tm local_e08;
  undefined8 local_dd0;
  undefined8 uStack_dc8;
  undefined1 local_dc0;
  undefined8 local_db8;
  undefined8 uStack_db0;
  undefined4 local_da8;
  undefined8 local_da0;
  undefined8 uStack_d98;
  ulong local_d90;
  undefined8 uStack_d88;
  undefined8 local_d80;
  undefined8 uStack_d78;
  undefined8 local_d70;
  undefined8 uStack_d68;
  char acStack_d60 [336];
  char acStack_c10 [1024];
  undefined8 local_810;
  undefined8 uStack_808;
  undefined8 local_800;
  undefined8 uStack_7f8;
  undefined1 local_7f0;
  long local_8;
  
  param5 = (uint)param_9;
  local_8 = ___stack_chk_guard;
  local_db8 = 0;
  uStack_db0 = 0;
  local_da8 = 0;
  memset(acStack_c10,0,0x400);
  memset(acStack_d60,0,0x14c);
  addr_to_str(&local_db8,param_4);
  cVar1 = FUN_0011c9d4();
  if ((cVar1 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
    local_da0 = 0;
    uStack_d98 = 0;
    local_d90 = 0;
    uStack_d88 = 0;
    local_d80 = 0;
    uStack_d78 = 0;
    local_d70 = 0;
    uStack_d68 = 0;
    memset(&local_810,0,0x200);
    gettimeofday(&tStack_e18,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_e18.tv_sec,&local_e08);
    snprintf((char *)&local_da0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_e08.tm_year + 0x76c
             ,local_e08.tm_mon + 1,local_e08.tm_mday,local_e08.tm_hour,local_e08.tm_min,
             local_e08.tm_sec,tStack_e18.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s  ] : type:%d,rssi:%d,cod:%06X svc_cnt:%d%s",(char *)&local_da0,
            "goc App",param_2,param5,param_3,param_8,"\n");
    snprintf((char *)&local_810,0x200,"[%s]: [I][%s  ] : type:%d,rssi:%d,cod:%06X svc_cnt:%d",
             (char *)&local_da0,"goc App",param_2,param5,param_3,param_8);
    printf_file_limit_size(&local_810);
  }
  if (param_2 == 2) {
    local_e28 = param_8;
    if ((param_6 != (byte *)0x0 && param_7 != (void *)0x0) && (0 < param_8)) {
      lVar9 = 0;
      bVar2 = *param_6;
      if (bVar2 < 2) goto LAB_00131a18;
      do {
        if ((bVar2 == 2) && (pbVar7 = *(byte **)((long)param_7 + lVar9 * 8), pbVar7 != (byte *)0x0))
        {
          iVar3 = 0;
          pbVar5 = pbVar7;
          do {
            pbVar4 = pbVar5 + 1;
            iVar3 = iVar3 + (uint)*pbVar5;
            pbVar5 = pbVar4;
          } while (pbVar4 != pbVar7 + 0x10);
          if (iVar3 == 0) {
            local_7f0 = 0;
            lVar8 = 0;
            local_810 = 0;
            uStack_808 = 0;
            local_800 = 0;
            uStack_7f8 = 0;
            while( true ) {
              sVar6 = strlen((char *)&local_810);
              pbVar7 = pbVar7 + lVar8;
              lVar8 = lVar8 + 1;
              sprintf((char *)((long)&local_810 + sVar6),"%02X",(ulong)*pbVar7);
              if (lVar8 == 0x10) break;
              pbVar7 = *(byte **)((long)param_7 + lVar9 * 8);
            }
            local_e28 = local_e28 + -1;
          }
          else {
            lVar8 = 0;
            while( true ) {
              sVar6 = strlen(acStack_d60);
              pbVar7 = pbVar7 + lVar8;
              lVar8 = lVar8 + 1;
              sprintf(acStack_d60 + sVar6,"%02X",(ulong)*pbVar7);
              if (lVar8 == 0x10) break;
              pbVar7 = *(byte **)((long)param_7 + lVar9 * 8);
            }
          }
        }
        lVar9 = lVar9 + 1;
        iVar3 = (int)lVar9;
        while( true ) {
          if (param_8 <= iVar3) goto LAB_00131a40;
          bVar2 = param_6[lVar9];
          if (1 < bVar2) break;
LAB_00131a18:
          lVar8 = lVar9 * 8;
          lVar9 = lVar9 + 1;
          iVar3 = (int)lVar9;
          local_e28 = local_e28 - (uint)(*(long *)((long)param_7 + lVar8) != 0);
        }
      } while( true );
    }
    cVar1 = FUN_0011c9d4();
    if ((cVar1 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
      local_da0 = 0;
      uStack_d98 = 0;
      local_d90 = 0;
      uStack_d88 = 0;
      local_d80 = 0;
      uStack_d78 = 0;
      local_d70 = 0;
      uStack_d68 = 0;
      memset(&local_810,0,0x200);
      gettimeofday(&tStack_e18,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_e18.tv_sec,&local_e08);
      snprintf((char *)&local_da0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_e08.tm_year + 0x76c,local_e08.tm_mon + 1,local_e08.tm_mday,local_e08.tm_hour,
               local_e08.tm_min,local_e08.tm_sec,tStack_e18.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s  ] : svc_cnt=%d servicelist=%p%s",(char *)&local_da0,"goc App",
              param_8,param_7,"\n");
      snprintf((char *)&local_810,0x200,"[%s]: [E][%s  ] : svc_cnt=%d servicelist=%p",
               (char *)&local_da0,"goc App",param_8,param_7);
      printf_file_limit_size(&local_810);
    }
LAB_00131a40:
    iVar3 = snprintf(acStack_c10,0x400,"%02d%s",local_e28,acStack_d60);
    cVar1 = FUN_0011c9d4(iVar3);
    if ((cVar1 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
      local_da0 = 0;
      uStack_d98 = 0;
      local_d90 = 0;
      uStack_d88 = 0;
      local_d80 = 0;
      uStack_d78 = 0;
      local_d70 = 0;
      uStack_d68 = 0;
      memset(&local_810,0,0x200);
      gettimeofday(&tStack_e18,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_e18.tv_sec,&local_e08);
      snprintf((char *)&local_da0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_e08.tm_year + 0x76c,local_e08.tm_mon + 1,local_e08.tm_mday,local_e08.tm_hour,
               local_e08.tm_min,local_e08.tm_sec,tStack_e18.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : uuid buf:%s%s",(char *)&local_da0,"goc App",acStack_c10,
              "\n");
      snprintf((char *)&local_810,0x200,"[%s]: [I][%s  ] : uuid buf:%s",(char *)&local_da0,"goc App"
               ,acStack_c10);
      printf_file_limit_size(&local_810);
    }
    local_dd0 = 0;
    uStack_dc8 = 0;
    local_dc0 = 0;
    snprintf((char *)&local_dd0,0x11,"%06X",(ulong)param_3);
    local_d90 = local_d90 & 0xffffffffffffff00;
    local_da0 = 0;
    uStack_d98 = 0;
    snprintf((char *)&local_da0,0x11,"%02X",(ulong)param5);
    __src = DAT_00276460;
    if ((DAT_00276460 != (char *)0x0) && (*DAT_00276460 != '\0')) {
      memset(&local_810,0,0x802);
      strcpy((char *)&local_810,__src);
      FUN_0012bc30(&local_810,"index",param_1);
      FUN_0012bc30(&local_810,&LAB_002025e8,2);
      FUN_0012c4cc(&local_810,&DAT_00202cd0,acStack_c10);
      FUN_0012c4cc(&local_810,&LAB_00202950,param_5);
      FUN_0012c4cc(&local_810,&DAT_00202f00,&local_dd0);
      FUN_0012c4cc(&local_810,&DAT_002024e8,&local_db8);
      FUN_0012c4cc(&local_810,&LAB_00202de0,&local_da0);
      FUN_00127fb8(&local_810);
    }
  }
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

