// 功能：功能未能确认；可见对 syscall、driver_get_module 的调用。
// rea decompile_all
// name: download_patch_aic
// address: 0x1eceec
// body: available
// range: 0x1eceec-0x1edc23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001ed068) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void download_patch_aic(void)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  tm *ptVar7;
  long lVar8;
  FILE *pFVar9;
  size_t sVar10;
  int *piVar11;
  char *pcVar12;
  undefined2 *puVar13;
  timeval tStack_328;
  char local_318 [24];
  char acStack_300 [512];
  byte local_100 [256];
  
  memset(local_100,0,0x100);
  DAT_004bbcee = 1;
  iVar5 = -1;
  do {
    pFVar9 = _stdout;
    lVar6 = syscall(0xb2);
    uVar3 = driver_get_module();
    iVar4 = fprintf(pFVar9,"[%s-D] %04d ::driver_get_module_aic %04X::%s","GOC",(int)lVar6,uVar3,
                    "\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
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
      _Var2 = tStack_328.tv_usec;
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      uVar3 = driver_get_module();
      snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %s::driver_get_module_aic %04X::",local_318,
               _Var2 / 1000,(int)lVar6,(int)lVar8,"goc  :",uVar3);
      (*func_printf_file)(acStack_300);
    }
    pFVar9 = fopen("/proc/goodocom/fw_loaded","r");
    sVar10 = 0;
    if ((((pFVar9 != (FILE *)0x0) &&
         (sVar10 = fread(local_100,1,1,pFVar9), pFVar1 = _stdout, (int)sVar10 == 1)) &&
        (sVar10 = (size_t)local_100[0], local_100[0] != 0x30)) && (local_100[0] == 0x31)) {
      lVar6 = syscall(0xb2);
      iVar5 = fprintf(pFVar1,"[%s-D] %04d ::aic8800_bsp patch over fw load%s","GOC",(int)lVar6,"\n")
      ;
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
        _Var2 = tStack_328.tv_usec;
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %s::aic8800_bsp patch over fw load",local_318,
                 _Var2 / 1000,(int)lVar6,(int)lVar8,"goc  :");
        (*func_printf_file)(acStack_300);
      }
      goto LAB_001ed9cc;
    }
    if (pFVar9 != (FILE *)0x0) {
      uVar3 = fclose(pFVar9);
      sVar10 = (size_t)uVar3;
      pFVar9 = (FILE *)0x0;
    }
    iVar4 = driver_get_module(sVar10);
    if (((iVar4 == 0x8701) || (iVar4 = driver_get_module(), iVar4 == 0x8702)) ||
       ((iVar4 = driver_get_module(), iVar4 == 0x8704 ||
        (iVar4 = driver_get_module(), iVar4 == 0x8703)))) {
      pFVar9 = fopen("/proc/modules","r");
      pFVar1 = _stderr;
      if (pFVar9 == (FILE *)0x0) {
        lVar6 = syscall(0xb2);
        piVar11 = __errno_location();
        pcVar12 = strerror(*piVar11);
        iVar4 = fprintf(pFVar1,"[%s-E] %04d ::open /proc/modules error %s::%s","GOC",(int)lVar6,
                        pcVar12,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
          _Var2 = tStack_328.tv_usec;
          lVar6 = syscall(0xb2);
          lVar8 = syscall(0xb2);
          pcVar12 = strerror(*piVar11);
          snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %s::open /proc/modules error %s::",local_318,
                   _Var2 / 1000,(int)lVar6,(int)lVar8,"goc  :",pcVar12);
          (*func_printf_file)(acStack_300);
        }
      }
      else {
        do {
          pcVar12 = fgets((char *)local_100,0x100,pFVar9);
          if (pcVar12 == (char *)0x0) goto LAB_001ed778;
          iVar4 = strncmp((char *)local_100,"aic8800_fdrv",0xc);
          pFVar1 = _stdout;
          if (iVar4 == 0) {
            lVar6 = syscall(0xb2);
            iVar5 = fprintf(pFVar1,"[%s-D] %04d ::aic8800_fdrv has insmod::%s","GOC",(int)lVar6,"\n"
                           );
            iVar5 = driver_get_log_level(iVar5);
            if (iVar5 < 2) {
              iVar5 = 0;
            }
            else if (func_printf_file == (code *)0x0) {
              iVar5 = 0;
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
              _Var2 = tStack_328.tv_usec;
              lVar6 = syscall(0xb2);
              lVar8 = syscall(0xb2);
              snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %s::aic8800_fdrv has insmod::",local_318,
                       _Var2 / 1000,(int)lVar6,(int)lVar8,"goc  :");
              (*func_printf_file)(acStack_300);
              iVar5 = 0;
            }
            goto LAB_001ed778;
          }
          iVar4 = strncmp((char *)local_100,"aic8800D80_fdrv",0xf);
          pFVar1 = _stdout;
          if (iVar4 == 0) {
            lVar6 = syscall(0xb2);
            iVar5 = fprintf(pFVar1,"[%s-D] %04d ::aic8800D80_fdrv has insmod::%s","GOC",(int)lVar6,
                            "\n");
            iVar5 = driver_get_log_level(iVar5);
            if (iVar5 < 2) {
              iVar5 = 0;
            }
            else if (func_printf_file == (code *)0x0) {
              iVar5 = 0;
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
              _Var2 = tStack_328.tv_usec;
              lVar6 = syscall(0xb2);
              lVar8 = syscall(0xb2);
              snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %s::aic8800D80_fdrv has insmod::",
                       local_318,_Var2 / 1000,(int)lVar6,(int)lVar8,"goc  :");
              (*func_printf_file)(acStack_300);
              iVar5 = 0;
            }
            goto LAB_001ed778;
          }
          iVar4 = strncmp((char *)local_100,"aic8800d80_fdrv",0xf);
          pFVar1 = _stdout;
        } while (iVar4 != 0);
        lVar6 = syscall(0xb2);
        iVar5 = fprintf(pFVar1,"[%s-D] %04d ::aic8800D80_fdrv has insmod::%s","GOC",(int)lVar6,"\n")
        ;
        iVar5 = driver_get_log_level(iVar5);
        if (iVar5 < 2) {
          iVar5 = 0;
        }
        else if (func_printf_file == (code *)0x0) {
          iVar5 = 0;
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
          _Var2 = tStack_328.tv_usec;
          lVar6 = syscall(0xb2);
          lVar8 = syscall(0xb2);
          snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %s::aic8800D80_fdrv has insmod::",local_318,
                   _Var2 / 1000,(int)lVar6,(int)lVar8,"goc  :");
          (*func_printf_file)(acStack_300);
          iVar5 = 0;
        }
      }
    }
