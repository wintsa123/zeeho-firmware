// 功能：处理 HidhStatusInd。
// rea decompile_all
// name: handleHidhStatusInd
// address: 0x28dc78
// body: available
// range: 0x28dc78-0x28e4ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong handleHidhStatusInd(long param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  byte *pbVar12;
  ushort local_13aa;
  timeval tStack_13a8;
  tm local_1398;
  tm local_1360;
  undefined8 uStack_1328;
  undefined8 local_1320;
  undefined8 uStack_1318;
  undefined8 local_1310;
  undefined8 uStack_1308;
  undefined8 local_1300;
  undefined8 uStack_12f8;
  undefined8 local_12f0;
  undefined8 uStack_12e8;
  char acStack_1120 [4];
  char local_111c [256];
  byte *local_101c;
  short local_1014;
  undefined2 local_1012;
  uint local_1010;
  uint local_100c;
  uint local_1004;
  
  cVar5 = ap_is_log_enable();
  if ((cVar5 == '\0') || (iVar8 = get_log_level(), iVar8 < 2)) {
    bVar6 = *(byte *)(param_1 + 3);
  }
  else {
    local_1310 = 0;
    uStack_1308 = 0;
    local_1320 = 0;
    uStack_1318 = 0;
    local_1300 = 0;
    uStack_12f8 = 0;
    local_12f0 = 0;
    uStack_12e8 = 0;
    memset(acStack_1120,0,0x200);
    gettimeofday((timeval *)&local_1398,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_1398,&local_1360);
    snprintf((char *)&local_1320,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
             local_1360.tm_year + 0x76c,local_1360.tm_mon + 1,local_1360.tm_mday,local_1360.tm_hour,
             local_1360.tm_min,local_1360.tm_sec,
             CONCAT44(local_1398.tm_mday,local_1398.tm_hour) / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : %s deviceId:%d status:0x%X%s",(char *)&local_1320,"goc Stack",
            "handleHidhStatusInd",(uint)*(byte *)(param_1 + 2),(uint)*(byte *)(param_1 + 3),"\n");
    snprintf(acStack_1120,0x200,"[%s]: [I][%s] : %s deviceId:%d status:0x%X",(char *)&local_1320,
             "goc Stack","handleHidhStatusInd",(uint)*(byte *)(param_1 + 2),
             (uint)*(byte *)(param_1 + 3));
    printf_file_limit_size(acStack_1120);
    bVar6 = *(byte *)(param_1 + 3);
  }
  uVar10 = (ulong)bVar6;
  if (bVar6 == 2) {
    pbVar12 = *(byte **)(param_1 + 0x28);
    local_13aa = 0;
    uVar1 = *(ushort *)(param_1 + 0x20);
    if ((*pbVar12 & 0xf8) == 0x30) {
      FUN_0028bd84(pbVar12,&local_13aa);
      FUN_0028bd84(pbVar12,&local_13aa);
      FUN_0028bd84(pbVar12,&local_13aa);
      FUN_0028bd84(pbVar12,&local_13aa);
    }
    cVar5 = ap_is_log_enable();
    uVar7 = (uint)uVar1;
    if ((cVar5 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_1310 = 0;
      uStack_1308 = 0;
      local_1320 = 0;
      uStack_1318 = 0;
      local_1300 = 0;
      uStack_12f8 = 0;
      local_12f0 = 0;
      uStack_12e8 = 0;
      memset(acStack_1120,0,0x200);
      gettimeofday((timeval *)&local_1398,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_1398,&local_1360);
      snprintf((char *)&local_1320,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_1360.tm_year + 0x76c,local_1360.tm_mon + 1,local_1360.tm_mday,
               local_1360.tm_hour,local_1360.tm_min,local_1360.tm_sec,
               CONCAT44(local_1398.tm_mday,local_1398.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : rawHidSize:%d idx:%d%s",(char *)&local_1320,"goc Stack",uVar7
              ,(uint)local_13aa,"\n");
      snprintf(acStack_1120,0x200,"[%s]: [I][%s] : rawHidSize:%d idx:%d",(char *)&local_1320,
               "goc Stack",uVar7,(uint)local_13aa);
      printf_file_limit_size(acStack_1120);
    }
    uVar4 = local_13aa;
    if (local_13aa < uVar1) {
      lVar11 = *(long *)(param_1 + 8);
      uVar2 = *(ushort *)(lVar11 + 2);
      uVar3 = *(ushort *)(lVar11 + 4);
      bVar6 = *(byte *)(lVar11 + 9);
      cVar5 = ap_is_log_enable();
      if ((cVar5 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
        local_1310 = 0;
        uStack_1308 = 0;
        local_1320 = 0;
        uStack_1318 = 0;
        local_1300 = 0;
        uStack_12f8 = 0;
        local_12f0 = 0;
        uStack_12e8 = 0;
        memset(acStack_1120,0,0x200);
        gettimeofday((timeval *)&local_1398,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_1398,&local_1360);
        snprintf((char *)&local_1320,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_1360.tm_year + 0x76c,local_1360.tm_mon + 1,local_1360.tm_mday,
                 local_1360.tm_hour,local_1360.tm_min,local_1360.tm_sec,
                 CONCAT44(local_1398.tm_mday,local_1398.tm_hour) / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : Open uhid-cdev /dev/uhid\n%s",(char *)&local_1320,
                "goc Stack","");
        snprintf(acStack_1120,0x200,"[%s]: [I][%s] : Open uhid-cdev /dev/uhid\n",(char *)&local_1320
                 ,"goc Stack");
        printf_file_limit_size(acStack_1120);
      }
      DAT_006efcb8 = open("/dev/uhid",0x80002);
      if (DAT_006efcb8 < 0) {
        bVar6 = ap_is_log_enable();
        uVar10 = (ulong)bVar6;
        if ((bVar6 != 0) && (uVar10 = get_log_level(), 0 < (int)uVar10)) {
          local_1310 = 0;
          uStack_1308 = 0;
          local_1320 = 0;
          uStack_1318 = 0;
          local_1300 = 0;
          uStack_12f8 = 0;
          local_12f0 = 0;
          uStack_12e8 = 0;
          memset(acStack_1120,0,0x200);
          gettimeofday((timeval *)&local_1398,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_1398,&local_1360);
          snprintf((char *)&local_1320,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_1360.tm_year + 0x76c,local_1360.tm_mon + 1,local_1360.tm_mday,
                   local_1360.tm_hour,local_1360.tm_min,local_1360.tm_sec,
                   CONCAT44(local_1398.tm_mday,local_1398.tm_hour) / 1000);
          fprintf(_stderr,"[%s]: [E][%s] : Cannot open uhid-cdev /dev/uhid\n%s",(char *)&local_1320,
                  "goc Stack","");
          snprintf(acStack_1120,0x200,"[%s]: [E][%s] : Cannot open uhid-cdev /dev/uhid\n",
                   (char *)&local_1320,"goc Stack");
          uVar10 = printf_file_limit_size(acStack_1120);
        }
      }
      else {
        fwrite("Create uhid device\n",1,0x13,_stderr);
        memset(acStack_1120,0,0x111c);
        local_1010 = (uint)uVar2;
        local_100c = (uint)uVar3;
        local_1012 = 3;
        local_1004 = (uint)bVar6;
        builtin_strncpy(local_111c,"gocsdk-uhid-device",0x13);
        local_101c = pbVar12 + uVar4;
        local_1014 = uVar1 - uVar4;
        uVar10 = FUN_0028be60(DAT_006efcb8,acStack_1120);
        iVar8 = (int)uVar10;
        if (iVar8 != 0) {
          cVar5 = ap_is_log_enable();
          if ((cVar5 != '\0') && (iVar9 = get_log_level(), 0 < iVar9)) {
            local_1360.tm_sec = 0;
            local_1360.tm_min = 0;
            local_1360.tm_hour = 0;
            local_1360.tm_mday = 0;
            local_1360.tm_mon = 0;
            local_1360.tm_year = 0;
            local_1360.tm_wday = 0;
            local_1360.tm_yday = 0;
            local_1360.tm_isdst = 0;
            local_1360._36_4_ = 0;
            local_1360.tm_gmtoff = 0;
            local_1360.tm_zone = (char *)0x0;
            uStack_1328 = 0;
            memset(&local_1320,0,0x200);
            gettimeofday(&tStack_13a8,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_13a8.tv_sec,&local_1398);
            snprintf((char *)&local_1360,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_1398.tm_year + 0x76c,local_1398.tm_mon + 1,local_1398.tm_mday,
                     local_1398.tm_hour,local_1398.tm_min,local_1398.tm_sec,
                     tStack_13a8.tv_usec / 1000);
            fprintf(_stderr,"[%s]: [E][%s] : uhid_write ret=%d%s",(char *)&local_1360,"goc Stack",
                    iVar8,"\n");
            snprintf((char *)&local_1320,0x200,"[%s]: [E][%s] : uhid_write ret=%d",
                     (char *)&local_1360,"goc Stack",iVar8);
            printf_file_limit_size(&local_1320);
          }
          uVar7 = close(DAT_006efcb8);
          uVar10 = (ulong)uVar7;
        }
      }
    }
    else {
      bVar6 = ap_is_log_enable();
      uVar10 = (ulong)bVar6;
      if ((bVar6 != 0) && (uVar10 = get_log_level(), 0 < (int)uVar10)) {
        local_1310 = 0;
        uStack_1308 = 0;
        local_1320 = 0;
        uStack_1318 = 0;
        local_1300 = 0;
        uStack_12f8 = 0;
        local_12f0 = 0;
        uStack_12e8 = 0;
        memset(acStack_1120,0,0x200);
        gettimeofday((timeval *)&local_1398,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_1398,&local_1360);
        snprintf((char *)&local_1320,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_1360.tm_year + 0x76c,local_1360.tm_mon + 1,local_1360.tm_mday,
                 local_1360.tm_hour,local_1360.tm_min,local_1360.tm_sec,
                 CONCAT44(local_1398.tm_mday,local_1398.tm_hour) / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : rawHidSize:%d idx:%d%s",(char *)&local_1320,"goc Stack",
                (uint)uVar1,(uint)local_13aa,"\n");
        snprintf(acStack_1120,0x200,"[%s]: [E][%s] : rawHidSize:%d idx:%d",(char *)&local_1320,
                 "goc Stack",uVar7,(uint)local_13aa);
        uVar10 = printf_file_limit_size(acStack_1120);
      }
    }
  }
  return uVar10;
}

