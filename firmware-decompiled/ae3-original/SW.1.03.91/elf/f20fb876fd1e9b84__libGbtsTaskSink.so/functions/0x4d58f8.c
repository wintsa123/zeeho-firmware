// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_004d58f8
// address: 0x4d58f8
// body: available
// range: 0x4d58f8-0x4d6a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004d5c70) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d58f8(ushort param_1)

{
  byte *pbVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  long lVar10;
  long lVar11;
  char cVar12;
  ushort uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined2 *puVar17;
  undefined8 *puVar18;
  undefined4 *puVar19;
  ushort uVar20;
  byte bVar21;
  undefined2 uVar22;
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
  
  lVar10 = DAT_00726588;
  bVar21 = DAT_00726582;
  if (DAT_00726588 == 0) {
    return;
  }
  pbVar1 = (byte *)(DAT_00726588 + 0xc);
  bVar6 = *(byte *)(DAT_00726588 + 4);
  *(ushort *)(DAT_00726588 + 0x38) = param_1 | *(ushort *)(DAT_00726588 + 0x38);
  *(byte *)(lVar10 + 0xc) = *pbVar1 & 3;
  if (bVar21 == bVar6) {
    uVar14 = *(ushort *)(lVar10 + 2) & 0xf7f9;
    *(short *)(lVar10 + 2) = (short)uVar14;
  }
  else {
    uVar13 = *(ushort *)(lVar10 + 2);
    uVar14 = (uint)uVar13;
    if ((uVar13 >> 1 & 1) != 0) {
      uVar14 = (uint)(uVar13 & 0xfffd);
      *(ushort *)(lVar10 + 2) = uVar13 & 0xfffd;
      if (bVar6 == 4) {
        cVar12 = ap_is_log_enable();
        if ((cVar12 != '\0') && (iVar16 = get_log_level(), 1 < iVar16)) {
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
          fprintf(_stdout,"[%s]: [I][%s] : %s step 1%s",(char *)&local_240,"goc Stack",
                  "dm_sm_parameter_init","\n");
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s step 1",(char *)&local_240,"goc Stack",
                   "dm_sm_parameter_init");
          printf_file_limit_size(acStack_200);
        }
        puVar17 = (undefined2 *)CsrPmemAlloc(6);
        uVar22 = 0xc56;
        goto LAB_004d5aa0;
      }
    }
  }
  if ((uVar14 >> 0xb & 1) != 0) {
    *(ushort *)(lVar10 + 2) = (ushort)uVar14 & 0xf7ff;
    cVar12 = ap_is_log_enable();
    if ((cVar12 != '\0') && (iVar16 = get_log_level(), 1 < iVar16)) {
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
      fprintf(_stdout,"[%s]: [I][%s] : %s get_oob_mode = %d%s",(char *)&local_240,"goc Stack",
              "dm_sm_parameter_init",*(int *)(profile_config_logcal_setting + 0x1f0),"\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s get_oob_mode = %d",(char *)&local_240,
               "goc Stack","dm_sm_parameter_init",*(int *)(profile_config_logcal_setting + 0x1f0));
      printf_file_limit_size(acStack_200);
    }
    bVar21 = DAT_00726582;
    if (((DAT_007364d2 >> 0xb & 1) != 0) && (*(int *)(profile_config_logcal_setting + 0x1f0) == 1))
    {
      cVar12 = ap_is_log_enable();
      if ((cVar12 != '\0') && (iVar16 = get_log_level(), 1 < iVar16)) {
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
        fprintf(_stdout,"[%s]: [I][%s] : %s step 2%s",(char *)&local_240,"goc Stack",
                "dm_sm_parameter_init","\n");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s step 2",(char *)&local_240,"goc Stack",
                 "dm_sm_parameter_init");
        printf_file_limit_size(acStack_200);
      }
      puVar17 = (undefined2 *)CsrPmemAlloc(6);
      uVar22 = 0xc7a;
LAB_004d5aa0:
      *(undefined1 *)(puVar17 + 2) = 1;
      *puVar17 = uVar22;
      *(undefined1 *)(puVar17 + 1) = 4;
      send_to_hci();
      return;
    }
    uVar14 = (uint)*(ushort *)(lVar10 + 2);
    *(ushort *)(DAT_00726588 + 0x38) = *(ushort *)(DAT_00726588 + 0x38) | 0x20;
  }
  if (bVar21 == 4) {
    *(undefined1 *)(lVar10 + 4) = 4;
    if ((uVar14 >> 2 & 1) == 0) goto LAB_004d596c;
LAB_004d5bf4:
    *(ushort *)(lVar10 + 2) = (ushort)uVar14 & 0xfffb;
    cVar12 = ap_is_log_enable();
    if ((cVar12 != '\0') && (iVar16 = get_log_level(), 1 < iVar16)) {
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
      fprintf(_stdout,
              "[%s]: [I][%s] : %s step 3,pchange->security_mode0x%x,SMCB.security_mode:0x%x%s",
              (char *)&local_240,"goc Stack","dm_sm_parameter_init",(uint)*(byte *)(lVar10 + 4),
              (uint)DAT_00726582,"\n");
      snprintf(acStack_200,0x200,
               "[%s]: [I][%s] : %s step 3,pchange->security_mode0x%x,SMCB.security_mode:0x%x",
               (char *)&local_240,"goc Stack","dm_sm_parameter_init",(uint)*(byte *)(lVar10 + 4),
               (uint)DAT_00726582);
      printf_file_limit_size(acStack_200);
    }
    lVar11 = DAT_00726588;
    bVar21 = *(byte *)(lVar10 + 4);
    if (bVar21 == 3) {
      send_hci_write_auth_enable(1,4);
      return;
    }
    if (((bVar21 < 3) || (bVar21 == 4)) || (bVar21 == 0x80)) {
      if (DAT_00726582 == 3) {
        send_hci_write_auth_enable(0,4);
        return;
      }
      uVar13 = *(ushort *)(lVar10 + 2);
    }
    else {
      uVar13 = *(ushort *)(lVar10 + 2);
      *(byte *)(lVar10 + 4) = DAT_00726582;
      *(ushort *)(lVar11 + 0x38) = *(ushort *)(lVar11 + 0x38) | 1;
    }
    uVar15 = (uint)uVar13;
    uVar14 = (uint)uVar13;
    if ((uVar13 >> 8 & 1) == 0) goto LAB_004d59f8;
  }
  else {
    if ((uVar14 >> 2 & 1) != 0) goto LAB_004d5bf4;
LAB_004d596c:
    uVar15 = uVar14;
    if ((uVar14 >> 8 & 1) == 0) goto LAB_004d59f8;
  }
  uVar15 = uVar14 & 0xfffffeff;
  *(short *)(lVar10 + 2) = (short)uVar15;
  if (*(char *)(lVar10 + 4) == '\x03') {
    if ((uVar14 >> 7 & 1) == 0) {
      uVar13 = DAT_00726584 & 3;
      *(char *)(lVar10 + 0xc) = (char)uVar13;
      uVar20 = uVar13;
    }
    else {
      uVar13 = DAT_00726584 & 3;
      uVar20 = (ushort)*(byte *)(lVar10 + 0xc);
    }
  }
  else {
    *(undefined1 *)(lVar10 + 0xc) = 0;
    uVar13 = DAT_00726584 & 3;
    uVar20 = 0;
  }
  if (uVar13 != uVar20) {
    cVar12 = ap_is_log_enable();
    if ((cVar12 != '\0') && (iVar16 = get_log_level(), 1 < iVar16)) {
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
      fprintf(_stdout,"[%s]: [I][%s] : %s step 4%s",(char *)&local_240,"goc Stack",
              "dm_sm_parameter_init","\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s step 4",(char *)&local_240,"goc Stack",
               "dm_sm_parameter_init");
      printf_file_limit_size(acStack_200);
    }
    uVar7 = *(undefined1 *)(lVar10 + 0xc);
    puVar17 = (undefined2 *)CsrPmemAlloc(6);
    *(undefined1 *)(puVar17 + 2) = uVar7;
    *puVar17 = 0xc22;
    *(undefined1 *)(puVar17 + 1) = 4;
    send_to_hci();
    return;
  }
