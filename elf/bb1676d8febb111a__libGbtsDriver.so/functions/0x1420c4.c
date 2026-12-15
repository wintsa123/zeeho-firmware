// 功能：功能未能确认；可见对 sprintf、strcpy 的调用。
// rea decompile_all
// name: FUN_001420c4
// address: 0x1420c4
// body: available
// range: 0x1420c4-0x142953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001420c4(char *param_1,char *param_2,int param_3)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  size_t sVar6;
  long lVar7;
  tm *ptVar8;
  long lVar9;
  hostent *phVar10;
  int *piVar11;
  ssize_t sVar12;
  timeval tStack_19b8;
  char local_19a8 [24];
  char acStack_1990 [512];
  undefined8 local_1790;
  undefined2 local_1788;
  undefined1 auStack_1780 [1000];
  char cStack_1398;
  undefined4 uStack_1397;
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
  memset(&cStack_1398,0,1000);
  pcVar5 = (char *)FUN_0011ba58();
  sprintf(acStack_7e0,
          "%s:8080/app/CustomerManage/authCustomerAddid?add_database=%d&c_code=%s&c_id=%s",pcVar5,
          param_3,param_1,param_2);
  pcVar5 = local_3f8;
  memset(pcVar5,0,1000);
  memset(acStack_bc8,0,1000);
  memset(local_fb0,0,1000);
  strcpy(pcVar5,acStack_7e0);
  for (; *pcVar5 != '/' && *pcVar5 != '\0'; pcVar5 = pcVar5 + 1) {
  }
  sVar6 = strlen(local_3f8);
  if ((long)((int)pcVar5 - (int)local_3f8) == sVar6) {
    local_fb0[0] = '/';
    local_fb0[1] = '\0';
  }
  else {
    strcpy(local_fb0,pcVar5);
  }
  *pcVar5 = '\0';
  strcpy(acStack_bc8,local_3f8);
  pcVar5 = strchr(acStack_bc8,0x3a);
  *pcVar5 = '\0';
  iVar3 = socket(2,1,0);
  pFVar1 = _stderr;
  if (iVar3 == -1) {
    lVar7 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-E] %04d create socket failed of client!\n%s","gocpwd",(int)lVar7,"")
    ;
    iVar3 = driver_get_log_level(iVar3);
    if (iVar3 < 1) {
      iVar3 = -1;
    }
    else if (func_printf_file == (code *)0x0) {
      iVar3 = -1;
    }
    else {
      memset(acStack_1990,0,0x200);
      local_19a8[0] = '\0';
      local_19a8[1] = '\0';
      local_19a8[2] = '\0';
      local_19a8[3] = '\0';
      local_19a8[4] = '\0';
      local_19a8[5] = '\0';
      local_19a8[6] = '\0';
      local_19a8[7] = '\0';
      local_19a8[8] = '\0';
      local_19a8[9] = '\0';
      local_19a8[10] = '\0';
      local_19a8[0xb] = '\0';
      local_19a8[0xc] = '\0';
      local_19a8[0xd] = '\0';
      local_19a8[0xe] = '\0';
      local_19a8[0xf] = '\0';
      local_19a8[0x10] = '\0';
      local_19a8[0x11] = '\0';
      local_19a8[0x12] = '\0';
      local_19a8[0x13] = '\0';
      gettimeofday(&tStack_19b8,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_19b8.tv_sec);
      strftime(local_19a8,0x14,"%Y-%m-%d %T",ptVar8);
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(acStack_1990,0x1ff,"%s.%ld %04d %04d %screate socket failed of client!\n",local_19a8,
               tStack_19b8.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
      (*func_printf_file)(acStack_1990);
      iVar3 = -1;
    }
  }
  else {
    phVar10 = gethostbyname(acStack_bc8);
    if (phVar10 == (hostent *)0x0) {
      close(iVar3);
      iVar3 = -5;
    }
    else {
      uStack_8 = 0;
      _local_10 = CONCAT44((int)*(undefined8 *)*phVar10->h_addr_list,0x901f0002);
      memset(&cStack_1398,0,1000);
      sVar6 = strlen(&cStack_1398);
      builtin_strncpy(&cStack_1398 + sVar6,"GET ",4);
      *(undefined4 *)(auStack_1780 + sVar6 + 0x3e9) = 0x205445;
      strcat(&cStack_1398,local_fb0);
      sVar6 = strlen(&cStack_1398);
      builtin_strncpy(&cStack_1398 + sVar6," HTTP/1.",8);
      builtin_strncpy(acStack_1390 + sVar6,"1\r\n",4);
      sVar6 = strlen(&cStack_1398);
      builtin_strncpy(&cStack_1398 + sVar6,"HOST",4);
      builtin_strncpy(auStack_1780 + sVar6 + 0x3eb,"T: ",4);
      strcat(&cStack_1398,acStack_bc8);
      sVar6 = strlen(&cStack_1398);
      pcVar5 = &cStack_1398 + sVar6;
      pcVar5[0] = '\r';
      pcVar5[1] = '\n';
      auStack_1780[sVar6 + 0x3ea] = 0;
      sVar6 = strlen(&cStack_1398);
      builtin_strncpy(&cStack_1398 + sVar6,"Cache-Co",8);
      builtin_strncpy(acStack_1390 + sVar6,"ntrol: n",8);
      builtin_strncpy(acStack_1388 + sVar6,"o-cache\r",8);
      builtin_strncpy(acStack_1380 + sVar6,"\n\r\n",4);
      iVar4 = connect_timeout(iVar3,&local_10,0x10,5000);
      pFVar1 = _stderr;
      if (iVar4 == -1) {
        lVar7 = syscall(0xb2);
        piVar11 = __errno_location();
        pcVar5 = strerror(*piVar11);
        iVar4 = fprintf(pFVar1,"[%s-E] %04d connect to the server failed!:%s\n%s","gocpwd",
                        (int)lVar7,pcVar5,"");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(acStack_1990,0,0x200);
          local_19a8[0] = '\0';
          local_19a8[1] = '\0';
          local_19a8[2] = '\0';
          local_19a8[3] = '\0';
          local_19a8[4] = '\0';
          local_19a8[5] = '\0';
          local_19a8[6] = '\0';
          local_19a8[7] = '\0';
          local_19a8[8] = '\0';
          local_19a8[9] = '\0';
          local_19a8[10] = '\0';
          local_19a8[0xb] = '\0';
          local_19a8[0xc] = '\0';
          local_19a8[0xd] = '\0';
          local_19a8[0xe] = '\0';
          local_19a8[0xf] = '\0';
          local_19a8[0x10] = '\0';
          local_19a8[0x11] = '\0';
          local_19a8[0x12] = '\0';
          local_19a8[0x13] = '\0';
          gettimeofday(&tStack_19b8,(__timezone_ptr_t)0x0);
          ptVar8 = localtime(&tStack_19b8.tv_sec);
          strftime(local_19a8,0x14,"%Y-%m-%d %T",ptVar8);
          lVar7 = syscall(0xb2);
          lVar9 = syscall(0xb2);
          pcVar5 = strerror(*piVar11);
          snprintf(acStack_1990,0x1ff,"%s.%ld %04d %04d %sconnect to the server failed!:%s\n",
                   local_19a8,tStack_19b8.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :",pcVar5);
          (*func_printf_file)(acStack_1990);
        }
        close(iVar3);
        driver_send_register(3);
        iVar3 = -2;
      }
      else {
        lVar7 = syscall(0xb2);
        iVar4 = fprintf(pFVar1,"[%s-E] %04d ---> connect success!\n%s","gocpwd",(int)lVar7,"");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(acStack_1990,0,0x200);
          local_19a8[0] = '\0';
          local_19a8[1] = '\0';
          local_19a8[2] = '\0';
          local_19a8[3] = '\0';
          local_19a8[4] = '\0';
          local_19a8[5] = '\0';
          local_19a8[6] = '\0';
          local_19a8[7] = '\0';
          local_19a8[8] = '\0';
          local_19a8[9] = '\0';
          local_19a8[10] = '\0';
          local_19a8[0xb] = '\0';
          local_19a8[0xc] = '\0';
          local_19a8[0xd] = '\0';
          local_19a8[0xe] = '\0';
          local_19a8[0xf] = '\0';
          local_19a8[0x10] = '\0';
          local_19a8[0x11] = '\0';
          local_19a8[0x12] = '\0';
          local_19a8[0x13] = '\0';
          gettimeofday(&tStack_19b8,(__timezone_ptr_t)0x0);
          ptVar8 = localtime(&tStack_19b8.tv_sec);
          strftime(local_19a8,0x14,"%Y-%m-%d %T",ptVar8);
          _Var2 = tStack_19b8.tv_usec;
          lVar7 = syscall(0xb2);
          lVar9 = syscall(0xb2);
          snprintf(acStack_1990,0x1ff,"%s.%ld %04d %04d %s---> connect success!\n",local_19a8,
                   _Var2 / 1000,(int)lVar7,(int)lVar9,"goc  :");
          (*func_printf_file)(acStack_1990);
        }
        sVar6 = strlen(&cStack_1398);
        sVar12 = send(iVar3,&cStack_1398,sVar6,0);
        if ((int)sVar12 == -1) {
          close(iVar3);
          iVar3 = -3;
        }
        else {
          memset(&DAT_0047f8a8,0,1000);
          sVar12 = recv(iVar3,&DAT_0047f8a8,1000,0);
          pFVar1 = _stderr;
          if ((int)sVar12 == -1) {
            lVar7 = syscall(0xb2);
            iVar4 = fprintf(pFVar1,"[%s-E] %04d update recieve failed!\n%s","gocpwd",(int)lVar7,"");
            iVar4 = driver_get_log_level(iVar4);
            if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
              memset(acStack_1990,0,0x200);
              local_19a8[0] = '\0';
              local_19a8[1] = '\0';
              local_19a8[2] = '\0';
              local_19a8[3] = '\0';
              local_19a8[4] = '\0';
              local_19a8[5] = '\0';
              local_19a8[6] = '\0';
              local_19a8[7] = '\0';
              local_19a8[8] = '\0';
              local_19a8[9] = '\0';
              local_19a8[10] = '\0';
              local_19a8[0xb] = '\0';
              local_19a8[0xc] = '\0';
              local_19a8[0xd] = '\0';
              local_19a8[0xe] = '\0';
              local_19a8[0xf] = '\0';
              local_19a8[0x10] = '\0';
              local_19a8[0x11] = '\0';
              local_19a8[0x12] = '\0';
              local_19a8[0x13] = '\0';
              gettimeofday(&tStack_19b8,(__timezone_ptr_t)0x0);
              ptVar8 = localtime(&tStack_19b8.tv_sec);
              strftime(local_19a8,0x14,"%Y-%m-%d %T",ptVar8);
              lVar7 = syscall(0xb2);
              lVar9 = syscall(0xb2);
              snprintf(acStack_1990,0x1ff,"%s.%ld %04d %04d %supdate recieve failed!\n",local_19a8,
                       tStack_19b8.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
              (*func_printf_file)(acStack_1990);
            }
            close(iVar3);
            driver_send_register(3);
            iVar3 = -4;
          }
          else {
            memset(auStack_1780,0,1000);
            local_1790 = 0;
            local_1788 = 0;
            FUN_0011cdc4(&DAT_0047f8a8,auStack_1780);
            FUN_0011cf88(&DAT_0047f8a8,&local_1790);
            close(iVar3);
            g_forbidden_resault = FUN_0011bf1c(&DAT_0047f8a8);
            if ((byte)local_1790 == 0) {
              iVar3 = -5;
            }
            else {
              iVar3 = (byte)local_1790 - 0x30;
            }
          }
        }
      }
    }
  }
  return iVar3;
}

