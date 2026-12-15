// 功能：检查 supper_database。
// rea decompile_all
// name: check_supper_database
// address: 0x16bf18
// body: available
// range: 0x16bf18-0x16c4d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 check_supper_database(undefined8 param_1,undefined8 param_2)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  char *param2;
  long lVar4;
  tm *ptVar5;
  long lVar6;
  undefined8 uVar7;
  ssize_t sVar8;
  timeval tStack_360;
  char local_350 [24];
  char acStack_338 [512];
  char acStack_138 [256];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined2 local_18;
  undefined1 local_16;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_10 = 0;
  uStack_8 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_16 = 0;
  memset(acStack_138,0,0xfa);
  param2 = (char *)get_base_dir();
  sprintf(acStack_138,"%s/%s",param2,".checkDatabase");
  iVar2 = access(acStack_138,0);
  pFVar1 = _stderr;
  if (iVar2 == 0) {
    iVar2 = open(acStack_138,0);
    pFVar1 = _stderr;
    if (iVar2 == -1) {
      lVar4 = syscall(0xb2);
      iVar2 = fprintf(pFVar1,"[%s-E] %04d open file checkpath err\n%s","GOC",(int)lVar4,"");
      iVar2 = driver_get_log_level(iVar2);
      if (iVar2 < 1) {
        uVar7 = 0xfacb;
      }
      else if (func_printf_file == (code *)0x0) {
        uVar7 = 0xfacb;
      }
      else {
        memset(acStack_338,0,0x200);
        local_350[0] = '\0';
        local_350[1] = '\0';
        local_350[2] = '\0';
        local_350[3] = '\0';
        local_350[4] = '\0';
        local_350[5] = '\0';
        local_350[6] = '\0';
        local_350[7] = '\0';
        local_350[8] = '\0';
        local_350[9] = '\0';
        local_350[10] = '\0';
        local_350[0xb] = '\0';
        local_350[0xc] = '\0';
        local_350[0xd] = '\0';
        local_350[0xe] = '\0';
        local_350[0xf] = '\0';
        local_350[0x10] = '\0';
        local_350[0x11] = '\0';
        local_350[0x12] = '\0';
        local_350[0x13] = '\0';
        gettimeofday(&tStack_360,(__timezone_ptr_t)0x0);
        ptVar5 = localtime(&tStack_360.tv_sec);
        strftime(local_350,0x14,"%Y-%m-%d %T",ptVar5);
        lVar4 = syscall(0xb2);
        lVar6 = syscall(0xb2);
        snprintf(acStack_338,0x1ff,"%s.%ld %04d %04d %sopen file checkpath err\n",local_350,
                 tStack_360.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
        (*func_printf_file)(acStack_338);
        uVar7 = 0xfacb;
      }
    }
    else {
      sVar8 = read(iVar2,&local_38,0x14);
      close(iVar2);
      pFVar1 = _stderr;
      iVar2 = (int)sVar8;
      if (iVar2 == 0x11) {
        GOC_MD5_supper_check(&local_10,param_1,param_2);
        iVar2 = memcmp(&local_10,&local_38,0x10);
        pFVar1 = _stderr;
        if (iVar2 == 0) {
          lVar4 = syscall(0xb2);
          iVar2 = fprintf(pFVar1,"[%s-E] %04d check buffer suc%s","GOC",(int)lVar4,"\n");
          iVar2 = driver_get_log_level(iVar2);
          if ((0 < iVar2) && (func_printf_file != (code *)0x0)) {
            memset(acStack_338,0,0x200);
            local_350[0] = '\0';
            local_350[1] = '\0';
            local_350[2] = '\0';
            local_350[3] = '\0';
            local_350[4] = '\0';
            local_350[5] = '\0';
            local_350[6] = '\0';
            local_350[7] = '\0';
            local_350[8] = '\0';
            local_350[9] = '\0';
            local_350[10] = '\0';
            local_350[0xb] = '\0';
            local_350[0xc] = '\0';
            local_350[0xd] = '\0';
            local_350[0xe] = '\0';
            local_350[0xf] = '\0';
            local_350[0x10] = '\0';
            local_350[0x11] = '\0';
            local_350[0x12] = '\0';
            local_350[0x13] = '\0';
            gettimeofday(&tStack_360,(__timezone_ptr_t)0x0);
            ptVar5 = localtime(&tStack_360.tv_sec);
            strftime(local_350,0x14,"%Y-%m-%d %T",ptVar5);
            lVar4 = syscall(0xb2);
            lVar6 = syscall(0xb2);
            snprintf(acStack_338,0x1ff,"%s.%ld %04d %04d %scheck buffer suc",local_350,
                     tStack_360.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
            (*func_printf_file)(acStack_338);
          }
        }
        if ((char)local_28 == '\x01') {
          uVar7 = 0xfacd;
        }
        else {
          uVar7 = 0xfacc;
        }
      }
      else {
        lVar4 = syscall(0xb2);
        iVar3 = fprintf(pFVar1,"[%s-E] %04d read len err:%d%s","GOC",(int)lVar4,iVar2,"\n");
        iVar3 = driver_get_log_level(iVar3);
        if (iVar3 < 1) {
          uVar7 = 0xfacb;
        }
        else if (func_printf_file == (code *)0x0) {
          uVar7 = 0xfacb;
        }
        else {
          memset(acStack_338,0,0x200);
          local_350[0] = '\0';
          local_350[1] = '\0';
          local_350[2] = '\0';
          local_350[3] = '\0';
          local_350[4] = '\0';
          local_350[5] = '\0';
          local_350[6] = '\0';
          local_350[7] = '\0';
          local_350[8] = '\0';
          local_350[9] = '\0';
          local_350[10] = '\0';
          local_350[0xb] = '\0';
          local_350[0xc] = '\0';
          local_350[0xd] = '\0';
          local_350[0xe] = '\0';
          local_350[0xf] = '\0';
          local_350[0x10] = '\0';
          local_350[0x11] = '\0';
          local_350[0x12] = '\0';
          local_350[0x13] = '\0';
          gettimeofday(&tStack_360,(__timezone_ptr_t)0x0);
          ptVar5 = localtime(&tStack_360.tv_sec);
          strftime(local_350,0x14,"%Y-%m-%d %T",ptVar5);
          lVar4 = syscall(0xb2);
          lVar6 = syscall(0xb2);
          snprintf(acStack_338,0x1ff,"%s.%ld %04d %04d %sread len err:%d",local_350,
                   tStack_360.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :",iVar2);
          (*func_printf_file)(acStack_338);
          uVar7 = 0xfacb;
        }
      }
    }
  }
  else {
    lVar4 = syscall(0xb2);
    iVar2 = fprintf(pFVar1,"[%s-E] %04d not find checkpath file%s","GOC",(int)lVar4,"\n");
    iVar2 = driver_get_log_level(iVar2);
    if (iVar2 < 1) {
      uVar7 = 0xfacb;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar7 = 0xfacb;
    }
    else {
      memset(acStack_338,0,0x200);
      local_350[0] = '\0';
      local_350[1] = '\0';
      local_350[2] = '\0';
      local_350[3] = '\0';
      local_350[4] = '\0';
      local_350[5] = '\0';
      local_350[6] = '\0';
      local_350[7] = '\0';
      local_350[8] = '\0';
      local_350[9] = '\0';
      local_350[10] = '\0';
      local_350[0xb] = '\0';
      local_350[0xc] = '\0';
      local_350[0xd] = '\0';
      local_350[0xe] = '\0';
      local_350[0xf] = '\0';
      local_350[0x10] = '\0';
      local_350[0x11] = '\0';
      local_350[0x12] = '\0';
      local_350[0x13] = '\0';
      gettimeofday(&tStack_360,(__timezone_ptr_t)0x0);
      ptVar5 = localtime(&tStack_360.tv_sec);
      strftime(local_350,0x14,"%Y-%m-%d %T",ptVar5);
      lVar4 = syscall(0xb2);
      lVar6 = syscall(0xb2);
      snprintf(acStack_338,0x1ff,"%s.%ld %04d %04d %snot find checkpath file",local_350,
               tStack_360.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
      (*func_printf_file)(acStack_338);
      uVar7 = 0xfacb;
    }
  }
  return uVar7;
}

