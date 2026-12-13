// 功能：检查 local_auth_database。
// rea decompile_all
// name: check_local_auth_database
// address: 0x150ee0
// body: available
// range: 0x150ee0-0x15175f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 check_local_auth_database(char *param_1,char *param_2,undefined8 param_3)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  char *param2;
  long lVar4;
  tm *ptVar5;
  long lVar6;
  undefined8 uVar7;
  ssize_t sVar8;
  timeval tStack_3d0;
  char local_3c0 [24];
  char acStack_3a8 [512];
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined2 local_178;
  undefined8 local_170 [2];
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined2 local_140;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined2 uStack_124;
  undefined2 uStack_122;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined2 local_108;
  char acStack_100 [252];
  undefined4 local_4;
  
  local_4 = 0xfffafbfc;
  memset(acStack_100,0,0xfa);
  param2 = (char *)driver_get_goc_dir();
  sprintf(acStack_100,"%s/.goc_database",param2);
  pFVar1 = _stdout;
  lVar4 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d check auth data step%s","gocpwd",(int)lVar4,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_3a8,0,0x200);
    local_3c0[0] = '\0';
    local_3c0[1] = '\0';
    local_3c0[2] = '\0';
    local_3c0[3] = '\0';
    local_3c0[4] = '\0';
    local_3c0[5] = '\0';
    local_3c0[6] = '\0';
    local_3c0[7] = '\0';
    local_3c0[8] = '\0';
    local_3c0[9] = '\0';
    local_3c0[10] = '\0';
    local_3c0[0xb] = '\0';
    local_3c0[0xc] = '\0';
    local_3c0[0xd] = '\0';
    local_3c0[0xe] = '\0';
    local_3c0[0xf] = '\0';
    local_3c0[0x10] = '\0';
    local_3c0[0x11] = '\0';
    local_3c0[0x12] = '\0';
    local_3c0[0x13] = '\0';
    gettimeofday(&tStack_3d0,(__timezone_ptr_t)0x0);
    ptVar5 = localtime(&tStack_3d0.tv_sec);
    strftime(local_3c0,0x14,"%Y-%m-%d %T",ptVar5);
    _Var2 = tStack_3d0.tv_usec;
    lVar4 = syscall(0xb2);
    lVar6 = syscall(0xb2);
    snprintf(acStack_3a8,0x1ff,"%s.%ld %04d %04d %scheck auth data step",local_3c0,_Var2 / 1000,
             (int)lVar4,(int)lVar6,"goc  :");
    (*func_printf_file)(acStack_3a8);
  }
  iVar3 = access(acStack_100,0);
  pFVar1 = _stderr;
  if (iVar3 == 0) {
    iVar3 = open(acStack_100,0);
    pFVar1 = _stderr;
    if (iVar3 == -1) {
      lVar4 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-E] %04d open file error1\n%s","gocpwd",(int)lVar4,"");
      iVar3 = driver_get_log_level(iVar3);
      if (iVar3 < 1) {
        uVar7 = 0xfffffffe;
      }
      else if (func_printf_file == (code *)0x0) {
        uVar7 = 0xfffffffe;
      }
      else {
        memset(acStack_3a8,0,0x200);
        local_3c0[0] = '\0';
        local_3c0[1] = '\0';
        local_3c0[2] = '\0';
        local_3c0[3] = '\0';
        local_3c0[4] = '\0';
        local_3c0[5] = '\0';
        local_3c0[6] = '\0';
        local_3c0[7] = '\0';
        local_3c0[8] = '\0';
        local_3c0[9] = '\0';
        local_3c0[10] = '\0';
        local_3c0[0xb] = '\0';
        local_3c0[0xc] = '\0';
        local_3c0[0xd] = '\0';
        local_3c0[0xe] = '\0';
        local_3c0[0xf] = '\0';
        local_3c0[0x10] = '\0';
        local_3c0[0x11] = '\0';
        local_3c0[0x12] = '\0';
        local_3c0[0x13] = '\0';
        gettimeofday(&tStack_3d0,(__timezone_ptr_t)0x0);
        ptVar5 = localtime(&tStack_3d0.tv_sec);
        strftime(local_3c0,0x14,"%Y-%m-%d %T",ptVar5);
        lVar4 = syscall(0xb2);
        lVar6 = syscall(0xb2);
        snprintf(acStack_3a8,0x1ff,"%s.%ld %04d %04d %sopen file error1\n",local_3c0,
                 tStack_3d0.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
        (*func_printf_file)(acStack_3a8);
        uVar7 = 0xfffffffe;
      }
    }
    else {
      local_138 = 0;
      uStack_134 = 0;
      uStack_130 = 0;
      uStack_12c = 0;
      local_128 = 0;
      uStack_124 = 0;
      uStack_122 = 0;
      uStack_120 = 0;
      local_118 = 0;
      uStack_110 = 0;
      local_108 = 0;
      local_170[0] = 0;
      local_170[1] = 0;
      local_160 = 0;
      uStack_158 = 0;
      local_150 = 0;
      uStack_148 = 0;
      local_140 = 0;
      local_1a8 = 0;
      uStack_1a0 = 0;
      local_198 = 0;
      uStack_190 = 0;
      local_188 = 0;
      uStack_180 = 0;
      local_178 = 0;
      sVar8 = read(iVar3,&local_138,0x18);
      close(iVar3);
      pFVar1 = _stdout;
      lVar4 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-D] %04d ret size:%d%s","gocpwd",(int)lVar4,(int)sVar8,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(acStack_3a8,0,0x200);
        local_3c0[0] = '\0';
        local_3c0[1] = '\0';
        local_3c0[2] = '\0';
        local_3c0[3] = '\0';
        local_3c0[4] = '\0';
        local_3c0[5] = '\0';
        local_3c0[6] = '\0';
        local_3c0[7] = '\0';
        local_3c0[8] = '\0';
        local_3c0[9] = '\0';
        local_3c0[10] = '\0';
        local_3c0[0xb] = '\0';
        local_3c0[0xc] = '\0';
        local_3c0[0xd] = '\0';
        local_3c0[0xe] = '\0';
        local_3c0[0xf] = '\0';
        local_3c0[0x10] = '\0';
        local_3c0[0x11] = '\0';
        local_3c0[0x12] = '\0';
        local_3c0[0x13] = '\0';
        gettimeofday(&tStack_3d0,(__timezone_ptr_t)0x0);
        ptVar5 = localtime(&tStack_3d0.tv_sec);
        strftime(local_3c0,0x14,"%Y-%m-%d %T",ptVar5);
        _Var2 = tStack_3d0.tv_usec;
        lVar4 = syscall(0xb2);
        lVar6 = syscall(0xb2);
        snprintf(acStack_3a8,0x1ff,"%s.%ld %04d %04d %sret size:%d",local_3c0,_Var2 / 1000,
                 (int)lVar4,(int)lVar6,"goc  :",(int)sVar8);
        (*func_printf_file)(acStack_3a8);
      }
      iVar3 = memcmp(&local_138,&local_4,4);
      pFVar1 = _stderr;
      if (iVar3 == 0) {
        local_170[0] = CONCAT44(uStack_130,uStack_134);
        local_170[1] = CONCAT44(local_128,uStack_12c);
        local_160 = CONCAT62(local_160._2_6_,uStack_124);
        *(char *)((long)local_170 + (ulong)(byte)uStack_124) = (char)((ushort)uStack_124 >> 8);
        generate_MD5_license(param_1,param_2,param_3,&local_1a8);
        iVar3 = memcmp(local_170,&local_1a8,0x10);
        pFVar1 = _stderr;
        if (iVar3 == 0) {
          uVar7 = 1;
        }
        else {
          lVar4 = syscall(0xb2);
          iVar3 = fprintf(pFVar1,"[%s-E] %04d err local flash lic 20240620 [%s],[%s]%s","gocpwd",
                          (int)lVar4,param_1,param_2,"\n");
          iVar3 = driver_get_log_level(iVar3);
          if (iVar3 < 1) {
            uVar7 = 0xfffffffc;
          }
          else if (func_printf_file == (code *)0x0) {
            uVar7 = 0xfffffffc;
          }
          else {
            memset(acStack_3a8,0,0x200);
            local_3c0[0] = '\0';
            local_3c0[1] = '\0';
            local_3c0[2] = '\0';
            local_3c0[3] = '\0';
            local_3c0[4] = '\0';
            local_3c0[5] = '\0';
            local_3c0[6] = '\0';
            local_3c0[7] = '\0';
            local_3c0[8] = '\0';
            local_3c0[9] = '\0';
            local_3c0[10] = '\0';
            local_3c0[0xb] = '\0';
            local_3c0[0xc] = '\0';
            local_3c0[0xd] = '\0';
            local_3c0[0xe] = '\0';
            local_3c0[0xf] = '\0';
            local_3c0[0x10] = '\0';
            local_3c0[0x11] = '\0';
            local_3c0[0x12] = '\0';
            local_3c0[0x13] = '\0';
            gettimeofday(&tStack_3d0,(__timezone_ptr_t)0x0);
            ptVar5 = localtime(&tStack_3d0.tv_sec);
            strftime(local_3c0,0x14,"%Y-%m-%d %T",ptVar5);
            lVar4 = syscall(0xb2);
            lVar6 = syscall(0xb2);
            snprintf(acStack_3a8,0x1ff,"%s.%ld %04d %04d %serr local flash lic 20240620 [%s],[%s]",
                     local_3c0,tStack_3d0.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :",param_1,
                     param_2);
            (*func_printf_file)(acStack_3a8);
            uVar7 = 0xfffffffc;
          }
        }
      }
      else {
        lVar4 = syscall(0xb2);
        iVar3 = fprintf(pFVar1,"[%s-E] %04d ----file err2%s","gocpwd",(int)lVar4,"\n");
        iVar3 = driver_get_log_level(iVar3);
        if (iVar3 < 1) {
          uVar7 = 0xfffffffd;
        }
        else if (func_printf_file == (code *)0x0) {
          uVar7 = 0xfffffffd;
        }
        else {
          memset(acStack_3a8,0,0x200);
          local_3c0[0] = '\0';
          local_3c0[1] = '\0';
          local_3c0[2] = '\0';
          local_3c0[3] = '\0';
          local_3c0[4] = '\0';
          local_3c0[5] = '\0';
          local_3c0[6] = '\0';
          local_3c0[7] = '\0';
          local_3c0[8] = '\0';
          local_3c0[9] = '\0';
          local_3c0[10] = '\0';
          local_3c0[0xb] = '\0';
          local_3c0[0xc] = '\0';
          local_3c0[0xd] = '\0';
          local_3c0[0xe] = '\0';
          local_3c0[0xf] = '\0';
          local_3c0[0x10] = '\0';
          local_3c0[0x11] = '\0';
          local_3c0[0x12] = '\0';
          local_3c0[0x13] = '\0';
          gettimeofday(&tStack_3d0,(__timezone_ptr_t)0x0);
          ptVar5 = localtime(&tStack_3d0.tv_sec);
          strftime(local_3c0,0x14,"%Y-%m-%d %T",ptVar5);
          lVar4 = syscall(0xb2);
          lVar6 = syscall(0xb2);
          snprintf(acStack_3a8,0x1ff,"%s.%ld %04d %04d %s----file err2",local_3c0,
                   tStack_3d0.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
          (*func_printf_file)(acStack_3a8);
          uVar7 = 0xfffffffd;
        }
      }
    }
  }
  else {
    lVar4 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-E] %04d check file not access:%s%s","gocpwd",(int)lVar4,acStack_100,
                    "\n");
    iVar3 = driver_get_log_level(iVar3);
    if (iVar3 < 1) {
      uVar7 = 0xffffffff;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar7 = 0xffffffff;
    }
    else {
      memset(acStack_3a8,0,0x200);
      local_3c0[0] = '\0';
      local_3c0[1] = '\0';
      local_3c0[2] = '\0';
      local_3c0[3] = '\0';
      local_3c0[4] = '\0';
      local_3c0[5] = '\0';
      local_3c0[6] = '\0';
      local_3c0[7] = '\0';
      local_3c0[8] = '\0';
      local_3c0[9] = '\0';
      local_3c0[10] = '\0';
      local_3c0[0xb] = '\0';
      local_3c0[0xc] = '\0';
      local_3c0[0xd] = '\0';
      local_3c0[0xe] = '\0';
      local_3c0[0xf] = '\0';
      local_3c0[0x10] = '\0';
      local_3c0[0x11] = '\0';
      local_3c0[0x12] = '\0';
      local_3c0[0x13] = '\0';
      gettimeofday(&tStack_3d0,(__timezone_ptr_t)0x0);
      ptVar5 = localtime(&tStack_3d0.tv_sec);
      strftime(local_3c0,0x14,"%Y-%m-%d %T",ptVar5);
      lVar4 = syscall(0xb2);
      lVar6 = syscall(0xb2);
      snprintf(acStack_3a8,0x1ff,"%s.%ld %04d %04d %scheck file not access:%s",local_3c0,
               tStack_3d0.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :",acStack_100);
      (*func_printf_file)(acStack_3a8);
      uVar7 = 0xffffffff;
    }
  }
  return uVar7;
}

