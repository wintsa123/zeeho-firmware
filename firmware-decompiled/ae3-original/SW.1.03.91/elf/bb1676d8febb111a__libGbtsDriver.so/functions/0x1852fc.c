// 功能：处理 HciEvtBeken 事件。
// rea decompile_all
// name: onHciEvtBeken
// address: 0x1852fc
// body: available
// range: 0x1852fc-0x186d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * onHciEvtBeken(byte *param_1)

{
  short sVar1;
  FILE *pFVar2;
  FILE *pFVar3;
  __suseconds_t _Var4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  tm *ptVar10;
  long lVar11;
  byte *pbVar12;
  size_t sVar13;
  char local_238 [16];
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  pFVar2 = _stdout;
  if ((DAT_0047eae7 == '\0') || (patch_done != 0)) {
    return param_1;
  }
  lVar9 = syscall(0xb2);
  iVar6 = fprintf(pFVar2,"[%s-D] %04d h5 onHciEvtBeken x evt:0x%x%s","GOC",(int)lVar9,(uint)*param_1
                  ,"\n");
  iVar6 = driver_get_log_level(iVar6);
  if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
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
    ptVar10 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
    _Var4 = tStack_228.tv_usec;
    lVar9 = syscall(0xb2);
    lVar11 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sh5 onHciEvtBeken x evt:0x%x",local_218,
             _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :",(uint)*param_1);
    (*func_printf_file)(acStack_200);
  }
  pFVar3 = _stderr;
  pFVar2 = _stdout;
  if (*param_1 != 0xe) {
    return (byte *)(ulong)*param_1;
  }
  sVar1 = *(short *)(param_1 + 3);
  if (sVar1 == -0x360) {
    lVar9 = syscall(0xb2);
    iVar6 = fprintf(pFVar2,"[%s-D] %04d TCI_SOFTWARE_RESET ..%s","GOC",(int)lVar9,"\n");
    iVar6 = driver_get_log_level(iVar6);
    if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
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
      ptVar10 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
      _Var4 = tStack_228.tv_usec;
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sTCI_SOFTWARE_RESET ..",local_218,_Var4 / 1000,
               (int)lVar9,(int)lVar11,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    if (DAT_004aa528 != 0) {
      (**(code **)(g_profile_func + 0xf0))(DAT_004aa528,0,0);
      DAT_004aa528 = 0;
    }
    iVar6 = driver_get_baudrate();
    pFVar2 = _stdout;
    lVar9 = syscall(0xb2);
    iVar7 = fprintf(pFVar2,"[%s-D] %04d TCI_SOFTWARE_RESET xx _bandrate:%d%s","GOC",(int)lVar9,iVar6
                    ,"\n");
    iVar7 = driver_get_log_level(iVar7);
    if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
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
      ptVar10 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sTCI_SOFTWARE_RESET xx _bandrate:%d",local_218,
               tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :",iVar6);
      (*func_printf_file)(acStack_200);
    }
    FUN_001837c0(iVar6);
    userial_vendor_set_baud(iVar6);
    uVar8 = usleep(50000);
    return (byte *)(ulong)uVar8;
  }
  if (sVar1 == -0x356) {
    lVar9 = syscall(0xb2);
    iVar6 = fprintf(pFVar2,"[%s-D] %04d TCI_BEKEN_SET_CONTROLLER_BAUD%s","GOC",(int)lVar9,"\n");
    iVar6 = driver_get_log_level(iVar6);
    if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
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
      ptVar10 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
      _Var4 = tStack_228.tv_usec;
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sTCI_BEKEN_SET_CONTROLLER_BAUD",local_218,
               _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    pFVar3 = _stderr;
    pFVar2 = _stdout;
    if (param_1[5] == 0) {
      lVar9 = syscall(0xb2);
      iVar6 = fprintf(pFVar2,"[%s-D] %04d set bandrate suc%s","GOC",(int)lVar9,"\n");
      iVar6 = driver_get_log_level(iVar6);
      if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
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
        ptVar10 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sset bandrate suc",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :");
        (*func_printf_file)(acStack_200);
      }
      FUN_0018395c();
      uVar8 = usleep(20000);
      return (byte *)(ulong)uVar8;
    }
    lVar9 = syscall(0xb2);
    iVar6 = fprintf(pFVar3,"[%s-E] %04d setbandrate fail :0x%x%s","GOC",(int)lVar9,(uint)param_1[5],
                    "\n");
    pbVar12 = (byte *)driver_get_log_level(iVar6);
    if ((int)pbVar12 < 1) {
      return pbVar12;
    }
    if (func_printf_file == (code *)0x0) {
      return (byte *)0x0;
    }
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
    ptVar10 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
    lVar9 = syscall(0xb2);
    lVar11 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %ssetbandrate fail :0x%x",local_218,
             tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :",(uint)param_1[5]);
    pbVar12 = (byte *)(*func_printf_file)(acStack_200);
    return pbVar12;
  }
  if (sVar1 == -0x35f) {
    DAT_004aa530._0_2_ = *(ushort *)(param_1 + 6);
    DAT_004aa530._2_1_ = param_1[8];
    DAT_004aa530._3_1_ = param_1[9];
    DAT_004aa530._4_1_ = param_1[10];
    DAT_004aa530._5_1_ = param_1[0xb];
    DAT_004aa530._6_1_ = param_1[0xc];
    lVar9 = syscall(0xb2);
    iVar6 = fprintf(pFVar2,"[%s-D] %04d TCI_READ_VENDOR_VERSION %d/%d/%d-%d:%d:%d%s","GOC",
                    (int)lVar9,(uint)(ushort)DAT_004aa530,(uint)DAT_004aa530._2_1_,
                    (uint)DAT_004aa530._3_1_,(uint)DAT_004aa530._4_1_,(uint)DAT_004aa530._5_1_,
                    (uint)DAT_004aa530._6_1_,"\n");
    iVar6 = driver_get_log_level(iVar6);
    if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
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
      ptVar10 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sTCI_READ_VENDOR_VERSION %d/%d/%d-%d:%d:%d",
               local_218,tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :",
               (uint)(ushort)DAT_004aa530,(uint)DAT_004aa530._2_1_,(uint)DAT_004aa530._3_1_,
               (uint)DAT_004aa530._4_1_,(uint)DAT_004aa530._5_1_,(uint)DAT_004aa530._6_1_);
      (*func_printf_file)(acStack_200);
    }
    FUN_00183ae8();
    uVar8 = usleep(20000);
    return (byte *)(ulong)uVar8;
  }
  if (sVar1 == 0x1009) {
    lVar9 = syscall(0xb2);
    iVar6 = fprintf(pFVar2,"[%s-D] %04d HCI_READ_HCI_ADDR%s","GOC",(int)lVar9,"\n");
    iVar6 = driver_get_log_level(iVar6);
    if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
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
      ptVar10 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
      _Var4 = tStack_228.tv_usec;
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sHCI_READ_HCI_ADDR",local_218,_Var4 / 1000,
               (int)lVar9,(int)lVar11,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    local_238[0] = '\0';
    local_238[1] = '\0';
    local_238[2] = '\0';
    local_238[3] = '\0';
    local_238[4] = '\0';
    local_238[5] = '\0';
    local_238[6] = '\0';
    local_238[7] = '\0';
    local_238[8] = '\0';
    local_238[9] = '\0';
    local_238[10] = '\0';
    local_238[0xb] = '\0';
    local_238[0xc] = 0;
    for (iVar6 = 0; iVar6 < 6; iVar6 = iVar6 + 1) {
      sVar13 = strlen(local_238);
      sprintf(local_238 + sVar13,"%02x",(ulong)param_1[(long)(5 - iVar6) + 6]);
    }
    cVar5 = is_goodocom_dev(local_238,0);
    pFVar2 = _stdout;
    if (cVar5 == '\0') {
      lVar9 = syscall(0xb2);
      iVar6 = fprintf(pFVar2,"[%s-D] %04d not goodocom devices%s","GOC",(int)lVar9,"\n");
      iVar6 = driver_get_log_level(iVar6);
      if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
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
        ptVar10 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %snot goodocom devices",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :");
        (*func_printf_file)(acStack_200);
      }
    }
    else {
      lVar9 = syscall(0xb2);
      iVar6 = fprintf(pFVar2,"[%s-D] %04d goodocom device need power:%d%s","GOC",(int)lVar9,
                      (uint)DAT_0047eae6,"\n");
      iVar6 = driver_get_log_level(iVar6);
      if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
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
        ptVar10 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
        _Var4 = tStack_228.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sgoodocom device need power:%d",local_218,
                 _Var4 / 1000,(int)lVar9,(int)lVar11,"goc  :",(uint)DAT_0047eae6);
        (*func_printf_file)(acStack_200);
      }
      iVar6 = compareTime(CONCAT17(DAT_004aa530._7_1_,
                                   CONCAT16(DAT_004aa530._6_1_,
                                            CONCAT15(DAT_004aa530._5_1_,
                                                     CONCAT14(DAT_004aa530._4_1_,
                                                              CONCAT13(DAT_004aa530._3_1_,
                                                                       CONCAT12(DAT_004aa530._2_1_,
                                                                                (ushort)DAT_004aa530
                                                                               )))))),
                          (ulong)_local_fw_base_version);
      pFVar2 = _stdout;
      if ((DAT_0047eae6 == 0xff) || (iVar6 < 0)) {
        lVar9 = syscall(0xb2);
        iVar6 = fprintf(pFVar2,"[%s-D] %04d old version,start sco route%s","GOC",(int)lVar9,"\n");
        iVar6 = driver_get_log_level(iVar6);
        if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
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
          ptVar10 = localtime(&tStack_228.tv_sec);
          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sold version,start sco route",local_218,
                   tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :");
          (*func_printf_file)(acStack_200);
        }
        FUN_00184014();
      }
      else {
        FUN_00183c74();
      }
    }
    uVar8 = usleep(40000);
    return (byte *)(ulong)uVar8;
  }
  if (sVar1 == -0x350) {
    lVar9 = syscall(0xb2);
    iVar6 = fprintf(pFVar2,"[%s-D] %04d TCI_BEKEN_READ_RF_POWER rfpower:0x%x%s","GOC",(int)lVar9,
                    (uint)param_1[6],"\n");
    iVar6 = driver_get_log_level(iVar6);
    if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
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
      ptVar10 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sTCI_BEKEN_READ_RF_POWER rfpower:0x%x",local_218
               ,tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :",(uint)param_1[6]);
      (*func_printf_file)(acStack_200);
    }
    if (param_1[6] == DAT_0047eae6) {
      FUN_00184014();
    }
    else {
      FUN_00183e04();
    }
    uVar8 = usleep(100000);
    return (byte *)(ulong)uVar8;
  }
  if (sVar1 == -0x351) {
    iVar6 = driver_get_baudrate();
    pFVar2 = _stdout;
    lVar9 = syscall(0xb2);
    iVar7 = fprintf(pFVar2,"[%s-D] %04d TCI_BEKEN_SET_RF_POWER,start set _bandrate:%d%s","GOC",
                    (int)lVar9,iVar6,"\n");
    iVar7 = driver_get_log_level(iVar7);
    if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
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
      ptVar10 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sTCI_BEKEN_SET_RF_POWER,start set _bandrate:%d",
               local_218,tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :",iVar6);
      (*func_printf_file)(acStack_200);
    }
    FUN_00184014();
    uVar8 = usleep(100000);
    return (byte *)(ulong)uVar8;
  }
  if (sVar1 != -0x34b) {
    if (sVar1 == -0x359) {
      lVar9 = syscall(0xb2);
      iVar6 = fprintf(pFVar2,"[%s-D] %04d TCI_BEKEN_H5_INIT,patch over%s","GOC",(int)lVar9,"\n");
      iVar6 = driver_get_log_level(iVar6);
      if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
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
        ptVar10 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sTCI_BEKEN_H5_INIT,patch over",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :");
        (*func_printf_file)(acStack_200);
      }
      DAT_0047eae7 = 0;
      DAT_004aa530._7_1_ = 0;
      patch_done = 1;
      return &DAT_004a9720;
    }
    lVar9 = syscall(0xb2);
    iVar6 = fprintf(pFVar3,"[%s-E] %04d cmd:0x%x%s","GOC",(int)lVar9,(uint)*(ushort *)(param_1 + 3),
                    "\n");
    pbVar12 = (byte *)driver_get_log_level(iVar6);
    if ((int)pbVar12 < 1) {
      return pbVar12;
    }
    if (func_printf_file == (code *)0x0) {
      return (byte *)0x0;
    }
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
    ptVar10 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
    lVar9 = syscall(0xb2);
    lVar11 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %scmd:0x%x",local_218,tStack_228.tv_usec / 1000,
             (int)lVar9,(int)lVar11,"goc  :",(uint)*(ushort *)(param_1 + 3));
    pbVar12 = (byte *)(*func_printf_file)(acStack_200);
    return pbVar12;
  }
  if (param_1[5] != 0) {
    lVar9 = syscall(0xb2);
    iVar6 = fprintf(pFVar3,"[%s-E] %04d set sco route fail :0x%x%s","GOC",(int)lVar9,
                    (uint)param_1[5],"\n");
    pbVar12 = (byte *)driver_get_log_level(iVar6);
    if ((int)pbVar12 < 1) {
      return pbVar12;
    }
    if (func_printf_file == (code *)0x0) {
      return (byte *)0x0;
    }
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
    ptVar10 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
    lVar9 = syscall(0xb2);
    lVar11 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sset sco route fail :0x%x",local_218,
             tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :",(uint)param_1[5]);
    pbVar12 = (byte *)(*func_printf_file)(acStack_200);
    return pbVar12;
  }
  iVar6 = driver_get_module();
  pFVar2 = _stdout;
  if (iVar6 == 0x820b) {
LAB_00186848:
    iVar6 = 3;
    goto LAB_00186894;
  }
  if (iVar6 < 0x820c) {
    if (iVar6 == 0x80f1) goto LAB_00186858;
    if (0x80f1 < iVar6) {
      if (iVar6 == 0x8203) goto LAB_00186828;
      if (iVar6 < 0x8204) {
        if (iVar6 == 0x8103) {
          iVar6 = 8;
          goto LAB_00186894;
        }
        if (iVar6 < 0x8104) {
          if (iVar6 == 0x8101) {
            iVar6 = 6;
            goto LAB_00186894;
          }
          if (iVar6 == 0x8102) {
            iVar6 = 7;
            goto LAB_00186894;
          }
        }
        else {
          if (iVar6 == 0x8201) goto LAB_00186840;
          if (iVar6 == 0x8202) goto LAB_00186830;
        }
      }
      else if (iVar6 < 0x8208) {
        if ((0x8205 < iVar6) || (iVar6 == 0x8204)) {
LAB_00186830:
          iVar6 = 2;
          goto LAB_00186894;
        }
        if (iVar6 == 0x8205) goto LAB_00186840;
      }
      else {
        if (iVar6 == 0x8208) {
LAB_00186840:
          iVar6 = 2;
          goto LAB_00186894;
        }
        if (iVar6 == 0x820a) goto LAB_00186828;
      }
      goto LAB_00186888;
    }
    if (0x800a < iVar6) {
      if (iVar6 == 0x800f) goto LAB_00186890;
      if (iVar6 < 0x8010) {
        if (0x800b < iVar6) goto LAB_00186820;
      }
      else if (iVar6 == 0x8010) goto LAB_00186820;
      goto LAB_00186888;
    }
    if (0x8008 < iVar6) {
      iVar6 = 4;
      goto LAB_00186894;
    }
    if (iVar6 < 0x8003) {
      if (0x8000 < iVar6) {
LAB_00186820:
        iVar6 = 1;
        goto LAB_00186894;
      }
      if (iVar6 == 0x8000) goto LAB_00186848;
    }
    else if (0x8006 < iVar6) goto LAB_00186820;
LAB_00186888:
    iVar6 = -1;
  }
  else {
    if (iVar6 != 0x8702) {
      if (iVar6 < 0x8703) {
        if (iVar6 < 0x8413) {
          if (iVar6 < 0x8410) {
            if (iVar6 == 0x820d) goto LAB_00186890;
            if (iVar6 < 0x820d) goto LAB_00186830;
            uVar8 = iVar6 - 0x8301;
joined_r0x0018675c:
            if (2 < uVar8) goto LAB_00186888;
          }
        }
        else if (iVar6 != 0x8418) {
          if (0x8418 < iVar6) {
            if (iVar6 != 0x8601) {
              if (iVar6 == 0x8701) goto LAB_00186858;
              if (iVar6 != 0x8501) goto LAB_00186888;
            }
            goto LAB_00186890;
          }
          uVar8 = iVar6 - 0x8414;
          goto joined_r0x0018675c;
        }
LAB_00186858:
        iVar6 = 6;
        goto LAB_00186894;
      }
      if (0x8a02 < iVar6) {
        if (iVar6 < 0x8c04) {
          if (0x8c00 < iVar6) {
LAB_00186890:
            iVar6 = 5;
            goto LAB_00186894;
          }
          if (iVar6 == 0x8b01) goto LAB_00186830;
        }
        else {
          if (iVar6 == 0x8d02) {
            iVar6 = 8;
            goto LAB_00186894;
          }
          if ((iVar6 == 0x8e01) || (iVar6 == 0x8d01)) goto LAB_00186890;
        }
        goto LAB_00186888;
      }
      if (0x8a00 < iVar6) {
        iVar6 = 6;
        goto LAB_00186894;
      }
      if (iVar6 != 0x8704) {
        if (iVar6 < 0x8704) goto LAB_00186858;
        if (iVar6 == 0x8801) {
          iVar6 = 6;
          goto LAB_00186894;
        }
        if (iVar6 != 0x8901) goto LAB_00186888;
        goto LAB_00186890;
      }
    }
LAB_00186828:
    iVar6 = 3;
  }
LAB_00186894:
  if (iVar6 == 2) {
    lVar9 = syscall(0xb2);
    iVar6 = fprintf(pFVar2,"[%s-D] %04d TCI_BEKEN_SET_SCO_ROUTE,start set h5%s","GOC",(int)lVar9,
                    "\n");
    iVar6 = driver_get_log_level(iVar6);
    if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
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
      ptVar10 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sTCI_BEKEN_SET_SCO_ROUTE,start set h5",local_218
               ,tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    FUN_00183fb8();
    uVar8 = usleep(100000);
    pbVar12 = (byte *)(ulong)uVar8;
  }
  else {
    lVar9 = syscall(0xb2);
    iVar6 = fprintf(pFVar2,"[%s-D] %04d TCI_BEKEN_SET_SCO_ROUTE,start set h4%s","GOC",(int)lVar9,
                    "\n");
    iVar6 = driver_get_log_level(iVar6);
    if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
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
      ptVar10 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar10);
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sTCI_BEKEN_SET_SCO_ROUTE,start set h4",local_218
               ,tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    DAT_0047eae7 = '\0';
    pbVar12 = &DAT_004a9720;
    DAT_004aa530._7_1_ = 0;
  }
  return pbVar12;
}

