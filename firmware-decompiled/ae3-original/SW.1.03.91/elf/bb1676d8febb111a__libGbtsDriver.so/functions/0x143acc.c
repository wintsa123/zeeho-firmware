// 功能：功能未能确认；可见对 sprintf、strcpy 的调用。
// rea decompile_all
// name: FUN_00143acc
// address: 0x143acc
// body: available
// range: 0x143acc-0x1441f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00143acc(char *param_1,char *param_2,char *param_3,char *param_4)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  long lVar6;
  tm *ptVar7;
  long lVar8;
  hostent *phVar9;
  int *piVar10;
  ssize_t sVar11;
  timeval tStack_15d0;
  char local_15c0 [24];
  char acStack_15a8 [512];
  undefined8 local_13a8;
  undefined2 local_13a0;
  char acStack_1398 [8];
  char acStack_1390 [8];
  char acStack_1388 [8];
  char acStack_1380 [976];
  char local_fb0 [1000];
  char acStack_bc8 [1000];
  char acStack_7e0 [1000];
  char local_3f8 [1000];
  undefined4 local_10;
  undefined4 uStack_c;
  undefined8 uStack_8;
  
  memset(acStack_7e0,0,1000);
  memset(acStack_1398,0,1000);
  pcVar4 = (char *)FUN_0011ba58();
  sprintf(acStack_7e0,
          "%s:8080/app/CustomerManage/setCustomer?customer_id=%s&c_code=%s&c_id=%s&auth_code=%s",
          pcVar4,param_1,param_2,param_3,param_4);
  pcVar4 = local_3f8;
  memset(pcVar4,0,1000);
  memset(acStack_bc8,0,1000);
  memset(local_fb0,0,1000);
  strcpy(pcVar4,acStack_7e0);
  for (; *pcVar4 != '/' && *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
  }
  sVar5 = strlen(local_3f8);
  if ((long)((int)pcVar4 - (int)local_3f8) == sVar5) {
    local_fb0[0] = '/';
    local_fb0[1] = '\0';
  }
  else {
    strcpy(local_fb0,pcVar4);
  }
  *pcVar4 = '\0';
  strcpy(acStack_bc8,local_3f8);
  pcVar4 = strchr(acStack_bc8,0x3a);
  *pcVar4 = '\0';
  iVar2 = socket(2,1,0);
  pFVar1 = _stderr;
  if (iVar2 == -1) {
    lVar6 = syscall(0xb2);
    iVar2 = fprintf(pFVar1,"[%s-E] %04d create socket failed of client!\n%s","gocpwd",(int)lVar6,"")
    ;
    iVar2 = driver_get_log_level(iVar2);
    if (iVar2 < 1) {
      iVar2 = -1;
    }
    else if (func_printf_file == (code *)0x0) {
      iVar2 = -1;
    }
    else {
      memset(acStack_15a8,0,0x200);
      local_15c0[0] = '\0';
      local_15c0[1] = '\0';
      local_15c0[2] = '\0';
      local_15c0[3] = '\0';
      local_15c0[4] = '\0';
      local_15c0[5] = '\0';
      local_15c0[6] = '\0';
      local_15c0[7] = '\0';
      local_15c0[8] = '\0';
      local_15c0[9] = '\0';
      local_15c0[10] = '\0';
      local_15c0[0xb] = '\0';
      local_15c0[0xc] = '\0';
      local_15c0[0xd] = '\0';
      local_15c0[0xe] = '\0';
      local_15c0[0xf] = '\0';
      local_15c0[0x10] = '\0';
      local_15c0[0x11] = '\0';
      local_15c0[0x12] = '\0';
      local_15c0[0x13] = '\0';
      gettimeofday(&tStack_15d0,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_15d0.tv_sec);
      strftime(local_15c0,0x14,"%Y-%m-%d %T",ptVar7);
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_15a8,0x1ff,"%s.%ld %04d %04d %screate socket failed of client!\n",local_15c0,
               tStack_15d0.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :");
      (*func_printf_file)(acStack_15a8);
      iVar2 = -1;
    }
  }
  else {
    phVar9 = gethostbyname(acStack_bc8);
    if (phVar9 == (hostent *)0x0) {
      close(iVar2);
      iVar2 = -5;
    }
    else {
      uStack_8 = 0;
      _local_10 = CONCAT44((int)*(undefined8 *)*phVar9->h_addr_list,0x901f0002);
      memset(acStack_1398,0,1000);
      sVar5 = strlen(acStack_1398);
      builtin_strncpy(acStack_1398 + sVar5,"GET ",4);
      builtin_strncpy(acStack_1390 + sVar5 + -7,"ET ",4);
      strcat(acStack_1398,local_fb0);
      sVar5 = strlen(acStack_1398);
      builtin_strncpy(acStack_1398 + sVar5," HTTP/1.",8);
      builtin_strncpy(acStack_1390 + sVar5,"1\r\n",4);
      sVar5 = strlen(acStack_1398);
      builtin_strncpy(acStack_1398 + sVar5,"HOST",4);
      builtin_strncpy(acStack_1390 + sVar5 + -5,"T: ",4);
      strcat(acStack_1398,acStack_bc8);
      sVar5 = strlen(acStack_1398);
      pcVar4 = acStack_1398 + sVar5;
      pcVar4[0] = '\r';
      pcVar4[1] = '\n';
      acStack_1390[sVar5 - 6] = '\0';
      sVar5 = strlen(acStack_1398);
      builtin_strncpy(acStack_1398 + sVar5,"Cache-Co",8);
      builtin_strncpy(acStack_1390 + sVar5,"ntrol: n",8);
      builtin_strncpy(acStack_1388 + sVar5,"o-cache\r",8);
      builtin_strncpy(acStack_1380 + sVar5,"\n\r\n",4);
      iVar3 = connect_timeout(iVar2,&local_10,0x10,5000);
      pFVar1 = _stderr;
      if (iVar3 == -1) {
        lVar6 = syscall(0xb2);
        piVar10 = __errno_location();
        pcVar4 = strerror(*piVar10);
        iVar3 = fprintf(pFVar1,"[%s-E] %04d connect failed of client!:%s\n%s","gocpwd",(int)lVar6,
                        pcVar4,"");
        iVar3 = driver_get_log_level(iVar3);
        if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
          memset(acStack_15a8,0,0x200);
          local_15c0[0] = '\0';
          local_15c0[1] = '\0';
          local_15c0[2] = '\0';
          local_15c0[3] = '\0';
          local_15c0[4] = '\0';
          local_15c0[5] = '\0';
          local_15c0[6] = '\0';
          local_15c0[7] = '\0';
          local_15c0[8] = '\0';
          local_15c0[9] = '\0';
          local_15c0[10] = '\0';
          local_15c0[0xb] = '\0';
          local_15c0[0xc] = '\0';
          local_15c0[0xd] = '\0';
          local_15c0[0xe] = '\0';
          local_15c0[0xf] = '\0';
          local_15c0[0x10] = '\0';
          local_15c0[0x11] = '\0';
          local_15c0[0x12] = '\0';
          local_15c0[0x13] = '\0';
          gettimeofday(&tStack_15d0,(__timezone_ptr_t)0x0);
          ptVar7 = localtime(&tStack_15d0.tv_sec);
          strftime(local_15c0,0x14,"%Y-%m-%d %T",ptVar7);
          lVar6 = syscall(0xb2);
          lVar8 = syscall(0xb2);
          pcVar4 = strerror(*piVar10);
          snprintf(acStack_15a8,0x1ff,"%s.%ld %04d %04d %sconnect failed of client!:%s\n",local_15c0
                   ,tStack_15d0.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :",pcVar4);
          (*func_printf_file)(acStack_15a8);
        }
        close(iVar2);
        driver_send_register(3);
        iVar2 = -2;
      }
      else {
        sVar5 = strlen(acStack_1398);
        sVar11 = send(iVar2,acStack_1398,sVar5,0);
        if ((int)sVar11 == -1) {
          close(iVar2);
          iVar2 = -3;
        }
        else {
          memset(&DAT_00480460,0,1000);
          sVar11 = recv(iVar2,&DAT_00480460,1000,0);
          pFVar1 = _stderr;
          if ((int)sVar11 == -1) {
            lVar6 = syscall(0xb2);
            iVar3 = fprintf(pFVar1,"[%s-E] %04d set recieve failed!\n%s","gocpwd",(int)lVar6,"");
            iVar3 = driver_get_log_level(iVar3);
            if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
              memset(acStack_15a8,0,0x200);
              local_15c0[0] = '\0';
              local_15c0[1] = '\0';
              local_15c0[2] = '\0';
              local_15c0[3] = '\0';
              local_15c0[4] = '\0';
              local_15c0[5] = '\0';
              local_15c0[6] = '\0';
              local_15c0[7] = '\0';
              local_15c0[8] = '\0';
              local_15c0[9] = '\0';
              local_15c0[10] = '\0';
              local_15c0[0xb] = '\0';
              local_15c0[0xc] = '\0';
              local_15c0[0xd] = '\0';
              local_15c0[0xe] = '\0';
              local_15c0[0xf] = '\0';
              local_15c0[0x10] = '\0';
              local_15c0[0x11] = '\0';
              local_15c0[0x12] = '\0';
              local_15c0[0x13] = '\0';
              gettimeofday(&tStack_15d0,(__timezone_ptr_t)0x0);
              ptVar7 = localtime(&tStack_15d0.tv_sec);
              strftime(local_15c0,0x14,"%Y-%m-%d %T",ptVar7);
              lVar6 = syscall(0xb2);
              lVar8 = syscall(0xb2);
              snprintf(acStack_15a8,0x1ff,"%s.%ld %04d %04d %sset recieve failed!\n",local_15c0,
                       tStack_15d0.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :");
              (*func_printf_file)(acStack_15a8);
            }
            close(iVar2);
            driver_send_register(3);
            iVar2 = -4;
          }
          else {
            local_13a8 = 0;
            local_13a0 = 0;
            FUN_0011cf88(&DAT_00480460,&local_13a8);
            close(iVar2);
            iVar2 = (byte)local_13a8 - 0x30;
          }
        }
      }
    }
  }
  return iVar2;
}

