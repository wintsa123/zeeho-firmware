// 功能：功能未能确认；可见对 driver_get_module、syscall 的调用。
// rea decompile_all
// name: download_patch_brcm
// address: 0x1dcae8
// body: available
// range: 0x1dcae8-0x1ddc47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void download_patch_brcm(void)

{
  FILE *pFVar1;
  FILE *param0;
  __suseconds_t _Var2;
  int iVar3;
  uint uVar4;
  long lVar5;
  tm *ptVar6;
  long lVar7;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  iVar3 = driver_get_module();
  pFVar1 = _stdout;
  if (iVar3 == 0x8410) {
    lVar5 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d download for 20704%s","GOC",(int)lVar5,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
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
      ptVar6 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
      _Var2 = tStack_228.tv_usec;
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sdownload for 20704",local_218,_Var2 / 1000,
               (int)lVar5,(int)lVar7,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    DAT_004b9cd8 = 0x3c93;
    DAT_004b9cd0 = (void *)driver_CsrPmemAlloc();
    memcpy(DAT_004b9cd0,&bcm20704_start,DAT_004b9cd8);
  }
  else {
    iVar3 = driver_get_module();
    pFVar1 = _stdout;
    if (iVar3 == 0x8418) {
      lVar5 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-D] %04d download for 89072%s","GOC",(int)lVar5,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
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
        ptVar6 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
        _Var2 = tStack_228.tv_usec;
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sdownload for 89072",local_218,_Var2 / 1000,
                 (int)lVar5,(int)lVar7,"goc  :");
        (*func_printf_file)(acStack_200);
      }
      DAT_004b9cd8 = 0x123cb;
      DAT_004b9cd0 = (void *)driver_CsrPmemAlloc();
      memcpy(DAT_004b9cd0,&bcm89072_start,DAT_004b9cd8);
    }
    else {
      iVar3 = driver_get_module();
      pFVar1 = _stdout;
      if (iVar3 == 0x8411) {
        lVar5 = syscall(0xb2);
        iVar3 = fprintf(pFVar1,"[%s-D] %04d download for 20713%s","GOC",(int)lVar5,"\n");
        iVar3 = driver_get_log_level(iVar3);
        if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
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
          ptVar6 = localtime(&tStack_228.tv_sec);
          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
          _Var2 = tStack_228.tv_usec;
          lVar5 = syscall(0xb2);
          lVar7 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sdownload for 20713",local_218,_Var2 / 1000,
                   (int)lVar5,(int)lVar7,"goc  :");
          (*func_printf_file)(acStack_200);
        }
        DAT_004b9cd8 = 0x7472;
        DAT_004b9cd0 = (void *)driver_CsrPmemAlloc();
        memcpy(DAT_004b9cd0,&bcm20713_start,DAT_004b9cd8);
      }
      else {
        iVar3 = driver_get_module();
        pFVar1 = _stdout;
        if (iVar3 == 0x8416) {
          lVar5 = syscall(0xb2);
          iVar3 = fprintf(pFVar1,"[%s-D] %04d download for goc ba%s","GOC",(int)lVar5,"\n");
          iVar3 = driver_get_log_level(iVar3);
          if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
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
            ptVar6 = localtime(&tStack_228.tv_sec);
            strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
            _Var2 = tStack_228.tv_usec;
            lVar5 = syscall(0xb2);
            lVar7 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sdownload for goc ba",local_218,
                     _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
            (*func_printf_file)(acStack_200);
          }
          DAT_004b9cd8 = 0xb7e8;
          DAT_004b9cd0 = (void *)driver_CsrPmemAlloc();
          memcpy(DAT_004b9cd0,&bcm43455_start,DAT_004b9cd8);
        }
        else {
          iVar3 = driver_get_module();
          pFVar1 = _stdout;
          if (iVar3 == 0x8417) {
            lVar5 = syscall(0xb2);
            iVar3 = fprintf(pFVar1,"[%s-D] %04d download for goc bg%s","GOC",(int)lVar5,"\n");
            iVar3 = driver_get_log_level(iVar3);
            if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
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
              ptVar6 = localtime(&tStack_228.tv_sec);
              strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
              _Var2 = tStack_228.tv_usec;
              lVar5 = syscall(0xb2);
              lVar7 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sdownload for goc bg",local_218,
                       _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
              (*func_printf_file)(acStack_200);
            }
            DAT_004b9cd8 = 0x10514;
            DAT_004b9cd0 = (void *)driver_CsrPmemAlloc();
            memcpy(DAT_004b9cd0,&bcm4339_start,DAT_004b9cd8);
          }
          else {
            iVar3 = driver_get_module();
            pFVar1 = _stdout;
            if (iVar3 == 0x8412) {
              lVar5 = syscall(0xb2);
              iVar3 = fprintf(pFVar1,"[%s-D] %04d download for 43438%s","GOC",(int)lVar5,"\n");
              iVar3 = driver_get_log_level(iVar3);
              if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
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
                ptVar6 = localtime(&tStack_228.tv_sec);
                strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
                _Var2 = tStack_228.tv_usec;
                lVar5 = syscall(0xb2);
                lVar7 = syscall(0xb2);
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sdownload for 43438",local_218,
                         _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
                (*func_printf_file)(acStack_200);
              }
              DAT_004b9cd8 = 0x833c;
              DAT_004b9cd0 = (void *)driver_CsrPmemAlloc();
              memcpy(DAT_004b9cd0,&bcm43438_start,DAT_004b9cd8);
            }
            else {
              iVar3 = driver_get_module();
              pFVar1 = _stdout;
              if (iVar3 == 0x8414) {
                lVar5 = syscall(0xb2);
                iVar3 = fprintf(pFVar1,"[%s-D] %04d download for 88335%s","GOC",(int)lVar5,"\n");
                iVar3 = driver_get_log_level(iVar3);
                if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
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
                  ptVar6 = localtime(&tStack_228.tv_sec);
                  strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
                  _Var2 = tStack_228.tv_usec;
                  lVar5 = syscall(0xb2);
                  lVar7 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sdownload for 88335",local_218,
                           _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
                  (*func_printf_file)(acStack_200);
                }
                DAT_004b9cd8 = 0x10569;
                DAT_004b9cd0 = (void *)driver_CsrPmemAlloc();
                memcpy(DAT_004b9cd0,&bcm88335_start,DAT_004b9cd8);
              }
              else {
                iVar3 = driver_get_module();
                pFVar1 = _stdout;
                if (iVar3 == 0x8415) {
                  lVar5 = syscall(0xb2);
                  iVar3 = fprintf(pFVar1,"[%s-D] %04d download for BCM89373%s","GOC",(int)lVar5,"\n"
                                 );
                  iVar3 = driver_get_log_level(iVar3);
                  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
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
                    ptVar6 = localtime(&tStack_228.tv_sec);
                    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
                    _Var2 = tStack_228.tv_usec;
                    lVar5 = syscall(0xb2);
                    lVar7 = syscall(0xb2);
                    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sdownload for BCM89373",local_218,
                             _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
                    (*func_printf_file)(acStack_200);
                  }
                  DAT_004b9cd8 = 0x7ea6;
                  DAT_004b9cd0 = (void *)driver_CsrPmemAlloc();
                  memcpy(DAT_004b9cd0,&bcm89373_start,DAT_004b9cd8);
                }
                else {
                  iVar3 = driver_get_module();
                  param0 = _stderr;
                  pFVar1 = _stdout;
                  if (iVar3 == 0x8c03) {
                    lVar5 = syscall(0xb2);
                    iVar3 = fprintf(pFVar1,"[%s-D] %04d download for SYN43598%s","GOC",(int)lVar5,
                                    "\n");
                    iVar3 = driver_get_log_level(iVar3);
                    if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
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
                      ptVar6 = localtime(&tStack_228.tv_sec);
                      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
                      _Var2 = tStack_228.tv_usec;
                      lVar5 = syscall(0xb2);
                      lVar7 = syscall(0xb2);
                      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sdownload for SYN43598",
                               local_218,_Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
                      (*func_printf_file)(acStack_200);
                    }
                    DAT_004b9cd8 = 0x12808;
                    DAT_004b9cd0 = (void *)driver_CsrPmemAlloc();
                    memcpy(DAT_004b9cd0,&bcm89373_start,DAT_004b9cd8);
                  }
                  else {
                    lVar5 = syscall(0xb2);
                    iVar3 = fprintf(param0,"[%s-E] %04d ------------------------------\n%s","GOC",
                                    (int)lVar5,"");
                    iVar3 = driver_get_log_level(iVar3);
                    if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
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
                      ptVar6 = localtime(&tStack_228.tv_sec);
                      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
                      _Var2 = tStack_228.tv_usec;
                      lVar5 = syscall(0xb2);
                      lVar7 = syscall(0xb2);
                      snprintf(acStack_200,0x1ff,
                               "%s.%ld %04d %04d %s------------------------------\n",local_218,
                               _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
                      (*func_printf_file)(acStack_200);
                    }
                    pFVar1 = _stderr;
                    lVar5 = syscall(0xb2);
                    uVar4 = driver_get_module();
                    iVar3 = fprintf(pFVar1,"[%s-E] %04d error unkown module:0x%xfor h4\n%s","GOC",
                                    (int)lVar5,uVar4,"");
                    iVar3 = driver_get_log_level(iVar3);
                    if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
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
                      ptVar6 = localtime(&tStack_228.tv_sec);
                      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
                      _Var2 = tStack_228.tv_usec;
                      lVar5 = syscall(0xb2);
                      lVar7 = syscall(0xb2);
                      uVar4 = driver_get_module();
                      snprintf(acStack_200,0x1ff,
                               "%s.%ld %04d %04d %serror unkown module:0x%xfor h4\n",local_218,
                               _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :",uVar4);
                      (*func_printf_file)(acStack_200);
                    }
                    pFVar1 = _stderr;
                    lVar5 = syscall(0xb2);
                    iVar3 = fprintf(pFVar1,"[%s-E] %04d ------------------------------\n%s","GOC",
                                    (int)lVar5,"");
                    iVar3 = driver_get_log_level(iVar3);
                    if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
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
                      ptVar6 = localtime(&tStack_228.tv_sec);
                      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
                      _Var2 = tStack_228.tv_usec;
                      lVar5 = syscall(0xb2);
                      lVar7 = syscall(0xb2);
                      snprintf(acStack_200,0x1ff,
                               "%s.%ld %04d %04d %s------------------------------\n",local_218,
                               _Var2 / 1000,(int)lVar5,(int)lVar7,"goc  :");
                      (*func_printf_file)(acStack_200);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  pFVar1 = _stdout;
  lVar5 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d fw:%p fw_len:%ld%s","GOC",(int)lVar5,DAT_004b9cd0,DAT_004b9cd8
                  ,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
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
    ptVar6 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar6);
    lVar5 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sfw:%p fw_len:%ld",local_218,
             tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",DAT_004b9cd0,DAT_004b9cd8);
    (*func_printf_file)(acStack_200);
  }
  DAT_004b9ce4 = 1;
  get_pcm_conf();
  DAT_0047f430 = 0xfffffff4;
  FUN_001d269c();
  return;
}

