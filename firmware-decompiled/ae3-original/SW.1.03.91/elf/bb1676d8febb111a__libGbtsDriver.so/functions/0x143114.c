// 功能：功能未能确认；可见对 get_enc_pwdtype、sprintf 的调用。
// rea decompile_all
// name: FUN_00143114
// address: 0x143114
// body: available
// range: 0x143114-0x143acb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00143114(char *param_1,char *param_2,char *param_3)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  long lVar7;
  tm *ptVar8;
  long lVar9;
  size_t sVar10;
  undefined8 uVar11;
  hostent *phVar12;
  int *piVar13;
  ssize_t sVar14;
  timeval tStack_15c0;
  char local_15b0 [24];
  char acStack_1598 [512];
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
  pcVar6 = (char *)FUN_0011ba58();
  uVar3 = get_enc_pwdtype();
  if ((uVar3 & 0xf000) == 0x3000) {
    sprintf(acStack_7e0,
            "%s:8080/app/CustomerManage/authCustomer?c_code=%s&c_id=%s&auth_code=%s&sameForce=1",
            pcVar6,param_1,param_2,param_3);
    pFVar1 = _stdout;
    lVar7 = syscall(0xb2);
    iVar4 = fprintf(pFVar1,"[%s-D] %04d sameForce%s","gocpwd",(int)lVar7,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(acStack_1598,0,0x200);
      local_15b0[0] = '\0';
      local_15b0[1] = '\0';
      local_15b0[2] = '\0';
      local_15b0[3] = '\0';
      local_15b0[4] = '\0';
      local_15b0[5] = '\0';
      local_15b0[6] = '\0';
      local_15b0[7] = '\0';
      local_15b0[8] = '\0';
      local_15b0[9] = '\0';
      local_15b0[10] = '\0';
      local_15b0[0xb] = '\0';
      local_15b0[0xc] = '\0';
      local_15b0[0xd] = '\0';
      local_15b0[0xe] = '\0';
      local_15b0[0xf] = '\0';
      local_15b0[0x10] = '\0';
      local_15b0[0x11] = '\0';
      local_15b0[0x12] = '\0';
      local_15b0[0x13] = '\0';
      gettimeofday(&tStack_15c0,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_15c0.tv_sec);
      strftime(local_15b0,0x14,"%Y-%m-%d %T",ptVar8);
      _Var2 = tStack_15c0.tv_usec;
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(acStack_1598,0x1ff,"%s.%ld %04d %04d %ssameForce",local_15b0,_Var2 / 1000,(int)lVar7,
               (int)lVar9,"goc  :");
      (*func_printf_file)(acStack_1598);
    }
  }
  else {
    sprintf(acStack_7e0,"%s:8080/app/CustomerManage/authCustomer?c_code=%s&c_id=%s&auth_code=%s",
            pcVar6,param_1,param_2,param_3);
    pFVar1 = _stdout;
    lVar7 = syscall(0xb2);
    iVar4 = fprintf(pFVar1,"[%s-D] %04d normal%s","gocpwd",(int)lVar7,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(acStack_1598,0,0x200);
      local_15b0[0] = '\0';
      local_15b0[1] = '\0';
      local_15b0[2] = '\0';
      local_15b0[3] = '\0';
      local_15b0[4] = '\0';
      local_15b0[5] = '\0';
      local_15b0[6] = '\0';
      local_15b0[7] = '\0';
      local_15b0[8] = '\0';
      local_15b0[9] = '\0';
      local_15b0[10] = '\0';
      local_15b0[0xb] = '\0';
      local_15b0[0xc] = '\0';
      local_15b0[0xd] = '\0';
      local_15b0[0xe] = '\0';
      local_15b0[0xf] = '\0';
      local_15b0[0x10] = '\0';
      local_15b0[0x11] = '\0';
      local_15b0[0x12] = '\0';
      local_15b0[0x13] = '\0';
      gettimeofday(&tStack_15c0,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_15c0.tv_sec);
      strftime(local_15b0,0x14,"%Y-%m-%d %T",ptVar8);
      _Var2 = tStack_15c0.tv_usec;
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(acStack_1598,0x1ff,"%s.%ld %04d %04d %snormal",local_15b0,_Var2 / 1000,(int)lVar7,
               (int)lVar9,"goc  :");
      (*func_printf_file)(acStack_1598);
    }
  }
  pcVar6 = local_3f8;
  memset(pcVar6,0,1000);
  memset(acStack_bc8,0,1000);
  memset(local_fb0,0,1000);
  strcpy(pcVar6,acStack_7e0);
  for (; *pcVar6 != '/' && *pcVar6 != '\0'; pcVar6 = pcVar6 + 1) {
  }
  sVar10 = strlen(local_3f8);
  if ((long)((int)pcVar6 - (int)local_3f8) == sVar10) {
    local_fb0[0] = '/';
    local_fb0[1] = '\0';
  }
  else {
    strcpy(local_fb0,pcVar6);
  }
  *pcVar6 = '\0';
  strcpy(acStack_bc8,local_3f8);
  pcVar6 = strchr(acStack_bc8,0x3a);
  *pcVar6 = '\0';
  iVar4 = socket(2,1,0);
  pFVar1 = _stderr;
  if (iVar4 == -1) {
    lVar7 = syscall(0xb2);
    iVar4 = fprintf(pFVar1,"[%s-E] %04d create socket failed of client!\n%s","gocpwd",(int)lVar7,"")
    ;
    iVar4 = driver_get_log_level(iVar4);
    if (iVar4 < 1) {
      uVar11 = 0xffffffff;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar11 = 0xffffffff;
    }
    else {
      memset(acStack_1598,0,0x200);
      local_15b0[0] = '\0';
      local_15b0[1] = '\0';
      local_15b0[2] = '\0';
      local_15b0[3] = '\0';
      local_15b0[4] = '\0';
      local_15b0[5] = '\0';
      local_15b0[6] = '\0';
      local_15b0[7] = '\0';
      local_15b0[8] = '\0';
      local_15b0[9] = '\0';
      local_15b0[10] = '\0';
      local_15b0[0xb] = '\0';
      local_15b0[0xc] = '\0';
      local_15b0[0xd] = '\0';
      local_15b0[0xe] = '\0';
      local_15b0[0xf] = '\0';
      local_15b0[0x10] = '\0';
      local_15b0[0x11] = '\0';
      local_15b0[0x12] = '\0';
      local_15b0[0x13] = '\0';
      gettimeofday(&tStack_15c0,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_15c0.tv_sec);
      strftime(local_15b0,0x14,"%Y-%m-%d %T",ptVar8);
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(acStack_1598,0x1ff,"%s.%ld %04d %04d %screate socket failed of client!\n",local_15b0,
               tStack_15c0.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
      (*func_printf_file)(acStack_1598);
      uVar11 = 0xffffffff;
    }
  }
  else {
    phVar12 = gethostbyname(acStack_bc8);
    if (phVar12 == (hostent *)0x0) {
      close(iVar4);
      uVar11 = 0xfffffffb;
    }
    else {
      uStack_8 = 0;
      _local_10 = CONCAT44((int)*(undefined8 *)*phVar12->h_addr_list,0x901f0002);
      memset(acStack_1398,0,1000);
      sVar10 = strlen(acStack_1398);
      builtin_strncpy(acStack_1398 + sVar10,"GET ",4);
      builtin_strncpy(acStack_1598 + sVar10 + 0x201,"ET ",4);
      strcat(acStack_1398,local_fb0);
      sVar10 = strlen(acStack_1398);
      builtin_strncpy(acStack_1398 + sVar10," HTTP/1.",8);
      builtin_strncpy(acStack_1390 + sVar10,"1\r\n",4);
      sVar10 = strlen(acStack_1398);
      builtin_strncpy(acStack_1398 + sVar10,"HOST",4);
      builtin_strncpy(acStack_1598 + sVar10 + 0x203,"T: ",4);
      strcat(acStack_1398,acStack_bc8);
      sVar10 = strlen(acStack_1398);
      pcVar6 = acStack_1398 + sVar10;
      pcVar6[0] = '\r';
      pcVar6[1] = '\n';
      acStack_1598[sVar10 + 0x202] = '\0';
      sVar10 = strlen(acStack_1398);
      builtin_strncpy(acStack_1398 + sVar10,"Cache-Co",8);
      builtin_strncpy(acStack_1390 + sVar10,"ntrol: n",8);
      builtin_strncpy(acStack_1388 + sVar10,"o-cache\r",8);
      builtin_strncpy(acStack_1380 + sVar10,"\n\r\n",4);
      iVar5 = connect_timeout(iVar4,&local_10,0x10,5000);
      pFVar1 = _stderr;
      if (iVar5 == -1) {
        lVar7 = syscall(0xb2);
        piVar13 = __errno_location();
        pcVar6 = strerror(*piVar13);
        iVar5 = fprintf(pFVar1,"[%s-E] %04d connect to the server failed!:%s\n%s","gocpwd",
                        (int)lVar7,pcVar6,"");
        iVar5 = driver_get_log_level(iVar5);
        if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
          memset(acStack_1598,0,0x200);
          local_15b0[0] = '\0';
          local_15b0[1] = '\0';
          local_15b0[2] = '\0';
          local_15b0[3] = '\0';
          local_15b0[4] = '\0';
          local_15b0[5] = '\0';
          local_15b0[6] = '\0';
          local_15b0[7] = '\0';
          local_15b0[8] = '\0';
          local_15b0[9] = '\0';
          local_15b0[10] = '\0';
          local_15b0[0xb] = '\0';
          local_15b0[0xc] = '\0';
          local_15b0[0xd] = '\0';
          local_15b0[0xe] = '\0';
          local_15b0[0xf] = '\0';
          local_15b0[0x10] = '\0';
          local_15b0[0x11] = '\0';
          local_15b0[0x12] = '\0';
          local_15b0[0x13] = '\0';
          gettimeofday(&tStack_15c0,(__timezone_ptr_t)0x0);
          ptVar8 = localtime(&tStack_15c0.tv_sec);
          strftime(local_15b0,0x14,"%Y-%m-%d %T",ptVar8);
          lVar7 = syscall(0xb2);
          lVar9 = syscall(0xb2);
          pcVar6 = strerror(*piVar13);
          snprintf(acStack_1598,0x1ff,"%s.%ld %04d %04d %sconnect to the server failed!:%s\n",
                   local_15b0,tStack_15c0.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :",pcVar6);
          (*func_printf_file)(acStack_1598);
        }
        close(iVar4);
        driver_send_register(3);
        uVar11 = 0xfffffffe;
      }
      else {
        sVar10 = strlen(acStack_1398);
        sVar14 = send(iVar4,acStack_1398,sVar10,0);
        if ((int)sVar14 == -1) {
          close(iVar4);
          driver_send_register(3);
          uVar11 = 0xfffffffd;
        }
        else {
          memset(&DAT_00480078,0,1000);
          sVar14 = recv(iVar4,&DAT_00480078,1000,0);
          pFVar1 = _stderr;
          if ((int)sVar14 == -1) {
            lVar7 = syscall(0xb2);
            iVar5 = fprintf(pFVar1,"[%s-E] %04d get license recieve failed!\n%s","gocpwd",(int)lVar7
                            ,"");
            iVar5 = driver_get_log_level(iVar5);
            if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
              memset(acStack_1598,0,0x200);
              local_15b0[0] = '\0';
              local_15b0[1] = '\0';
              local_15b0[2] = '\0';
              local_15b0[3] = '\0';
              local_15b0[4] = '\0';
              local_15b0[5] = '\0';
              local_15b0[6] = '\0';
              local_15b0[7] = '\0';
              local_15b0[8] = '\0';
              local_15b0[9] = '\0';
              local_15b0[10] = '\0';
              local_15b0[0xb] = '\0';
              local_15b0[0xc] = '\0';
              local_15b0[0xd] = '\0';
              local_15b0[0xe] = '\0';
              local_15b0[0xf] = '\0';
              local_15b0[0x10] = '\0';
              local_15b0[0x11] = '\0';
              local_15b0[0x12] = '\0';
              local_15b0[0x13] = '\0';
              gettimeofday(&tStack_15c0,(__timezone_ptr_t)0x0);
              ptVar8 = localtime(&tStack_15c0.tv_sec);
              strftime(local_15b0,0x14,"%Y-%m-%d %T",ptVar8);
              lVar7 = syscall(0xb2);
              lVar9 = syscall(0xb2);
              snprintf(acStack_1598,0x1ff,"%s.%ld %04d %04d %sget license recieve failed!\n",
                       local_15b0,tStack_15c0.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
              (*func_printf_file)(acStack_1598);
            }
            close(iVar4);
            driver_send_register(3);
            uVar11 = 0xfffffffc;
          }
          else {
            FUN_0011d164(&DAT_00480078,&g_license_sever);
            FUN_0011d328(&DAT_00480078,&g_databse_id_sever);
            FUN_0011cdc4(&DAT_00480078,g_machine_id);
            FUN_0011cf88(&DAT_00480078,&g_status_resault);
            close(iVar4);
            uVar11 = 1;
          }
        }
      }
    }
  }
  return uVar11;
}

