// 功能：功能未能确认；可见对 syscall、driver_get_module 的调用。
// rea decompile_all
// name: download_patch_altobeam
// address: 0x1ee360
// body: available
// range: 0x1ee360-0x1eed03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void download_patch_altobeam(void)

{
  bool bVar1;
  FILE *pFVar2;
  __suseconds_t _Var3;
  uint uVar4;
  int iVar5;
  long lVar6;
  tm *ptVar7;
  long lVar8;
  size_t sVar9;
  int *piVar10;
  char *pcVar11;
  undefined2 *puVar12;
  FILE *pFVar13;
  timeval tStack_328;
  char local_318 [24];
  char acStack_300 [512];
  char local_100 [256];
  
  memset(local_100,0,0x100);
  DAT_004bbcf0 = 1;
  pFVar13 = (FILE *)0x0;
  while( true ) {
    pFVar2 = _stdout;
    lVar6 = syscall(0xb2);
    uVar4 = driver_get_module();
    iVar5 = fprintf(pFVar2,"[%s-D] %04d ::driver_get_module_aic %04X::%s","GOC",(int)lVar6,uVar4,
                    "\n");
    iVar5 = driver_get_log_level(iVar5);
    if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
      memset(acStack_300,0,0x200);
      local_318[0] = '\0';
      local_318[1] = '\0';
      local_318[2] = '\0';
      local_318[3] = '\0';
      local_318[4] = '\0';
      local_318[5] = '\0';
      local_318[6] = '\0';
      local_318[7] = '\0';
      local_318[8] = '\0';
      local_318[9] = '\0';
      local_318[10] = '\0';
      local_318[0xb] = '\0';
      local_318[0xc] = '\0';
      local_318[0xd] = '\0';
      local_318[0xe] = '\0';
      local_318[0xf] = '\0';
      local_318[0x10] = '\0';
      local_318[0x11] = '\0';
      local_318[0x12] = '\0';
      local_318[0x13] = '\0';
      gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_328.tv_sec);
      strftime(local_318,0x14,"%Y-%m-%d %T",ptVar7);
      _Var3 = tStack_328.tv_usec;
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      uVar4 = driver_get_module();
      snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %s::driver_get_module_aic %04X::",local_318,
               _Var3 / 1000,(int)lVar6,(int)lVar8,"goc  :",uVar4);
      (*func_printf_file)(acStack_300);
    }
    if (pFVar13 != (FILE *)0x0) {
      fclose(pFVar13);
    }
    pFVar13 = fopen("/proc/goodocom/fw_loaded","r");
    if ((((pFVar13 != (FILE *)0x0) &&
         (sVar9 = fread(local_100,1,1,pFVar13), pFVar2 = _stdout, (int)sVar9 == 1)) &&
        (local_100[0] != '0')) && (local_100[0] == '1')) break;
    if (pFVar13 != (FILE *)0x0) {
      fclose(pFVar13);
    }
    pFVar13 = fopen("/proc/modules","r");
    pFVar2 = _stderr;
    if (pFVar13 == (FILE *)0x0) {
      lVar6 = syscall(0xb2);
      piVar10 = __errno_location();
      pcVar11 = strerror(*piVar10);
      iVar5 = fprintf(pFVar2,"[%s-E] %04d ::open /proc/modules error %s::%s","GOC",(int)lVar6,
                      pcVar11,"\n");
      iVar5 = driver_get_log_level(iVar5);
      if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
        memset(acStack_300,0,0x200);
        local_318[0] = '\0';
        local_318[1] = '\0';
        local_318[2] = '\0';
        local_318[3] = '\0';
        local_318[4] = '\0';
        local_318[5] = '\0';
        local_318[6] = '\0';
        local_318[7] = '\0';
        local_318[8] = '\0';
        local_318[9] = '\0';
        local_318[10] = '\0';
        local_318[0xb] = '\0';
        local_318[0xc] = '\0';
        local_318[0xd] = '\0';
        local_318[0xe] = '\0';
        local_318[0xf] = '\0';
        local_318[0x10] = '\0';
        local_318[0x11] = '\0';
        local_318[0x12] = '\0';
        local_318[0x13] = '\0';
        gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_328.tv_sec);
        strftime(local_318,0x14,"%Y-%m-%d %T",ptVar7);
        _Var3 = tStack_328.tv_usec;
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        pcVar11 = strerror(*piVar10);
        snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %s::open /proc/modules error %s::",local_318,
                 _Var3 / 1000,(int)lVar6,(int)lVar8,"goc  :",pcVar11);
        (*func_printf_file)(acStack_300);
      }
    }
    else {
      do {
        pcVar11 = fgets(local_100,0x100,pFVar13);
        if (pcVar11 == (char *)0x0) {
          bVar1 = false;
          goto LAB_001ee914;
        }
        iVar5 = strncmp(local_100,"ATBM6x65_wifi_sdio",0x12);
        pFVar2 = _stdout;
        if (iVar5 == 0) {
          lVar6 = syscall(0xb2);
          iVar5 = fprintf(pFVar2,"[%s-D] %04d ::atbm603x has insmod::%s","GOC",(int)lVar6,"\n");
          iVar5 = driver_get_log_level(iVar5);
          if (iVar5 < 2) {
            bVar1 = true;
          }
          else if (func_printf_file == (code *)0x0) {
            bVar1 = true;
          }
          else {
            memset(acStack_300,0,0x200);
            local_318[0] = '\0';
            local_318[1] = '\0';
            local_318[2] = '\0';
            local_318[3] = '\0';
            local_318[4] = '\0';
            local_318[5] = '\0';
            local_318[6] = '\0';
            local_318[7] = '\0';
            local_318[8] = '\0';
            local_318[9] = '\0';
            local_318[10] = '\0';
            local_318[0xb] = '\0';
            local_318[0xc] = '\0';
            local_318[0xd] = '\0';
            local_318[0xe] = '\0';
            local_318[0xf] = '\0';
            local_318[0x10] = '\0';
            local_318[0x11] = '\0';
            local_318[0x12] = '\0';
            local_318[0x13] = '\0';
            gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
            ptVar7 = localtime(&tStack_328.tv_sec);
            strftime(local_318,0x14,"%Y-%m-%d %T",ptVar7);
            _Var3 = tStack_328.tv_usec;
            lVar6 = syscall(0xb2);
            lVar8 = syscall(0xb2);
            snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %s::atbm603x has insmod::",local_318,
                     _Var3 / 1000,(int)lVar6,(int)lVar8,"goc  :");
            (*func_printf_file)(acStack_300);
            bVar1 = true;
          }
          goto LAB_001ee914;
        }
        iVar5 = strncmp(local_100,"atbm6165",8);
        pFVar2 = _stdout;
      } while (iVar5 != 0);
      lVar6 = syscall(0xb2);
      iVar5 = fprintf(pFVar2,"[%s-D] %04d ::atbm6165 has insmod::%s","GOC",(int)lVar6,"\n");
      iVar5 = driver_get_log_level(iVar5);
      if (iVar5 < 2) {
        bVar1 = true;
      }
      else if (func_printf_file == (code *)0x0) {
        bVar1 = true;
      }
      else {
        memset(acStack_300,0,0x200);
        local_318[0] = '\0';
        local_318[1] = '\0';
        local_318[2] = '\0';
        local_318[3] = '\0';
        local_318[4] = '\0';
        local_318[5] = '\0';
        local_318[6] = '\0';
        local_318[7] = '\0';
        local_318[8] = '\0';
        local_318[9] = '\0';
        local_318[10] = '\0';
        local_318[0xb] = '\0';
        local_318[0xc] = '\0';
        local_318[0xd] = '\0';
        local_318[0xe] = '\0';
        local_318[0xf] = '\0';
        local_318[0x10] = '\0';
        local_318[0x11] = '\0';
        local_318[0x12] = '\0';
        local_318[0x13] = '\0';
        gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_328.tv_sec);
        strftime(local_318,0x14,"%Y-%m-%d %T",ptVar7);
        _Var3 = tStack_328.tv_usec;
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %s::atbm6165 has insmod::",local_318,
                 _Var3 / 1000,(int)lVar6,(int)lVar8,"goc  :");
        (*func_printf_file)(acStack_300);
        bVar1 = true;
      }