LAB_004d59f8:
  if ((uVar15 >> 5 & 1) != 0) {
    uVar13 = (ushort)uVar15 & 0xffdf;
    uVar15 = (uint)uVar13;
    *(ushort *)(lVar10 + 2) = uVar13;
    if (*(char *)(lVar10 + 4) == '\x04') {
      cVar12 = ap_is_log_enable();
      if ((cVar12 != '\0') && (iVar16 = get_log_level(), 1 < iVar16)) {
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
        fprintf(_stdout,"[%s]: [I][%s] : %s step 5%s",(char *)&local_240,"goc Stack",
                "dm_sm_parameter_init","\n");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s step 5",(char *)&local_240,"goc Stack",
                 "dm_sm_parameter_init");
        printf_file_limit_size(acStack_200);
      }
      puVar19 = (undefined4 *)CsrPmemAlloc(6);
      *puVar19 = 0;
      *(undefined2 *)(puVar19 + 1) = 0;
      if ((*(ushort *)(lVar10 + 8) >> 2 & 1) != 0) {
        *(undefined1 *)(puVar19 + 1) = 1;
      }
      iVar16 = ap_get_module();
      if (3 < iVar16 - 0x8701U) {
        *(undefined1 *)((long)puVar19 + 2) = 4;
        *(undefined2 *)puVar19 = 0x1804;
        send_to_hci(puVar19);
        return;
      }
      *(undefined1 *)(puVar19 + 1) = 0;
      *(ushort *)(lVar10 + 8) = *(ushort *)(lVar10 + 8) & 0xfffb;
      cVar12 = ap_is_log_enable();
      if ((cVar12 == '\0') || (iVar16 = get_log_level(), iVar16 < 1)) {
        uVar15 = (uint)*(ushort *)(lVar10 + 2);
      }
      else {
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
        fprintf(_stderr,
                "[%s]: [E][%s] : ::aic8800 not support HCI_WRITE_SIMPLE_PAIRING_DEBUG_MODE cmd,config=%d%s"
                ,(char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar10 + 8),"\n");
        snprintf(acStack_200,0x200,
                 "[%s]: [E][%s] : ::aic8800 not support HCI_WRITE_SIMPLE_PAIRING_DEBUG_MODE cmd,config=%d"
                 ,(char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar10 + 8));
        printf_file_limit_size(acStack_200);
        uVar15 = (uint)*(ushort *)(lVar10 + 2);
      }
    }
  }
  cVar12 = sm_update_ir_er_div(uVar15 & 0x200,(undefined8 *)(lVar10 + 0xe),lVar10 + 0x2e,
                               lVar10 + 0x30);
  if (cVar12 == '\0') {
    cVar12 = ap_is_log_enable();
    if ((cVar12 != '\0') && (iVar16 = get_log_level(), 1 < iVar16)) {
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
      fprintf(_stdout,"[%s]: [I][%s] : %s step 5x%s",(char *)&local_240,"goc Stack",
              "dm_sm_parameter_init","\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s step 5x",(char *)&local_240,"goc Stack",
               "dm_sm_parameter_init");
      printf_file_limit_size(acStack_200);
    }
    *(ushort *)(lVar10 + 2) = *(ushort *)(lVar10 + 2) & 0xfdff;
    return;
  }
  cVar12 = ap_is_log_enable();
  if ((cVar12 != '\0') && (iVar16 = get_log_level(), 1 < iVar16)) {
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
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : %s step 6%s",(char *)&local_240,"goc Stack",
            "dm_sm_parameter_init","\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s step 6",(char *)&local_240,"goc Stack",
             "dm_sm_parameter_init");
    printf_file_limit_size(acStack_200);
  }
  uVar13 = *(ushort *)(lVar10 + 2);
  if ((uVar13 >> 10 & 1) != 0) {
    *(ushort *)(lVar10 + 2) = uVar13 & 0xfbff;
    sm_set_enc_key_sizes(*(undefined1 *)(lVar10 + 0x34),*(undefined1 *)(lVar10 + 0x35));
    uVar13 = *(ushort *)(lVar10 + 2);
  }
  if ((uVar13 & 0x107) != 0) {
    cVar12 = ap_is_log_enable();
    if ((cVar12 != '\0') && (iVar16 = get_log_level(), 1 < iVar16)) {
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
      fprintf(_stdout,"[%s]: [I][%s] : %s security_mode:0x%x%s",(char *)&local_240,"goc Stack",
              "dm_sm_parameter_init",(uint)*(byte *)(lVar10 + 4),"\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s security_mode:0x%x",(char *)&local_240,
               "goc Stack","dm_sm_parameter_init",(uint)*(byte *)(lVar10 + 4));
      printf_file_limit_size(acStack_200);
    }
    DAT_00726582 = *(byte *)(lVar10 + 4);
    uVar13 = *(ushort *)(lVar10 + 2);
  }
  if ((uVar13 >> 3 & 1) != 0) {
    DAT_00726580 = *(undefined2 *)(lVar10 + 6);
  }
  if ((uVar13 & 0x30) != 0) {
    DAT_00726584 = DAT_00726584 & 0x40 | *(ushort *)(lVar10 + 8);
  }
  if ((uVar13 & 0x187) != 0) {
    DAT_00726584 = DAT_00726584 & 0xfffc | (ushort)*(byte *)(lVar10 + 0xc);
  }
  if ((uVar13 >> 6 & 1) != 0) {
    DAT_00726586 = *(undefined2 *)(lVar10 + 10);
  }
  puVar18 = (undefined8 *)CsrPmemAlloc(0x38);
  uVar8 = DAT_00726580;
  *puVar18 = 0;
  puVar18[1] = 0;
  lVar11 = DAT_00726588;
  puVar18[2] = 0;
  puVar18[3] = 0;
  puVar18[4] = 0;
  puVar18[5] = 0;
  puVar18[6] = 0;
  uVar13 = DAT_00726584;
  uVar22 = *(undefined2 *)(lVar11 + 0x38);
  bVar21 = (byte)DAT_00726584;
  *(byte *)((long)puVar18 + 4) = DAT_00726582;
  *(byte *)((long)puVar18 + 0xc) = bVar21 & 3;
  uVar9 = DAT_00726586;
  *(undefined2 *)((long)puVar18 + 0xe) = uVar22;
  *(undefined2 *)((long)puVar18 + 6) = uVar8;
  uVar22 = *(undefined2 *)(lVar10 + 0x2e);
  uVar2 = *(undefined8 *)(lVar10 + 0xe);
  uVar4 = *(undefined8 *)(lVar10 + 0x16);
  *(ushort *)(puVar18 + 1) = uVar13;
  *(undefined2 *)((long)puVar18 + 10) = uVar9;
  uVar3 = *(undefined8 *)(lVar10 + 0x1e);
  uVar5 = *(undefined8 *)(lVar10 + 0x26);
  *(undefined2 *)puVar18 = 0x3c0;
  *(undefined2 *)(puVar18 + 6) = uVar22;
  puVar18[2] = uVar2;
  puVar18[3] = uVar4;
  puVar18[4] = uVar3;
  puVar18[5] = uVar5;
  cVar12 = ap_is_log_enable();
  if ((cVar12 != '\0') && (iVar16 = get_log_level(), 1 < iVar16)) {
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
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,
            "[%s]: [I][%s] : %s security_mode:0x%x,security_level_default:0x%x,write_auth_enable:0x%x,mode3_enc:0x%x%s"
            ,(char *)&local_240,"goc Stack","dm_sm_parameter_init",
            (uint)*(byte *)((long)puVar18 + 4),(uint)*(ushort *)((long)puVar18 + 6),
            (uint)*(ushort *)((long)puVar18 + 10),(uint)*(byte *)((long)puVar18 + 0xc),"\n");
    snprintf(acStack_200,0x200,
             "[%s]: [I][%s] : %s security_mode:0x%x,security_level_default:0x%x,write_auth_enable:0x%x,mode3_enc:0x%x"
             ,(char *)&local_240,"goc Stack","dm_sm_parameter_init",
             (uint)*(byte *)((long)puVar18 + 4),(uint)*(ushort *)((long)puVar18 + 6),
             (uint)*(ushort *)((long)puVar18 + 10),(uint)*(byte *)((long)puVar18 + 0xc));
    printf_file_limit_size(acStack_200);
  }
  send_dm_sm_common(puVar18,0);
  CsrPmemFree(DAT_00726588);
  DAT_00726588 = 0;
  return;
}

