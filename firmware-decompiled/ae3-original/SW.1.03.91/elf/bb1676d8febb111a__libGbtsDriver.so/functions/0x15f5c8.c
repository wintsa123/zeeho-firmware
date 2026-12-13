// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_0015f5c8
// address: 0x15f5c8
// body: available
// range: 0x15f5c8-0x163113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x15fdc8 to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x160578 to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0015f5c8(ulong param_1)

{
  uint param6;
  char cVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uchar uVar5;
  FILE *pFVar6;
  FILE *pFVar7;
  __suseconds_t _Var8;
  int iVar9;
  int iVar10;
  long lVar11;
  tm *ptVar12;
  long lVar13;
  size_t sVar14;
  char *__s2;
  timeval tStack_2c8;
  timeval local_2b8;
  undefined4 local_2a8;
  timeval local_2a0;
  ulong local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined2 local_270;
  char cStack_269;
  undefined8 local_268;
  undefined8 uStack_260;
  ulong local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  ulong local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined4 local_208;
  char acStack_200 [512];
  
  pFVar6 = _stdout;
  uVar3 = (uint)(param_1 >> 8);
  uVar4 = (uint)(param_1 >> 4);
  param6 = (uint)param_1 & 0xf;
  lVar11 = syscall(0xb2);
  iVar9 = fprintf(pFVar6,"[%s-D] %04d cmb %d:%d:%d%s","goc1pwd",(int)lVar11,uVar3 & 0xf,uVar4 & 0xf,
                  param6,"\n");
  iVar9 = driver_get_log_level(iVar9);
  if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
    memset(acStack_200,0,0x200);
    local_268 = 0;
    uStack_260 = 0;
    local_258 = local_258 & 0xffffffff00000000;
    gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
    ptVar12 = localtime(&local_2a0.tv_sec);
    strftime((char *)&local_268,0x14,"%Y-%m-%d %T",ptVar12);
    _Var8 = local_2a0.tv_usec;
    lVar11 = syscall(0xb2);
    lVar13 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %scmb %d:%d:%d",(char *)&local_268,_Var8 / 1000,
             (int)lVar11,(int)lVar13,"goc  :",uVar3 & 0xf,uVar4 & 0xf,param6);
    (*func_printf_file)(acStack_200);
  }
  pFVar6 = _stderr;
  if (param6 != 1) {
    if (param6 == 2) {
      __s2 = (char *)driver_get_customer_id();
      iVar9 = strcmp("YouQing_NT98530_LINUX_LAITE",__s2);
      if (iVar9 == 0) {
        DAT_004811c8 = 'Y';
        DAT_004811c9 = 'O';
        DAT_004811c8_1._1_1_ = 'U';
        DAT_004811c8_1._2_1_ = 'Q';
        DAT_004811c8_1._3_1_ = 'I';
        DAT_004811c8_1._4_1_ = 'N';
        DAT_004811c8_1._5_1_ = '_';
        DAT_004811cf = 'L';
        DAT_004811d0._0_5_ = 0x5f45544941;
        DAT_004811d0._5_3_ = 0x39544e;
        DAT_004811d8._0_5_ = 0x30333538;
      }
      else {
        while (DAT_004811c8 == '\0') {
          local_268 = 0;
          uStack_260 = 0;
          local_258 = 0;
          uStack_250 = 0;
          local_248 = 0;
          uStack_240 = 0;
          local_238 = local_238 & 0xffffffffff000000;
          iVar9 = access("/sys/block/mmcblk0/device/serial",0);
          pFVar6 = _stderr;
          if (iVar9 == 0) {
            iVar9 = open("/sys/block/mmcblk0/device/serial",0);
            pFVar6 = _stderr;
            if (iVar9 == -1) {
              lVar11 = syscall(0xb2);
              iVar9 = fprintf(pFVar6,"[%s-E] %04d open file error7 mmc\n%s","goc1pwd",(int)lVar11,""
                             );
              iVar9 = driver_get_log_level(iVar9);
              if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
                memset(acStack_200,0,0x200);
                local_2a0.tv_sec = 0;
                local_2a0.tv_usec = 0;
                local_290 = local_290 & 0xffffffff00000000;
                gettimeofday(&local_2b8,(__timezone_ptr_t)0x0);
                ptVar12 = localtime(&local_2b8.tv_sec);
                strftime((char *)&local_2a0,0x14,"%Y-%m-%d %T",ptVar12);
                _Var8 = local_2b8.tv_usec;
                lVar11 = syscall(0xb2);
                lVar13 = syscall(0xb2);
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sopen file error7 mmc\n",
                         (char *)&local_2a0,_Var8 / 1000,(int)lVar11,(int)lVar13,"goc  :");
                (*func_printf_file)(acStack_200);
              }
              usleep(500000);
            }
            else {
              read(iVar9,&local_268,0x32);
              close(iVar9);
              sVar14 = strlen((char *)&local_268);
              pFVar6 = _stderr;
              iVar9 = (int)sVar14;
              if (0x30 < iVar9 - 2U) {
                lVar11 = syscall(0xb2);
                iVar10 = fprintf(pFVar6,"[%s-E] %04d _addr_ecid len:%d%s","goc1pwd",(int)lVar11,
                                 iVar9,"\n");
                iVar10 = driver_get_log_level(iVar10);
                if (iVar10 < 1) {
                  return;
                }
                if (func_printf_file == (code *)0x0) {
                  return;
                }
                memset(acStack_200,0,0x200);
                local_2a0.tv_sec = 0;
                local_2a0.tv_usec = 0;
                local_290 = local_290 & 0xffffffff00000000;
                gettimeofday(&local_2b8,(__timezone_ptr_t)0x0);
                ptVar12 = localtime(&local_2b8.tv_sec);
                strftime((char *)&local_2a0,0x14,"%Y-%m-%d %T",ptVar12);
                lVar11 = syscall(0xb2);
                lVar13 = syscall(0xb2);
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s_addr_ecid len:%d",(char *)&local_2a0
                         ,local_2b8.tv_usec / 1000,(int)lVar11,(int)lVar13,"goc  :",iVar9);
                (*func_printf_file)(acStack_200);
                return;
              }
              if (acStack_200[(long)iVar9 + -0x69] == '\n') {
                acStack_200[(long)iVar9 + -0x69] = '\0';
              }
              strcpy((char *)&DAT_004811c8,(char *)&local_268);
              pFVar7 = _stderr;
              pFVar6 = _stdout;
              if (DAT_004811c8 == '\0') {
                lVar11 = syscall(0xb2);
                iVar9 = fprintf(pFVar7,"[%s-E] %04d mmcid serial err\n%s","goc1pwd",(int)lVar11,"");
                iVar9 = driver_get_log_level(iVar9);
                if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
                  memset(acStack_200,0,0x200);
                  local_2a0.tv_sec = 0;
                  local_2a0.tv_usec = 0;
                  local_290 = local_290 & 0xffffffff00000000;
                  gettimeofday(&local_2b8,(__timezone_ptr_t)0x0);
                  ptVar12 = localtime(&local_2b8.tv_sec);
                  strftime((char *)&local_2a0,0x14,"%Y-%m-%d %T",ptVar12);
                  _Var8 = local_2b8.tv_usec;
                  lVar11 = syscall(0xb2);
                  lVar13 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %smmcid serial err\n",
                           (char *)&local_2a0,_Var8 / 1000,(int)lVar11,(int)lVar13,"goc  :");
                  (*func_printf_file)(acStack_200);
                }
                usleep(500000);
              }
              else {
                lVar11 = syscall(0xb2);
                iVar9 = fprintf(pFVar6,"[%s-D] %04d found bond id:[%s]%s","goc1pwd",(int)lVar11,
                                (char *)&DAT_004811c8,"\n");
                iVar9 = driver_get_log_level(iVar9);
                if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
                  memset(acStack_200,0,0x200);
                  local_2a0.tv_sec = 0;
                  local_2a0.tv_usec = 0;
                  local_290 = local_290 & 0xffffffff00000000;
                  gettimeofday(&local_2b8,(__timezone_ptr_t)0x0);
                  ptVar12 = localtime(&local_2b8.tv_sec);
                  strftime((char *)&local_2a0,0x14,"%Y-%m-%d %T",ptVar12);
                  _Var8 = local_2b8.tv_usec;
                  lVar11 = syscall(0xb2);
                  lVar13 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sfound bond id:[%s]",
                           (char *)&local_2a0,_Var8 / 1000,(int)lVar11,(int)lVar13,"goc  :",
                           (char *)&DAT_004811c8);
                  (*func_printf_file)(acStack_200);
                }
              }
            }
          }
          else {
            lVar11 = syscall(0xb2);
            iVar9 = fprintf(pFVar6,"[%s-E] %04d not find addr file MMC%s","goc1pwd",(int)lVar11,"\n"
                           );
            iVar9 = driver_get_log_level(iVar9);
            if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
              memset(acStack_200,0,0x200);
              local_2a0.tv_sec = 0;
              local_2a0.tv_usec = 0;
              local_290 = local_290 & 0xffffffff00000000;
              gettimeofday(&local_2b8,(__timezone_ptr_t)0x0);
              ptVar12 = localtime(&local_2b8.tv_sec);
              strftime((char *)&local_2a0,0x14,"%Y-%m-%d %T",ptVar12);
              _Var8 = local_2b8.tv_usec;
              lVar11 = syscall(0xb2);
              lVar13 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %snot find addr file MMC",
                       (char *)&local_2a0,_Var8 / 1000,(int)lVar11,(int)lVar13,"goc  :");
              (*func_printf_file)(acStack_200);
            }
            usleep(500000);
          }
        }
      }
    }
    else if (param6 == 3) {
      while (DAT_004811c8 == '\0') {
        local_268 = 0;
        uStack_260 = 0;
        local_258 = 0;
        uStack_250 = 0;
        local_248 = 0;
        uStack_240 = 0;
        local_238 = local_238 & 0xffffffffff000000;
        iVar9 = access("/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial",0);
        pFVar6 = _stdout;
        if (iVar9 == 0) {
          iVar9 = open("/sys/devices/platform/emmc/mmc_host/mmc0/mmc0:0001/serial",0);
          pFVar6 = _stderr;
          if (iVar9 == -1) {
            lVar11 = syscall(0xb2);
            iVar9 = fprintf(pFVar6,"[%s-E] %04d open file error7 emmc\n%s","goc1pwd",(int)lVar11,"")
            ;
            iVar9 = driver_get_log_level(iVar9);
            if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
              memset(acStack_200,0,0x200);
              local_2a0.tv_sec = 0;
              local_2a0.tv_usec = 0;
              local_290 = local_290 & 0xffffffff00000000;
              gettimeofday(&local_2b8,(__timezone_ptr_t)0x0);
              ptVar12 = localtime(&local_2b8.tv_sec);
              strftime((char *)&local_2a0,0x14,"%Y-%m-%d %T",ptVar12);
              _Var8 = local_2b8.tv_usec;
              lVar11 = syscall(0xb2);
              lVar13 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sopen file error7 emmc\n",
                       (char *)&local_2a0,_Var8 / 1000,(int)lVar11,(int)lVar13,"goc  :");
              (*func_printf_file)(acStack_200);
            }
            usleep(500000);
          }
          else {
            read(iVar9,&local_268,0x32);
            close(iVar9);
            sVar14 = strlen((char *)&local_268);
            pFVar6 = _stderr;
            iVar9 = (int)sVar14;
            if (0x30 < iVar9 - 2U) {
              lVar11 = syscall(0xb2);
              iVar10 = fprintf(pFVar6,"[%s-E] %04d _addr_ecid len:%d%s","goc1pwd",(int)lVar11,iVar9,
                               "\n");
              iVar10 = driver_get_log_level(iVar10);
              if (iVar10 < 1) {
                return;
              }
              if (func_printf_file == (code *)0x0) {
                return;
              }
              memset(acStack_200,0,0x200);
              local_2a0.tv_sec = 0;
              local_2a0.tv_usec = 0;
              local_290 = local_290 & 0xffffffff00000000;
              gettimeofday(&local_2b8,(__timezone_ptr_t)0x0);
              ptVar12 = localtime(&local_2b8.tv_sec);
              strftime((char *)&local_2a0,0x14,"%Y-%m-%d %T",ptVar12);
              lVar11 = syscall(0xb2);
              lVar13 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s_addr_ecid len:%d",(char *)&local_2a0,
                       local_2b8.tv_usec / 1000,(int)lVar11,(int)lVar13,"goc  :",iVar9);
              (*func_printf_file)(acStack_200);
              return;
            }
            if (acStack_200[(long)iVar9 + -0x69] == '\n') {
              acStack_200[(long)iVar9 + -0x69] = '\0';
            }
            strcpy((char *)&DAT_004811c8,(char *)&local_268);
            pFVar6 = _stderr;
            if (DAT_004811c8 == '\0') {
              lVar11 = syscall(0xb2);
              iVar9 = fprintf(pFVar6,"[%s-E] %04d emmcid serial err\n%s","goc1pwd",(int)lVar11,"");
              iVar9 = driver_get_log_level(iVar9);
              if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
                memset(acStack_200,0,0x200);
                local_2a0.tv_sec = 0;
                local_2a0.tv_usec = 0;
                local_290 = local_290 & 0xffffffff00000000;
                gettimeofday(&local_2b8,(__timezone_ptr_t)0x0);
                ptVar12 = localtime(&local_2b8.tv_sec);
                strftime((char *)&local_2a0,0x14,"%Y-%m-%d %T",ptVar12);
                _Var8 = local_2b8.tv_usec;
                lVar11 = syscall(0xb2);
                lVar13 = syscall(0xb2);
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %semmcid serial err\n",
                         (char *)&local_2a0,_Var8 / 1000,(int)lVar11,(int)lVar13,"goc  :");
                (*func_printf_file)(acStack_200);
              }
              usleep(500000);
            }
          }
        }
        else {
          lVar11 = syscall(0xb2);
          iVar9 = fprintf(pFVar6,"[%s-D] %04d not find addr file EMMC%s","goc1pwd",(int)lVar11,"\n")
          ;
          iVar9 = driver_get_log_level(iVar9);
          if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
            memset(acStack_200,0,0x200);
            local_2a0.tv_sec = 0;
            local_2a0.tv_usec = 0;
            local_290 = local_290 & 0xffffffff00000000;
            gettimeofday(&local_2b8,(__timezone_ptr_t)0x0);
            ptVar12 = localtime(&local_2b8.tv_sec);
            strftime((char *)&local_2a0,0x14,"%Y-%m-%d %T",ptVar12);
            _Var8 = local_2b8.tv_usec;
            lVar11 = syscall(0xb2);
            lVar13 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %snot find addr file EMMC",
                     (char *)&local_2a0,_Var8 / 1000,(int)lVar11,(int)lVar13,"goc  :");
            (*func_printf_file)(acStack_200);
          }
          usleep(500000);
        }
      }
    }
    else if (param6 == 4) {
      while (DAT_004811c8 == '\0') {
        FUN_0015298c(&DAT_004811c8);
        pFVar7 = _stderr;
        pFVar6 = _stdout;
        if (DAT_004811c8 != '\0') {
          lVar11 = syscall(0xb2);
          iVar9 = fprintf(pFVar6,"[%s-D] %04d has boot device serial:%s%s","goc1pwd",(int)lVar11,
                          (char *)&DAT_004811c8,"\n");
          iVar9 = driver_get_log_level(iVar9);
          if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
            memset(acStack_200,0,0x200);
            local_268 = 0;
            uStack_260 = 0;
            local_258 = local_258 & 0xffffffff00000000;
            gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
            ptVar12 = localtime(&local_2a0.tv_sec);
            strftime((char *)&local_268,0x14,"%Y-%m-%d %T",ptVar12);
            _Var8 = local_2a0.tv_usec;
            lVar11 = syscall(0xb2);
            lVar13 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %shas boot device serial:%s",
                     (char *)&local_268,_Var8 / 1000,(int)lVar11,(int)lVar13,"goc  :",
                     (char *)&DAT_004811c8);
            (*func_printf_file)(acStack_200);
          }
          break;
        }
        lVar11 = syscall(0xb2);
        iVar9 = fprintf(pFVar7,"[%s-E] %04d boot device serial fail%s","goc1pwd",(int)lVar11,"\n");
        iVar9 = driver_get_log_level(iVar9);
        if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_268 = 0;
          uStack_260 = 0;
          local_258 = local_258 & 0xffffffff00000000;
          gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
          ptVar12 = localtime(&local_2a0.tv_sec);
          strftime((char *)&local_268,0x14,"%Y-%m-%d %T",ptVar12);
          _Var8 = local_2a0.tv_usec;
          lVar11 = syscall(0xb2);
          lVar13 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sboot device serial fail",(char *)&local_268
                   ,_Var8 / 1000,(int)lVar11,(int)lVar13,"goc  :");
          (*func_printf_file)(acStack_200);
        }
        usleep(500000);
      }
    }
    else if (param6 == 5) {
      while (DAT_004811c8 == '\0') {
        local_268 = 0;
        uStack_260 = 0;
        local_258 = 0;
        uStack_250 = 0;
        local_248 = 0;
        uStack_240 = 0;
        local_238 = local_238 & 0xffffffffff000000;
        iVar9 = access("/sys/block/mmcblk1/device/serial",0);
        pFVar6 = _stderr;
        if (iVar9 == 0) {
          iVar9 = open("/sys/block/mmcblk1/device/serial",0);
          pFVar6 = _stderr;
          if (iVar9 == -1) {
            lVar11 = syscall(0xb2);
            iVar9 = fprintf(pFVar6,"[%s-E] %04d open file error7 mmc1\n%s","goc1pwd",(int)lVar11,"")
            ;
            iVar9 = driver_get_log_level(iVar9);
            if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
              memset(acStack_200,0,0x200);
              local_2a0.tv_sec = 0;
              local_2a0.tv_usec = 0;
              local_290 = local_290 & 0xffffffff00000000;
              gettimeofday(&local_2b8,(__timezone_ptr_t)0x0);
              ptVar12 = localtime(&local_2b8.tv_sec);
              strftime((char *)&local_2a0,0x14,"%Y-%m-%d %T",ptVar12);
              _Var8 = local_2b8.tv_usec;
              lVar11 = syscall(0xb2);
              lVar13 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sopen file error7 mmc1\n",
                       (char *)&local_2a0,_Var8 / 1000,(int)lVar11,(int)lVar13,"goc  :");
              (*func_printf_file)(acStack_200);
            }
            usleep(500000);
          }
          else {
            read(iVar9,&local_268,0x32);
            close(iVar9);
            sVar14 = strlen((char *)&local_268);
            pFVar6 = _stderr;
            iVar9 = (int)sVar14;
            if (0x30 < iVar9 - 2U) {
              lVar11 = syscall(0xb2);
              iVar10 = fprintf(pFVar6,"[%s-E] %04d _addr_ecid1 len:%d%s","goc1pwd",(int)lVar11,iVar9
                               ,"\n");
              iVar10 = driver_get_log_level(iVar10);
              if (iVar10 < 1) {
                return;
              }
              if (func_printf_file == (code *)0x0) {
                return;
              }
              memset(acStack_200,0,0x200);
              local_2a0.tv_sec = 0;
              local_2a0.tv_usec = 0;
              local_290 = local_290 & 0xffffffff00000000;
              gettimeofday(&local_2b8,(__timezone_ptr_t)0x0);
              ptVar12 = localtime(&local_2b8.tv_sec);
              strftime((char *)&local_2a0,0x14,"%Y-%m-%d %T",ptVar12);
              lVar11 = syscall(0xb2);
              lVar13 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s_addr_ecid1 len:%d",(char *)&local_2a0,
                       local_2b8.tv_usec / 1000,(int)lVar11,(int)lVar13,"goc  :",iVar9);
              (*func_printf_file)(acStack_200);
              return;
            }
            if (acStack_200[(long)iVar9 + -0x69] == '\n') {
              acStack_200[(long)iVar9 + -0x69] = '\0';
            }
            strcpy((char *)&DAT_004811c8,(char *)&local_268);
            pFVar7 = _stderr;
            pFVar6 = _stdout;
            if (DAT_004811c8 == '\0') {
              lVar11 = syscall(0xb2);
              iVar9 = fprintf(pFVar7,"[%s-E] %04d mmcid1 serial err\n%s","goc1pwd",(int)lVar11,"");
              iVar9 = driver_get_log_level(iVar9);
              if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
                memset(acStack_200,0,0x200);
                local_2a0.tv_sec = 0;
                local_2a0.tv_usec = 0;
                local_290 = local_290 & 0xffffffff00000000;
                gettimeofday(&local_2b8,(__timezone_ptr_t)0x0);
                ptVar12 = localtime(&local_2b8.tv_sec);
                strftime((char *)&local_2a0,0x14,"%Y-%m-%d %T",ptVar12);
                _Var8 = local_2b8.tv_usec;
                lVar11 = syscall(0xb2);
                lVar13 = syscall(0xb2);
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %smmcid1 serial err\n",
                         (char *)&local_2a0,_Var8 / 1000,(int)lVar11,(int)lVar13,"goc  :");
                (*func_printf_file)(acStack_200);
              }
              usleep(500000);
            }
            else {
              lVar11 = syscall(0xb2);
              iVar9 = fprintf(pFVar6,"[%s-D] %04d found bond id1:[%s]%s","goc1pwd",(int)lVar11,
                              (char *)&DAT_004811c8,"\n");
              iVar9 = driver_get_log_level(iVar9);
              if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
                memset(acStack_200,0,0x200);
                local_2a0.tv_sec = 0;
                local_2a0.tv_usec = 0;
                local_290 = local_290 & 0xffffffff00000000;
                gettimeofday(&local_2b8,(__timezone_ptr_t)0x0);
                ptVar12 = localtime(&local_2b8.tv_sec);
                strftime((char *)&local_2a0,0x14,"%Y-%m-%d %T",ptVar12);
                _Var8 = local_2b8.tv_usec;
                lVar11 = syscall(0xb2);
                lVar13 = syscall(0xb2);
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sfound bond id1:[%s]",
                         (char *)&local_2a0,_Var8 / 1000,(int)lVar11,(int)lVar13,"goc  :",
                         (char *)&DAT_004811c8);
                (*func_printf_file)(acStack_200);
              }
            }
          }
        }
        else {
          lVar11 = syscall(0xb2);
          iVar9 = fprintf(pFVar6,"[%s-E] %04d not find addr file MMC1%s","goc1pwd",(int)lVar11,"\n")
          ;
          iVar9 = driver_get_log_level(iVar9);
          if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
            memset(acStack_200,0,0x200);
            local_2a0.tv_sec = 0;
            local_2a0.tv_usec = 0;
            local_290 = local_290 & 0xffffffff00000000;
            gettimeofday(&local_2b8,(__timezone_ptr_t)0x0);
            ptVar12 = localtime(&local_2b8.tv_sec);
            strftime((char *)&local_2a0,0x14,"%Y-%m-%d %T",ptVar12);
            _Var8 = local_2b8.tv_usec;
            lVar11 = syscall(0xb2);
            lVar13 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %snot find addr file MMC1",
                     (char *)&local_2a0,_Var8 / 1000,(int)lVar11,(int)lVar13,"goc  :");
            (*func_printf_file)(acStack_200);
          }
          usleep(500000);
        }
      }
    }
    else if (param6 == 6) {
      while (DAT_004811c8 == '\0') {
        local_268 = 0;
        uStack_260 = 0;
        local_258 = 0;
        uStack_250 = 0;
        local_248 = 0;
        uStack_240 = 0;
        local_238 = local_238 & 0xffffffffff000000;
        iVar9 = access("/sys/bus/soc/devices/soc0/serial_number",0);
        pFVar6 = _stderr;
        if (iVar9 == 0) {
          iVar9 = open("/sys/bus/soc/devices/soc0/serial_number",0);
          pFVar6 = _stderr;
          if (iVar9 == -1) {
            lVar11 = syscall(0xb2);
            iVar9 = fprintf(pFVar6,"[%s-E] %04d open file error7 soc serial\n%s","goc1pwd",
                            (int)lVar11,"");
            iVar9 = driver_get_log_level(iVar9);
            if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
              memset(acStack_200,0,0x200);
              local_2a0.tv_sec = 0;
              local_2a0.tv_usec = 0;
              local_290 = local_290 & 0xffffffff00000000;
              gettimeofday(&local_2b8,(__timezone_ptr_t)0x0);
              ptVar12 = localtime(&local_2b8.tv_sec);
              strftime((char *)&local_2a0,0x14,"%Y-%m-%d %T",ptVar12);
              _Var8 = local_2b8.tv_usec;
              lVar11 = syscall(0xb2);
              lVar13 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sopen file error7 soc serial\n",
                       (char *)&local_2a0,_Var8 / 1000,(int)lVar11,(int)lVar13,"goc  :");
              (*func_printf_file)(acStack_200);
            }
            usleep(500000);
          }
          else {
            read(iVar9,&local_268,0x32);
            close(iVar9);
            sVar14 = strlen((char *)&local_268);
            pFVar6 = _stderr;
            iVar9 = (int)sVar14;
            if (0x30 < iVar9 - 2U) {
              lVar11 = syscall(0xb2);
              iVar10 = fprintf(pFVar6,"[%s-E] %04d soc serial len:%d%s","goc1pwd",(int)lVar11,iVar9,
                               "\n");
              iVar10 = driver_get_log_level(iVar10);
              if (iVar10 < 1) {
                return;
              }
              if (func_printf_file == (code *)0x0) {
                return;
              }
              memset(acStack_200,0,0x200);
              local_2a0.tv_sec = 0;
              local_2a0.tv_usec = 0;
              local_290 = local_290 & 0xffffffff00000000;
              gettimeofday(&local_2b8,(__timezone_ptr_t)0x0);
              ptVar12 = localtime(&local_2b8.tv_sec);
              strftime((char *)&local_2a0,0x14,"%Y-%m-%d %T",ptVar12);
              lVar11 = syscall(0xb2);
              lVar13 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %ssoc serial len:%d",(char *)&local_2a0,
                       local_2b8.tv_usec / 1000,(int)lVar11,(int)lVar13,"goc  :",iVar9);
              (*func_printf_file)(acStack_200);
              return;
            }
            if (acStack_200[(long)iVar9 + -0x69] == '\n') {
              acStack_200[(long)iVar9 + -0x69] = '\0';
            }
            strcpy((char *)&DAT_004811c8,(char *)&local_268);
            pFVar7 = _stderr;
            pFVar6 = _stdout;
            if (DAT_004811c8 == '\0') {
              lVar11 = syscall(0xb2);
              iVar9 = fprintf(pFVar7,"[%s-E] %04d soc serial err\n%s","goc1pwd",(int)lVar11,"");
              iVar9 = driver_get_log_level(iVar9);
              if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
                memset(acStack_200,0,0x200);
                local_2a0.tv_sec = 0;
                local_2a0.tv_usec = 0;
                local_290 = local_290 & 0xffffffff00000000;
                gettimeofday(&local_2b8,(__timezone_ptr_t)0x0);
                ptVar12 = localtime(&local_2b8.tv_sec);
                strftime((char *)&local_2a0,0x14,"%Y-%m-%d %T",ptVar12);
                _Var8 = local_2b8.tv_usec;
                lVar11 = syscall(0xb2);
                lVar13 = syscall(0xb2);
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %ssoc serial err\n",(char *)&local_2a0,
                         _Var8 / 1000,(int)lVar11,(int)lVar13,"goc  :");
                (*func_printf_file)(acStack_200);
              }
              usleep(500000);
            }
            else {
              lVar11 = syscall(0xb2);
              iVar9 = fprintf(pFVar6,"[%s-D] %04d found bond soc id:[%s]%s","goc1pwd",(int)lVar11,
                              (char *)&DAT_004811c8,"\n");
              iVar9 = driver_get_log_level(iVar9);
              if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
                memset(acStack_200,0,0x200);
                local_2a0.tv_sec = 0;
                local_2a0.tv_usec = 0;
                local_290 = local_290 & 0xffffffff00000000;
                gettimeofday(&local_2b8,(__timezone_ptr_t)0x0);
                ptVar12 = localtime(&local_2b8.tv_sec);
                strftime((char *)&local_2a0,0x14,"%Y-%m-%d %T",ptVar12);
                _Var8 = local_2b8.tv_usec;
                lVar11 = syscall(0xb2);
                lVar13 = syscall(0xb2);
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sfound bond soc id:[%s]",
                         (char *)&local_2a0,_Var8 / 1000,(int)lVar11,(int)lVar13,"goc  :",
                         (char *)&DAT_004811c8);
                (*func_printf_file)(acStack_200);
              }
            }
          }
        }
        else {
          lVar11 = syscall(0xb2);
          iVar9 = fprintf(pFVar6,"[%s-E] %04d not find soc serial number%s","goc1pwd",(int)lVar11,
                          "\n");
          iVar9 = driver_get_log_level(iVar9);
          if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
            memset(acStack_200,0,0x200);
            local_2a0.tv_sec = 0;
            local_2a0.tv_usec = 0;
            local_290 = local_290 & 0xffffffff00000000;
            gettimeofday(&local_2b8,(__timezone_ptr_t)0x0);
            ptVar12 = localtime(&local_2b8.tv_sec);
            strftime((char *)&local_2a0,0x14,"%Y-%m-%d %T",ptVar12);
            _Var8 = local_2b8.tv_usec;
            lVar11 = syscall(0xb2);
            lVar13 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %snot find soc serial number",
                     (char *)&local_2a0,_Var8 / 1000,(int)lVar11,(int)lVar13,"goc  :");
            (*func_printf_file)(acStack_200);
          }
          usleep(500000);
        }
      }
    }
    else if (param6 == 7) {
      while (DAT_004811c8 == '\0') {
        local_268 = 0;
        uStack_260 = 0;
        local_258 = 0;
        uStack_250 = 0;
        local_248 = 0;
        uStack_240 = 0;
        local_238 = 0;
        uStack_230 = 0;
        local_228 = 0;
        uStack_220 = 0;
        local_218 = 0;
        uStack_210 = 0;
        local_208 = 0;
        FUN_00152e90(&local_268);
        pFVar6 = _stderr;
        if ((char)local_268 != '\0') {
          sVar14 = strlen((char *)&local_268);
          if (*(char *)((long)&local_268 + (sVar14 - 1)) == '\n') {
            *(char *)((long)&local_268 + (sVar14 - 1)) = '\0';
          }
          strcpy((char *)&DAT_004811c8,(char *)&local_268);
          pFVar6 = _stdout;
          lVar11 = syscall(0xb2);
          iVar9 = fprintf(pFVar6,"[%s-D] %04d --->MTK chip1:%s%s","goc1pwd",(int)lVar11,
                          (char *)&DAT_004811c8,"\n");
          iVar9 = driver_get_log_level(iVar9);
          if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
            memset(acStack_200,0,0x200);
            local_2a0.tv_sec = 0;
            local_2a0.tv_usec = 0;
            local_290 = local_290 & 0xffffffff00000000;
            gettimeofday(&local_2b8,(__timezone_ptr_t)0x0);
            ptVar12 = localtime(&local_2b8.tv_sec);
            strftime((char *)&local_2a0,0x14,"%Y-%m-%d %T",ptVar12);
            _Var8 = local_2b8.tv_usec;
            lVar11 = syscall(0xb2);
            lVar13 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s--->MTK chip1:%s",(char *)&local_2a0,
                     _Var8 / 1000,(int)lVar11,(int)lVar13,"goc  :",(char *)&DAT_004811c8);
            (*func_printf_file)(acStack_200);
          }
          break;
        }
        lVar11 = syscall(0xb2);
        iVar9 = fprintf(pFVar6,"[%s-E] %04d not found mtk chip%s","goc1pwd",(int)lVar11,"\n");
        iVar9 = driver_get_log_level(iVar9);
        if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_2a0.tv_sec = 0;
          local_2a0.tv_usec = 0;
          local_290 = local_290 & 0xffffffff00000000;
          gettimeofday(&local_2b8,(__timezone_ptr_t)0x0);
          ptVar12 = localtime(&local_2b8.tv_sec);
          strftime((char *)&local_2a0,0x14,"%Y-%m-%d %T",ptVar12);
          _Var8 = local_2b8.tv_usec;
          lVar11 = syscall(0xb2);
          lVar13 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %snot found mtk chip",(char *)&local_2a0,
                   _Var8 / 1000,(int)lVar11,(int)lVar13,"goc  :");
          (*func_printf_file)(acStack_200);
        }
        usleep(500000);
      }
    }
    else if (param6 != 8) {
      if (param6 == 9) {
        local_268 = 0;
        uStack_260 = 0;
        local_258 = 0;
        uStack_250 = 0;
        local_248 = 0;
        uStack_240 = 0;
        local_238 = local_238 & 0xffffffffff000000;
        local_2a0.tv_sec = 0;
        local_2a0.tv_usec = 0;
        local_290 = 0;
        uStack_288 = 0;
        local_280 = 0;
        uStack_278 = 0;
        local_270 = 0;
        while (DAT_004811c8 == '\0') {
          local_268 = 0;
          uStack_260 = 0;
          local_258 = 0;
          uStack_250 = 0;
          local_248 = 0;
          uStack_240 = 0;
          local_238 = local_238 & 0xffffffffff000000;
          iVar9 = open("/tmp/uuid",0);
          pFVar6 = _stderr;
          if (iVar9 == -1) {
            lVar11 = syscall(0xb2);
            iVar9 = fprintf(pFVar6,"[%s-E] %04d open file tmp id error8\n%s","goc1pwd",(int)lVar11,
                            "");
            iVar9 = driver_get_log_level(iVar9);
            if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
              memset(acStack_200,0,0x200);
              local_2b8.tv_sec = 0;
              local_2b8.tv_usec = 0;
              local_2a8 = 0;
              gettimeofday(&tStack_2c8,(__timezone_ptr_t)0x0);
              ptVar12 = localtime(&tStack_2c8.tv_sec);
              strftime((char *)&local_2b8,0x14,"%Y-%m-%d %T",ptVar12);
              _Var8 = tStack_2c8.tv_usec;
              lVar11 = syscall(0xb2);
              lVar13 = syscall(0xb2);
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sopen file tmp id error8\n",
                       (char *)&local_2b8,_Var8 / 1000,(int)lVar11,(int)lVar13,"goc  :");
              (*func_printf_file)(acStack_200);
            }
            usleep(500000);
          }
          else {
            read(iVar9,&local_268,0x32);
            close(iVar9);
            pFVar6 = _stderr;
            if ((char)local_268 == '\0') {
              lVar11 = syscall(0xb2);
              iVar9 = fprintf(pFVar6,"[%s-E] %04d tmpid no sn%s","goc1pwd",(int)lVar11,"\n");
              iVar9 = driver_get_log_level(iVar9);
              if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
                memset(acStack_200,0,0x200);
                local_2b8.tv_sec = 0;
                local_2b8.tv_usec = 0;
                local_2a8 = 0;
                gettimeofday(&tStack_2c8,(__timezone_ptr_t)0x0);
                ptVar12 = localtime(&tStack_2c8.tv_sec);
                strftime((char *)&local_2b8,0x14,"%Y-%m-%d %T",ptVar12);
                _Var8 = tStack_2c8.tv_usec;
                lVar11 = syscall(0xb2);
                lVar13 = syscall(0xb2);
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %stmpid no sn",(char *)&local_2b8,
                         _Var8 / 1000,(int)lVar11,(int)lVar13,"goc  :");
                (*func_printf_file)(acStack_200);
              }
              usleep(500000);
            }
            else {
              sVar14 = strlen((char *)&local_268);
              if (*(char *)((long)&local_268 + (sVar14 - 1)) == '\n') {
                *(char *)((long)&local_268 + (sVar14 - 1)) = '\0';
              }
              for (iVar9 = 0; sVar14 = strlen((char *)&local_268), pFVar6 = _stderr,
                  (ulong)(long)iVar9 < sVar14; iVar9 = iVar9 + 1) {
                cVar1 = acStack_200[(long)iVar9 + -0x68];
                if ((byte)(cVar1 + 0x9fU) < 0x1a) {
                  bVar2 = true;
                }
                else if ((byte)(cVar1 + 0xbfU) < 0x1a) {
                  bVar2 = true;
                }
                else if ((byte)(cVar1 - 0x30U) < 10) {
                  bVar2 = true;
                }
                else {
                  bVar2 = false;
                }
                if (!bVar2) {
                  lVar11 = syscall(0xb2);
                  iVar9 = fprintf(pFVar6,"[%s-E] %04d chip id is not letter%s","goc1pwd",(int)lVar11
                                  ,"\n");
                  iVar9 = driver_get_log_level(iVar9);
                  if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
                    memset(acStack_200,0,0x200);
                    local_2b8.tv_sec = 0;
                    local_2b8.tv_usec = 0;
                    local_2a8 = 0;
                    gettimeofday(&tStack_2c8,(__timezone_ptr_t)0x0);
                    ptVar12 = localtime(&tStack_2c8.tv_sec);
                    strftime((char *)&local_2b8,0x14,"%Y-%m-%d %T",ptVar12);
                    _Var8 = tStack_2c8.tv_usec;
                    lVar11 = syscall(0xb2);
                    lVar13 = syscall(0xb2);
                    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %schip id is not letter",
                             (char *)&local_2b8,_Var8 / 1000,(int)lVar11,(int)lVar13,"goc  :");
                    (*func_printf_file)(acStack_200);
                  }
                  local_268 = 0;
                  uStack_260 = 0;
                  local_258 = 0;
                  uStack_250 = 0;
                  local_248 = 0;
                  uStack_240 = 0;
                  local_238 = local_238 & 0xffffffffff000000;
                  break;
                }
              }
              if ((char)local_2a0.tv_sec == '\0') {
                strcpy((char *)&local_2a0,(char *)&local_268);
                pFVar6 = _stdout;
                lVar11 = syscall(0xb2);
                iVar9 = fprintf(pFVar6,"[%s-D] %04d read first uuid%s","goc1pwd",(int)lVar11,"\n");
                iVar9 = driver_get_log_level(iVar9);
                if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
                  memset(acStack_200,0,0x200);
                  local_2b8.tv_sec = 0;
                  local_2b8.tv_usec = 0;
                  local_2a8 = 0;
                  gettimeofday(&tStack_2c8,(__timezone_ptr_t)0x0);
                  ptVar12 = localtime(&tStack_2c8.tv_sec);
                  strftime((char *)&local_2b8,0x14,"%Y-%m-%d %T",ptVar12);
                  _Var8 = tStack_2c8.tv_usec;
                  lVar11 = syscall(0xb2);
                  lVar13 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sread first uuid",(char *)&local_2b8
                           ,_Var8 / 1000,(int)lVar11,(int)lVar13,"goc  :");
                  (*func_printf_file)(acStack_200);
                }
                usleep(500000);
              }
              else {
                iVar9 = strcmp((char *)&local_2a0,(char *)&local_268);
                pFVar6 = _stdout;
                if (iVar9 == 0) {
                  strcpy((char *)&DAT_004811c8,(char *)&local_268);
                  pFVar6 = _stdout;
                  lVar11 = syscall(0xb2);
                  iVar9 = fprintf(pFVar6,"[%s-D] %04d --->tmp id:%s%s","goc1pwd",(int)lVar11,
                                  (char *)&DAT_004811c8,"\n");
                  iVar9 = driver_get_log_level(iVar9);
                  if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
                    memset(acStack_200,0,0x200);
                    local_2b8.tv_sec = 0;
                    local_2b8.tv_usec = 0;
                    local_2a8 = 0;
                    gettimeofday(&tStack_2c8,(__timezone_ptr_t)0x0);
                    ptVar12 = localtime(&tStack_2c8.tv_sec);
                    strftime((char *)&local_2b8,0x14,"%Y-%m-%d %T",ptVar12);
                    lVar11 = syscall(0xb2);
                    lVar13 = syscall(0xb2);
                    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s--->tmp id:%s",(char *)&local_2b8
                             ,tStack_2c8.tv_usec / 1000,(int)lVar11,(int)lVar13,"goc  :",
                             (char *)&DAT_004811c8);
                    (*func_printf_file)(acStack_200);
                  }
                  break;
                }
                lVar11 = syscall(0xb2);
                iVar9 = fprintf(pFVar6,"[%s-D] %04d not same uuid first_uuid:%s,second:%s%s",
                                "goc1pwd",(int)lVar11,(char *)&local_2a0,(char *)&local_268,"\n");
                iVar9 = driver_get_log_level(iVar9);
                if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
                  memset(acStack_200,0,0x200);
                  local_2b8.tv_sec = 0;
                  local_2b8.tv_usec = 0;
                  local_2a8 = 0;
                  gettimeofday(&tStack_2c8,(__timezone_ptr_t)0x0);
                  ptVar12 = localtime(&tStack_2c8.tv_sec);
                  strftime((char *)&local_2b8,0x14,"%Y-%m-%d %T",ptVar12);
                  _Var8 = tStack_2c8.tv_usec;
                  lVar11 = syscall(0xb2);
                  lVar13 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,
                           "%s.%ld %04d %04d %snot same uuid first_uuid:%s,second:%s",
                           (char *)&local_2b8,_Var8 / 1000,(int)lVar11,(int)lVar13,"goc  :",
                           (char *)&local_2a0,(char *)&local_268);
                  (*func_printf_file)(acStack_200);
                }
                local_2a0.tv_sec = 0;
                local_2a0.tv_usec = 0;
                local_290 = 0;
                uStack_288 = 0;
                local_280 = 0;
                uStack_278 = 0;
                local_270 = 0;
                usleep(500000);
              }
            }
          }
        }
      }
      else {
        lVar11 = syscall(0xb2);
        iVar9 = fprintf(pFVar6,"[%s-E] %04d xxxxx option err pwd type%s","goc1pwd",(int)lVar11,"\n")
        ;
        iVar9 = driver_get_log_level(iVar9);
        if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_268 = 0;
          uStack_260 = 0;
          local_258 = local_258 & 0xffffffff00000000;
          gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
          ptVar12 = localtime(&local_2a0.tv_sec);
          strftime((char *)&local_268,0x14,"%Y-%m-%d %T",ptVar12);
          _Var8 = local_2a0.tv_usec;
          lVar11 = syscall(0xb2);
          lVar13 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sxxxxx option err pwd type",
                   (char *)&local_268,_Var8 / 1000,(int)lVar11,(int)lVar13,"goc  :");
          (*func_printf_file)(acStack_200);
        }
      }
    }
    goto LAB_00162fc0;
  }
  iVar9 = driver_get_module();
  pFVar6 = _stdout;
  if (iVar9 < 0x8413) {
    if (iVar9 < 0x8410) {
      if (iVar9 == 0x800f) {
LAB_0015f91c:
        iVar9 = 2;
      }
      else if (iVar9 < 0x8010) {
        if (iVar9 < 0x800b) {
          if (iVar9 < 0x8009) {
            if (0x7fff < iVar9) {
              if (iVar9 < 0x8003) {
LAB_0015f914:
                iVar9 = 1;
                goto LAB_0015f9b0;
              }
              if (0x8006 < iVar9) goto LAB_0015f91c;
            }
LAB_0015f9a4:
            iVar9 = 0;
          }
          else {
            iVar9 = 4;
          }
        }
        else if (iVar9 == 0x800d) {
          iVar9 = 2;
        }
        else {
          if (iVar9 < 0x800e) {
            if (iVar9 == 0x800c) goto LAB_0015f914;
            goto LAB_0015f9a4;
          }
LAB_0015f934:
          iVar9 = 2;
        }
      }
      else {
        if (0x8208 < iVar9) {
          if (0x8209 < iVar9) {
            if (iVar9 < 0x820e) goto LAB_0015f9ac;
            if (iVar9 - 0x8301U < 3) {
              iVar9 = 6;
              goto LAB_0015f9b0;
            }
          }
          goto LAB_0015f9a4;
        }
        if (iVar9 < 0x8201) {
          if (iVar9 == 0x80f1) {
            iVar9 = 7;
          }
          else {
            if (iVar9 != 0x8102) {
              if (iVar9 == 0x8010) goto LAB_0015f934;
              goto LAB_0015f9a4;
            }
            iVar9 = 8;
          }
        }
        else {
LAB_0015f9ac:
          iVar9 = 3;
        }
      }
    }
    else {
LAB_0015f93c:
      iVar9 = 5;
    }
  }
  else if (iVar9 == 0x8801) {
    iVar9 = 0xb;
  }
  else {
    if (iVar9 < 0x8802) {
      if (iVar9 == 0x8418) goto LAB_0015f93c;
      if (iVar9 < 0x8419) {
        if (0x8413 < iVar9) {
          if (iVar9 < 0x8416) {
            iVar9 = 5;
            goto LAB_0015f9b0;
          }
          if (iVar9 == 0x8416) goto LAB_0015f93c;
        }
      }
      else {
        if (iVar9 == 0x8601) {
          iVar9 = 9;
          goto LAB_0015f9b0;
        }
        if (iVar9 < 0x8602) {
          if (iVar9 == 0x8501) goto LAB_0015f914;
        }
        else if (iVar9 - 0x8701U < 4) {
          iVar9 = 10;
          goto LAB_0015f9b0;
        }
      }
      goto LAB_0015f9a4;
    }
    if (0x8c03 < iVar9) {
      if (0x8d00 < iVar9) {
        if (iVar9 < 0x8d03) goto LAB_0015f994;
        if (iVar9 == 0x8e01) {
          iVar9 = 0xf;
          goto LAB_0015f9b0;
        }
      }
      goto LAB_0015f9a4;
    }
    if (iVar9 < 0x8c01) {
      if (iVar9 < 0x8a03) {
        if (iVar9 < 0x8a01) {
          if (iVar9 != 0x8901) goto LAB_0015f9a4;
          iVar9 = 0xc;
        }
        else {
          iVar9 = 0xd;
        }
      }
      else {
        if (iVar9 != 0x8b01) goto LAB_0015f9a4;
        iVar9 = 0xe;
      }
    }
    else {
LAB_0015f994:
      iVar9 = 5;
    }
  }
