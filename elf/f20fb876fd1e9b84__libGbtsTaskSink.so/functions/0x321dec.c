// 功能：功能未能确认；可见对 getIdConnection、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00321dec
// address: 0x321dec
// body: available
// range: 0x321dec-0x32429f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00321dec(long param_1,long param_2)

{
  long lVar1;
  undefined2 uVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined2 *puVar14;
  undefined1 uVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  char *pcVar18;
  timeval tStack_480;
  tm local_470;
  tm local_438;
  undefined8 uStack_400;
  char local_3f8 [32];
  undefined5 uStack_3d8;
  undefined1 uStack_3d3;
  undefined1 uStack_3d2;
  undefined1 local_3d1;
  char cStack_3d0;
  undefined4 uStack_3cf;
  undefined1 uStack_3cb;
  undefined1 uStack_3ca;
  undefined1 local_3c9;
  undefined5 uStack_3c8;
  undefined2 uStack_3c3;
  char acStack_3c1 [4];
  undefined2 uStack_3bd;
  undefined3 local_3bb;
  undefined5 uStack_3b8;
  char local_390 [33];
  undefined6 uStack_36f;
  undefined1 uStack_369;
  undefined7 uStack_368;
  undefined1 uStack_361;
  char local_360;
  undefined6 uStack_35f;
  undefined1 uStack_359;
  char acStack_358 [8];
  undefined7 local_350;
  undefined1 uStack_349;
  undefined7 uStack_348;
  char acStack_200 [512];
  
  puVar13 = (undefined4 *)getIdConnection(param_1,*(undefined4 *)(param_2 + 4));
  if (puVar13 == (undefined4 *)0x0) {
    builtin_strncpy(local_390,"Call handling command received fo",0x21);
    uStack_36f = 0x6e6b6e752072;
    uStack_369 = 0x6f;
    uStack_368 = 0x6e6e6f63206e77;
    uStack_361 = 0x65;
    local_360 = 'c';
    uStack_35f = 0xa6e6f6974;
  }
  cVar5 = ap_is_log_enable();
  if ((cVar5 != '\0') && (iVar10 = get_log_level(), 1 < iVar10)) {
    local_3f8[0] = '\0';
    local_3f8[1] = '\0';
    local_3f8[2] = '\0';
    local_3f8[3] = '\0';
    local_3f8[4] = '\0';
    local_3f8[5] = '\0';
    local_3f8[6] = '\0';
    local_3f8[7] = '\0';
    local_3f8[8] = '\0';
    local_3f8[9] = '\0';
    local_3f8[10] = '\0';
    local_3f8[0xb] = '\0';
    local_3f8[0xc] = '\0';
    local_3f8[0xd] = '\0';
    local_3f8[0xe] = '\0';
    local_3f8[0xf] = '\0';
    local_3f8[0x10] = '\0';
    local_3f8[0x11] = '\0';
    local_3f8[0x12] = '\0';
    local_3f8[0x13] = '\0';
    local_3f8[0x14] = '\0';
    local_3f8[0x15] = '\0';
    local_3f8[0x16] = '\0';
    local_3f8[0x17] = '\0';
    local_3f8[0x18] = '\0';
    local_3f8[0x19] = '\0';
    local_3f8[0x1a] = '\0';
    local_3f8[0x1b] = '\0';
    local_3f8[0x1c] = '\0';
    local_3f8[0x1d] = '\0';
    local_3f8[0x1e] = '\0';
    local_3f8[0x1f] = '\0';
    uStack_3d8 = 0;
    uStack_3d3 = 0;
    uStack_3d2 = 0;
    local_3d1 = 0;
    cStack_3d0 = '\0';
    uStack_3cf = 0;
    uStack_3cb = 0;
    uStack_3ca = 0;
    local_3c9 = 0;
    uStack_3c8 = 0;
    uStack_3c3 = 0;
    acStack_3c1[0] = '\0';
    acStack_3c1[1] = '\0';
    acStack_3c1[2] = '\0';
    acStack_3c1[3] = '\0';
    uStack_3bd = 0;
    local_3bb = 0;
    memset(acStack_200,0,0x200);
    gettimeofday((timeval *)&local_470,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_470,&local_438);
    snprintf(local_3f8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_438.tm_year + 0x76c,
             local_438.tm_mon + 1,local_438.tm_mday,local_438.tm_hour,local_438.tm_min,
             local_438.tm_sec,CONCAT44(local_470.tm_mday,local_470.tm_hour) / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : Call handling command received. Opcode %i, index %i\n%s",
            local_3f8,"goc Stack",(uint)*(byte *)(param_2 + 8),(uint)*(byte *)(param_2 + 9),"");
    snprintf(acStack_200,0x200,
             "[%s]: [I][%s] : Call handling command received. Opcode %i, index %i\n",local_3f8,
             "goc Stack",(uint)*(byte *)(param_2 + 8),(uint)*(byte *)(param_2 + 9));
    printf_file_limit_size(acStack_200);
  }
  cVar5 = callGetStatus(param_1,5);
  cVar6 = callGetStatus(param_1,0);
  bVar9 = *(byte *)(param_2 + 8);
  switch(bVar9) {
  case 0:
    cVar8 = '\0';
    builtin_strncpy(local_390 + 0x10,"mmand: Release al",0x11);
    uStack_36f = 0x646c6568206c;
    uStack_369 = 0x20;
    uStack_368 = 0xa736c6c6163;
    builtin_strncpy(local_390,"Call handling co",0x10);
    puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
    *puVar14 = 0xf;
    *(undefined4 *)(puVar14 + 2) = 0xffff;
    puVar14[4] = 0xffff;
    *(undefined1 *)(puVar14 + 5) = 0xff;
    CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
    bVar9 = callUnsetStatus(param_1,1);
    while (bVar9 != 0xff) {
      cVar8 = cVar8 + '\x01';
      sprintf(local_3f8,"Released held call (index %i)\n",(uint)bVar9);
      strcat(local_390,local_3f8);
      bVar9 = callUnsetStatus(param_1,1);
    }
    if (cVar8 != '\0') {
      puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
      *(undefined1 *)((long)puVar14 + 9) = 0;
      *puVar14 = 0x17;
      *(undefined4 *)(puVar14 + 2) = 0xffffffff;
      *(undefined1 *)(puVar14 + 4) = 4;
      CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
    }
    cVar8 = callGetStatus(param_1,0);
    if (cVar8 == -1) {
      puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
      *(undefined1 *)((long)puVar14 + 9) = 0;
      *puVar14 = 0x17;
      *(undefined4 *)(puVar14 + 2) = 0xffffffff;
      *(undefined1 *)(puVar14 + 4) = 2;
      CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
      cVar8 = ap_is_log_enable();
      if ((cVar8 != '\0') && (iVar10 = get_log_level(), 1 < iVar10)) {
        local_438.tm_sec = 0;
        local_438.tm_min = 0;
        local_438.tm_hour = 0;
        local_438.tm_mday = 0;
        local_438.tm_mon = 0;
        local_438.tm_year = 0;
        local_438.tm_wday = 0;
        local_438.tm_yday = 0;
        local_438.tm_isdst = 0;
        local_438._36_4_ = 0;
        local_438.tm_gmtoff = 0;
        local_438.tm_zone = (char *)0x0;
        uStack_400 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_480,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_480.tv_sec,&local_470);
        snprintf((char *)&local_438,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_470.tm_year + 0x76c,local_470.tm_mon + 1,local_470.tm_mday,local_470.tm_hour,
                 local_470.tm_min,local_470.tm_sec,tStack_480.tv_usec / 1000);
        fprintf(_stdout,
                "[%s]: [I][%s] : No more active/held calls - no-call-active indicator sent...\n%s",
                (char *)&local_438,"goc Stack","");
        snprintf(acStack_200,0x200,
                 "[%s]: [I][%s] : No more active/held calls - no-call-active indicator sent...\n",
                 (char *)&local_438,"goc Stack");
        printf_file_limit_size(acStack_200);
      }
    }
    uVar11 = callUnsetStatus(param_1,5);
    while ((uVar11 & 0xff) != 0xff) {
      sprintf(local_3f8,"Rejected waiting call (index %i)\n",uVar11 & 0xff);
      strcat(local_390,local_3f8);
      uVar11 = callUnsetStatus(param_1,5);
    }
    break;
  case 1:
    local_350 = 0x636e6920726f20;
    uStack_349 = 0x6f;
    uStack_348 = 0xa2e676e696d;
    builtin_strncpy(local_390,"Call handling command: Release ac",0x21);
    uStack_36f = 0x632065766974;
    uStack_369 = 0x61;
    uStack_368 = 0x636361202c6c6c;
    uStack_361 = 0x65;
    local_360 = 'p';
    uStack_35f = 0x646c65682074;
    uStack_359 = 0x2c;
    builtin_strncpy(acStack_358," waiting",8);
    puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
    *puVar14 = 0xf;
    *(undefined4 *)(puVar14 + 2) = 0xffff;
    puVar14[4] = 0xffff;
    *(undefined1 *)(puVar14 + 5) = 0xff;
    CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
    cVar8 = ap_is_log_enable();
    if ((cVar8 != '\0') && (iVar10 = get_log_level(), 1 < iVar10)) {
      local_3f8[0] = '\0';
      local_3f8[1] = '\0';
      local_3f8[2] = '\0';
      local_3f8[3] = '\0';
      local_3f8[4] = '\0';
      local_3f8[5] = '\0';
      local_3f8[6] = '\0';
      local_3f8[7] = '\0';
      local_3f8[8] = '\0';
      local_3f8[9] = '\0';
      local_3f8[10] = '\0';
      local_3f8[0xb] = '\0';
      local_3f8[0xc] = '\0';
      local_3f8[0xd] = '\0';
      local_3f8[0xe] = '\0';
      local_3f8[0xf] = '\0';
      local_3f8[0x10] = '\0';
      local_3f8[0x11] = '\0';
      local_3f8[0x12] = '\0';
      local_3f8[0x13] = '\0';
      local_3f8[0x14] = '\0';
      local_3f8[0x15] = '\0';
      local_3f8[0x16] = '\0';
      local_3f8[0x17] = '\0';
      local_3f8[0x18] = '\0';
      local_3f8[0x19] = '\0';
      local_3f8[0x1a] = '\0';
      local_3f8[0x1b] = '\0';
      local_3f8[0x1c] = '\0';
      local_3f8[0x1d] = '\0';
      local_3f8[0x1e] = '\0';
      local_3f8[0x1f] = '\0';
      uStack_3d8 = 0;
      uStack_3d3 = 0;
      uStack_3d2 = 0;
      local_3d1 = 0;
      cStack_3d0 = '\0';
      uStack_3cf = 0;
      uStack_3cb = 0;
      uStack_3ca = 0;
      local_3c9 = 0;
      uStack_3c8 = 0;
      uStack_3c3 = 0;
      acStack_3c1[0] = '\0';
      acStack_3c1[1] = '\0';
      acStack_3c1[2] = '\0';
      acStack_3c1[3] = '\0';
      uStack_3bd = 0;
      local_3bb = 0;
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)&local_470,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_470,&local_438);
      snprintf(local_3f8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_438.tm_year + 0x76c,
               local_438.tm_mon + 1,local_438.tm_mday,local_438.tm_hour,local_438.tm_min,
               local_438.tm_sec,CONCAT44(local_470.tm_mday,local_470.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : Sent call handling response...\n%s",local_3f8,"goc Stack","")
      ;
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : Sent call handling response...\n",local_3f8,
               "goc Stack");
      printf_file_limit_size(acStack_200);
    }
    uVar11 = callUnsetStatus(param_1,0);
    while ((uVar11 & 0xff) != 0xff) {
      sprintf(local_3f8,"Released active call (index %i)\n",uVar11 & 0xff);
      strcat(local_390,local_3f8);
      uVar11 = callUnsetStatus(param_1,0);
    }
    bVar9 = callChangeStatus(param_1,1,0);
    if (bVar9 == 0xff) {
      uVar11 = callChangeStatus(param_1,5,0);
      if ((uVar11 & 0xff) == 0xff) {
        bVar9 = callChangeStatus(param_1,4,0);
        if (bVar9 == 0xff) {
          if (cVar6 == -1) break;
          puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
          uVar17 = 0xffffffff;
          uVar15 = 2;
        }
        else {
          cVar8 = ap_is_log_enable();
          if ((cVar8 != '\0') && (iVar10 = get_log_level(), 1 < iVar10)) {
            local_438.tm_sec = 0;
            local_438.tm_min = 0;
            local_438.tm_hour = 0;
            local_438.tm_mday = 0;
            local_438.tm_mon = 0;
            local_438.tm_year = 0;
            local_438.tm_wday = 0;
            local_438.tm_yday = 0;
            local_438.tm_isdst = 0;
            local_438._36_4_ = 0;
            local_438.tm_gmtoff = 0;
            local_438.tm_zone = (char *)0x0;
            uStack_400 = 0;
            memset(acStack_200,0,0x200);
            gettimeofday(&tStack_480,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_480.tv_sec,&local_470);
            snprintf((char *)&local_438,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_470.tm_year + 0x76c,local_470.tm_mon + 1,local_470.tm_mday,
                     local_470.tm_hour,local_470.tm_min,local_470.tm_sec,tStack_480.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s] : Incoming call set as active (index %i)\n%s",
                    (char *)&local_438,"goc Stack",(uint)bVar9,"");
            snprintf(acStack_200,0x200,"[%s]: [I][%s] : Incoming call set as active (index %i)\n",
                     (char *)&local_438,"goc Stack",(uint)bVar9);
            printf_file_limit_size(acStack_200);
          }
          puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
          uVar17 = 0xffffffff;
          uVar15 = 3;
        }
LAB_00322f80:
        *puVar14 = 0x17;
        *(undefined4 *)(puVar14 + 2) = uVar17;
        *(undefined1 *)(puVar14 + 4) = uVar15;
        *(undefined1 *)((long)puVar14 + 9) = 0;
        CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
      }
      else {
        puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
        *(undefined1 *)((long)puVar14 + 9) = 0;
        *puVar14 = 0x17;
        *(undefined4 *)(puVar14 + 2) = 0xffffffff;
        *(undefined1 *)(puVar14 + 4) = 3;
        CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
        cVar8 = ap_is_log_enable();
        if ((cVar8 != '\0') && (iVar10 = get_log_level(), 1 < iVar10)) {
          local_438.tm_sec = 0;
          local_438.tm_min = 0;
          local_438.tm_hour = 0;
          local_438.tm_mday = 0;
          local_438.tm_mon = 0;
          local_438.tm_year = 0;
          local_438.tm_wday = 0;
          local_438.tm_yday = 0;
          local_438.tm_isdst = 0;
          local_438._36_4_ = 0;
          local_438.tm_gmtoff = 0;
          local_438.tm_zone = (char *)0x0;
          uStack_400 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday(&tStack_480,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_480.tv_sec,&local_470);
          snprintf((char *)&local_438,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_470.tm_year + 0x76c,local_470.tm_mon + 1,local_470.tm_mday,
                   local_470.tm_hour,local_470.tm_min,local_470.tm_sec,tStack_480.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : Waiting call set as active (index %i)\n%s",
                  (char *)&local_438,"goc Stack",uVar11 & 0xff,"");
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : Waiting call set as active (index %i)\n",
                   (char *)&local_438,"goc Stack",uVar11 & 0xff);
          printf_file_limit_size(acStack_200);
        }
      }
    }
    else {
      cVar8 = ap_is_log_enable();
      if ((cVar8 != '\0') && (iVar10 = get_log_level(), 1 < iVar10)) {
        local_438.tm_sec = 0;
        local_438.tm_min = 0;
        local_438.tm_hour = 0;
        local_438.tm_mday = 0;
        local_438.tm_mon = 0;
        local_438.tm_year = 0;
        local_438.tm_wday = 0;
        local_438.tm_yday = 0;
        local_438.tm_isdst = 0;
        local_438._36_4_ = 0;
        local_438.tm_gmtoff = 0;
        local_438.tm_zone = (char *)0x0;
        uStack_400 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_480,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_480.tv_sec,&local_470);
        snprintf((char *)&local_438,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_470.tm_year + 0x76c,local_470.tm_mon + 1,local_470.tm_mday,local_470.tm_hour,
                 local_470.tm_min,local_470.tm_sec,tStack_480.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : Held call set as active (index %i)\n%s",(char *)&local_438,
                "goc Stack",(uint)bVar9,"");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : Held call set as active (index %i)\n",
                 (char *)&local_438,"goc Stack",(uint)bVar9);
        printf_file_limit_size(acStack_200);
      }
      cVar8 = callGetStatus(param_1,1);
      if (cVar8 == -1) {
        if (cVar6 == -1) {
          puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
          *puVar14 = 0x17;
          *(undefined4 *)(puVar14 + 2) = 0xffffffff;
          *(undefined1 *)(puVar14 + 4) = 2;
          *(undefined1 *)((long)puVar14 + 9) = 1;
          CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
        }
        puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
        uVar17 = 0xffffffff;
        uVar15 = 4;
        goto LAB_00322f80;
      }
      puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
      uVar17 = 0xffffffff;
