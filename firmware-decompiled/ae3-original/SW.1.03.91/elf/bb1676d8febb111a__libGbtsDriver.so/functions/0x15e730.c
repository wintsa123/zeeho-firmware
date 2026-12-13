// 功能：功能未能确认；可见对 sprintf、strcpy 的调用。
// rea decompile_all
// name: FUN_0015e730
// address: 0x15e730
// body: available
// range: 0x15e730-0x15eecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0015e730(char *param_1,char *param_2,char *param_3,int param_4)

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
  undefined8 uVar10;
  int *piVar11;
  ssize_t sVar12;
  ulong uVar13;
  ulong uVar14;
  timeval tStack_19b8;
  char local_19a8 [24];
  char acStack_1990 [512];
  char local_1790 [16];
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
  sockaddr local_10;
  
  memset(acStack_7e0,0,1000);
  memset(&cStack_1398,0,1000);
  pcVar4 = (char *)FUN_00152760();
  sprintf(acStack_7e0,
          "%s:8080/app/CustomerManage/authCustomerAddid?add_database=%d&c_code=%s&c_id=%s&auth_code=%s"
          ,pcVar4,param_4,param_1,param_2,param_3);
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
    iVar2 = fprintf(pFVar1,"[%s-E] %04d create socket failed of client!\n%s","goc1pwd",(int)lVar6,""
                   );
    iVar2 = driver_get_log_level(iVar2);
    if (iVar2 < 1) {
      uVar14 = 0xffffffff;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar14 = 0xffffffff;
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
      ptVar7 = localtime(&tStack_19b8.tv_sec);
      strftime(local_19a8,0x14,"%Y-%m-%d %T",ptVar7);
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_1990,0x1ff,"%s.%ld %04d %04d %screate socket failed of client!\n",local_19a8,
               tStack_19b8.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :");
      (*func_printf_file)(acStack_1990);
      uVar14 = 0xffffffff;
    }
  }
  else {
    phVar9 = gethostbyname(acStack_bc8);
    if (phVar9 == (hostent *)0x0) {
      close(iVar2);
      uVar14 = 0xfffffffb;
    }
    else {
      local_10.sa_data[6] = '\0';
      local_10.sa_data[7] = '\0';
      local_10.sa_data[8] = '\0';
      local_10.sa_data[9] = '\0';
      local_10.sa_data[10] = '\0';
      local_10.sa_data[0xb] = '\0';
      local_10.sa_data[0xc] = '\0';
      local_10.sa_data[0xd] = '\0';
      uVar10 = *(undefined8 *)*phVar9->h_addr_list;
      local_10.sa_data[2] = (char)uVar10;
      local_10.sa_data[3] = (char)((ulong)uVar10 >> 8);
      local_10.sa_data[4] = (char)((ulong)uVar10 >> 0x10);
      local_10.sa_data[5] = (char)((ulong)uVar10 >> 0x18);
      local_10.sa_family = 2;
      local_10.sa_data[0] = '\x1f';
      local_10.sa_data[1] = -0x70;
      memset(&cStack_1398,0,1000);
      sVar5 = strlen(&cStack_1398);
      builtin_strncpy(&cStack_1398 + sVar5,"GET ",4);
      *(undefined4 *)(auStack_1780 + sVar5 + 0x3e9) = 0x205445;
      strcat(&cStack_1398,local_fb0);
      sVar5 = strlen(&cStack_1398);
      builtin_strncpy(&cStack_1398 + sVar5," HTTP/1.",8);
      builtin_strncpy(acStack_1390 + sVar5,"1\r\n",4);
      sVar5 = strlen(&cStack_1398);
      builtin_strncpy(&cStack_1398 + sVar5,"HOST",4);
      builtin_strncpy(auStack_1780 + sVar5 + 0x3eb,"T: ",4);
      strcat(&cStack_1398,acStack_bc8);
      sVar5 = strlen(&cStack_1398);
      pcVar4 = &cStack_1398 + sVar5;
      pcVar4[0] = '\r';
      pcVar4[1] = '\n';
      auStack_1780[sVar5 + 0x3ea] = 0;
      sVar5 = strlen(&cStack_1398);
      builtin_strncpy(&cStack_1398 + sVar5,"Cache-Co",8);
      builtin_strncpy(acStack_1390 + sVar5,"ntrol: n",8);
      builtin_strncpy(acStack_1388 + sVar5,"o-cache\r",8);
      builtin_strncpy(acStack_1380 + sVar5,"\n\r\n",4);
      iVar3 = connect(iVar2,&local_10,0x10);
      pFVar1 = _stderr;
      if (iVar3 == -1) {
        lVar6 = syscall(0xb2);
        piVar11 = __errno_location();
        pcVar4 = strerror(*piVar11);
        iVar3 = fprintf(pFVar1,"[%s-E] %04d connect to the server failed!:%s\n%s","goc1pwd",
                        (int)lVar6,pcVar4,"");
        iVar3 = driver_get_log_level(iVar3);
        if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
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
          ptVar7 = localtime(&tStack_19b8.tv_sec);
          strftime(local_19a8,0x14,"%Y-%m-%d %T",ptVar7);
          lVar6 = syscall(0xb2);
          lVar8 = syscall(0xb2);
          pcVar4 = strerror(*piVar11);
          snprintf(acStack_1990,0x1ff,"%s.%ld %04d %04d %sconnect to the server failed!:%s\n",
                   local_19a8,tStack_19b8.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :",pcVar4);
          (*func_printf_file)(acStack_1990);
        }
        close(iVar2);
        uVar14 = 0xfffffffe;
      }
      else {
        sVar5 = strlen(&cStack_1398);
        sVar12 = send(iVar2,&cStack_1398,sVar5,0);
        if ((int)sVar12 == -1) {
          close(iVar2);
          uVar14 = 0xfffffffd;
        }
        else {
          memset(&DAT_00481628,0,1000);
          sVar12 = recv(iVar2,&DAT_00481628,1000,0);
          pFVar1 = _stderr;
          if ((int)sVar12 == -1) {
            lVar6 = syscall(0xb2);
            iVar3 = fprintf(pFVar1,"[%s-E] %04d recieve failed!\n%s","goc1pwd",(int)lVar6,"");
            iVar3 = driver_get_log_level(iVar3);
            if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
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
              ptVar7 = localtime(&tStack_19b8.tv_sec);
              strftime(local_19a8,0x14,"%Y-%m-%d %T",ptVar7);
              lVar6 = syscall(0xb2);
              lVar8 = syscall(0xb2);
              snprintf(acStack_1990,0x1ff,"%s.%ld %04d %04d %srecieve failed!\n",local_19a8,
                       tStack_19b8.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :");
              (*func_printf_file)(acStack_1990);
            }
            close(iVar2);
            uVar14 = 0xfffffffc;
          }
          else {
            memset(auStack_1780,0,1000);
            local_1790[0] = '\0';
            local_1790[1] = '\0';
            local_1790[2] = '\0';
            local_1790[3] = '\0';
            local_1790[4] = '\0';
            local_1790[5] = '\0';
            local_1790[6] = '\0';
            local_1790[7] = '\0';
            local_1790[8] = '\0';
            local_1790[9] = '\0';
            FUN_00154668(&DAT_00481628,auStack_1780);
            FUN_0015482c(&DAT_00481628,local_1790);
            close(iVar2);
            FUN_0015449c(&DAT_00481628);
            if (local_1790[0] == '\0') {
              uVar14 = 0xfffffffb;
            }
            else {
              uVar13 = strtol(local_1790,(char **)0x0,10);
              uVar14 = uVar13 & 0xffffffff;
              if (((int)uVar13 == 9) &&
                 (pcVar4 = strstr(&DAT_00481628,&DAT_00326528), pcVar4 != (char *)0x0)) {
                uVar14 = 0xb;
              }
            }
          }
        }
      }
    }
  }
  return uVar14;
}