LAB_0015f9b0:
  if (iVar9 == 3) {
    lVar11 = syscall(0xb2);
    iVar9 = fprintf(pFVar6,"[%s-D] %04d rtl start..%s","goc1pwd",(int)lVar11,"\n");
    iVar9 = driver_get_log_level(iVar9);
    if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
      memset(acStack_200,0,0x200);
      local_268 = 0;
      uStack_260 = 0;
      local_258 = local_258 & 0xffffffff00000000;
      gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_2a0.tv_sec);
      strftime((char *)&local_268,0x14,"%Y-%m-%d %T",ptVar12);
      _Var8 = local_2a0.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %srtl start..",(char *)&local_268,_Var8 / 1000,
               (int)lVar11,(int)lVar13,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    while (DAT_004811c8 == '\0') {
      lVar11 = rtl_get_local_addr();
      DAT_004811c8 = '\0';
      DAT_004811c9 = '\0';
      DAT_004811c8_1._1_1_ = '\0';
      DAT_004811c8_1._2_1_ = '\0';
      DAT_004811c8_1._3_1_ = '\0';
      DAT_004811c8_1._4_1_ = '\0';
      DAT_004811c8_1._5_1_ = '\0';
      DAT_004811cf = '\0';
      DAT_004811d0._0_5_ = 0;
      DAT_004811d0._5_3_ = 0;
      DAT_004811d8._0_5_ = 0;
      DAT_004811d8._5_3_ = 0;
      DAT_004811e0 = 0;
      DAT_004811e8 = 0;
      DAT_004811f0 = 0;
      DAT_004811f8 = 0;
      DAT_00481200 = 0;
      DAT_00481208 = 0;
      DAT_00481210 = 0;
      DAT_00481218 = 0;
      DAT_00481220 = 0;
      DAT_00481228 = 0;
      for (iVar9 = 0; iVar9 < 6; iVar9 = iVar9 + 1) {
        sVar14 = strlen((char *)&DAT_004811c8);
        sprintf((char *)(&DAT_004811c8 + sVar14),"%02x",(ulong)*(byte *)(lVar11 + iVar9));
      }
      sVar14 = strlen((char *)&DAT_004811c8);
      pFVar6 = _stdout;
      if (sVar14 == 0xc) {
        lVar11 = syscall(0xb2);
        iVar9 = fprintf(pFVar6,"[%s-D] %04d rtladdr:[%s]%s","goc1pwd",(int)lVar11,
                        (char *)&DAT_004811c8,"\n");
        iVar9 = driver_get_log_level(iVar9);
        if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_268 = 0;
          uStack_260 = 0;
          local_258 = local_258 & 0xffffffff00000000;
          gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
          ptVar12 = localtime(&local_2a0.tv_sec);
          strftime((char *)&local_268,0x14,"%Y-%m-%d %T",ptVar12);
          _Var8 = local_2a0.tv_usec;
          lVar11 = syscall(0xb2);
          lVar13 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %srtladdr:[%s]",(char *)&local_268,
                   _Var8 / 1000,(int)lVar11,(int)lVar13,"goc  :",(char *)&DAT_004811c8);
          (*func_printf_file)(acStack_200);
        }
      }
      else {
        lVar11 = syscall(0xb2);
        iVar9 = fprintf(pFVar6,"[%s-D] %04d rtl read err addr:%s%s","goc1pwd",(int)lVar11,
                        (char *)&DAT_004811c8,"\n");
        iVar9 = driver_get_log_level(iVar9);
        if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_268 = 0;
          uStack_260 = 0;
          local_258 = local_258 & 0xffffffff00000000;
          gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
          ptVar12 = localtime(&local_2a0.tv_sec);
          strftime((char *)&local_268,0x14,"%Y-%m-%d %T",ptVar12);
          _Var8 = local_2a0.tv_usec;
          lVar11 = syscall(0xb2);
          lVar13 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %srtl read err addr:%s",(char *)&local_268,
                   _Var8 / 1000,(int)lVar11,(int)lVar13,"goc  :",(char *)&DAT_004811c8);
          (*func_printf_file)(acStack_200);
        }
        pFVar6 = _stderr;
        DAT_004811c8 = '\0';
        DAT_004811c9 = '\0';
        DAT_004811c8_1._1_1_ = '\0';
        DAT_004811c8_1._2_1_ = '\0';
        DAT_004811c8_1._3_1_ = '\0';
        DAT_004811c8_1._4_1_ = '\0';
        DAT_004811c8_1._5_1_ = '\0';
        DAT_004811cf = '\0';
        DAT_004811d0._0_5_ = 0;
        DAT_004811d0._5_3_ = 0;
        DAT_004811d8._0_5_ = 0;
        DAT_004811d8._5_3_ = 0;
        DAT_004811e0 = 0;
        DAT_004811e8 = 0;
        DAT_004811f0 = 0;
        DAT_004811f8 = 0;
        DAT_00481200 = 0;
        DAT_00481208 = 0;
        DAT_00481210 = 0;
        DAT_00481218 = 0;
        DAT_00481220 = 0;
        DAT_00481228 = 0;
        if (10 < DAT_00481a10) {
          lVar11 = syscall(0xb2);
          iVar9 = fprintf(pFVar6,"[%s-E] %04d read err rtl addr,reset gocsdk%s","goc1pwd",
                          (int)lVar11,"\n");
          iVar9 = driver_get_log_level(iVar9);
          if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
            memset(acStack_200,0,0x200);
            local_268 = 0;
            uStack_260 = 0;
            local_258 = local_258 & 0xffffffff00000000;
            gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
            ptVar12 = localtime(&local_2a0.tv_sec);
            strftime((char *)&local_268,0x14,"%Y-%m-%d %T",ptVar12);
            lVar11 = syscall(0xb2);
            lVar13 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sread err rtl addr,reset gocsdk",
                     (char *)&local_268,local_2a0.tv_usec / 1000,(int)lVar11,(int)lVar13,"goc  :");
            (*func_printf_file)(acStack_200);
          }
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
        DAT_00481a10 = DAT_00481a10 + 1;
        usleep(1000000);
      }
    }
    goto LAB_00162fc0;
  }
  iVar9 = driver_get_module();
  pFVar6 = _stdout;
  if (iVar9 < 0x8413) {
    if (iVar9 < 0x8410) {
      if (iVar9 == 0x800f) {
LAB_00160124:
        iVar9 = 2;
      }
      else if (iVar9 < 0x8010) {
        if (iVar9 < 0x800b) {
          if (iVar9 < 0x8009) {
            if (0x7fff < iVar9) {
              if (iVar9 < 0x8003) {
LAB_0016011c:
                iVar9 = 1;
                goto LAB_001601b8;
              }
              if (0x8006 < iVar9) goto LAB_00160124;
            }
LAB_001601ac:
            iVar9 = 0;
          }
          else {
            iVar9 = 4;
          }
        }
        else if (iVar9 == 0x800d) {
          iVar9 = 2;
        }
        else {
          if (iVar9 < 0x800e) {
            if (iVar9 == 0x800c) goto LAB_0016011c;
            goto LAB_001601ac;
          }
LAB_0016013c:
          iVar9 = 2;
        }
      }
      else {
        if (0x8208 < iVar9) {
          if (0x8209 < iVar9) {
            if (iVar9 < 0x820e) goto LAB_001601b4;
            if (iVar9 - 0x8301U < 3) {
              iVar9 = 6;
              goto LAB_001601b8;
            }
          }
          goto LAB_001601ac;
        }
        if (iVar9 < 0x8201) {
          if (iVar9 == 0x80f1) {
            iVar9 = 7;
          }
          else {
            if (iVar9 != 0x8102) {
              if (iVar9 == 0x8010) goto LAB_0016013c;
              goto LAB_001601ac;
            }
            iVar9 = 8;
          }
        }
        else {
LAB_001601b4:
          iVar9 = 3;
        }
      }
    }
    else {
LAB_00160144:
      iVar9 = 5;
    }
  }
  else if (iVar9 == 0x8801) {
    iVar9 = 0xb;
  }
  else {
    if (iVar9 < 0x8802) {
      if (iVar9 == 0x8418) goto LAB_00160144;
      if (iVar9 < 0x8419) {
        if (0x8413 < iVar9) {
          if (iVar9 < 0x8416) {
            iVar9 = 5;
            goto LAB_001601b8;
          }
          if (iVar9 == 0x8416) goto LAB_00160144;
        }
      }
      else {
        if (iVar9 == 0x8601) {
          iVar9 = 9;
          goto LAB_001601b8;
        }
        if (iVar9 < 0x8602) {
          if (iVar9 == 0x8501) goto LAB_0016011c;
        }
        else if (iVar9 - 0x8701U < 4) {
          iVar9 = 10;
          goto LAB_001601b8;
        }
      }
      goto LAB_001601ac;
    }
    if (0x8c03 < iVar9) {
      if (0x8d00 < iVar9) {
        if (iVar9 < 0x8d03) goto LAB_0016019c;
        if (iVar9 == 0x8e01) {
          iVar9 = 0xf;
          goto LAB_001601b8;
        }
      }
      goto LAB_001601ac;
    }
    if (iVar9 < 0x8c01) {
      if (iVar9 < 0x8a03) {
        if (iVar9 < 0x8a01) {
          if (iVar9 != 0x8901) goto LAB_001601ac;
          iVar9 = 0xc;
        }
        else {
          iVar9 = 0xd;
        }
      }
      else {
        if (iVar9 != 0x8b01) goto LAB_001601ac;
        iVar9 = 0xe;
      }
    }
    else {
LAB_0016019c:
      iVar9 = 5;
    }
  }
