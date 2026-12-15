// 功能：设置 check_supper_database。
// rea decompile_all
// name: set_check_supper_database
// address: 0x16c978
// body: available
// range: 0x16c978-0x16d103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 set_check_supper_database(undefined8 param_1,undefined8 param_2,byte param_3)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *param2;
  long lVar6;
  tm *ptVar7;
  long lVar8;
  undefined8 uVar9;
  ssize_t sVar10;
  timeval tStack_358;
  char local_348 [24];
  char acStack_330 [512];
  char acStack_130 [256];
  undefined8 local_30;
  undefined8 uStack_28;
  uint local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  byte local_8;
  
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  memset(acStack_130,0,0xfa);
  param2 = (char *)get_base_dir();
  sprintf(acStack_130,"%s/%s",param2,".checkDatabase");
  iVar3 = access(acStack_130,0);
  pFVar1 = _stderr;
  if (iVar3 == 0) {
    iVar3 = open(acStack_130,2);
  }
  else {
    lVar6 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-E] %04d not find checkpath file%s","GOC",(int)lVar6,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_330,0,0x200);
      local_348[0] = '\0';
      local_348[1] = '\0';
      local_348[2] = '\0';
      local_348[3] = '\0';
      local_348[4] = '\0';
      local_348[5] = '\0';
      local_348[6] = '\0';
      local_348[7] = '\0';
      local_348[8] = '\0';
      local_348[9] = '\0';
      local_348[10] = '\0';
      local_348[0xb] = '\0';
      local_348[0xc] = '\0';
      local_348[0xd] = '\0';
      local_348[0xe] = '\0';
      local_348[0xf] = '\0';
      local_348[0x10] = '\0';
      local_348[0x11] = '\0';
      local_348[0x12] = '\0';
      local_348[0x13] = '\0';
      gettimeofday(&tStack_358,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_358.tv_sec);
      strftime(local_348,0x14,"%Y-%m-%d %T",ptVar7);
      _Var2 = tStack_358.tv_usec;
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_330,0x1ff,"%s.%ld %04d %04d %snot find checkpath file",local_348,_Var2 / 1000
               ,(int)lVar6,(int)lVar8,"goc  :");
      (*func_printf_file)(acStack_330);
    }
    iVar3 = open(acStack_130,0x242,0x1ff);
  }
  pFVar1 = _stderr;
  if (iVar3 == -1) {
    lVar6 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-E] %04d open checkpath fail\n%s","GOC",(int)lVar6,"");
    iVar3 = driver_get_log_level(iVar3);
    if (iVar3 < 1) {
      uVar9 = 0xffffffff;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar9 = 0xffffffff;
    }
    else {
      memset(acStack_330,0,0x200);
      local_348[0] = '\0';
      local_348[1] = '\0';
      local_348[2] = '\0';
      local_348[3] = '\0';
      local_348[4] = '\0';
      local_348[5] = '\0';
      local_348[6] = '\0';
      local_348[7] = '\0';
      local_348[8] = '\0';
      local_348[9] = '\0';
      local_348[10] = '\0';
      local_348[0xb] = '\0';
      local_348[0xc] = '\0';
      local_348[0xd] = '\0';
      local_348[0xe] = '\0';
      local_348[0xf] = '\0';
      local_348[0x10] = '\0';
      local_348[0x11] = '\0';
      local_348[0x12] = '\0';
      local_348[0x13] = '\0';
      gettimeofday(&tStack_358,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_358.tv_sec);
      strftime(local_348,0x14,"%Y-%m-%d %T",ptVar7);
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_330,0x1ff,"%s.%ld %04d %04d %sopen checkpath fail\n",local_348,
               tStack_358.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :");
      (*func_printf_file)(acStack_330);
      uVar9 = 0xffffffff;
    }
  }
  else {
    sVar10 = read(iVar3,&local_30,0x11);
    lseek(iVar3,0,0);
    iVar5 = (int)sVar10;
    if (iVar5 == 0x11) {
      if ((uint)param_3 == (local_20 & 0xff)) {
        close(iVar3);
        uVar9 = 0;
      }
      else {
        local_20 = CONCAT31(local_20._1_3_,param_3);
        sVar10 = write(iVar3,&local_30,0x11);
        close(iVar3);
        pFVar1 = _stderr;
        iVar3 = (int)sVar10;
        if (iVar3 == 0x11) {
          uVar9 = 0;
        }
        else {
          lVar6 = syscall(0xb2);
          iVar5 = fprintf(pFVar1,"[%s-E] %04d 2 writelen len err:%d%s","GOC",(int)lVar6,iVar3,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if (iVar5 < 1) {
            uVar9 = 0xfffffffd;
          }
          else if (func_printf_file == (code *)0x0) {
            uVar9 = 0xfffffffd;
          }
          else {
            memset(acStack_330,0,0x200);
            local_348[0] = '\0';
            local_348[1] = '\0';
            local_348[2] = '\0';
            local_348[3] = '\0';
            local_348[4] = '\0';
            local_348[5] = '\0';
            local_348[6] = '\0';
            local_348[7] = '\0';
            local_348[8] = '\0';
            local_348[9] = '\0';
            local_348[10] = '\0';
            local_348[0xb] = '\0';
            local_348[0xc] = '\0';
            local_348[0xd] = '\0';
            local_348[0xe] = '\0';
            local_348[0xf] = '\0';
            local_348[0x10] = '\0';
            local_348[0x11] = '\0';
            local_348[0x12] = '\0';
            local_348[0x13] = '\0';
            gettimeofday(&tStack_358,(__timezone_ptr_t)0x0);
            ptVar7 = localtime(&tStack_358.tv_sec);
            strftime(local_348,0x14,"%Y-%m-%d %T",ptVar7);
            lVar6 = syscall(0xb2);
            lVar8 = syscall(0xb2);
            snprintf(acStack_330,0x1ff,"%s.%ld %04d %04d %s2 writelen len err:%d",local_348,
                     tStack_358.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :",iVar3);
            (*func_printf_file)(acStack_330);
            uVar9 = 0xfffffffd;
          }
        }
      }
    }
    else {
      ftruncate(iVar3,0);
      lseek(iVar3,0,0);
      pFVar1 = _stderr;
      lVar6 = syscall(0xb2);
      iVar4 = fprintf(pFVar1,"[%s-E] %04d readlen len err:%d%s","GOC",(int)lVar6,iVar5,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(acStack_330,0,0x200);
        local_348[0] = '\0';
        local_348[1] = '\0';
        local_348[2] = '\0';
        local_348[3] = '\0';
        local_348[4] = '\0';
        local_348[5] = '\0';
        local_348[6] = '\0';
        local_348[7] = '\0';
        local_348[8] = '\0';
        local_348[9] = '\0';
        local_348[10] = '\0';
        local_348[0xb] = '\0';
        local_348[0xc] = '\0';
        local_348[0xd] = '\0';
        local_348[0xe] = '\0';
        local_348[0xf] = '\0';
        local_348[0x10] = '\0';
        local_348[0x11] = '\0';
        local_348[0x12] = '\0';
        local_348[0x13] = '\0';
        gettimeofday(&tStack_358,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_358.tv_sec);
        strftime(local_348,0x14,"%Y-%m-%d %T",ptVar7);
        _Var2 = tStack_358.tv_usec;
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_330,0x1ff,"%s.%ld %04d %04d %sreadlen len err:%d",local_348,_Var2 / 1000,
                 (int)lVar6,(int)lVar8,"goc  :",iVar5);
        (*func_printf_file)(acStack_330);
      }
      GOC_MD5_supper_check(&local_18,param_1,param_2);
      local_8 = param_3;
      sVar10 = write(iVar3,&local_18,0x11);
      close(iVar3);
      pFVar1 = _stderr;
      iVar3 = (int)sVar10;
      if (iVar3 == 0x11) {
        uVar9 = 0;
      }
      else {
        lVar6 = syscall(0xb2);
        iVar5 = fprintf(pFVar1,"[%s-E] %04d 1 writelen len err:%d%s","GOC",(int)lVar6,iVar3,"\n");
        iVar5 = driver_get_log_level(iVar5);
        if (iVar5 < 1) {
          uVar9 = 0xfffffffc;
        }
        else if (func_printf_file == (code *)0x0) {
          uVar9 = 0xfffffffc;
        }
        else {
          memset(acStack_330,0,0x200);
          local_348[0] = '\0';
          local_348[1] = '\0';
          local_348[2] = '\0';
          local_348[3] = '\0';
          local_348[4] = '\0';
          local_348[5] = '\0';
          local_348[6] = '\0';
          local_348[7] = '\0';
          local_348[8] = '\0';
          local_348[9] = '\0';
          local_348[10] = '\0';
          local_348[0xb] = '\0';
          local_348[0xc] = '\0';
          local_348[0xd] = '\0';
          local_348[0xe] = '\0';
          local_348[0xf] = '\0';
          local_348[0x10] = '\0';
          local_348[0x11] = '\0';
          local_348[0x12] = '\0';
          local_348[0x13] = '\0';
          gettimeofday(&tStack_358,(__timezone_ptr_t)0x0);
          ptVar7 = localtime(&tStack_358.tv_sec);
          strftime(local_348,0x14,"%Y-%m-%d %T",ptVar7);
          lVar6 = syscall(0xb2);
          lVar8 = syscall(0xb2);
          snprintf(acStack_330,0x1ff,"%s.%ld %04d %04d %s1 writelen len err:%d",local_348,
                   tStack_358.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :",iVar3);
          (*func_printf_file)(acStack_330);
          uVar9 = 0xfffffffc;
        }
      }
    }
  }
  return uVar9;
}