LAB_00322780:
      uVar15 = 1;
LAB_00322788:
      *puVar14 = 0x17;
      *(undefined4 *)(puVar14 + 2) = uVar17;
      *(undefined1 *)(puVar14 + 4) = 4;
      *(undefined1 *)((long)puVar14 + 9) = uVar15;
      CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
    }
    break;
  case 2:
    cVar8 = ap_is_log_enable();
    if ((cVar8 != '\0') && (iVar10 = get_log_level(), 1 < iVar10)) {
      local_3f8[0] = '\0';
      local_3f8[1] = '\0';
      local_3f8[2] = '\0';
      local_3f8[3] = '\0';
      local_3f8[4] = '\0';
      local_3f8[5] = '\0';
      local_3f8[6] = '\0';
      local_3f8[7] = '\0';
      local_3f8[8] = '\0';
      local_3f8[9] = '\0';
      local_3f8[10] = '\0';
      local_3f8[0xb] = '\0';
      local_3f8[0xc] = '\0';
      local_3f8[0xd] = '\0';
      local_3f8[0xe] = '\0';
      local_3f8[0xf] = '\0';
      local_3f8[0x10] = '\0';
      local_3f8[0x11] = '\0';
      local_3f8[0x12] = '\0';
      local_3f8[0x13] = '\0';
      local_3f8[0x14] = '\0';
      local_3f8[0x15] = '\0';
      local_3f8[0x16] = '\0';
      local_3f8[0x17] = '\0';
      local_3f8[0x18] = '\0';
      local_3f8[0x19] = '\0';
      local_3f8[0x1a] = '\0';
      local_3f8[0x1b] = '\0';
      local_3f8[0x1c] = '\0';
      local_3f8[0x1d] = '\0';
      local_3f8[0x1e] = '\0';
      local_3f8[0x1f] = '\0';
      uStack_3d8 = 0;
      uStack_3d3 = 0;
      uStack_3d2 = 0;
      local_3d1 = 0;
      cStack_3d0 = '\0';
      uStack_3cf = 0;
      uStack_3cb = 0;
      uStack_3ca = 0;
      local_3c9 = 0;
      uStack_3c8 = 0;
      uStack_3c3 = 0;
      acStack_3c1[0] = '\0';
      acStack_3c1[1] = '\0';
      acStack_3c1[2] = '\0';
      acStack_3c1[3] = '\0';
      uStack_3bd = 0;
      local_3bb = 0;
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)&local_470,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_470,&local_438);
      snprintf(local_3f8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_438.tm_year + 0x76c,
               local_438.tm_mon + 1,local_438.tm_mday,local_438.tm_hour,local_438.tm_min,
               local_438.tm_sec,CONCAT44(local_470.tm_mday,local_470.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : Call handling command: Release specified call (%i)\n%s",
              local_3f8,"goc Stack",(uint)*(byte *)(param_2 + 9),"");
      snprintf(acStack_200,0x200,
               "[%s]: [I][%s] : Call handling command: Release specified call (%i)\n",local_3f8,
               "goc Stack",(uint)*(byte *)(param_2 + 9));
      printf_file_limit_size(acStack_200);
    }
    puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
    puVar14[4] = 0xffff;
    *puVar14 = 0xf;
    *(undefined4 *)(puVar14 + 2) = 0xffff;
    *(undefined1 *)(puVar14 + 5) = 0xff;
    CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
    uVar11 = *(byte *)(param_2 + 9) - 1;
    if (((uVar11 & 0xff) < 9) &&
       (lVar1 = param_1 + (long)(int)uVar11 * 0x84, *(char *)(lVar1 + 0x1f0) != '\0')) {
      *(undefined1 *)(lVar1 + 0x1f0) = 0;
      sprintf(local_390,"Released specific call (index %i)\n",(uint)*(byte *)(param_2 + 9));
    }
    cVar8 = callGetStatus(param_1,1);
    if (cVar8 != -1) {
      cVar8 = ap_is_log_enable();
      if ((cVar8 != '\0') && (iVar10 = get_log_level(), 1 < iVar10)) {
        local_3f8[0] = '\0';
        local_3f8[1] = '\0';
        local_3f8[2] = '\0';
        local_3f8[3] = '\0';
        local_3f8[4] = '\0';
        local_3f8[5] = '\0';
        local_3f8[6] = '\0';
        local_3f8[7] = '\0';
        local_3f8[8] = '\0';
        local_3f8[9] = '\0';
        local_3f8[10] = '\0';
        local_3f8[0xb] = '\0';
        local_3f8[0xc] = '\0';
        local_3f8[0xd] = '\0';
        local_3f8[0xe] = '\0';
        local_3f8[0xf] = '\0';
        local_3f8[0x10] = '\0';
        local_3f8[0x11] = '\0';
        local_3f8[0x12] = '\0';
        local_3f8[0x13] = '\0';
        local_3f8[0x14] = '\0';
        local_3f8[0x15] = '\0';
        local_3f8[0x16] = '\0';
        local_3f8[0x17] = '\0';
        local_3f8[0x18] = '\0';
        local_3f8[0x19] = '\0';
        local_3f8[0x1a] = '\0';
        local_3f8[0x1b] = '\0';
        local_3f8[0x1c] = '\0';
        local_3f8[0x1d] = '\0';
        local_3f8[0x1e] = '\0';
        local_3f8[0x1f] = '\0';
        uStack_3d8 = 0;
        uStack_3d3 = 0;
        uStack_3d2 = 0;
        local_3d1 = 0;
        cStack_3d0 = '\0';
        uStack_3cf = 0;
        uStack_3cb = 0;
        uStack_3ca = 0;
        local_3c9 = 0;
        uStack_3c8 = 0;
        uStack_3c3 = 0;
        acStack_3c1[0] = '\0';
        acStack_3c1[1] = '\0';
        acStack_3c1[2] = '\0';
        acStack_3c1[3] = '\0';
        uStack_3bd = 0;
        local_3bb = 0;
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)&local_470,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_470,&local_438);
        snprintf(local_3f8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_438.tm_year + 0x76c,
                 local_438.tm_mon + 1,local_438.tm_mday,local_438.tm_hour,local_438.tm_min,
                 local_438.tm_sec,CONCAT44(local_470.tm_mday,local_470.tm_hour) / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : Held calls exist - send proper held-calls indicator...\n%s"
                ,local_3f8,"goc Stack","");
        snprintf(acStack_200,0x200,
                 "[%s]: [I][%s] : Held calls exist - send proper held-calls indicator...\n",
                 local_3f8,"goc Stack");
        printf_file_limit_size(acStack_200);
      }
      cVar8 = callGetStatus(param_1,0);
      if (cVar8 != -1) {
        puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
        uVar17 = *puVar13;
        goto LAB_00322780;
      }
      puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
      uVar17 = *puVar13;
      uVar15 = 2;
      goto LAB_00322788;
    }
    cVar8 = callGetStatus(param_1,0);
    if (cVar8 == -1) {
      cVar8 = ap_is_log_enable();
      if ((cVar8 != '\0') && (iVar10 = get_log_level(), 1 < iVar10)) {
        local_3f8[0] = '\0';
        local_3f8[1] = '\0';
        local_3f8[2] = '\0';
        local_3f8[3] = '\0';
        local_3f8[4] = '\0';
        local_3f8[5] = '\0';
        local_3f8[6] = '\0';
        local_3f8[7] = '\0';
        local_3f8[8] = '\0';
        local_3f8[9] = '\0';
        local_3f8[10] = '\0';
        local_3f8[0xb] = '\0';
        local_3f8[0xc] = '\0';
        local_3f8[0xd] = '\0';
        local_3f8[0xe] = '\0';
        local_3f8[0xf] = '\0';
        local_3f8[0x10] = '\0';
        local_3f8[0x11] = '\0';
        local_3f8[0x12] = '\0';
        local_3f8[0x13] = '\0';
        local_3f8[0x14] = '\0';
        local_3f8[0x15] = '\0';
        local_3f8[0x16] = '\0';
        local_3f8[0x17] = '\0';
        local_3f8[0x18] = '\0';
        local_3f8[0x19] = '\0';
        local_3f8[0x1a] = '\0';
        local_3f8[0x1b] = '\0';
        local_3f8[0x1c] = '\0';
        local_3f8[0x1d] = '\0';
        local_3f8[0x1e] = '\0';
        local_3f8[0x1f] = '\0';
        uStack_3d8 = 0;
        uStack_3d3 = 0;
        uStack_3d2 = 0;
        local_3d1 = 0;
        cStack_3d0 = '\0';
        uStack_3cf = 0;
        uStack_3cb = 0;
        uStack_3ca = 0;
        local_3c9 = 0;
        uStack_3c8 = 0;
        uStack_3c3 = 0;
        acStack_3c1[0] = '\0';
        acStack_3c1[1] = '\0';
        acStack_3c1[2] = '\0';
        acStack_3c1[3] = '\0';
        uStack_3bd = 0;
        local_3bb = 0;
        memset(acStack_200,0,0x200);
        gettimeofday((timeval *)&local_470,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_470,&local_438);
        snprintf(local_3f8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_438.tm_year + 0x76c,
                 local_438.tm_mon + 1,local_438.tm_mday,local_438.tm_hour,local_438.tm_min,
                 local_438.tm_sec,CONCAT44(local_470.tm_mday,local_470.tm_hour) / 1000);
        fprintf(_stdout,
                "[%s]: [I][%s] : No held or active calls exist - send proper active-calls indicator...\n%s"
                ,local_3f8,"goc Stack","");
        snprintf(acStack_200,0x200,
                 "[%s]: [I][%s] : No held or active calls exist - send proper active-calls indicator...\n"
                 ,local_3f8,"goc Stack");
        printf_file_limit_size(acStack_200);
      }
      puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
      uVar17 = *puVar13;
      uVar15 = 2;
      goto LAB_00322f80;
    }
    break;
  case 3:
    local_360 = '\0';
    builtin_strncpy(local_390,"Call handling command: Hold activ",0x21);
    uStack_36f = 0x636361202c65;
    uStack_369 = 0x65;
    uStack_368 = 0x646c6568207470;
    uStack_361 = 10;
    bVar9 = callGetStatus(param_1,1);
    if ((bVar9 == 0xff) && (bVar9 = callGetStatus(param_1,5), bVar9 == 0xff)) {
      bVar9 = callGetStatus(param_1,4);
      uVar11 = (uint)bVar9;
      cVar8 = callGetStatus(param_1,0);
      bVar4 = bVar9 != 0xff;
      bVar3 = cVar8 != -1;
      if ((!bVar3) && (!bVar4)) {
        puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
        *puVar14 = 0xf;
        *(undefined4 *)(puVar14 + 2) = 100;
        puVar14[4] = 100;
        *(undefined1 *)(puVar14 + 5) = 0xff;
        CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
        cVar8 = ap_is_log_enable();
        if ((cVar8 != '\0') && (iVar10 = get_log_level(), 1 < iVar10)) {
          local_3f8[0] = '\0';
          local_3f8[1] = '\0';
          local_3f8[2] = '\0';
          local_3f8[3] = '\0';
          local_3f8[4] = '\0';
          local_3f8[5] = '\0';
          local_3f8[6] = '\0';
          local_3f8[7] = '\0';
          local_3f8[8] = '\0';
          local_3f8[9] = '\0';
          local_3f8[10] = '\0';
          local_3f8[0xb] = '\0';
          local_3f8[0xc] = '\0';
          local_3f8[0xd] = '\0';
          local_3f8[0xe] = '\0';
          local_3f8[0xf] = '\0';
          local_3f8[0x10] = '\0';
          local_3f8[0x11] = '\0';
          local_3f8[0x12] = '\0';
          local_3f8[0x13] = '\0';
          local_3f8[0x14] = '\0';
          local_3f8[0x15] = '\0';
          local_3f8[0x16] = '\0';
          local_3f8[0x17] = '\0';
          local_3f8[0x18] = '\0';
          local_3f8[0x19] = '\0';
          local_3f8[0x1a] = '\0';
          local_3f8[0x1b] = '\0';
          local_3f8[0x1c] = '\0';
          local_3f8[0x1d] = '\0';
          local_3f8[0x1e] = '\0';
          local_3f8[0x1f] = '\0';
          uStack_3d8 = 0;
          uStack_3d3 = 0;
          uStack_3d2 = 0;
          local_3d1 = 0;
          cStack_3d0 = '\0';
          uStack_3cf = 0;
          uStack_3cb = 0;
          uStack_3ca = 0;
          local_3c9 = 0;
          uStack_3c8 = 0;
          uStack_3c3 = 0;
          acStack_3c1[0] = '\0';
          acStack_3c1[1] = '\0';
          acStack_3c1[2] = '\0';
          acStack_3c1[3] = '\0';
          uStack_3bd = 0;
          local_3bb = 0;
          memset(acStack_200,0,0x200);
          gettimeofday((timeval *)&local_470,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_470,&local_438);
          snprintf(local_3f8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_438.tm_year + 0x76c,
                   local_438.tm_mon + 1,local_438.tm_mday,local_438.tm_hour,local_438.tm_min,
                   local_438.tm_sec,CONCAT44(local_470.tm_mday,local_470.tm_hour) / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : Sent call handling response...\n%s",local_3f8,"goc Stack"
                  ,"");
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : Sent call handling response...\n",local_3f8,
                   "goc Stack");
          printf_file_limit_size(acStack_200);
        }
        break;
      }
    }
    else {
      uVar11 = (uint)bVar9;
      bVar4 = true;
      cVar8 = callGetStatus(param_1,0);
      bVar3 = cVar8 != -1;
    }
    puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
    puVar14[4] = 0xffff;
    *puVar14 = 0xf;
    *(undefined1 *)(puVar14 + 5) = 0xff;
    *(undefined4 *)(puVar14 + 2) = 0xffff;
    CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
    cVar8 = ap_is_log_enable();
    if ((cVar8 == '\0') || (iVar10 = get_log_level(), iVar10 < 2)) {
      if (bVar4) goto LAB_00322864;
LAB_00322868:
      if (uVar11 != 0xff) {
        cVar8 = callGetStatus(param_1,1);
        if (cVar8 != -1) {
          puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
          *(undefined1 *)((long)puVar14 + 9) = 0;
          *(undefined4 *)(puVar14 + 2) = 0xffffffff;
          *(undefined1 *)(puVar14 + 4) = 4;
          *puVar14 = 0x17;
          CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
        }
        puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
        uVar17 = *puVar13;
        uVar15 = 2;
        goto LAB_003228d4;
      }
      puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
      *puVar14 = 0x17;
      *(undefined1 *)((long)puVar14 + 9) = 2;
      *(undefined4 *)(puVar14 + 2) = 0xffffffff;
      *(undefined1 *)(puVar14 + 4) = 4;
      CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
      puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
      uVar2 = CSR_BT_HFG_IFACEQUEUE;
      *(undefined4 *)(puVar14 + 2) = *puVar13;
      *puVar14 = 0x17;
      *(undefined1 *)(puVar14 + 4) = 2;
      *(undefined1 *)((long)puVar14 + 9) = 0;
      CsrSchedMessagePut(uVar2,0x10d);
    }
    else {
      local_3f8[0] = '\0';
      local_3f8[1] = '\0';
      local_3f8[2] = '\0';
      local_3f8[3] = '\0';
      local_3f8[4] = '\0';
      local_3f8[5] = '\0';
      local_3f8[6] = '\0';
      local_3f8[7] = '\0';
      local_3f8[8] = '\0';
      local_3f8[9] = '\0';
      local_3f8[10] = '\0';
      local_3f8[0xb] = '\0';
      local_3f8[0xc] = '\0';
      local_3f8[0xd] = '\0';
      local_3f8[0xe] = '\0';
      local_3f8[0xf] = '\0';
      local_3f8[0x10] = '\0';
      local_3f8[0x11] = '\0';
      local_3f8[0x12] = '\0';
      local_3f8[0x13] = '\0';
      local_3f8[0x14] = '\0';
      local_3f8[0x15] = '\0';
      local_3f8[0x16] = '\0';
      local_3f8[0x17] = '\0';
      local_3f8[0x18] = '\0';
      local_3f8[0x19] = '\0';
      local_3f8[0x1a] = '\0';
      local_3f8[0x1b] = '\0';
      local_3f8[0x1c] = '\0';
      local_3f8[0x1d] = '\0';
      local_3f8[0x1e] = '\0';
      local_3f8[0x1f] = '\0';
      uStack_3d8 = 0;
      uStack_3d3 = 0;
      uStack_3d2 = 0;
      local_3d1 = 0;
      cStack_3d0 = '\0';
      uStack_3cf = 0;
      uStack_3cb = 0;
      uStack_3ca = 0;
      local_3c9 = 0;
      uStack_3c8 = 0;
      uStack_3c3 = 0;
      acStack_3c1[0] = '\0';
      acStack_3c1[1] = '\0';
      acStack_3c1[2] = '\0';
      acStack_3c1[3] = '\0';
      uStack_3bd = 0;
      local_3bb = 0;
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)&local_470,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_470,&local_438);
      snprintf(local_3f8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_438.tm_year + 0x76c,
               local_438.tm_mon + 1,local_438.tm_mday,local_438.tm_hour,local_438.tm_min,
               local_438.tm_sec,CONCAT44(local_470.tm_mday,local_470.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : Sent call handling response...\n%s",local_3f8,"goc Stack","")
      ;
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : Sent call handling response...\n",local_3f8,
               "goc Stack");
      printf_file_limit_size(acStack_200);
      if (!bVar4) goto LAB_00322868;
LAB_00322864:
      if (!bVar3) goto LAB_00322868;
      puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
      uVar17 = 0xffffffff;
      uVar15 = 4;
LAB_003228d4:
      *puVar14 = 0x17;
      *(undefined4 *)(puVar14 + 2) = uVar17;
      *(undefined1 *)(puVar14 + 4) = uVar15;
      *(undefined1 *)((long)puVar14 + 9) = 1;
      CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
    }
    uVar12 = callChangeStatus(param_1,0,1);
    while ((uVar12 & 0xff) != 0xff) {
      sprintf(local_3f8,"Active call put on hold (index %i)\n",uVar12 & 0xff);
      strcat(local_390,local_3f8);
      uVar12 = callChangeStatus(param_1,0,1);
    }
    if (uVar11 != 0xff) {
      *(undefined1 *)(param_1 + (long)(int)(uVar11 - 1) * 0x84 + 0x1f2) = 0;
      sprintf(local_3f8,"Call (index %i) is now active.\n",uVar11 - 1);
      strcat(local_390,local_3f8);
    }
    break;
  case 4:
    sprintf(local_390,"Call handling command: Private consultation mode with call (%i)\n",
            (uint)*(byte *)(param_2 + 9));
    puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
    puVar14[4] = 0xffff;
    *puVar14 = 0xf;
    *(undefined1 *)(puVar14 + 5) = 0xff;
    *(undefined4 *)(puVar14 + 2) = 0xffff;
    CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
    pcVar18 = (char *)(param_1 + 0x1f0);
    uVar11 = 0;
    uVar12 = *(byte *)(param_2 + 9) - 1;
    do {
      if ((*pcVar18 != '\0') && (uVar11 != uVar12)) {
        pcVar18[2] = '\x01';
        sprintf(local_3f8,"Private consultation, put call on hold (index %i)\n",uVar11);
        strcat(local_390,local_3f8);
        puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
        *(undefined1 *)((long)puVar14 + 9) = 1;
        *puVar14 = 0x17;
        *(undefined4 *)(puVar14 + 2) = 0xffffffff;
        *(undefined1 *)(puVar14 + 4) = 4;
        CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
        uVar12 = *(byte *)(param_2 + 9) - 1;
      }
      uVar11 = uVar11 + 1;
      pcVar18 = pcVar18 + 0x84;
    } while (uVar11 != 10);
    if (((uVar12 & 0xff) < 9) &&
       (lVar1 = param_1 + (long)(int)uVar12 * 0x84, *(char *)(lVar1 + 0x1f0) != '\0')) {
      *(undefined1 *)(lVar1 + 0x1f2) = 0;
      sprintf(local_3f8,"Private consultation, set call as active (index %i)\n",
              (uint)*(byte *)(param_2 + 9));
      strcat(local_390,local_3f8);
    }
    break;
  case 5:
    builtin_strncpy(local_390 + 0x10,"mmand: Add call\n",0x11);
    builtin_strncpy(local_390,"Call handling co",0x10);
    puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
    puVar14[4] = 0xffff;
    *puVar14 = 0xf;
    *(undefined1 *)(puVar14 + 5) = 0xff;
    *(undefined4 *)(puVar14 + 2) = 0xffff;
    CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
    do {
      uVar11 = callChangeStatus(param_1,1,0);
      if ((uVar11 & 0xff) == 0xff) break;
      sprintf(local_3f8,"Held call added and set as active (index %i)\n",uVar11 & 0xff);
      strcat(local_390,local_3f8);
      puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
      *puVar14 = 0x17;
      *(undefined1 *)((long)puVar14 + 9) = 0;
      *(undefined4 *)(puVar14 + 2) = 0xffffffff;
      *(undefined1 *)(puVar14 + 4) = 3;
      CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
      uStack_3d8 = 0x65732d6c6c;
      uStack_3d3 = 0x74;
      uStack_3d2 = 0x75;
      local_3d1 = 0x70;
      cStack_3d0 = ' ';
      uStack_3cf = 0x69646e69;
      uStack_3cb = 99;
      uStack_3ca = 0x61;
      local_3c9 = 0x74;
      uStack_3c8 = 0x2e2e2e726f;
      uStack_3c3 = 10;
      builtin_strncpy(local_3f8,"No calls being setup, sent no-ca",0x20);
      strcat(local_390,local_3f8);
      cVar8 = callGetStatus(param_1,1);
      if (cVar8 == -1) {
        puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
        *puVar14 = 0x17;
        *(undefined4 *)(puVar14 + 2) = 0xffffffff;
        *(undefined1 *)((long)puVar14 + 9) = 0;
        uVar2 = CSR_BT_HFG_IFACEQUEUE;
        *(undefined1 *)(puVar14 + 4) = 4;
        CsrSchedMessagePut(uVar2,0x10d);
        uStack_3d8 = 0x616369646e;
        uStack_3d3 = 0x74;
        uStack_3d2 = 0x6f;
        local_3d1 = 0x72;
        cStack_3d0 = '.';
        uStack_3cf = 0xa2e2e;
        builtin_strncpy(local_3f8,"No calls held, sent held-calls i",0x20);
        strcat(local_390,local_3f8);
      }
    } while (*(char *)(param_1 + (long)(int)((uVar11 & 0xff) - 1) * 0x84 + 500) == '\x01');
    break;
  case 6:
    builtin_strncpy(local_390,"Call handling command: Explicit c",0x21);
    uStack_36f = 0x7274206c6c61;
    uStack_369 = 0x61;
    uStack_368 = 0xa726566736e;
    cVar8 = callGetStatus(param_1,0);
    if ((cVar8 == -1) || (cVar8 = callGetStatus(param_1,1), cVar8 == -1)) {
      puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
      *(undefined4 *)(puVar14 + 2) = 100;
      *puVar14 = 0xf;
      puVar14[4] = 100;
      *(undefined1 *)(puVar14 + 5) = 0xff;
      CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
      builtin_strncpy(local_3f8,"Sent call handling response (ERR",0x20);
      uStack_3d8 = 0x6e202c524f;
      uStack_3d3 = 0x6f;
      uStack_3d2 = 0x20;
      local_3d1 = 0x74;
      cStack_3d0 = 'w';
      uStack_3cf = 0x6163206f;
      uStack_3cb = 0x6c;
      uStack_3ca = 0x6c;
      local_3c9 = 0x73;
      uStack_3c8 = 0x7369786520;
      uStack_3c3 = 0x2074;
      builtin_strncpy(acStack_3c1,"to c",4);
      uStack_3bd = 0x6e6f;
      local_3bb = 0x63656e;
      uStack_3b8 = 0xa2e2974;
      strcat(local_390,local_3f8);
    }
    else {
      puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
      puVar14[4] = 0xffff;
      *puVar14 = 0xf;
      *(undefined4 *)(puVar14 + 2) = 0xffff;
      *(undefined1 *)(puVar14 + 5) = 0xff;
      CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
      uVar11 = callUnsetStatus(param_1,0);
      if ((uVar11 & 0xff) != 0xff) {
        sprintf(local_3f8,"Explicit call transfer, dropped active call (index %i)\n",uVar11 & 0xff);
        strcat(local_390,local_3f8);
      }
      uVar11 = callUnsetStatus(param_1,1);
      if ((uVar11 & 0xff) != 0xff) {
        sprintf(local_3f8,"Explicit call transfer, dropped held call (index %i)\n",uVar11 & 0xff);
        strcat(local_390,local_3f8);
      }
      puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
      *puVar14 = 0x17;
      *(undefined4 *)(puVar14 + 2) = 0xffffffff;
      *(undefined1 *)((long)puVar14 + 9) = 0;
      *(undefined1 *)(puVar14 + 4) = 3;
      CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
      puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
      *puVar14 = 0x17;
      *(undefined4 *)(puVar14 + 2) = 0xffffffff;
      *(undefined1 *)((long)puVar14 + 9) = 0;
      uVar2 = CSR_BT_HFG_IFACEQUEUE;
      *(undefined1 *)(puVar14 + 4) = 4;
      CsrSchedMessagePut(uVar2,0x10d,puVar14);
      uVar11 = callChangeStatus(param_1,5,0);
      if ((uVar11 & 0xff) != 0xff) {
        sprintf(local_3f8,"Waiting call added and set as active (index %i)\n",uVar11 & 0xff);
        strcat(local_390,local_3f8);
        puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
        uVar2 = CSR_BT_HFG_IFACEQUEUE;
        *(undefined1 *)((long)puVar14 + 9) = 1;
        *puVar14 = 0x17;
        *(undefined4 *)(puVar14 + 2) = 0xffffffff;
        *(undefined1 *)(puVar14 + 4) = 2;
        CsrSchedMessagePut(uVar2,0x10d);
      }
      cVar8 = callGetStatus(param_1,0);
      if (cVar8 == -1) {
        puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
        *(undefined1 *)((long)puVar14 + 9) = 0;
        *puVar14 = 0x17;
        *(undefined4 *)(puVar14 + 2) = 0xffffffff;
        *(undefined1 *)(puVar14 + 4) = 2;
        CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
      }
    }
    goto LAB_0032227c;
  case 7:
  case 8:
  case 9:
  case 10:
    if (bVar9 == 9) {
      bVar9 = callUnsetStatus(param_1,4);
      if ((bVar9 != 0xff) || (bVar9 = callUnsetStatus(param_1,1), bVar9 != 0xff)) {
        sprintf(local_3f8,"BTRH: Reject incoming call (index %i)\n",(uint)bVar9);
        puVar14 = (undefined2 *)CsrPmemAlloc(0x28);
        *(undefined4 *)(puVar14 + 2) = *puVar13;
        *puVar14 = 0xc;
        puVar14[4] = 0;
        *(undefined1 *)(puVar14 + 5) = 0;
        *(undefined8 *)(puVar14 + 8) = 0;
        *(undefined8 *)(puVar14 + 0xc) = 0;
        *(undefined1 *)(puVar14 + 0x10) = 0;
        CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
        puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
        uVar2 = CSR_BT_HFG_IFACEQUEUE;
        *(undefined4 *)(puVar14 + 2) = 0xffff;
        *puVar14 = 0xf;
        *(undefined1 *)(puVar14 + 5) = 2;
        puVar14[4] = 0xffff;
        CsrSchedMessagePut(uVar2,0x10d,puVar14);
        puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
        uVar2 = CSR_BT_HFG_IFACEQUEUE;
        uVar17 = *(undefined4 *)(param_2 + 4);
        *puVar14 = 0x17;
        *(undefined4 *)(puVar14 + 2) = uVar17;
        *(undefined1 *)(puVar14 + 4) = 2;
        *(undefined1 *)((long)puVar14 + 9) = 0;
        CsrSchedMessagePut(uVar2,0x10d,puVar14);
        goto LAB_00322114;
      }
      cStack_3d0 = '\0';
      uStack_3d8 = 0x616320676e;
      uStack_3d3 = 0x6c;
      uStack_3d2 = 0x6c;
      local_3d1 = 10;
      builtin_strncpy(local_3f8,"BTRH: Reject non-existing incomi",0x20);
      puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
      *puVar14 = 0xf;
      *(undefined4 *)(puVar14 + 2) = 0x1e;
      puVar14[4] = 0x1e;
      *(undefined1 *)(puVar14 + 5) = 1;
    }
    else if (bVar9 == 10) {
      cVar5 = callGetStatus(param_1,1);
      if (cVar5 == -1) {
        uStack_3c8 = 0x6c6f68206e;
        uStack_3c3 = 0x2e64;
        builtin_strncpy(acStack_3c1,"..\n",4);
        builtin_strncpy(local_3f8,"BTRH: Query status received - no",0x20);
        uStack_3d8 = 0x7272756320;
        uStack_3d3 = 0x65;
        uStack_3d2 = 0x6e;
        local_3d1 = 0x74;
        cStack_3d0 = ' ';
        uStack_3cf = 0x6c6c6163;
        uStack_3cb = 0x73;
        uStack_3ca = 0x20;
        local_3c9 = 0x6f;
        puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
        *puVar14 = 0xf;
        *(undefined4 *)(puVar14 + 2) = 0xffff;
        puVar14[4] = 0xffff;
        *(undefined1 *)(puVar14 + 5) = 0xff;
      }
      else {
        uStack_3d8 = 0x7369206c6c;
        uStack_3d3 = 0x20;
        uStack_3d2 = 0x62;
        local_3d1 = 0x65;
        cStack_3d0 = 'i';
        uStack_3cf = 0x6820676e;
        builtin_strncpy(local_3f8,"BTRH: Query status received - ca",0x20);
        uStack_3cb = 0x65;
        uStack_3ca = 0x6c;
        local_3c9 = 100;
        uStack_3c8 = 0xa2e2e2e;
        puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
        *(undefined1 *)(puVar14 + 5) = 0;
        *puVar14 = 0xf;
        *(undefined4 *)(puVar14 + 2) = 0xffff;
        puVar14[4] = 0xffff;
      }
    }
    else {
      if (bVar9 == 8) {
        uVar11 = callChangeStatus(param_1,1,0);
        if ((uVar11 & 0xff) != 0xff) {
          sprintf(local_3f8,"BTRH: Activate held call  (index %i)\n",uVar11 & 0xff);
          puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
          puVar14[4] = 0xffff;
          *(undefined1 *)(puVar14 + 5) = 1;
          *puVar14 = 0xf;
          *(undefined4 *)(puVar14 + 2) = 0xffff;
          CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
          if (*(char *)((long)puVar13 + 0x13) == '\0') {
            puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
            uVar2 = CSR_BT_HFG_IFACEQUEUE;
            uVar17 = *puVar13;
            *puVar14 = 5;
            *(undefined4 *)(puVar14 + 2) = uVar17;
            *(undefined1 *)(puVar14 + 4) = 0xff;
            *(undefined1 *)((long)puVar14 + 9) = 1;
            CsrSchedMessagePut(uVar2,0x10d,puVar14);
            uStack_3d8 = 0x6475612074;
            uStack_3d3 = 0x69;
            uStack_3d2 = 0x6f;
            local_3d1 = 0x20;
            cStack_3d0 = 'o';
            uStack_3cf = 0x2e2e2e6e;
            uStack_3cb = 10;
            uStack_3ca = 0;
            builtin_strncpy(local_3f8,"Active calls now present, reques",0x20);
          }
          goto LAB_00322114;
        }
        builtin_strncpy(local_3f8 + 0x10,"-existing held c",0x10);
        uVar16._0_1_ = 'd';
        uVar16._1_1_ = ' ';
        uVar16._2_1_ = 'c';
        uVar16._3_1_ = 'a';
        uVar16._4_1_ = 'l';
        uVar16._5_1_ = 'l';
        uVar16._6_1_ = '\n';
        uVar16._7_1_ = '\0';
        builtin_strncpy(local_3f8,"BTRH: Accept non",0x10);
        pcVar18 = local_3f8 + 0x1d;
      }
      else {
        uVar11 = callChangeStatus(param_1,4,1);
        if ((uVar11 & 0xff) != 0xff) {
          sprintf(local_3f8,"BTRH: Put incoming call on hold (index %i)\n",uVar11 & 0xff);
          puVar14 = (undefined2 *)CsrPmemAlloc(0x28);
          *(undefined4 *)(puVar14 + 2) = *puVar13;
          *puVar14 = 0xc;
          puVar14[4] = 0;
          *(undefined1 *)(puVar14 + 5) = 0;
          *(undefined8 *)(puVar14 + 8) = 0;
          *(undefined8 *)(puVar14 + 0xc) = 0;
          *(undefined1 *)(puVar14 + 0x10) = 0;
          CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
          puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
          uVar2 = CSR_BT_HFG_IFACEQUEUE;
          *(undefined4 *)(puVar14 + 2) = 0xffff;
          *puVar14 = 0xf;
          *(undefined1 *)(puVar14 + 5) = 0;
          puVar14[4] = 0xffff;
          CsrSchedMessagePut(uVar2,0x10d,puVar14);
          puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
          uVar2 = CSR_BT_HFG_IFACEQUEUE;
          *(undefined4 *)(puVar14 + 2) = *(undefined4 *)(param_2 + 4);
          *(undefined1 *)(puVar14 + 4) = 9;
          *puVar14 = 0x17;
          *(undefined1 *)((long)puVar14 + 9) = 1;
          CsrSchedMessagePut(uVar2,0x10d,puVar14);
          if ((*(char *)((long)puVar13 + 0x13) != '\0') &&
             (cVar5 = callGetStatus(param_1,0), cVar5 == -1)) {
            puVar14 = (undefined2 *)CsrPmemAlloc(8);
            uVar2 = CSR_BT_HFG_IFACEQUEUE;
            uVar17 = *puVar13;
            *puVar14 = 7;
            *(undefined4 *)(puVar14 + 2) = uVar17;
            CsrSchedMessagePut(uVar2,0x10d,puVar14);
          }
          goto LAB_00322114;
        }
        builtin_strncpy(local_3f8 + 0x10,"xisting incoming",0x10);
        uVar16._0_1_ = 'g';
        uVar16._1_1_ = ' ';
        uVar16._2_1_ = 'c';
        uVar16._3_1_ = 'a';
        uVar16._4_1_ = 'l';
        uVar16._5_1_ = 'l';
        uVar16._6_1_ = '\n';
        uVar16._7_1_ = '\0';
        builtin_strncpy(local_3f8,"BTRH: Hold non-e",0x10);
        pcVar18 = local_3f8 + 0x1f;
      }
      *(undefined8 *)pcVar18 = uVar16;
      puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
      *puVar14 = 0xf;
      *(undefined4 *)(puVar14 + 2) = 0x1e;
      puVar14[4] = 0x1e;
      *(undefined1 *)(puVar14 + 5) = 0xff;
    }
    CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