LAB_001601b8:
  if (iVar9 == 6) {
    lVar11 = syscall(0xb2);
    iVar9 = fprintf(pFVar6,"[%s-D] %04d qcom start..%s","goc1pwd",(int)lVar11,"\n");
    iVar9 = driver_get_log_level(iVar9);
    if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
      memset(acStack_200,0,0x200);
      local_268 = 0;
      uStack_260 = 0;
      local_258 = local_258 & 0xffffffff00000000;
      gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_2a0.tv_sec);
      strftime((char *)&local_268,0x14,"%Y-%m-%d %T",ptVar12);
      _Var8 = local_2a0.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sqcom start..",(char *)&local_268,_Var8 / 1000,
               (int)lVar11,(int)lVar13,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    while (DAT_004811c8 == '\0') {
      venfor_get_addr(&DAT_004811c8);
      FUN_0015298c(&DAT_004811c8);
      sVar14 = strlen((char *)&DAT_004811c8);
      pFVar6 = _stdout;
      if (sVar14 == 0xc) {
        lVar11 = syscall(0xb2);
        uVar5 = DAT_004811c8;
        sVar14 = strlen((char *)&DAT_004811c8);
        iVar9 = fprintf(pFVar6,"[%s-D] %04d hardware:[%c][%s]\n%s","goc1pwd",(int)lVar11,uVar5,
                        (char *)(&DAT_004811c8 + (sVar14 >> 1)),"");
        iVar9 = driver_get_log_level(iVar9);
        if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_268 = 0;
          uStack_260 = 0;
          local_258 = local_258 & 0xffffffff00000000;
          gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
          ptVar12 = localtime(&local_2a0.tv_sec);
          strftime((char *)&local_268,0x14,"%Y-%m-%d %T",ptVar12);
          _Var8 = local_2a0.tv_usec;
          lVar11 = syscall(0xb2);
          lVar13 = syscall(0xb2);
          uVar5 = DAT_004811c8;
          sVar14 = strlen((char *)&DAT_004811c8);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %shardware:[%c][%s]\n",(char *)&local_268,
                   _Var8 / 1000,(int)lVar11,(int)lVar13,"goc  :",uVar5,
                   (char *)(&DAT_004811c8 + (sVar14 >> 1)));
          (*func_printf_file)(acStack_200);
        }
      }
      else {
        lVar11 = syscall(0xb2);
        iVar9 = fprintf(pFVar6,"[%s-D] %04d qcom read err vendor addr:%s%s","goc1pwd",(int)lVar11,
                        (char *)&DAT_004811c8,"\n");
        iVar9 = driver_get_log_level(iVar9);
        if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_268 = 0;
          uStack_260 = 0;
          local_258 = local_258 & 0xffffffff00000000;
          gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
          ptVar12 = localtime(&local_2a0.tv_sec);
          strftime((char *)&local_268,0x14,"%Y-%m-%d %T",ptVar12);
          _Var8 = local_2a0.tv_usec;
          lVar11 = syscall(0xb2);
          lVar13 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sqcom read err vendor addr:%s",
                   (char *)&local_268,_Var8 / 1000,(int)lVar11,(int)lVar13,"goc  :",
                   (char *)&DAT_004811c8);
          (*func_printf_file)(acStack_200);
        }
        pFVar6 = _stderr;
        DAT_004811c8 = '\0';
        DAT_004811c9 = '\0';
        DAT_004811c8_1._1_1_ = '\0';
        DAT_004811c8_1._2_1_ = '\0';
        DAT_004811c8_1._3_1_ = '\0';
        DAT_004811c8_1._4_1_ = '\0';
        DAT_004811c8_1._5_1_ = '\0';
        DAT_004811cf = '\0';
        DAT_004811d0._0_5_ = 0;
        DAT_004811d0._5_3_ = 0;
        DAT_004811d8._0_5_ = 0;
        DAT_004811d8._5_3_ = 0;
        DAT_004811e0 = 0;
        DAT_004811e8 = 0;
        DAT_004811f0 = 0;
        DAT_004811f8 = 0;
        DAT_00481200 = 0;
        DAT_00481208 = 0;
        DAT_00481210 = 0;
        DAT_00481218 = 0;
        DAT_00481220 = 0;
        DAT_00481228 = 0;
        if (10 < DAT_00481a14) {
          lVar11 = syscall(0xb2);
          iVar9 = fprintf(pFVar6,"[%s-E] %04d read err vendor addr,reset gocsdk%s","goc1pwd",
                          (int)lVar11,"\n");
          iVar9 = driver_get_log_level(iVar9);
          if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
            memset(acStack_200,0,0x200);
            local_268 = 0;
            uStack_260 = 0;
            local_258 = local_258 & 0xffffffff00000000;
            gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
            ptVar12 = localtime(&local_2a0.tv_sec);
            strftime((char *)&local_268,0x14,"%Y-%m-%d %T",ptVar12);
            lVar11 = syscall(0xb2);
            lVar13 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sread err vendor addr,reset gocsdk",
                     (char *)&local_268,local_2a0.tv_usec / 1000,(int)lVar11,(int)lVar13,"goc  :");
            (*func_printf_file)(acStack_200);
          }
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
        DAT_00481a14 = DAT_00481a14 + 1;
        usleep(1000000);
      }
    }
  }
LAB_00162fc0:
  pFVar6 = _stdout;
  lVar11 = syscall(0xb2);
  iVar9 = fprintf(pFVar6,"[%s-D] %04d hardware id:%s%s","goc1pwd",(int)lVar11,(char *)&DAT_004811c8,
                  "\n");
  iVar9 = driver_get_log_level(iVar9);
  if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
    memset(acStack_200,0,0x200);
    local_268 = 0;
    uStack_260 = 0;
    local_258 = local_258 & 0xffffffff00000000;
    gettimeofday(&local_2a0,(__timezone_ptr_t)0x0);
    ptVar12 = localtime(&local_2a0.tv_sec);
    strftime((char *)&local_268,0x14,"%Y-%m-%d %T",ptVar12);
    _Var8 = local_2a0.tv_usec;
    lVar11 = syscall(0xb2);
    lVar13 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %shardware id:%s",(char *)&local_268,_Var8 / 1000,
             (int)lVar11,(int)lVar13,"goc  :",(char *)&DAT_004811c8);
    (*func_printf_file)(acStack_200);
  }
  return;
}