LAB_001ed778:
    pFVar1 = _stdout;
    if (iVar5 == 0) {
      lVar6 = syscall(0xb2);
      iVar5 = fprintf(pFVar1,"[%s-D] %04d ::aic8800_bsp patch over by sdio::%s","GOC",(int)lVar6,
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
        _Var2 = tStack_328.tv_usec;
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %s::aic8800_bsp patch over by sdio::",local_318
                 ,_Var2 / 1000,(int)lVar6,(int)lVar8,"goc  :");
        (*func_printf_file)(acStack_300);
      }
LAB_001ed9cc:
      if (pFVar9 != (FILE *)0x0) {
        fclose(pFVar9);
      }
      usleep(1000000);
      pFVar9 = _stdout;
      lVar6 = syscall(0xb2);
      iVar5 = fprintf(pFVar9,"[%s-D] %04d %s patch over xx%s","GOC",(int)lVar6,"download_patch_aic",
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
        snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %s%s patch over xx",local_318,
                 tStack_328.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :","download_patch_aic");
        (*func_printf_file)(acStack_300);
      }
      if (DAT_004bbce0 != 0) {
        (**(code **)(g_profile_func + 0xf0))(DAT_004bbce0,0,0);
        DAT_004bbce0 = 0;
      }
      DAT_004bbce0 = (**(code **)(g_profile_func + 0xe8))(700000,FUN_001eba64,0,0);
      puVar13 = (undefined2 *)driver_CsrPmemAlloc(3);
      iVar5 = driver_get_module();
      if (iVar5 == 0x8702) {
        *puVar13 = 0xc03;
      }
      else {
        iVar5 = driver_get_module();
        if (iVar5 == 0x8701) {
          *puVar13 = 0xc03;
        }
        else {
          iVar5 = driver_get_module();
          if (iVar5 == 0x8703) {
            *puVar13 = 0xc03;
          }
          else {
            iVar5 = driver_get_module();
            if (iVar5 == 0x8704) {
              *puVar13 = 0xc03;
            }
          }
        }
      }
      *(undefined1 *)(puVar13 + 1) = 0;
      driver_CsrHciCommandReqSend(3,puVar13);
      return;
    }
    if (pFVar9 != (FILE *)0x0) {
      fclose(pFVar9);
    }
    pFVar9 = _stdout;
    lVar6 = syscall(0xb2);
    iVar4 = fprintf(pFVar9,"[%s-D] %04d ::Please Insmod aic8800_bsp_module Every 1 sec check it::%s"
                    ,"GOC",(int)lVar6,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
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
      _Var2 = tStack_328.tv_usec;
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_300,0x1ff,
               "%s.%ld %04d %04d %s::Please Insmod aic8800_bsp_module Every 1 sec check it::",
               local_318,_Var2 / 1000,(int)lVar6,(int)lVar8,"goc  :");
      (*func_printf_file)(acStack_300);
    }
    sleep(1);
  } while( true );
}

