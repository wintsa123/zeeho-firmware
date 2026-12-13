// 功能：处理 HciEvtnxp 事件。
// rea decompile_all
// name: onHciEvtnxp
// address: 0x1e755c
// body: available
// range: 0x1e755c-0x1e88e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void onHciEvtnxp(char *param_1)

{
  short sVar1;
  FILE *pFVar2;
  FILE *pFVar3;
  __suseconds_t _Var4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  size_t sVar8;
  long lVar9;
  tm *ptVar10;
  long lVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  undefined2 *puVar14;
  char local_238 [16];
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  pFVar3 = _stderr;
  pFVar2 = _stdout;
  if (((DAT_004b9d18 == '\0') || (patch_done != 0)) || (*param_1 != '\x0e')) {
    return;
  }
  sVar1 = *(short *)(param_1 + 3);
  if (sVar1 == 0x1009) {
    local_238[0] = '\0';
    local_238[1] = '\0';
    local_238[2] = '\0';
    local_238[3] = '\0';
    local_238[4] = '\0';
    local_238[5] = '\0';
    local_238[6] = '\0';
    local_238[7] = '\0';
    local_238[8] = '\0';
    local_238[9] = '\0';
    local_238[10] = '\0';
    local_238[0xb] = '\0';
    local_238[0xc] = 0;
    for (iVar6 = 0; pFVar2 = _stderr, iVar6 < 6; iVar6 = iVar6 + 1) {
      sVar8 = strlen(local_238);
      sprintf(local_238 + sVar8,"%02x",(ulong)(byte)param_1[(long)(5 - iVar6) + 6]);
    }
    lVar9 = syscall(0xb2);
    iVar6 = fprintf(pFVar2,"[%s-E] %04d nxp hci addr:%s%s","goc_nxp",(int)lVar9,local_238,"\n");
    iVar6 = driver_get_log_level(iVar6);
    if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
      memset(acStack_200,0,0x200);
      local_218[0] = '\0';
      local_218[1] = '\0';
      local_218[2] = '\0';
      local_218[3] = '\0';
      local_218[4] = '\0';
      local_218[5] = '\0';
      local_218[6] = '\0';
      local_218[7] = '\0';
      local_218[8] = '\0';
      local_218[9] = '\0';
      local_218[10] = '\0';
      local_218[0xb] = '\0';
      local_218[0xc] = '\0';
      local_218[0xd] = '\0';
      local_218[0xe] = '\0';
      local_218[0xf] = '\0';
      local_218[0x10] = '\0';
      local_218[0x11] = '\0';
      local_218[0x12] = '\0';
      local_218[0x13] = '\0';
      gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
      _Var4 = tStack_228.tv_usec;
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %snxp hci addr:%s",local_218,_Var4 / 1000,
               (int)lVar9,(int)lVar11,"goc  :",local_238);
      (*func_printf_file)(acStack_200);
    }
    if (check_type != 0xfe) {
      cVar5 = is_goodocom_dev(local_238,0);
      pFVar3 = _stderr;
      pFVar2 = _stdout;
      if (cVar5 == '\0') {
        lVar9 = syscall(0xb2);
        iVar6 = fprintf(pFVar3,"[%s-E] %04d nxp fail7%s","goc_nxp",(int)lVar9,"\n");
        iVar6 = driver_get_log_level(iVar6);
        if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_218[0] = '\0';
          local_218[1] = '\0';
          local_218[2] = '\0';
          local_218[3] = '\0';
          local_218[4] = '\0';
          local_218[5] = '\0';
          local_218[6] = '\0';
          local_218[7] = '\0';
          local_218[8] = '\0';
          local_218[9] = '\0';
          local_218[10] = '\0';
          local_218[0xb] = '\0';
          local_218[0xc] = '\0';
          local_218[0xd] = '\0';
          local_218[0xe] = '\0';
          local_218[0xf] = '\0';
          local_218[0x10] = '\0';
          local_218[0x11] = '\0';
          local_218[0x12] = '\0';
          local_218[0x13] = '\0';
          gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&tStack_228.tv_sec);
          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
          _Var4 = tStack_228.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %snxp fail7",local_218,_Var4 / 1000,
                   (int)lVar9,(int)lVar11,"goc  :");
          (*func_printf_file)(acStack_200);
        }
      }
      else {
        lVar9 = syscall(0xb2);
        iVar6 = fprintf(pFVar2,"[%s-D] %04d nxp hci get ok%s","goc_nxp",(int)lVar9,"\n");
        iVar6 = driver_get_log_level(iVar6);
        if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_218[0] = '\0';
          local_218[1] = '\0';
          local_218[2] = '\0';
          local_218[3] = '\0';
          local_218[4] = '\0';
          local_218[5] = '\0';
          local_218[6] = '\0';
          local_218[7] = '\0';
          local_218[8] = '\0';
          local_218[9] = '\0';
          local_218[10] = '\0';
          local_218[0xb] = '\0';
          local_218[0xc] = '\0';
          local_218[0xd] = '\0';
          local_218[0xe] = '\0';
          local_218[0xf] = '\0';
          local_218[0x10] = '\0';
          local_218[0x11] = '\0';
          local_218[0x12] = '\0';
          local_218[0x13] = '\0';
          gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&tStack_228.tv_sec);
          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
          _Var4 = tStack_228.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %snxp hci get ok",local_218,_Var4 / 1000,
                   (int)lVar9,(int)lVar11,"goc  :");
          (*func_printf_file)(acStack_200);
        }
      }
      pFVar2 = _stdout;
      lVar9 = syscall(0xb2);
      iVar6 = fprintf(pFVar2,"[%s-D] %04d HCI_READ_HCI_ADDR cmp,send hci set sco path%s","goc_nxp",
                      (int)lVar9,"\n");
      iVar6 = driver_get_log_level(iVar6);
      if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_218[0] = '\0';
        local_218[1] = '\0';
        local_218[2] = '\0';
        local_218[3] = '\0';
        local_218[4] = '\0';
        local_218[5] = '\0';
        local_218[6] = '\0';
        local_218[7] = '\0';
        local_218[8] = '\0';
        local_218[9] = '\0';
        local_218[10] = '\0';
        local_218[0xb] = '\0';
        local_218[0xc] = '\0';
        local_218[0xd] = '\0';
        local_218[0xe] = '\0';
        local_218[0xf] = '\0';
        local_218[0x10] = '\0';
        local_218[0x11] = '\0';
        local_218[0x12] = '\0';
        local_218[0x13] = '\0';
        gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sHCI_READ_HCI_ADDR cmp,send hci set sco path",
                 local_218,tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :");
        (*func_printf_file)(acStack_200);
      }
      puVar12 = malloc(1);
      driver_get_pcm_type(&pcm_type);
      if (pcm_type == '\x01') {
        *puVar12 = 0;
      }
      else {
        *puVar12 = 1;
      }
      FUN_001e6960(0xfffffc1d,1,puVar12);
    }
  }
  else if (sVar1 != -0x3f9) {
    if (sVar1 == -0x3d8) {
      lVar9 = syscall(0xb2);
      iVar6 = fprintf(pFVar2,
                      "[%s-D] %04d HCI_NXP_VENDOR_CMD_WRITE_PCM_I2S_SYNC_SETTINGS cmp,send hci set uart baudrate%s"
                      ,"goc_nxp",(int)lVar9,"\n");
      iVar6 = driver_get_log_level(iVar6);
      if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_218[0] = '\0';
        local_218[1] = '\0';
        local_218[2] = '\0';
        local_218[3] = '\0';
        local_218[4] = '\0';
        local_218[5] = '\0';
        local_218[6] = '\0';
        local_218[7] = '\0';
        local_218[8] = '\0';
        local_218[9] = '\0';
        local_218[10] = '\0';
        local_218[0xb] = '\0';
        local_218[0xc] = '\0';
        local_218[0xd] = '\0';
        local_218[0xe] = '\0';
        local_218[0xf] = '\0';
        local_218[0x10] = '\0';
        local_218[0x11] = '\0';
        local_218[0x12] = '\0';
        local_218[0x13] = '\0';
        gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,
                 "%s.%ld %04d %04d %sHCI_NXP_VENDOR_CMD_WRITE_PCM_I2S_SYNC_SETTINGS cmp,send hci set uart baudrate"
                 ,local_218,tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :");
        (*func_printf_file)(acStack_200);
      }
      puVar13 = malloc(4);
      uVar7 = driver_get_baudrate();
      *puVar13 = uVar7;
      FUN_001e6960(0xfffffc09,4,puVar13);
    }
    else if (sVar1 == -0x3e3) {
      if (param_1[5] == '\0') {
        if (pcm_type == '\0') {
          lVar9 = syscall(0xb2);
          iVar6 = fprintf(pFVar2,
                          "[%s-D] %04d HCI_NXP_VENDOR_CMD_SET_SCO_DATA_PATH cmp,pcm mode send hci set uart baudrate%s"
                          ,"goc_nxp",(int)lVar9,"\n");
          iVar6 = driver_get_log_level(iVar6);
          if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
            memset(acStack_200,0,0x200);
            local_218[0] = '\0';
            local_218[1] = '\0';
            local_218[2] = '\0';
            local_218[3] = '\0';
            local_218[4] = '\0';
            local_218[5] = '\0';
            local_218[6] = '\0';
            local_218[7] = '\0';
            local_218[8] = '\0';
            local_218[9] = '\0';
            local_218[10] = '\0';
            local_218[0xb] = '\0';
            local_218[0xc] = '\0';
            local_218[0xd] = '\0';
            local_218[0xe] = '\0';
            local_218[0xf] = '\0';
            local_218[0x10] = '\0';
            local_218[0x11] = '\0';
            local_218[0x12] = '\0';
            local_218[0x13] = '\0';
            gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&tStack_228.tv_sec);
            strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,
                     "%s.%ld %04d %04d %sHCI_NXP_VENDOR_CMD_SET_SCO_DATA_PATH cmp,pcm mode send hci set uart baudrate"
                     ,local_218,tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :");
            (*func_printf_file)(acStack_200);
          }
        }
        else if (pcm_type == '\x03') {
          lVar9 = syscall(0xb2);
          iVar6 = fprintf(pFVar2,
                          "[%s-D] %04d HCI_NXP_VENDOR_CMD_SET_SCO_DATA_PATH cmp,iis mode send hci set uart baudrate%s"
                          ,"goc_nxp",(int)lVar9,"\n");
          iVar6 = driver_get_log_level(iVar6);
          if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
            memset(acStack_200,0,0x200);
            local_218[0] = '\0';
            local_218[1] = '\0';
            local_218[2] = '\0';
            local_218[3] = '\0';
            local_218[4] = '\0';
            local_218[5] = '\0';
            local_218[6] = '\0';
            local_218[7] = '\0';
            local_218[8] = '\0';
            local_218[9] = '\0';
            local_218[10] = '\0';
            local_218[0xb] = '\0';
            local_218[0xc] = '\0';
            local_218[0xd] = '\0';
            local_218[0xe] = '\0';
            local_218[0xf] = '\0';
            local_218[0x10] = '\0';
            local_218[0x11] = '\0';
            local_218[0x12] = '\0';
            local_218[0x13] = '\0';
            gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&tStack_228.tv_sec);
            strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,
                     "%s.%ld %04d %04d %sHCI_NXP_VENDOR_CMD_SET_SCO_DATA_PATH cmp,iis mode send hci set uart baudrate"
                     ,local_218,tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :");
            (*func_printf_file)(acStack_200);
          }
        }
        else if (pcm_type == '\x01') {
          lVar9 = syscall(0xb2);
          iVar6 = fprintf(pFVar2,
                          "[%s-D] %04d HCI_NXP_VENDOR_CMD_SET_SCO_DATA_PATH cmp,uart mode send hci set uart baudrate%s"
                          ,"goc_nxp",(int)lVar9,"\n");
          iVar6 = driver_get_log_level(iVar6);
          if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
            memset(acStack_200,0,0x200);
            local_218[0] = '\0';
            local_218[1] = '\0';
            local_218[2] = '\0';
            local_218[3] = '\0';
            local_218[4] = '\0';
            local_218[5] = '\0';
            local_218[6] = '\0';
            local_218[7] = '\0';
            local_218[8] = '\0';
            local_218[9] = '\0';
            local_218[10] = '\0';
            local_218[0xb] = '\0';
            local_218[0xc] = '\0';
            local_218[0xd] = '\0';
            local_218[0xe] = '\0';
            local_218[0xf] = '\0';
            local_218[0x10] = '\0';
            local_218[0x11] = '\0';
            local_218[0x12] = '\0';
            local_218[0x13] = '\0';
            gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&tStack_228.tv_sec);
            strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,
                     "%s.%ld %04d %04d %sHCI_NXP_VENDOR_CMD_SET_SCO_DATA_PATH cmp,uart mode send hci set uart baudrate"
                     ,local_218,tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :");
            (*func_printf_file)(acStack_200);
          }
        }
      }
      puVar13 = malloc(4);
      uVar7 = driver_get_baudrate();
      *puVar13 = uVar7;
      FUN_001e6960(0xfffffc09,4,puVar13);
    }
    else if (sVar1 == -0x3f7) {
      if (param_1[5] == '\0') {
        lVar9 = syscall(0xb2);
        iVar6 = fprintf(pFVar2,"[%s-D] %04d nxp hci baudrate update ok%s","goc_nxp",(int)lVar9,"\n")
        ;
        iVar6 = driver_get_log_level(iVar6);
        if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_218[0] = '\0';
          local_218[1] = '\0';
          local_218[2] = '\0';
          local_218[3] = '\0';
          local_218[4] = '\0';
          local_218[5] = '\0';
          local_218[6] = '\0';
          local_218[7] = '\0';
          local_218[8] = '\0';
          local_218[9] = '\0';
          local_218[10] = '\0';
          local_218[0xb] = '\0';
          local_218[0xc] = '\0';
          local_218[0xd] = '\0';
          local_218[0xe] = '\0';
          local_218[0xf] = '\0';
          local_218[0x10] = '\0';
          local_218[0x11] = '\0';
          local_218[0x12] = '\0';
          local_218[0x13] = '\0';
          gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&tStack_228.tv_sec);
          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %snxp hci baudrate update ok",local_218,
                   tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :");
          (*func_printf_file)(acStack_200);
        }
        driver_get_baudrate();
        driver_change_baudrate();
        usleep(100000);
      }
      else {
        lVar9 = syscall(0xb2);
        iVar6 = fprintf(pFVar2,"[%s-D] %04d nxp hci baudrate update failed%s","goc_nxp",(int)lVar9,
                        "\n");
        iVar6 = driver_get_log_level(iVar6);
        if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_218[0] = '\0';
          local_218[1] = '\0';
          local_218[2] = '\0';
          local_218[3] = '\0';
          local_218[4] = '\0';
          local_218[5] = '\0';
          local_218[6] = '\0';
          local_218[7] = '\0';
          local_218[8] = '\0';
          local_218[9] = '\0';
          local_218[10] = '\0';
          local_218[0xb] = '\0';
          local_218[0xc] = '\0';
          local_218[0xd] = '\0';
          local_218[0xe] = '\0';
          local_218[0xf] = '\0';
          local_218[0x10] = '\0';
          local_218[0x11] = '\0';
          local_218[0x12] = '\0';
          local_218[0x13] = '\0';
          gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&tStack_228.tv_sec);
          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %snxp hci baudrate update failed",local_218,
                   tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :");
          (*func_printf_file)(acStack_200);
        }
      }
      DAT_004b9d18 = '\0';
      patch_done = 1;
    }
    else if (sVar1 == -0x39f) {
      lVar9 = syscall(0xb2);
      iVar6 = fprintf(pFVar2,"[%s-D] %04d HCI_NXP_VENDOR_CMD_LOAD_CONFIG_DATA status:0x%x%s",
                      "goc_nxp",(int)lVar9,(uint)(byte)param_1[5],"\n");
      iVar6 = driver_get_log_level(iVar6);
      if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_218[0] = '\0';
        local_218[1] = '\0';
        local_218[2] = '\0';
        local_218[3] = '\0';
        local_218[4] = '\0';
        local_218[5] = '\0';
        local_218[6] = '\0';
        local_218[7] = '\0';
        local_218[8] = '\0';
        local_218[9] = '\0';
        local_218[10] = '\0';
        local_218[0xb] = '\0';
        local_218[0xc] = '\0';
        local_218[0xd] = '\0';
        local_218[0xe] = '\0';
        local_218[0xf] = '\0';
        local_218[0x10] = '\0';
        local_218[0x11] = '\0';
        local_218[0x12] = '\0';
        local_218[0x13] = '\0';
        gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,
                 "%s.%ld %04d %04d %sHCI_NXP_VENDOR_CMD_LOAD_CONFIG_DATA status:0x%x",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :",(uint)(byte)param_1[5]);
        (*func_printf_file)(acStack_200);
      }
      puVar14 = (undefined2 *)driver_CsrPmemAlloc(4);
      *puVar14 = 0xfc62;
      *(undefined1 *)(puVar14 + 1) = 1;
      *(undefined1 *)((long)puVar14 + 3) = 0x37;
      driver_CsrHciCommandReqSend(4,puVar14);
    }
    else if (sVar1 == -0x39e) {
      lVar9 = syscall(0xb2);
      iVar6 = fprintf(pFVar2,"[%s-D] %04d HCI_NXP_VENDOR_CMD_READ_BT_CAL_DATA status:0x%x,len:%d%s",
                      "goc_nxp",(int)lVar9,(uint)(byte)param_1[5],(uint)(byte)param_1[1],"\n");
      iVar6 = driver_get_log_level(iVar6);
      if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_218[0] = '\0';
        local_218[1] = '\0';
        local_218[2] = '\0';
        local_218[3] = '\0';
        local_218[4] = '\0';
        local_218[5] = '\0';
        local_218[6] = '\0';
        local_218[7] = '\0';
        local_218[8] = '\0';
        local_218[9] = '\0';
        local_218[10] = '\0';
        local_218[0xb] = '\0';
        local_218[0xc] = '\0';
        local_218[0xd] = '\0';
        local_218[0xe] = '\0';
        local_218[0xf] = '\0';
        local_218[0x10] = '\0';
        local_218[0x11] = '\0';
        local_218[0x12] = '\0';
        local_218[0x13] = '\0';
        gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,
                 "%s.%ld %04d %04d %sHCI_NXP_VENDOR_CMD_READ_BT_CAL_DATA status:0x%x,len:%d",
                 local_218,tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :",
                 (uint)(byte)param_1[5],(uint)(byte)param_1[1]);
        (*func_printf_file)(acStack_200);
      }
      if (4 < (byte)param_1[1]) {
        print_hex("read cal data:",param_1 + 6,(byte)param_1[1] - 4);
      }
      DAT_004b9d18 = '\0';
      patch_done = 1;
    }
    else if (sVar1 == -0x3f3) {
      lVar9 = syscall(0xb2);
      iVar6 = fprintf(pFVar2,"[%s-D] %04d HCI_NXP_VENDOR_CMD_INDEPENDENT_RESET_SETTINGS%s","goc_nxp"
                      ,(int)lVar9,"\n");
      iVar6 = driver_get_log_level(iVar6);
      if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_218[0] = '\0';
        local_218[1] = '\0';
        local_218[2] = '\0';
        local_218[3] = '\0';
        local_218[4] = '\0';
        local_218[5] = '\0';
        local_218[6] = '\0';
        local_218[7] = '\0';
        local_218[8] = '\0';
        local_218[9] = '\0';
        local_218[10] = '\0';
        local_218[0xb] = '\0';
        local_218[0xc] = '\0';
        local_218[0xd] = '\0';
        local_218[0xe] = '\0';
        local_218[0xf] = '\0';
        local_218[0x10] = '\0';
        local_218[0x11] = '\0';
        local_218[0x12] = '\0';
        local_218[0x13] = '\0';
        gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,
                 "%s.%ld %04d %04d %sHCI_NXP_VENDOR_CMD_INDEPENDENT_RESET_SETTINGS",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :");
        (*func_printf_file)(acStack_200);
      }
      puVar14 = (undefined2 *)driver_CsrPmemAlloc(3);
      *puVar14 = 0x1009;
      *(undefined1 *)(puVar14 + 1) = 0;
      driver_CsrHciCommandReqSend(3,puVar14);
    }
    else if (sVar1 == 0xc03) {
      lVar9 = syscall(0xb2);
      iVar6 = fprintf(pFVar2,"[%s-D] %04d HCI_RESET cmp,send hci read local addr%s","goc_nxp",
                      (int)lVar9,"\n");
      iVar6 = driver_get_log_level(iVar6);
      if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_218[0] = '\0';
        local_218[1] = '\0';
        local_218[2] = '\0';
        local_218[3] = '\0';
        local_218[4] = '\0';
        local_218[5] = '\0';
        local_218[6] = '\0';
        local_218[7] = '\0';
        local_218[8] = '\0';
        local_218[9] = '\0';
        local_218[10] = '\0';
        local_218[0xb] = '\0';
        local_218[0xc] = '\0';
        local_218[0xd] = '\0';
        local_218[0xe] = '\0';
        local_218[0xf] = '\0';
        local_218[0x10] = '\0';
        local_218[0x11] = '\0';
        local_218[0x12] = '\0';
        local_218[0x13] = '\0';
        gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sHCI_RESET cmp,send hci read local addr",
                 local_218,tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :");
        (*func_printf_file)(acStack_200);
      }
      puVar14 = (undefined2 *)driver_CsrPmemAlloc(3);
      *puVar14 = 0x1009;
      *(undefined1 *)(puVar14 + 1) = 0;
      driver_CsrHciCommandReqSend(3,puVar14);
    }
    else {
      lVar9 = syscall(0xb2);
      iVar6 = fprintf(pFVar3,"[%s-E] %04d cmd:0x%x%s","goc_nxp",(int)lVar9,
                      (uint)*(ushort *)(param_1 + 3),"\n");
      iVar6 = driver_get_log_level(iVar6);
      if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_218[0] = '\0';
        local_218[1] = '\0';
        local_218[2] = '\0';
        local_218[3] = '\0';
        local_218[4] = '\0';
        local_218[5] = '\0';
        local_218[6] = '\0';
        local_218[7] = '\0';
        local_218[8] = '\0';
        local_218[9] = '\0';
        local_218[10] = '\0';
        local_218[0xb] = '\0';
        local_218[0xc] = '\0';
        local_218[0xd] = '\0';
        local_218[0xe] = '\0';
        local_218[0xf] = '\0';
        local_218[0x10] = '\0';
        local_218[0x11] = '\0';
        local_218[0x12] = '\0';
        local_218[0x13] = '\0';
        gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %scmd:0x%x",local_218,tStack_228.tv_usec / 1000
                 ,(int)lVar9,(int)lVar11,"goc  :",(uint)*(ushort *)(param_1 + 3));
        (*func_printf_file)(acStack_200);
      }
    }
  }
  return;
}