LAB_001ee914:
      if (bVar1) goto LAB_001eeb80;
    }
    pFVar2 = _stdout;
    lVar6 = syscall(0xb2);
    iVar5 = fprintf(pFVar2,
                    "[%s-D] %04d ::Please Insmod altobeam_bsp_module Every 1 sec check it::%s","GOC"
                    ,(int)lVar6,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
      memset(acStack_300,0,0x200);
      local_318[0] = '\0';
      local_318[1] = '\0';
      local_318[2] = '\0';
      local_318[3] = '\0';
      local_318[4] = '\0';
      local_318[5] = '\0';
      local_318[6] = '\0';
      local_318[7] = '\0';
      local_318[8] = '\0';
      local_318[9] = '\0';
      local_318[10] = '\0';
      local_318[0xb] = '\0';
      local_318[0xc] = '\0';
      local_318[0xd] = '\0';
      local_318[0xe] = '\0';
      local_318[0xf] = '\0';
      local_318[0x10] = '\0';
      local_318[0x11] = '\0';
      local_318[0x12] = '\0';
      local_318[0x13] = '\0';
      gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_328.tv_sec);
      strftime(local_318,0x14,"%Y-%m-%d %T",ptVar7);
      _Var3 = tStack_328.tv_usec;
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_300,0x1ff,
               "%s.%ld %04d %04d %s::Please Insmod altobeam_bsp_module Every 1 sec check it::",
               local_318,_Var3 / 1000,(int)lVar6,(int)lVar8,"goc  :");
      (*func_printf_file)(acStack_300);
    }
    sleep(1);
  }
  lVar6 = syscall(0xb2);
  iVar5 = fprintf(pFVar2,"[%s-D] %04d ::altobeam_bsp patch over fw load%s","GOC",(int)lVar6,"\n");
  iVar5 = driver_get_log_level(iVar5);
  if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
    memset(acStack_300,0,0x200);
    local_318[0] = '\0';
    local_318[1] = '\0';
    local_318[2] = '\0';
    local_318[3] = '\0';
    local_318[4] = '\0';
    local_318[5] = '\0';
    local_318[6] = '\0';
    local_318[7] = '\0';
    local_318[8] = '\0';
    local_318[9] = '\0';
    local_318[10] = '\0';
    local_318[0xb] = '\0';
    local_318[0xc] = '\0';
    local_318[0xd] = '\0';
    local_318[0xe] = '\0';
    local_318[0xf] = '\0';
    local_318[0x10] = '\0';
    local_318[0x11] = '\0';
    local_318[0x12] = '\0';
    local_318[0x13] = '\0';
    gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
    ptVar7 = localtime(&tStack_328.tv_sec);
    strftime(local_318,0x14,"%Y-%m-%d %T",ptVar7);
    _Var3 = tStack_328.tv_usec;
    lVar6 = syscall(0xb2);
    lVar8 = syscall(0xb2);
    snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %s::altobeam_bsp patch over fw load",local_318,
             _Var3 / 1000,(int)lVar6,(int)lVar8,"goc  :");
    (*func_printf_file)(acStack_300);
  }
