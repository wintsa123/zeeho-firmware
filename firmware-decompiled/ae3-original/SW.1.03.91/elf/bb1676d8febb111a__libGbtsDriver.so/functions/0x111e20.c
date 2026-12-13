// 功能：读取 addr_from_file。
// rea decompile_all
// name: get_addr_from_file
// address: 0x111e20
// body: available
// range: 0x111e20-0x112007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x112004 to 0x112870 FUN_00112870 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 get_addr_from_file(char *param_1)

{
  byte bVar1;
  bool bVar2;
  int param5;
  FILE *pFVar3;
  __suseconds_t _Var4;
  int iVar5;
  int iVar6;
  long lVar7;
  tm *ptVar8;
  long lVar9;
  char *param2;
  undefined8 uVar10;
  size_t sVar11;
  __int32_t **pp_Var12;
  int iVar13;
  timeval tStack_2f8;
  char local_2e8 [24];
  char acStack_2d0 [512];
  byte local_d0 [104];
  char local_68 [104];
  
  pFVar3 = _stdout;
  if (param_1 != (char *)0x0) {
    local_68[0] = '\0';
    local_68[1] = '\0';
    local_68[2] = '\0';
    local_68[3] = '\0';
    local_68[4] = '\0';
    local_68[5] = '\0';
    local_68[6] = '\0';
    local_68[7] = '\0';
    local_68[8] = '\0';
    local_68[9] = '\0';
    local_68[10] = '\0';
    local_68[0xb] = '\0';
    local_68[0xc] = '\0';
    local_68[0xd] = '\0';
    local_68[0xe] = '\0';
    local_68[0xf] = '\0';
    local_68[0x10] = '\0';
    local_68[0x11] = '\0';
    local_68[0x12] = '\0';
    local_68[0x13] = '\0';
    local_68[0x14] = '\0';
    local_68[0x15] = '\0';
    local_68[0x16] = '\0';
    local_68[0x17] = '\0';
    local_68[0x18] = '\0';
    local_68[0x19] = '\0';
    local_68[0x1a] = '\0';
    local_68[0x1b] = '\0';
    local_68[0x1c] = '\0';
    local_68[0x1d] = '\0';
    local_68[0x1e] = '\0';
    local_68[0x1f] = '\0';
    local_68[0x20] = '\0';
    local_68[0x21] = '\0';
    local_68[0x22] = '\0';
    local_68[0x23] = '\0';
    local_68[0x24] = '\0';
    local_68[0x25] = '\0';
    local_68[0x26] = '\0';
    local_68[0x27] = '\0';
    local_68[0x28] = '\0';
    local_68[0x29] = '\0';
    local_68[0x2a] = '\0';
    local_68[0x2b] = '\0';
    local_68[0x2c] = '\0';
    local_68[0x2d] = '\0';
    local_68[0x2e] = '\0';
    local_68[0x2f] = '\0';
    local_68[0x30] = '\0';
    local_68[0x31] = '\0';
    local_68[0x32] = '\0';
    local_68[0x33] = '\0';
    local_68[0x34] = '\0';
    local_68[0x35] = '\0';
    local_68[0x36] = '\0';
    local_68[0x37] = '\0';
    local_68[0x38] = '\0';
    local_68[0x39] = '\0';
    local_68[0x3a] = '\0';
    local_68[0x3b] = '\0';
    local_68[0x3c] = '\0';
    local_68[0x3d] = '\0';
    local_68[0x3e] = '\0';
    local_68[0x3f] = '\0';
    local_68[0x40] = '\0';
    local_68[0x41] = '\0';
    local_68[0x42] = '\0';
    local_68[0x43] = '\0';
    local_68[0x44] = '\0';
    local_68[0x45] = '\0';
    local_68[0x46] = '\0';
    local_68[0x47] = '\0';
    local_68[0x48] = '\0';
    local_68[0x49] = '\0';
    local_68[0x4a] = '\0';
    local_68[0x4b] = '\0';
    local_68[0x4c] = '\0';
    local_68[0x4d] = '\0';
    local_68[0x4e] = '\0';
    local_68[0x4f] = '\0';
    local_68[0x50] = '\0';
    local_68[0x51] = '\0';
    local_68[0x52] = '\0';
    local_68[0x53] = '\0';
    local_68[0x54] = '\0';
    local_68[0x55] = '\0';
    local_68[0x56] = '\0';
    local_68[0x57] = '\0';
    local_68[0x58] = '\0';
    local_68[0x59] = '\0';
    local_68[0x5a] = '\0';
    local_68[0x5b] = '\0';
    local_68[0x5c] = '\0';
    local_68[0x5d] = '\0';
    local_68[0x5e] = '\0';
    local_68[0x5f] = '\0';
    local_68[0x60] = '\0';
    local_68[0x61] = '\0';
    local_68[0x62] = '\0';
    local_68[99] = '\0';
    local_d0[0] = 0;
    local_d0[1] = 0;
    local_d0[2] = 0;
    local_d0[3] = 0;
    local_d0[4] = 0;
    local_d0[5] = 0;
    local_d0[6] = 0;
    local_d0[7] = 0;
    local_d0[8] = 0;
    local_d0[9] = 0;
    local_d0[10] = 0;
    local_d0[0xb] = 0;
    local_d0[0xc] = 0;
    local_d0[0xd] = 0;
    local_d0[0xe] = 0;
    local_d0[0xf] = 0;
    local_d0[0x10] = 0;
    local_d0[0x11] = 0;
    local_d0[0x12] = 0;
    local_d0[0x13] = 0;
    local_d0[0x14] = 0;
    local_d0[0x15] = 0;
    local_d0[0x16] = 0;
    local_d0[0x17] = 0;
    local_d0[0x18] = 0;
    local_d0[0x19] = 0;
    local_d0[0x1a] = 0;
    local_d0[0x1b] = 0;
    local_d0[0x1c] = 0;
    local_d0[0x1d] = 0;
    local_d0[0x1e] = 0;
    local_d0[0x1f] = 0;
    local_d0[0x20] = 0;
    local_d0[0x21] = 0;
    local_d0[0x22] = 0;
    local_d0[0x23] = 0;
    local_d0[0x24] = 0;
    local_d0[0x25] = 0;
    local_d0[0x26] = 0;
    local_d0[0x27] = 0;
    local_d0[0x28] = 0;
    local_d0[0x29] = 0;
    local_d0[0x2a] = 0;
    local_d0[0x2b] = 0;
    local_d0[0x2c] = 0;
    local_d0[0x2d] = 0;
    local_d0[0x2e] = 0;
    local_d0[0x2f] = 0;
    local_d0[0x30] = 0;
    local_d0[0x31] = 0;
    local_d0[0x32] = 0;
    local_d0[0x33] = 0;
    local_d0[0x34] = 0;
    local_d0[0x35] = 0;
    local_d0[0x36] = 0;
    local_d0[0x37] = 0;
    local_d0[0x38] = 0;
    local_d0[0x39] = 0;
    local_d0[0x3a] = 0;
    local_d0[0x3b] = 0;
    local_d0[0x3c] = 0;
    local_d0[0x3d] = 0;
    local_d0[0x3e] = 0;
    local_d0[0x3f] = 0;
    local_d0[0x40] = 0;
    local_d0[0x41] = 0;
    local_d0[0x42] = 0;
    local_d0[0x43] = 0;
    local_d0[0x44] = 0;
    local_d0[0x45] = 0;
    local_d0[0x46] = 0;
    local_d0[0x47] = 0;
    local_d0[0x48] = 0;
    local_d0[0x49] = 0;
    local_d0[0x4a] = 0;
    local_d0[0x4b] = 0;
    local_d0[0x4c] = 0;
    local_d0[0x4d] = 0;
    local_d0[0x4e] = 0;
    local_d0[0x4f] = 0;
    local_d0[0x50] = 0;
    local_d0[0x51] = 0;
    local_d0[0x52] = 0;
    local_d0[0x53] = 0;
    local_d0[0x54] = 0;
    local_d0[0x55] = 0;
    local_d0[0x56] = 0;
    local_d0[0x57] = 0;
    local_d0[0x58] = 0;
    local_d0[0x59] = 0;
    local_d0[0x5a] = 0;
    local_d0[0x5b] = 0;
    local_d0[0x5c] = 0;
    local_d0[0x5d] = 0;
    local_d0[0x5e] = 0;
    local_d0[0x5f] = 0;
    local_d0[0x60] = 0;
    local_d0[0x61] = 0;
    local_d0[0x62] = 0;
    local_d0[99] = 0;
    lVar7 = syscall(0xb2);
    iVar5 = fprintf(pFVar3,"[%s-D] %04d +get_addr_from_file%s","gocpwd",(int)lVar7,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
      memset(acStack_2d0,0,0x200);
      local_2e8[0] = '\0';
      local_2e8[1] = '\0';
      local_2e8[2] = '\0';
      local_2e8[3] = '\0';
      local_2e8[4] = '\0';
      local_2e8[5] = '\0';
      local_2e8[6] = '\0';
      local_2e8[7] = '\0';
      local_2e8[8] = '\0';
      local_2e8[9] = '\0';
      local_2e8[10] = '\0';
      local_2e8[0xb] = '\0';
      local_2e8[0xc] = '\0';
      local_2e8[0xd] = '\0';
      local_2e8[0xe] = '\0';
      local_2e8[0xf] = '\0';
      local_2e8[0x10] = '\0';
      local_2e8[0x11] = '\0';
      local_2e8[0x12] = '\0';
      local_2e8[0x13] = '\0';
      gettimeofday(&tStack_2f8,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_2f8.tv_sec);
      strftime(local_2e8,0x14,"%Y-%m-%d %T",ptVar8);
      _Var4 = tStack_2f8.tv_usec;
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(acStack_2d0,0x1ff,"%s.%ld %04d %04d %s+get_addr_from_file",local_2e8,_Var4 / 1000,
               (int)lVar7,(int)lVar9,"goc  :");
      (*func_printf_file)(acStack_2d0);
    }
    param2 = (char *)driver_get_goc_dir();
    sprintf(local_68,"%s/%s",param2,"goc_addr");
    iVar5 = access(local_68,0);
    if (iVar5 != 0) {
      uVar10 = FUN_00112870(&stderr);
      return uVar10;
    }
    iVar5 = open(local_68,0);
    pFVar3 = _stderr;
    if (iVar5 < 0) {
      lVar7 = syscall(0xb2);
      iVar5 = fprintf(pFVar3,"[%s-E] %04d open addr file error7\n%s","gocpwd",(int)lVar7,"");
      iVar5 = driver_get_log_level(iVar5);
      if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
        memset(acStack_2d0,0,0x200);
        local_2e8[0] = '\0';
        local_2e8[1] = '\0';
        local_2e8[2] = '\0';
        local_2e8[3] = '\0';
        local_2e8[4] = '\0';
        local_2e8[5] = '\0';
        local_2e8[6] = '\0';
        local_2e8[7] = '\0';
        local_2e8[8] = '\0';
        local_2e8[9] = '\0';
        local_2e8[10] = '\0';
        local_2e8[0xb] = '\0';
        local_2e8[0xc] = '\0';
        local_2e8[0xd] = '\0';
        local_2e8[0xe] = '\0';
        local_2e8[0xf] = '\0';
        local_2e8[0x10] = '\0';
        local_2e8[0x11] = '\0';
        local_2e8[0x12] = '\0';
        local_2e8[0x13] = '\0';
        gettimeofday(&tStack_2f8,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_2f8.tv_sec);
        strftime(local_2e8,0x14,"%Y-%m-%d %T",ptVar8);
        _Var4 = tStack_2f8.tv_usec;
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(acStack_2d0,0x1ff,"%s.%ld %04d %04d %sopen addr file error7\n",local_2e8,
                 _Var4 / 1000,(int)lVar7,(int)lVar9,"goc  :");
        (*func_printf_file)(acStack_2d0);
      }
    }
    else {
      read(iVar5,local_d0,100);
      sVar11 = strlen((char *)local_d0);
      pFVar3 = _stdout;
      param5 = (int)sVar11;
      lVar7 = syscall(0xb2);
      iVar6 = fprintf(pFVar3,"[%s-D] %04d str_addr:%s,len:%d%s","gocpwd",(int)lVar7,(char *)local_d0
                      ,param5,"\n");
      iVar6 = driver_get_log_level(iVar6);
      if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
        memset(acStack_2d0,0,0x200);
        local_2e8[0] = '\0';
        local_2e8[1] = '\0';
        local_2e8[2] = '\0';
        local_2e8[3] = '\0';
        local_2e8[4] = '\0';
        local_2e8[5] = '\0';
        local_2e8[6] = '\0';
        local_2e8[7] = '\0';
        local_2e8[8] = '\0';
        local_2e8[9] = '\0';
        local_2e8[10] = '\0';
        local_2e8[0xb] = '\0';
        local_2e8[0xc] = '\0';
        local_2e8[0xd] = '\0';
        local_2e8[0xe] = '\0';
        local_2e8[0xf] = '\0';
        local_2e8[0x10] = '\0';
        local_2e8[0x11] = '\0';
        local_2e8[0x12] = '\0';
        local_2e8[0x13] = '\0';
        gettimeofday(&tStack_2f8,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_2f8.tv_sec);
        strftime(local_2e8,0x14,"%Y-%m-%d %T",ptVar8);
        _Var4 = tStack_2f8.tv_usec;
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(acStack_2d0,0x1ff,"%s.%ld %04d %04d %sstr_addr:%s,len:%d",local_2e8,_Var4 / 1000,
                 (int)lVar7,(int)lVar9,"goc  :",(char *)local_d0,param5);
        (*func_printf_file)(acStack_2d0);
      }
      iVar6 = 0;
      for (iVar13 = 0; iVar13 < param5; iVar13 = iVar13 + 1) {
        bVar1 = local_d0[iVar13];
        if ((byte)(bVar1 + 0x9f) < 6) {
          bVar2 = true;
        }
        else if ((byte)(bVar1 + 0xbf) < 6) {
          bVar2 = true;
        }
        else if ((byte)(bVar1 - 0x30) < 10) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (bVar2) {
          pp_Var12 = __ctype_tolower_loc();
          local_d0[iVar6] = (byte)(*pp_Var12)[bVar1];
          iVar6 = iVar6 + 1;
        }
      }
      local_d0[iVar6] = 0;
      close(iVar5);
      sVar11 = strlen((char *)local_d0);
      pFVar3 = _stderr;
      if (0xb < sVar11) {
        strcpy(param_1,(char *)local_d0);
        pFVar3 = _stdout;
        lVar7 = syscall(0xb2);
        iVar5 = fprintf(pFVar3,"[%s-D] %04d -get_addr_from_file%s","gocpwd",(int)lVar7,"\n");
        iVar5 = driver_get_log_level(iVar5);
        if (iVar5 < 2) {
          return 1;
        }
        if (func_printf_file == (code *)0x0) {
          return 1;
        }
        memset(acStack_2d0,0,0x200);
        local_2e8[0] = '\0';
        local_2e8[1] = '\0';
        local_2e8[2] = '\0';
        local_2e8[3] = '\0';
        local_2e8[4] = '\0';
        local_2e8[5] = '\0';
        local_2e8[6] = '\0';
        local_2e8[7] = '\0';
        local_2e8[8] = '\0';
        local_2e8[9] = '\0';
        local_2e8[10] = '\0';
        local_2e8[0xb] = '\0';
        local_2e8[0xc] = '\0';
        local_2e8[0xd] = '\0';
        local_2e8[0xe] = '\0';
        local_2e8[0xf] = '\0';
        local_2e8[0x10] = '\0';
        local_2e8[0x11] = '\0';
        local_2e8[0x12] = '\0';
        local_2e8[0x13] = '\0';
        gettimeofday(&tStack_2f8,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_2f8.tv_sec);
        strftime(local_2e8,0x14,"%Y-%m-%d %T",ptVar8);
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(acStack_2d0,0x1ff,"%s.%ld %04d %04d %s-get_addr_from_file",local_2e8,
                 tStack_2f8.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
        (*func_printf_file)(acStack_2d0);
        return 1;
      }
      lVar7 = syscall(0xb2);
      iVar5 = fprintf(pFVar3,"[%s-E] %04d addr str err:%s%s","gocpwd",(int)lVar7,(char *)local_d0,
                      "\n");
      iVar5 = driver_get_log_level(iVar5);
      if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
        memset(acStack_2d0,0,0x200);
        local_2e8[0] = '\0';
        local_2e8[1] = '\0';
        local_2e8[2] = '\0';
        local_2e8[3] = '\0';
        local_2e8[4] = '\0';
        local_2e8[5] = '\0';
        local_2e8[6] = '\0';
        local_2e8[7] = '\0';
        local_2e8[8] = '\0';
        local_2e8[9] = '\0';
        local_2e8[10] = '\0';
        local_2e8[0xb] = '\0';
        local_2e8[0xc] = '\0';
        local_2e8[0xd] = '\0';
        local_2e8[0xe] = '\0';
        local_2e8[0xf] = '\0';
        local_2e8[0x10] = '\0';
        local_2e8[0x11] = '\0';
        local_2e8[0x12] = '\0';
        local_2e8[0x13] = '\0';
        gettimeofday(&tStack_2f8,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_2f8.tv_sec);
        strftime(local_2e8,0x14,"%Y-%m-%d %T",ptVar8);
        _Var4 = tStack_2f8.tv_usec;
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(acStack_2d0,0x1ff,"%s.%ld %04d %04d %saddr str err:%s",local_2e8,_Var4 / 1000,
                 (int)lVar7,(int)lVar9,"goc  :",(char *)local_d0);
        (*func_printf_file)(acStack_2d0);
      }
    }
  }
  pFVar3 = _stderr;
  lVar7 = syscall(0xb2);
  iVar5 = fprintf(pFVar3,"[%s-E] %04d err addr file%s","gocpwd",(int)lVar7,"\n");
  iVar5 = driver_get_log_level(iVar5);
  if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
    memset(acStack_2d0,0,0x200);
    local_2e8[0] = '\0';
    local_2e8[1] = '\0';
    local_2e8[2] = '\0';
    local_2e8[3] = '\0';
    local_2e8[4] = '\0';
    local_2e8[5] = '\0';
    local_2e8[6] = '\0';
    local_2e8[7] = '\0';
    local_2e8[8] = '\0';
    local_2e8[9] = '\0';
    local_2e8[10] = '\0';
    local_2e8[0xb] = '\0';
    local_2e8[0xc] = '\0';
    local_2e8[0xd] = '\0';
    local_2e8[0xe] = '\0';
    local_2e8[0xf] = '\0';
    local_2e8[0x10] = '\0';
    local_2e8[0x11] = '\0';
    local_2e8[0x12] = '\0';
    local_2e8[0x13] = '\0';
    gettimeofday(&tStack_2f8,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&tStack_2f8.tv_sec);
    strftime(local_2e8,0x14,"%Y-%m-%d %T",ptVar8);
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(acStack_2d0,0x1ff,"%s.%ld %04d %04d %serr addr file",local_2e8,
             tStack_2f8.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
    (*func_printf_file)(acStack_2d0);
  }
  return 0;
}