LAB_00322114:
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar10 = get_log_level(), 1 < iVar10)) {
      local_438.tm_sec = 0;
      local_438.tm_min = 0;
      local_438.tm_hour = 0;
      local_438.tm_mday = 0;
      local_438.tm_mon = 0;
      local_438.tm_year = 0;
      local_438.tm_wday = 0;
      local_438.tm_yday = 0;
      local_438.tm_isdst = 0;
      local_438._36_4_ = 0;
      local_438.tm_gmtoff = 0;
      local_438.tm_zone = (char *)0x0;
      uStack_400 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_480,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_480.tv_sec,&local_470);
      snprintf((char *)&local_438,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_470.tm_year + 0x76c,local_470.tm_mon + 1,local_470.tm_mday,local_470.tm_hour,
               local_470.tm_min,local_470.tm_sec,tStack_480.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)&local_438,"goc Stack",local_3f8,"\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s",(char *)&local_438,"goc Stack",local_3f8);
      printf_file_limit_size(acStack_200);
    }
    FUN_00321d1c(param_1);
    return;
  default:
    sprintf(local_390,"Unknown call handling command received. Opcode %i, index %i\n",(uint)bVar9,
            (uint)*(byte *)(param_2 + 9));
    puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
    *(undefined4 *)(puVar14 + 2) = 0x1e;
    puVar14[4] = 0x1e;
    *(undefined1 *)(puVar14 + 5) = 0xff;
    *puVar14 = 0xf;
    CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
    return;
  }
  FUN_00321d1c(param_1);
