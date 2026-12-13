// 功能：功能未能确认；可见对 print_hex、gettimeofday 的调用。
// rea decompile_all
// name: goc_hci_vendor_response_callback
// address: 0x161920
// body: available
// range: 0x161920-0x162607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x2563d0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x162604 to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void goc_hci_vendor_response_callback(long param_1,ushort param_2)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 *puVar6;
  char *pcVar7;
  FILE *param0;
  undefined1 auVar8 [16];
  uint local_2a8;
  byte bStack_2a4;
  undefined1 uStack_2a3;
  ushort uStack_2a2;
  undefined4 local_2a0;
  undefined1 local_29c;
  undefined2 local_29a;
  timeval tStack_298;
  tm local_288;
  undefined4 local_250;
  undefined2 local_24c;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  char acStack_208 [512];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  print_hex("vendor:",param_1,param_2 + 1,&__stack_chk_guard,0);
  local_250 = 0;
  local_24c = 0;
  lVar5 = 0;
  do {
    bVar2 = lVar5 != -5;
    acStack_208[-0x48 - lVar5] = *(char *)(param_1 + lVar5 + 8);
    lVar5 = lVar5 + -1;
  } while (bVar2);
  local_2a8 = (local_250 >> 8 & 0xff) << 8 | (local_250 >> 0x10 & 0xff) << 0x10 | local_250 & 0xff;
  bStack_2a4 = local_250._3_1_;
  uStack_2a2 = 0;
  cVar3 = FUN_0011c9d4();
  if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
    local_248 = 0;
    uStack_240 = 0;
    local_238 = 0;
    uStack_230 = 0;
    local_228 = 0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    memset(acStack_208,0,0x200);
    gettimeofday(&tStack_298,(__timezone_ptr_t)0x0);
    lVar5 = tpidr_el0;
    localtime_r(&tStack_298.tv_sec,&local_288);
    snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_288.tm_year + 0x76c
             ,local_288.tm_mon + 1,local_288.tm_mday,local_288.tm_hour,local_288.tm_min,
             local_288.tm_sec,tStack_298.tv_usec / 1000);
    pcVar1 = (code *)PTR_002563d0;
    auVar8 = (*pcVar1)(&PTR_002563d0,&PTR_FUN_00254000);
    pcVar7 = (char *)(lVar5 + auVar8._0_8_);
    param0 = (FILE *)**(undefined8 **)(auVar8._8_8_ + 0xff8);
    snprintf(pcVar7,0x14,"%04X%02X%06X",(ulong)uStack_2a2,(ulong)bStack_2a4,(ulong)local_2a8);
    fprintf(param0,"[%s]: [I][%s  ] : addr: %s%s",(char *)&local_248,"goc App",pcVar7,"\n");
    snprintf(pcVar7,0x14,"%04X%02X%06X",(ulong)uStack_2a2,(ulong)bStack_2a4,(ulong)local_2a8);
    snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : addr: %s",(char *)&local_248,"goc App",pcVar7);
    printf_file_limit_size(acStack_208);
  }
  print_hex("key : ",param_1 + 10,0x10);
  cVar3 = FUN_0011c9d4();
  if ((cVar3 == '\0') || (iVar4 = get_log_level(), iVar4 < 2)) {
    cVar3 = *(char *)(param_1 + 2);
  }
  else {
    local_248 = 0;
    uStack_240 = 0;
    local_238 = 0;
    uStack_230 = 0;
    local_228 = 0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    memset(acStack_208,0,0x200);
    gettimeofday(&tStack_298,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_298.tv_sec,&local_288);
    snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_288.tm_year + 0x76c
             ,local_288.tm_mon + 1,local_288.tm_mday,local_288.tm_hour,local_288.tm_min,
             local_288.tm_sec,tStack_298.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s  ] : Type : %x%s",(char *)&local_248,"goc App",
            (uint)*(byte *)(param_1 + 9),"\n");
    snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : Type : %x",(char *)&local_248,"goc App",
             (uint)*(byte *)(param_1 + 9));
    printf_file_limit_size(acStack_208);
    cVar3 = *(char *)(param_1 + 2);
  }
  if (cVar3 != '2') {
    if (cVar3 == '@') {
      local_2a0 = 0;
      local_29c = 0;
      local_29a = 0;
      write_last_pair_addr(&local_2a0);
      if (is_ble_connect == '\x01') {
        cVar3 = FUN_0011c9d4();
        if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
          local_248 = 0;
          uStack_240 = 0;
          local_238 = 0;
          uStack_230 = 0;
          local_228 = 0;
          uStack_220 = 0;
          local_218 = 0;
          uStack_210 = 0;
          memset(acStack_208,0,0x200);
          gettimeofday(&tStack_298,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_298.tv_sec,&local_288);
          snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_288.tm_year + 0x76c,local_288.tm_mon + 1,local_288.tm_mday,
                   local_288.tm_hour,local_288.tm_min,local_288.tm_sec,tStack_298.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s  ] : ble disconnect cancel autoconnect%s",(char *)&local_248
                  ,"goc App","\n");
          snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : ble disconnect cancel autoconnect",
                   (char *)&local_248,"goc App");
          printf_file_limit_size(acStack_208);
        }
        is_ble_connect = '\0';
        FUN_00160390();
      }
    }
    else if (((cVar3 != '0') && (cVar3 = FUN_0011c9d4(), cVar3 != '\0')) &&
            (iVar4 = get_log_level(), 1 < iVar4)) {
      local_248 = 0;
      uStack_240 = 0;
      local_238 = 0;
      uStack_230 = 0;
      local_228 = 0;
      uStack_220 = 0;
      local_218 = 0;
      uStack_210 = 0;
      memset(acStack_208,0,0x200);
      gettimeofday(&tStack_298,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_298.tv_sec,&local_288);
      snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_288.tm_year + 0x76c,local_288.tm_mon + 1,local_288.tm_mday,local_288.tm_hour,
               local_288.tm_min,local_288.tm_sec,tStack_298.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : unkown event: %x%s",(char *)&local_248,"goc App",
              (uint)*(byte *)(param_1 + 2),"\n");
      snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : unkown event: %x",(char *)&local_248,"goc App",
               (uint)*(byte *)(param_1 + 2));
      printf_file_limit_size(acStack_208);
    }
    goto LAB_00161a24;
  }
  is_ble_connect = '\x01';
  write_last_pair_addr(&local_2a8);
  if (bt_closed == '\0') {
    iVar4 = get_serial_socket();
    if (iVar4 < 1) {
      cVar3 = FUN_0011c9d4();
      if ((cVar3 == '\0') || (iVar4 = get_log_level(), iVar4 < 2)) goto LAB_00161a24;
      local_248 = 0;
      uStack_240 = 0;
      local_238 = 0;
      uStack_230 = 0;
      local_228 = 0;
      uStack_220 = 0;
      local_218 = 0;
      uStack_210 = 0;
      memset(acStack_208,0,0x200);
      gettimeofday(&tStack_298,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_298.tv_sec,&local_288);
      snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_288.tm_year + 0x76c,local_288.tm_mon + 1,local_288.tm_mday,local_288.tm_hour,
               local_288.tm_min,local_288.tm_sec,tStack_298.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : bt not init%s",(char *)&local_248,"goc App","\n");
      pcVar7 = "[%s]: [I][%s  ] : bt not init";
    }
    else {
      if ((is_out_of_rang == '\x01') || (is_auto_connect == '\x01')) {
        cVar3 = FUN_0011c9d4();
        if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
          local_248 = 0;
          uStack_240 = 0;
          local_238 = 0;
          uStack_230 = 0;
          local_228 = 0;
          uStack_220 = 0;
          local_218 = 0;
          uStack_210 = 0;
          memset(acStack_208,0,0x200);
          gettimeofday(&tStack_298,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_298.tv_sec,&local_288);
          snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_288.tm_year + 0x76c,local_288.tm_mon + 1,local_288.tm_mday,
                   local_288.tm_hour,local_288.tm_min,local_288.tm_sec,tStack_298.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s  ] : is_out_of_rang/auto_connect%s",(char *)&local_248,
                  "goc App","\n");
          snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : is_out_of_rang/auto_connect",
                   (char *)&local_248,"goc App");
          printf_file_limit_size(acStack_208);
        }
        if (DAT_002763c8 == 2) {
          cVar3 = CsrBtBdAddrEq(&connectingBtState,&local_2a8);
          if (cVar3 != '\0') {
            cVar3 = FUN_0011c9d4();
            if ((cVar3 == '\0') || (iVar4 = get_log_level(), iVar4 < 2)) goto LAB_00161a24;
            local_248 = 0;
            uStack_240 = 0;
            local_238 = 0;
            uStack_230 = 0;
            local_228 = 0;
            uStack_220 = 0;
            local_218 = 0;
            uStack_210 = 0;
            memset(acStack_208,0,0x200);
            gettimeofday(&tStack_298,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_298.tv_sec,&local_288);
            snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                     local_288.tm_year + 0x76c,local_288.tm_mon + 1,local_288.tm_mday,
                     local_288.tm_hour,local_288.tm_min,local_288.tm_sec,tStack_298.tv_usec / 1000);
            fprintf(_stdout,"[%s]: [I][%s  ] : hfp connecting%s",(char *)&local_248,"goc App","\n");
            pcVar7 = "[%s]: [I][%s  ] : hfp connecting";
            goto LAB_00161fc0;
          }
          hfp_disconnect(&connectingBtState);
        }
      }
      FUN_00160390();
      cVar3 = is_hfp_connected();
      if (cVar3 == '\0') {
        iVar4 = dm_acl_find_by_bd_addr(&local_2a8);
        if (iVar4 == 0) {
          if (is_auto_connect == '\0') {
            FUN_00160a18(3);
          }
          else {
            FUN_00160a18(1);
          }
          is_out_of_rang = '\0';
          is_auto_connect = '\x01';
          FUN_00160a58(0);
        }
        else {
          puVar6 = (undefined8 *)CsrPmemAlloc(8);
          *puVar6 = CONCAT26(uStack_2a2,CONCAT15(uStack_2a3,CONCAT14(bStack_2a4,local_2a8)));
          tid_auto_connect_wait_disconnect =
               CsrSchedTimerSetex(2000000,delay_connect_device_handle,0,puVar6);
        }
        goto LAB_00161a24;
      }
      cVar3 = FUN_0011c9d4();
      if ((cVar3 == '\0') || (iVar4 = get_log_level(), iVar4 < 2)) goto LAB_00161a24;
      local_248 = 0;
      uStack_240 = 0;
      local_238 = 0;
      uStack_230 = 0;
      local_228 = 0;
      uStack_220 = 0;
      local_218 = 0;
      uStack_210 = 0;
      memset(acStack_208,0,0x200);
      gettimeofday(&tStack_298,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_298.tv_sec,&local_288);
      snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_288.tm_year + 0x76c,local_288.tm_mon + 1,local_288.tm_mday,local_288.tm_hour,
               local_288.tm_min,local_288.tm_sec,tStack_298.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : hfp connected%s",(char *)&local_248,"goc App","\n");
      pcVar7 = "[%s]: [I][%s  ] : hfp connected";
    }
  }
  else {
    cVar3 = FUN_0011c9d4();
    if ((cVar3 == '\0') || (iVar4 = get_log_level(), iVar4 < 2)) goto LAB_00161a24;
    local_248 = 0;
    uStack_240 = 0;
    local_238 = 0;
    uStack_230 = 0;
    local_228 = 0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    memset(acStack_208,0,0x200);
    gettimeofday(&tStack_298,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_298.tv_sec,&local_288);
    snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_288.tm_year + 0x76c
             ,local_288.tm_mon + 1,local_288.tm_mday,local_288.tm_hour,local_288.tm_min,
             local_288.tm_sec,tStack_298.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s  ] : bt close not allow connect%s",(char *)&local_248,"goc App",
            "\n");
    pcVar7 = "[%s]: [I][%s  ] : bt close not allow connect";
  }
LAB_00161fc0:
  snprintf(acStack_208,0x200,pcVar7,&local_248,"goc App");
  printf_file_limit_size(acStack_208);
LAB_00161a24:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