LAB_001eeb80:
  if (pFVar13 != (FILE *)0x0) {
    fclose(pFVar13);
  }
  usleep(200000);
  pFVar13 = _stdout;
  lVar6 = syscall(0xb2);
  iVar5 = fprintf(pFVar13,"[%s-D] %04d %s patch over%s","GOC",(int)lVar6,"download_patch_altobeam",
                  "\n");
  iVar5 = driver_get_log_level(iVar5);
  if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
    memset(acStack_300,0,0x200);
    local_318[0] = '\0';
    local_318[1] = '\0';
    local_318[2] = '\0';
    local_318[3] = '\0';
    local_318[4] = '\0';
    local_318[5] = '\0';
    local_318[6] = '\0';
    local_318[7] = '\0';
    local_318[8] = '\0';
    local_318[9] = '\0';
    local_318[10] = '\0';
    local_318[0xb] = '\0';
    local_318[0xc] = '\0';
    local_318[0xd] = '\0';
    local_318[0xe] = '\0';
    local_318[0xf] = '\0';
    local_318[0x10] = '\0';
    local_318[0x11] = '\0';
    local_318[0x12] = '\0';
    local_318[0x13] = '\0';
    gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
    ptVar7 = localtime(&tStack_328.tv_sec);
    strftime(local_318,0x14,"%Y-%m-%d %T",ptVar7);
    lVar6 = syscall(0xb2);
    lVar8 = syscall(0xb2);
    snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %s%s patch over",local_318,
             tStack_328.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :","download_patch_altobeam");
    (*func_printf_file)(acStack_300);
  }
  puVar12 = (undefined2 *)driver_CsrPmemAlloc(3);
  *puVar12 = 0xc03;
  *(undefined1 *)(puVar12 + 1) = 0;
  driver_CsrHciCommandReqSend(3,puVar12);
  return;
}