LAB_0032227c:
  cVar8 = callGetStatus(param_1,5);
  cVar7 = callGetStatus(param_1,0);
  if ((cVar8 == -1) && (cVar5 != -1)) {
    puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
    *(undefined1 *)((long)puVar14 + 9) = 0;
    *(undefined1 *)(puVar14 + 4) = 3;
    *puVar14 = 0x17;
    *(undefined4 *)(puVar14 + 2) = 0xffffffff;
    CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
  }
  if ((cVar7 == -1) && (cVar6 != -1)) {
    if (*(char *)((long)puVar13 + 0x13) == '\0') goto LAB_003222fc;
    puVar14 = (undefined2 *)CsrPmemAlloc(8);
    *(undefined4 *)(puVar14 + 2) = *puVar13;
    *puVar14 = 7;
    CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
    uStack_3d8 = 0x6465747365;
    uStack_3d3 = 0x20;
    uStack_3d2 = 0x6f;
    local_3d1 = 0x66;
    cStack_3d0 = 'f';
    uStack_3cf = 0xa2e2e2e;
    uStack_3cb = 0;
    builtin_strncpy(local_3f8 + 0x10,"alls, audio requ",0x10);
    builtin_strncpy(local_3f8,"No more active c",0x10);
    strcat(local_390,local_3f8);
  }
  if (((cVar7 != -1) && (cVar6 == -1)) && (*(char *)((long)puVar13 + 0x13) == '\0')) {
    puVar14 = (undefined2 *)CsrPmemAlloc(0xc);
    *(undefined4 *)(puVar14 + 2) = *puVar13;
    *puVar14 = 5;
    *(undefined1 *)(puVar14 + 4) = 0xff;
    *(undefined1 *)((long)puVar14 + 9) = 1;
    CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar14);
    uStack_3d8 = 0x6475612074;
    uStack_3d3 = 0x69;
    uStack_3d2 = 0x6f;
    local_3d1 = 0x20;
    cStack_3d0 = 'o';
    uStack_3cf = 0x2e2e2e6e;
    uStack_3cb = 10;
    uStack_3ca = 0;
    builtin_strncpy(local_3f8,"Active calls now present, reques",0x20);
    strcat(local_390,local_3f8);
  }
LAB_003222fc:
  cVar5 = ap_is_log_enable();
  if ((cVar5 != '\0') && (iVar10 = get_log_level(), 1 < iVar10)) {
    local_438.tm_sec = 0;
    local_438.tm_min = 0;
    local_438.tm_hour = 0;
    local_438.tm_mday = 0;
    local_438.tm_mon = 0;
    local_438.tm_year = 0;
    local_438.tm_wday = 0;
    local_438.tm_yday = 0;
    local_438.tm_isdst = 0;
    local_438._36_4_ = 0;
    local_438.tm_gmtoff = 0;
    local_438.tm_zone = (char *)0x0;
    uStack_400 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_480,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_480.tv_sec,&local_470);
    snprintf((char *)&local_438,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_470.tm_year + 0x76c
             ,local_470.tm_mon + 1,local_470.tm_mday,local_470.tm_hour,local_470.tm_min,
             local_470.tm_sec,tStack_480.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)&local_438,"goc Stack",local_390,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s",(char *)&local_438,"goc Stack",local_390);
    printf_file_limit_size(acStack_200);
  }
  return;
}

