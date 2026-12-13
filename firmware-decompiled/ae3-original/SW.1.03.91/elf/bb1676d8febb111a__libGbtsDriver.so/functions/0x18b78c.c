// 功能：功能未能确认；可见对 prctl、syscall 的调用。
// rea decompile_all
// name: FUN_0018b78c
// address: 0x18b78c
// body: available
// range: 0x18b78c-0x18c71f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18be2c to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18bf8c to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0018b78c(void)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  ushort uVar4;
  FILE *pFVar5;
  __suseconds_t _Var6;
  byte bVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  tm *ptVar12;
  long lVar13;
  ulong uVar14;
  ssize_t sVar15;
  ulong uVar16;
  undefined4 uVar17;
  char local_229;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  prctl(0xf,"workerThread");
  pFVar5 = _stdout;
  lVar11 = syscall(0xb2);
  iVar9 = fprintf(pFVar5,"[%s-D] %04d THREAD START\n%s","gocserial",(int)lVar11,"");
  iVar9 = driver_get_log_level(iVar9);
  if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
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
    ptVar12 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar12);
    _Var6 = tStack_228.tv_usec;
    lVar11 = syscall(0xb2);
    lVar13 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sTHREAD START\n",local_218,_Var6 / 1000,
             (int)lVar11,(int)lVar13,"goc  :");
    (*func_printf_file)(acStack_200);
  }
  bVar3 = true;
  do {
    do {
      if (!bVar3) {
LAB_0018c5e0:
        pFVar5 = _stdout;
        lVar11 = syscall(0xb2);
        iVar9 = fprintf(pFVar5,"[%s-D] %04d THREAD STOP\n%s","gocserial",(int)lVar11,"");
        iVar9 = driver_get_log_level(iVar9);
        if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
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
          ptVar12 = localtime(&tStack_228.tv_sec);
          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar12);
          lVar11 = syscall(0xb2);
          lVar13 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sTHREAD STOP\n",local_218,
                   tStack_228.tv_usec / 1000,(int)lVar11,(int)lVar13,"goc  :");
          (*func_printf_file)(acStack_200);
        }
        return 0;
      }
      iVar9 = poll((pollfd *)&DAT_0047eb88,2,-1);
      pFVar5 = _stdout;
    } while (iVar9 < 1);
    if ((DAT_0047eb8e & 0x38) == 0) {
      DAT_004aa63c = 0;
    }
    else {
      uVar14 = syscall(0xb2);
      uVar1 = DAT_0047eb88;
      uVar16 = (ulong)(short)DAT_0047eb8e;
      bVar7 = is_change_bandrate();
      uVar17 = 0;
      iVar9 = fprintf(pFVar5,&DAT_0032df10,"gocserial",uVar14 & 0xffffffff,(ulong)uVar1,
                      uVar16 & 0xffffffff,(ulong)bVar7,(ulong)DAT_004aa639,"\n");
      iVar9 = driver_get_log_level(iVar9);
      if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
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
        ptVar12 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar12);
        _Var6 = tStack_228.tv_usec;
        uVar14 = syscall(0xb2);
        uVar16 = syscall(0xb2);
        uVar4 = DAT_0047eb8e;
        uVar1 = DAT_0047eb88;
        uVar10 = is_change_bandrate();
        snprintf(acStack_200,0x1ff,&DAT_0032df60,local_218,_Var6 / 1000,uVar14 & 0xffffffff,
                 uVar16 & 0xffffffff,"goc  :",CONCAT44(uVar17,uVar1),(int)(short)uVar4,uVar10 & 0xff
                 ,(uint)DAT_004aa639);
        (*func_printf_file)(acStack_200);
      }
      cVar8 = is_change_bandrate();
      pFVar5 = _stdout;
      if (cVar8 == '\0') {
        if (((DAT_0047eb8e >> 5 & 1) == 0) || (DAT_004aa639 != 0)) {
          driver_CsrSchedStop();
          pFVar5 = _stdout;
          lVar11 = syscall(0xb2);
          iVar9 = fprintf(pFVar5,"[%s-D] %04d reset 1\n%s","gocserial",(int)lVar11,"");
          iVar9 = driver_get_log_level(iVar9);
          if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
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
            ptVar12 = localtime(&tStack_228.tv_sec);
            strftime(local_218,0x14,"%Y-%m-%d %T",ptVar12);
            _Var6 = tStack_228.tv_usec;
            lVar11 = syscall(0xb2);
            lVar13 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sreset 1\n",local_218,_Var6 / 1000,
                     (int)lVar11,(int)lVar13,"goc  :");
            (*func_printf_file)(acStack_200);
          }
          sleep(2);
          pFVar5 = _stdout;
          lVar11 = syscall(0xb2);
          iVar9 = fprintf(pFVar5,"[%s-D] %04d reset sleep over\n%s","gocserial",(int)lVar11,"");
          iVar9 = driver_get_log_level(iVar9);
          if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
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
            ptVar12 = localtime(&tStack_228.tv_sec);
            strftime(local_218,0x14,"%Y-%m-%d %T",ptVar12);
            lVar11 = syscall(0xb2);
            lVar13 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sreset sleep over\n",local_218,
                     tStack_228.tv_usec / 1000,(int)lVar11,(int)lVar13,"goc  :");
            (*func_printf_file)(acStack_200);
          }
          if (-1 < DAT_0047eb90) {
                    /* WARNING: Subroutine does not return */
            exit(1);
          }
          return 0;
        }
        lVar11 = syscall(0xb2);
        iVar9 = fprintf(pFVar5,"[%s-D] %04d break thread while%s","gocserial",(int)lVar11,"\n");
        iVar9 = driver_get_log_level(iVar9);
        if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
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
          ptVar12 = localtime(&tStack_228.tv_sec);
          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar12);
          _Var6 = tStack_228.tv_usec;
          lVar11 = syscall(0xb2);
          lVar13 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sbreak thread while",local_218,_Var6 / 1000,
                   (int)lVar11,(int)lVar13,"goc  :");
          (*func_printf_file)(acStack_200);
        }
        goto LAB_0018c5e0;
      }
      usleep(0x14);
      pFVar5 = _stdout;
      DAT_004aa63c = DAT_004aa63c + 1;
      if (DAT_004aa63c == 0x96) {
        lVar11 = syscall(0xb2);
        iVar9 = fprintf(pFVar5,"[%s-D] %04d uart err : %d\n%s","gocserial",(int)lVar11,DAT_004aa63c,
                        "");
        iVar9 = driver_get_log_level(iVar9);
        if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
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
          ptVar12 = localtime(&tStack_228.tv_sec);
          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar12);
          lVar11 = syscall(0xb2);
          lVar13 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %suart err : %d\n",local_218,
                   tStack_228.tv_usec / 1000,(int)lVar11,(int)lVar13,"goc  :",DAT_004aa63c);
          (*func_printf_file)(acStack_200);
        }
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
    }
    pFVar5 = _stdout;
    if ((DAT_0047eb96 & 0x38) != 0) {
      lVar11 = syscall(0xb2);
      iVar9 = fprintf(pFVar5,"[%s-D] %04d ERROR FD_CONTROL FAILED:%x\n%s","gocserial",(int)lVar11,
                      (int)(short)DAT_0047eb96,"");
      iVar9 = driver_get_log_level(iVar9);
      if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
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
        ptVar12 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar12);
        _Var6 = tStack_228.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sERROR FD_CONTROL FAILED:%x\n",local_218,
                 _Var6 / 1000,(int)lVar11,(int)lVar13,"goc  :",(int)(short)DAT_0047eb96);
        (*func_printf_file)(acStack_200);
      }
      cVar8 = is_change_bandrate();
      if (cVar8 == '\0') {
        bVar3 = false;
      }
    }
    if (((DAT_0047eb96 & 1) != 0) &&
       ((sVar15 = read(DAT_0047eb90,&local_229,1), pFVar5 = _stdout, sVar15 != 1 ||
        (local_229 != '\0')))) {
      lVar11 = syscall(0xb2);
      iVar9 = fprintf(pFVar5,"[%s-D] %04d STOP RECEIVED\n%s","gocserial",(int)lVar11,"");
      iVar9 = driver_get_log_level(iVar9);
      if (iVar9 < 2) {
        bVar3 = false;
      }
      else if (func_printf_file == (code *)0x0) {
        bVar3 = false;
      }
      else {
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
        ptVar12 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar12);
        _Var6 = tStack_228.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sSTOP RECEIVED\n",local_218,_Var6 / 1000,
                 (int)lVar11,(int)lVar13,"goc  :");
        (*func_printf_file)(acStack_200);
        bVar3 = false;
      }
    }
    if ((DAT_0047eb8e & 1) != 0) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_004aa608);
      uVar1 = DAT_004aa640;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004aa608);
      iVar9 = 15000 - uVar1;
      if (0x400 < iVar9) {
        iVar9 = 0x400;
      }
      uVar14 = read(DAT_0047eb88,&DAT_004aa648,(long)iVar9);
      pFVar5 = _stdout;
      if (0 < (long)uVar14) {
        if (4000 < (long)uVar14) {
          lVar11 = syscall(0xb2);
          iVar9 = fprintf(pFVar5,"[%s-D] %04d max4096%s","gocserial",(int)lVar11,"\n");
          iVar9 = driver_get_log_level(iVar9);
          if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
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
            ptVar12 = localtime(&tStack_228.tv_sec);
            strftime(local_218,0x14,"%Y-%m-%d %T",ptVar12);
            _Var6 = tStack_228.tv_usec;
            lVar11 = syscall(0xb2);
            lVar13 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %smax4096",local_218,_Var6 / 1000,
                     (int)lVar11,(int)lVar13,"goc  :");
            (*func_printf_file)(acStack_200);
          }
        }
        if (DAT_004aaa48 == '\0') {
          print_hex(&DAT_0032e1a8,&DAT_004aa648,uVar14 & 0xffffffff);
        }
        else {
          log_uart(&DAT_004aa648,uVar14 & 0xffffffff,1);
          if (DAT_004aaa49 == '\0') {
            bVar2 = false;
          }
          else {
            for (iVar9 = 0; (long)iVar9 < (long)uVar14; iVar9 = iVar9 + 1) {
              if (DAT_004aaa4a == (&DAT_004aa648)[iVar9]) {
                bVar2 = true;
                goto LAB_0018c470;
              }
            }
            bVar2 = false;
          }
LAB_0018c470:
          if (14999 < DAT_004aaa4c) {
            DAT_004aaa4c = 0;
          }
          uVar1 = 15000 - DAT_004aaa4c;
          iVar9 = (int)uVar14;
          if ((long)(ulong)uVar1 < (long)uVar14) {
            memcpy(&DAT_004aaa50 + DAT_004aaa4c,&DAT_004aa648,(ulong)uVar1);
            memcpy(&DAT_004aaa50,&DAT_004aa648 + uVar1,uVar14 - uVar1);
            DAT_004aaa4c = iVar9 - uVar1;
          }
          else {
            memcpy(&DAT_004aaa50 + DAT_004aaa4c,&DAT_004aa648,uVar14);
            DAT_004aaa4c = DAT_004aaa4c + iVar9;
            if (14999 < DAT_004aaa4c) {
              DAT_004aaa4c = 0;
            }
          }
          pthread_mutex_lock((pthread_mutex_t *)&DAT_004aa608);
          DAT_004aa640 = DAT_004aa640 + iVar9;
          if (14999 < DAT_004aa640) {
            DAT_0047eb8c = DAT_0047eb8c & 0xfffe;
          }
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_004aa608);
          if (DAT_004aaa49 == '\0') {
            (**(code **)(g_profile_func + 0xe0))(DAT_0047eb98);
          }
          else if ((DAT_004aaa49 != '\0') && (bVar2)) {
            (**(code **)(g_profile_func + 0xe0))(DAT_0047eb98);
          }
        }
      }
    }
  } while( true );
}

