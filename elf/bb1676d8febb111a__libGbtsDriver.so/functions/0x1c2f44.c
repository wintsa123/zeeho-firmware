// 功能：处理 HciEvtRtlV2 事件。
// rea decompile_all
// name: onHciEvtRtlV2
// address: 0x1c2f44
// body: available
// range: 0x1c2f44-0x1c5007 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c3124 to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c5004 to 0x1c81d4 FUN_001c81d4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * onHciEvtRtlV2(undefined8 *param_1,ushort param_2)

{
  uint uVar1;
  bool bVar2;
  FILE *pFVar3;
  FILE *pFVar4;
  __suseconds_t _Var5;
  char cVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  tm *ptVar12;
  long lVar13;
  size_t sVar14;
  undefined4 *puVar15;
  undefined2 *puVar16;
  short *psVar17;
  ulong uVar18;
  int *piVar19;
  undefined8 *puVar20;
  char *pcVar21;
  int unaff_w20;
  uint param4;
  int local_2d8;
  timeval tStack_2d0;
  timeval local_2c0;
  undefined4 local_2b0;
  char local_2a8 [16];
  ulong local_298;
  undefined4 local_290;
  undefined2 local_28c;
  char acStack_288 [512];
  undefined1 auStack_88 [136];
  
  pFVar4 = _stderr;
  pFVar3 = _stdout;
  if (param_1 == (undefined8 *)0x0) {
    uVar10 = 0;
    param4 = 0;
  }
  else {
    unaff_w20 = *(byte *)((long)param_1 + 1) + 2;
    param4 = (uint)*(byte *)((long)param_1 + 5);
    uVar10 = (uint)*(ushort *)((long)param_1 + 3);
  }
  if (patch_done != 0) {
    return param_1;
  }
  if ((uVar10 == 0xfcee) && (param4 != 0)) {
    lVar11 = syscall(0xb2);
    if (param4 == 3) {
      pcVar21 = "sync timeout";
    }
    else {
      pcVar21 = "success";
    }
    iVar8 = fprintf(pFVar4,"[%s-E] %04d %s, status = %s(%d), %s","gocpwd",(int)lVar11,
                    "onHciEvtRtlV2",pcVar21,param4,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(acStack_288,0,0x200);
      local_2a8[0] = '\0';
      local_2a8[1] = '\0';
      local_2a8[2] = '\0';
      local_2a8[3] = '\0';
      local_2a8[4] = '\0';
      local_2a8[5] = '\0';
      local_2a8[6] = '\0';
      local_2a8[7] = '\0';
      local_2a8[8] = '\0';
      local_2a8[9] = '\0';
      local_2a8[10] = '\0';
      local_2a8[0xb] = '\0';
      local_2a8[0xc] = '\0';
      local_2a8[0xd] = '\0';
      local_2a8[0xe] = '\0';
      local_2a8[0xf] = '\0';
      local_298 = local_298 & 0xffffffff00000000;
      gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_2c0.tv_sec);
      strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      if (param4 == 3) {
        pcVar21 = "sync timeout";
      }
      else {
        pcVar21 = "success";
      }
      snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %s%s, status = %s(%d), ",local_2a8,
               local_2c0.tv_usec / 1000,(int)lVar11,(int)lVar13,"goc  :","onHciEvtRtlV2",pcVar21,
               param4);
      (*func_printf_file)(acStack_288);
    }
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  lVar11 = syscall(0xb2);
  iVar8 = fprintf(pFVar3,"[%s-D] %04d hw_cfg_cb.state = %i%s","gocpwd",(int)lVar11,
                  (uint)DAT_004cd8fe,"\n");
  iVar8 = driver_get_log_level(iVar8);
  if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
    memset(acStack_288,0,0x200);
    local_2a8[0] = '\0';
    local_2a8[1] = '\0';
    local_2a8[2] = '\0';
    local_2a8[3] = '\0';
    local_2a8[4] = '\0';
    local_2a8[5] = '\0';
    local_2a8[6] = '\0';
    local_2a8[7] = '\0';
    local_2a8[8] = '\0';
    local_2a8[9] = '\0';
    local_2a8[10] = '\0';
    local_2a8[0xb] = '\0';
    local_2a8[0xc] = '\0';
    local_2a8[0xd] = '\0';
    local_2a8[0xe] = '\0';
    local_2a8[0xf] = '\0';
    local_298 = local_298 & 0xffffffff00000000;
    gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
    ptVar12 = localtime(&local_2c0.tv_sec);
    strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
    _Var5 = local_2c0.tv_usec;
    lVar11 = syscall(0xb2);
    lVar13 = syscall(0xb2);
    snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %shw_cfg_cb.state = %i",local_2a8,_Var5 / 1000,
             (int)lVar11,(int)lVar13,"goc  :",(uint)DAT_004cd8fe);
    (*func_printf_file)(acStack_288);
  }
  pFVar4 = _stderr;
  pFVar3 = _stdout;
  switch(DAT_004cd8fe) {
  case 1:
    for (iVar8 = 0; iVar8 < 2; iVar8 = iVar8 + 1) {
      local_2a8[0] = '\0';
      local_2a8[1] = '\0';
      local_2a8[2] = '\0';
      local_2a8[3] = '\0';
      local_2a8[4] = '\0';
      local_2a8[5] = '\0';
      local_2a8[6] = '\0';
      local_2a8[7] = '\0';
      local_2a8[8] = '\0';
      local_2a8[9] = '\0';
      local_2a8[10] = '\0';
      local_2a8[0xb] = '\0';
      local_2a8[0xc] = '\0';
      local_2a8[0xd] = '\0';
      local_2a8[0xe] = '\0';
      local_2a8[0xf] = '\0';
      local_298 = 0;
      local_290 = 0;
      local_28c = 0;
      if (iVar8 == 0) {
        for (iVar9 = 0; iVar9 < 6; iVar9 = iVar9 + 1) {
          sVar14 = strlen(local_2a8);
          lVar11 = (long)iVar9;
          sprintf(local_2a8 + sVar14,"%02x",(ulong)*(byte *)((long)param_1 + lVar11 + 6));
          (&vnd_local_bd_addr)[lVar11] = *(undefined1 *)((long)param_1 + lVar11 + 6);
        }
      }
      else if (iVar8 == 1) {
        for (iVar9 = 0; iVar9 < 6; iVar9 = iVar9 + 1) {
          sVar14 = strlen(local_2a8);
          sprintf(local_2a8 + sVar14,"%02x",(ulong)*(byte *)((long)param_1 + (long)(5 - iVar9) + 6))
          ;
          (&vnd_local_bd_addr)[iVar9] = *(undefined1 *)((long)param_1 + (long)(5 - iVar9) + 6);
        }
      }
      cVar6 = is_goodocom_dev(local_2a8,0);
      pFVar3 = _stdout;
      if (cVar6 != '\0') {
        lVar11 = syscall(0xb2);
        iVar9 = fprintf(pFVar3,"[%s-D] %04d hex goodocm dev i:%d%s","gocpwd",(int)lVar11,iVar8,"\n")
        ;
        iVar9 = driver_get_log_level(iVar9);
        if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
          memset(acStack_288,0,0x200);
          local_2c0.tv_sec = 0;
          local_2c0.tv_usec = 0;
          local_2b0 = 0;
          gettimeofday(&tStack_2d0,(__timezone_ptr_t)0x0);
          ptVar12 = localtime(&tStack_2d0.tv_sec);
          strftime((char *)&local_2c0,0x14,"%Y-%m-%d %T",ptVar12);
          lVar11 = syscall(0xb2);
          lVar13 = syscall(0xb2);
          snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %shex goodocm dev i:%d",(char *)&local_2c0,
                   tStack_2d0.tv_usec / 1000,(int)lVar11,(int)lVar13,"goc  :",iVar8);
          (*func_printf_file)(acStack_288);
        }
        bVar2 = true;
        goto LAB_001c34a0;
      }
    }
    bVar2 = false;
LAB_001c34a0:
    pFVar3 = _stdout;
    if (bVar2) {
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar3,"[%s-D] %04d hex goodocm dev%s","gocpwd",(int)lVar11,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
        memset(acStack_288,0,0x200);
        local_2a8[0] = '\0';
        local_2a8[1] = '\0';
        local_2a8[2] = '\0';
        local_2a8[3] = '\0';
        local_2a8[4] = '\0';
        local_2a8[5] = '\0';
        local_2a8[6] = '\0';
        local_2a8[7] = '\0';
        local_2a8[8] = '\0';
        local_2a8[9] = '\0';
        local_2a8[10] = '\0';
        local_2a8[0xb] = '\0';
        local_2a8[0xc] = '\0';
        local_2a8[0xd] = '\0';
        local_2a8[0xe] = '\0';
        local_2a8[0xf] = '\0';
        local_298 = local_298 & 0xffffffff00000000;
        gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_2c0.tv_sec);
        strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
        _Var5 = local_2c0.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %shex goodocm dev",local_2a8,_Var5 / 1000,
                 (int)lVar11,(int)lVar13,"goc  :");
        (*func_printf_file)(acStack_288);
      }
      rtl_set_local_addr(&vnd_local_bd_addr);
      if (addrUpdateCallback != (code *)0x0) {
        (*addrUpdateCallback)(&vnd_local_bd_addr);
      }
      iVar8 = driver_get_module();
      if ((iVar8 != 0x8207) &&
         ((iVar8 = get_enc_pwdtype(), iVar8 == 0xb7 || (iVar8 = get_enc_pwdtype(), iVar8 == 0xd3))))
      {
        Pwd_mcu_inter();
      }
    }
    else {
      for (iVar8 = 0; iVar8 < 6; iVar8 = iVar8 + 1) {
        (&vnd_local_bd_addr)[iVar8] = *(undefined1 *)((long)param_1 + (long)iVar8 + 6);
      }
      rtl_set_local_addr(&vnd_local_bd_addr);
      pFVar3 = _stdout;
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar3,"[%s-D] %04d first check fail 1%s","gocpwd",(int)lVar11,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
        memset(acStack_288,0,0x200);
        local_2a8[0] = '\0';
        local_2a8[1] = '\0';
        local_2a8[2] = '\0';
        local_2a8[3] = '\0';
        local_2a8[4] = '\0';
        local_2a8[5] = '\0';
        local_2a8[6] = '\0';
        local_2a8[7] = '\0';
        local_2a8[8] = '\0';
        local_2a8[9] = '\0';
        local_2a8[10] = '\0';
        local_2a8[0xb] = '\0';
        local_2a8[0xc] = '\0';
        local_2a8[0xd] = '\0';
        local_2a8[0xe] = '\0';
        local_2a8[0xf] = '\0';
        local_298 = local_298 & 0xffffffff00000000;
        gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_2c0.tv_sec);
        strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
        _Var5 = local_2c0.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %sfirst check fail 1",local_2a8,_Var5 / 1000,
                 (int)lVar11,(int)lVar13,"goc  :");
        (*func_printf_file)(acStack_288);
      }
      Pwd_mcu_inter();
      pFVar3 = _stdout;
      if ((*(char *)((long)param_1 + 0xb) == '\0') && (*(char *)((long)param_1 + 10) == -0x20)) {
        lVar11 = syscall(0xb2);
        iVar8 = fprintf(pFVar3,"[%s-D] %04d use goc addr%s","gocpwd",(int)lVar11,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(acStack_288,0,0x200);
          local_2a8[0] = '\0';
          local_2a8[1] = '\0';
          local_2a8[2] = '\0';
          local_2a8[3] = '\0';
          local_2a8[4] = '\0';
          local_2a8[5] = '\0';
          local_2a8[6] = '\0';
          local_2a8[7] = '\0';
          local_2a8[8] = '\0';
          local_2a8[9] = '\0';
          local_2a8[10] = '\0';
          local_2a8[0xb] = '\0';
          local_2a8[0xc] = '\0';
          local_2a8[0xd] = '\0';
          local_2a8[0xe] = '\0';
          local_2a8[0xf] = '\0';
          local_298 = local_298 & 0xffffffff00000000;
          gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
          ptVar12 = localtime(&local_2c0.tv_sec);
          strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
          _Var5 = local_2c0.tv_usec;
          lVar11 = syscall(0xb2);
          lVar13 = syscall(0xb2);
          snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %suse goc addr",local_2a8,_Var5 / 1000,
                   (int)lVar11,(int)lVar13,"goc  :");
          (*func_printf_file)(acStack_288);
        }
        puVar15 = (undefined4 *)get_server_addr();
        _vnd_local_bd_addr = (undefined2)*puVar15;
        _DAT_004b9cb2 = (undefined2)*(undefined4 *)((long)puVar15 + 2);
        uRam00000000004b9cb4 = (undefined2)((uint)*(undefined4 *)((long)puVar15 + 2) >> 0x10);
      }
      else {
        lVar11 = syscall(0xb2);
        iVar8 = fprintf(pFVar3,"[%s-D] %04d use efuse addr%s","gocpwd",(int)lVar11,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(acStack_288,0,0x200);
          local_2a8[0] = '\0';
          local_2a8[1] = '\0';
          local_2a8[2] = '\0';
          local_2a8[3] = '\0';
          local_2a8[4] = '\0';
          local_2a8[5] = '\0';
          local_2a8[6] = '\0';
          local_2a8[7] = '\0';
          local_2a8[8] = '\0';
          local_2a8[9] = '\0';
          local_2a8[10] = '\0';
          local_2a8[0xb] = '\0';
          local_2a8[0xc] = '\0';
          local_2a8[0xd] = '\0';
          local_2a8[0xe] = '\0';
          local_2a8[0xf] = '\0';
          local_298 = local_298 & 0xffffffff00000000;
          gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
          ptVar12 = localtime(&local_2c0.tv_sec);
          strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
          _Var5 = local_2c0.tv_usec;
          lVar11 = syscall(0xb2);
          lVar13 = syscall(0xb2);
          snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %suse efuse addr",local_2a8,_Var5 / 1000,
                   (int)lVar11,(int)lVar13,"goc  :");
          (*func_printf_file)(acStack_288);
        }
      }
      if (addrUpdateCallback != (code *)0x0) {
        (*addrUpdateCallback)(&vnd_local_bd_addr);
      }
    }
    cVar6 = driver_get_bt_use_enable();
    pFVar3 = _stdout;
    if (cVar6 == '\0') {
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar3,"[%s-D] %04d download_patch already patch%s","gocpwd",(int)lVar11,"\n")
      ;
      iVar8 = driver_get_log_level(iVar8);
      if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
        memset(acStack_288,0,0x200);
        local_2a8[0] = '\0';
        local_2a8[1] = '\0';
        local_2a8[2] = '\0';
        local_2a8[3] = '\0';
        local_2a8[4] = '\0';
        local_2a8[5] = '\0';
        local_2a8[6] = '\0';
        local_2a8[7] = '\0';
        local_2a8[8] = '\0';
        local_2a8[9] = '\0';
        local_2a8[10] = '\0';
        local_2a8[0xb] = '\0';
        local_2a8[0xc] = '\0';
        local_2a8[0xd] = '\0';
        local_2a8[0xe] = '\0';
        local_2a8[0xf] = '\0';
        local_298 = local_298 & 0xffffffff00000000;
        gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_2c0.tv_sec);
        strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
        _Var5 = local_2c0.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %sdownload_patch already patch",local_2a8,
                 _Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :");
        (*func_printf_file)(acStack_288);
      }
      free(DAT_004cd930);
      DAT_004cd918 = 0;
      puVar20 = (undefined8 *)0x1;
      patch_done = 1;
      DAT_004cd8fe = 0;
      h5_init_datatrans_flag = 0;
    }
    else {
      puVar16 = (undefined2 *)driver_CsrPmemAlloc(8);
      *puVar16 = 0xfc61;
      *(undefined1 *)(puVar16 + 1) = 5;
      *(undefined1 *)((long)puVar16 + 3) = 0x10;
      *(undefined1 *)(puVar16 + 2) = 0x38;
      *(undefined1 *)((long)puVar16 + 5) = 4;
      *(undefined1 *)(puVar16 + 3) = 0x28;
      *(undefined1 *)((long)puVar16 + 7) = 0x80;
      DAT_004cd8fe = 0x10;
      driver_CsrHciCommandReqSend(8,puVar16);
      puVar20 = (undefined8 *)0x1;
    }
    break;
  case 2:
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,"[%s-D] %04d HW_CFG_READ_LOCAL_VER status:%d%s","gocpwd",(int)lVar11,
                    param4,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(acStack_288,0,0x200);
      local_2a8[0] = '\0';
      local_2a8[1] = '\0';
      local_2a8[2] = '\0';
      local_2a8[3] = '\0';
      local_2a8[4] = '\0';
      local_2a8[5] = '\0';
      local_2a8[6] = '\0';
      local_2a8[7] = '\0';
      local_2a8[8] = '\0';
      local_2a8[9] = '\0';
      local_2a8[10] = '\0';
      local_2a8[0xb] = '\0';
      local_2a8[0xc] = '\0';
      local_2a8[0xd] = '\0';
      local_2a8[0xe] = '\0';
      local_2a8[0xf] = '\0';
      local_298 = local_298 & 0xffffffff00000000;
      gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_2c0.tv_sec);
      strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
      _Var5 = local_2c0.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %sHW_CFG_READ_LOCAL_VER status:%d",local_2a8,
               _Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :",param4);
      (*func_printf_file)(acStack_288);
    }
    pFVar3 = _stdout;
    if (param4 != 0 || param_1 == (undefined8 *)0x0) {
      puVar20 = (undefined8 *)0x0;
      break;
    }
    DAT_004cd908 = *(byte *)((long)param_1 + 6);
    DAT_004cd909 = *(byte *)((long)param_1 + 7);
    DAT_004cd8f8 = *(ushort *)((long)param_1 + 0xc);
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,
                    "[%s-D] %04d lmp_subversion = 0x%x hw_cfg_cb.hci_version = 0x%x hw_cfg_cb.hci_revision = 0x%x%s"
                    ,"gocpwd",(int)lVar11,(uint)DAT_004cd8f8,(uint)DAT_004cd908,(uint)DAT_004cd909,
                    "\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(acStack_288,0,0x200);
      local_2a8[0] = '\0';
      local_2a8[1] = '\0';
      local_2a8[2] = '\0';
      local_2a8[3] = '\0';
      local_2a8[4] = '\0';
      local_2a8[5] = '\0';
      local_2a8[6] = '\0';
      local_2a8[7] = '\0';
      local_2a8[8] = '\0';
      local_2a8[9] = '\0';
      local_2a8[10] = '\0';
      local_2a8[0xb] = '\0';
      local_2a8[0xc] = '\0';
      local_2a8[0xd] = '\0';
      local_2a8[0xe] = '\0';
      local_2a8[0xf] = '\0';
      local_298 = local_298 & 0xffffffff00000000;
      gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_2c0.tv_sec);
      strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
      _Var5 = local_2c0.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf(acStack_288,0x1ff,
               "%s.%ld %04d %04d %slmp_subversion = 0x%x hw_cfg_cb.hci_version = 0x%x hw_cfg_cb.hci_revision = 0x%x"
               ,local_2a8,_Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :",(uint)DAT_004cd8f8,
               (uint)DAT_004cd908,(uint)DAT_004cd909);
      (*func_printf_file)(acStack_288);
    }
    if (DAT_004cd8f8 != 0x1200) {
      DAT_004cd8fe = 3;
      puVar16 = (undefined2 *)driver_CsrPmemAlloc(3);
      *puVar16 = 0xfc6d;
      *(undefined1 *)(puVar16 + 1) = 0;
      driver_CsrHciCommandReqSend(3,puVar16);
      puVar20 = (undefined8 *)0x1;
      break;
    }
    DAT_004cd8fe = 5;
  case 5:
switchD_001c3288_caseD_5:
    psVar17 = (short *)FUN_001bd418(&hw_cfg_cb);
    pFVar3 = _stderr;
    if ((psVar17 == (short *)0x0) || (*psVar17 == 0)) {
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar3,"[%s-E] %04d get patch entry error%s","gocpwd",(int)lVar11,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if (iVar8 < 1) {
        puVar20 = (undefined8 *)0x0;
      }
      else if (func_printf_file == (code *)0x0) {
        puVar20 = (undefined8 *)0x0;
      }
      else {
        memset(acStack_288,0,0x200);
        local_2a8[0] = '\0';
        local_2a8[1] = '\0';
        local_2a8[2] = '\0';
        local_2a8[3] = '\0';
        local_2a8[4] = '\0';
        local_2a8[5] = '\0';
        local_2a8[6] = '\0';
        local_2a8[7] = '\0';
        local_2a8[8] = '\0';
        local_2a8[9] = '\0';
        local_2a8[10] = '\0';
        local_2a8[0xb] = '\0';
        local_2a8[0xc] = '\0';
        local_2a8[0xd] = '\0';
        local_2a8[0xe] = '\0';
        local_2a8[0xf] = '\0';
        local_298 = local_298 & 0xffffffff00000000;
        gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_2c0.tv_sec);
        strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
        _Var5 = local_2c0.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %sget patch entry error",local_2a8,_Var5 / 1000
                 ,(int)lVar11,(int)lVar13,"goc  :");
        (*func_printf_file)(acStack_288);
        puVar20 = (undefined8 *)0x0;
      }
    }
    else {
      hw_cfg_cb._0_4_ = *(uint *)(psVar17 + 0x16);
      uVar18 = FUN_001be458(&DAT_004cd928,0x4cd8f4,*(undefined8 *)(psVar17 + 0x10),psVar17[0x14]);
      pFVar3 = _stderr;
      DAT_004cd910 = uVar18 & 0xffffffff;
      if (DAT_004cd910 == 0) {
        lVar11 = syscall(0xb2);
        iVar8 = fprintf(pFVar3,"[%s-E] %04d Get Config file fail, just use efuse settings%s",
                        "gocpwd",(int)lVar11,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(acStack_288,0,0x200);
          local_2a8[0] = '\0';
          local_2a8[1] = '\0';
          local_2a8[2] = '\0';
          local_2a8[3] = '\0';
          local_2a8[4] = '\0';
          local_2a8[5] = '\0';
          local_2a8[6] = '\0';
          local_2a8[7] = '\0';
          local_2a8[8] = '\0';
          local_2a8[9] = '\0';
          local_2a8[10] = '\0';
          local_2a8[0xb] = '\0';
          local_2a8[0xc] = '\0';
          local_2a8[0xd] = '\0';
          local_2a8[0xe] = '\0';
          local_2a8[0xf] = '\0';
          local_298 = local_298 & 0xffffffff00000000;
          gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
          ptVar12 = localtime(&local_2c0.tv_sec);
          strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
          _Var5 = local_2c0.tv_usec;
          lVar11 = syscall(0xb2);
          lVar13 = syscall(0xb2);
          snprintf(acStack_288,0x1ff,
                   "%s.%ld %04d %04d %sGet Config file fail, just use efuse settings",local_2a8,
                   _Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :");
          (*func_printf_file)(acStack_288);
        }
      }
      FUN_001c0c78(psVar17,DAT_004cd928,&DAT_004cd910);
      _DAT_004cd90c = rtk_get_bt_firmware(&DAT_004cd920,*(undefined8 *)(psVar17 + 0xc));
      pFVar3 = _stderr;
      if (_DAT_004cd90c < 0) {
        lVar11 = syscall(0xb2);
        iVar8 = fprintf(pFVar3,"[%s-E] %04d Get BT firmware fail%s","gocpwd",(int)lVar11,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(acStack_288,0,0x200);
          local_2a8[0] = '\0';
          local_2a8[1] = '\0';
          local_2a8[2] = '\0';
          local_2a8[3] = '\0';
          local_2a8[4] = '\0';
          local_2a8[5] = '\0';
          local_2a8[6] = '\0';
          local_2a8[7] = '\0';
          local_2a8[8] = '\0';
          local_2a8[9] = '\0';
          local_2a8[10] = '\0';
          local_2a8[0xb] = '\0';
          local_2a8[0xc] = '\0';
          local_2a8[0xd] = '\0';
          local_2a8[0xe] = '\0';
          local_2a8[0xf] = '\0';
          local_298 = local_298 & 0xffffffff00000000;
          gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
          ptVar12 = localtime(&local_2c0.tv_sec);
          strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
          _Var5 = local_2c0.tv_usec;
          lVar11 = syscall(0xb2);
          lVar13 = syscall(0xb2);
          snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %sGet BT firmware fail",local_2a8,
                   _Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :");
          (*func_printf_file)(acStack_288);
        }
        _DAT_004cd90c = 0;
      }
      else {
        DAT_004cd900 = *(undefined8 *)(psVar17 + 8);
        DAT_004cd940._5_1_ = rtk_get_fw_parsing_rule((long)DAT_004cd920 + (long)_DAT_004cd90c + -5);
        if (DAT_004cd940._5_1_ == '\x02') {
          DAT_004cd8fe = 0xf;
          puVar16 = (undefined2 *)driver_CsrPmemAlloc(8);
          *puVar16 = 0xfc61;
          *(undefined1 *)(puVar16 + 1) = 5;
          *(undefined1 *)((long)puVar16 + 3) = 0x10;
          *(undefined1 *)(puVar16 + 2) = 0xa4;
          *(undefined1 *)((long)puVar16 + 5) = 0xad;
          *(undefined1 *)(puVar16 + 3) = 0;
          *(undefined1 *)((long)puVar16 + 7) = 0xb0;
          driver_CsrHciCommandReqSend(8,puVar16);
          puVar20 = (undefined8 *)0x1;
          break;
        }
      }
switchD_001c3288_caseD_f:
      pFVar4 = _stderr;
      pFVar3 = _stdout;
      if (DAT_004cd940._5_1_ == '\x02') {
        if (param_1 == (undefined8 *)0x0) {
          lVar11 = syscall(0xb2);
          iVar8 = fprintf(pFVar4,"[%s-E] %04d %s, buffer is null%s","gocpwd",(int)lVar11,
                          "onHciEvtRtlV2","\n");
          iVar8 = driver_get_log_level(iVar8);
          if (iVar8 < 1) {
            puVar20 = (undefined8 *)0x0;
          }
          else if (func_printf_file == (code *)0x0) {
            puVar20 = (undefined8 *)0x0;
          }
          else {
            memset(acStack_288,0,0x200);
            local_2a8[0] = '\0';
            local_2a8[1] = '\0';
            local_2a8[2] = '\0';
            local_2a8[3] = '\0';
            local_2a8[4] = '\0';
            local_2a8[5] = '\0';
            local_2a8[6] = '\0';
            local_2a8[7] = '\0';
            local_2a8[8] = '\0';
            local_2a8[9] = '\0';
            local_2a8[10] = '\0';
            local_2a8[0xb] = '\0';
            local_2a8[0xc] = '\0';
            local_2a8[0xd] = '\0';
            local_2a8[0xe] = '\0';
            local_2a8[0xf] = '\0';
            local_298 = local_298 & 0xffffffff00000000;
            gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
            ptVar12 = localtime(&local_2c0.tv_sec);
            strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
            _Var5 = local_2c0.tv_usec;
            lVar11 = syscall(0xb2);
            lVar13 = syscall(0xb2);
            snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %s%s, buffer is null",local_2a8,
                     _Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :","onHciEvtRtlV2");
            (*func_printf_file)(acStack_288);
            puVar20 = (undefined8 *)0x0;
          }
          break;
        }
        lVar11 = syscall(0xb2);
        iVar8 = fprintf(pFVar3,"[%s-D] %04d READ_KEY_ID status = %d, length = %d%s","gocpwd",
                        (int)lVar11,param4,unaff_w20,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(acStack_288,0,0x200);
          local_2a8[0] = '\0';
          local_2a8[1] = '\0';
          local_2a8[2] = '\0';
          local_2a8[3] = '\0';
          local_2a8[4] = '\0';
          local_2a8[5] = '\0';
          local_2a8[6] = '\0';
          local_2a8[7] = '\0';
          local_2a8[8] = '\0';
          local_2a8[9] = '\0';
          local_2a8[10] = '\0';
          local_2a8[0xb] = '\0';
          local_2a8[0xc] = '\0';
          local_2a8[0xd] = '\0';
          local_2a8[0xe] = '\0';
          local_2a8[0xf] = '\0';
          local_298 = local_298 & 0xffffffff00000000;
          gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
          ptVar12 = localtime(&local_2c0.tv_sec);
          strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
          _Var5 = local_2c0.tv_usec;
          lVar11 = syscall(0xb2);
          lVar13 = syscall(0xb2);
          snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %sREAD_KEY_ID status = %d, length = %d",
                   local_2a8,_Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :",param4,unaff_w20);
          (*func_printf_file)(acStack_288);
        }
        for (iVar8 = 0; pFVar3 = _stdout, iVar8 < unaff_w20; iVar8 = iVar8 + 1) {
          lVar11 = syscall(0xb2);
          iVar9 = fprintf(pFVar3,"[%s-D] %04d READ_KEY_ID event data[%d]= 0x%x%s","gocpwd",
                          (int)lVar11,iVar8,(uint)*(byte *)((long)param_1 + (long)iVar8),"\n");
          iVar9 = driver_get_log_level(iVar9);
          if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
            memset(acStack_288,0,0x200);
            local_2a8[0] = '\0';
            local_2a8[1] = '\0';
            local_2a8[2] = '\0';
            local_2a8[3] = '\0';
            local_2a8[4] = '\0';
            local_2a8[5] = '\0';
            local_2a8[6] = '\0';
            local_2a8[7] = '\0';
            local_2a8[8] = '\0';
            local_2a8[9] = '\0';
            local_2a8[10] = '\0';
            local_2a8[0xb] = '\0';
            local_2a8[0xc] = '\0';
            local_2a8[0xd] = '\0';
            local_2a8[0xe] = '\0';
            local_2a8[0xf] = '\0';
            local_298 = local_298 & 0xffffffff00000000;
            gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
            ptVar12 = localtime(&local_2c0.tv_sec);
            strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
            _Var5 = local_2c0.tv_usec;
            lVar11 = syscall(0xb2);
            lVar13 = syscall(0xb2);
            snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %sREAD_KEY_ID event data[%d]= 0x%x",
                     local_2a8,_Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :",iVar8,
                     (uint)*(byte *)((long)param_1 + (long)iVar8));
            (*func_printf_file)(acStack_288);
          }
        }
        if (param4 == 0) {
          DAT_004cd940._6_1_ = *(undefined1 *)((long)param_1 + 6);
        }
      }
      if (0 < _DAT_004cd90c) {
        FUN_001c0460(&hw_cfg_cb);
      }
      pFVar3 = _stdout;
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar3,"[%s-D] %04d Check total_len(0x%08x) max_patch_size(0x%08x)%s","gocpwd"
                      ,(int)lVar11,DAT_004cd918,(uint)hw_cfg_cb,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
        memset(acStack_288,0,0x200);
        local_2a8[0] = '\0';
        local_2a8[1] = '\0';
        local_2a8[2] = '\0';
        local_2a8[3] = '\0';
        local_2a8[4] = '\0';
        local_2a8[5] = '\0';
        local_2a8[6] = '\0';
        local_2a8[7] = '\0';
        local_2a8[8] = '\0';
        local_2a8[9] = '\0';
        local_2a8[10] = '\0';
        local_2a8[0xb] = '\0';
        local_2a8[0xc] = '\0';
        local_2a8[0xd] = '\0';
        local_2a8[0xe] = '\0';
        local_2a8[0xf] = '\0';
        local_298 = local_298 & 0xffffffff00000000;
        gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_2c0.tv_sec);
        strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
        _Var5 = local_2c0.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(acStack_288,0x1ff,
                 "%s.%ld %04d %04d %sCheck total_len(0x%08x) max_patch_size(0x%08x)",local_2a8,
                 _Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :",DAT_004cd918,(uint)hw_cfg_cb);
        (*func_printf_file)(acStack_288);
      }
      pFVar4 = _stderr;
      pFVar3 = _stdout;
      if ((uint)hw_cfg_cb < DAT_004cd918) {
        lVar11 = syscall(0xb2);
        iVar8 = fprintf(pFVar4,
                        "[%s-E] %04d total length of fw&config(0x%08x) larger than max_patch_size(0x%08x)%s"
                        ,"gocpwd",(int)lVar11,DAT_004cd918,(uint)hw_cfg_cb,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if (iVar8 < 1) {
          puVar20 = (undefined8 *)0x0;
        }
        else if (func_printf_file == (code *)0x0) {
          puVar20 = (undefined8 *)0x0;
        }
        else {
          memset(acStack_288,0,0x200);
          local_2a8[0] = '\0';
          local_2a8[1] = '\0';
          local_2a8[2] = '\0';
          local_2a8[3] = '\0';
          local_2a8[4] = '\0';
          local_2a8[5] = '\0';
          local_2a8[6] = '\0';
          local_2a8[7] = '\0';
          local_2a8[8] = '\0';
          local_2a8[9] = '\0';
          local_2a8[10] = '\0';
          local_2a8[0xb] = '\0';
          local_2a8[0xc] = '\0';
          local_2a8[0xd] = '\0';
          local_2a8[0xe] = '\0';
          local_2a8[0xf] = '\0';
          local_298 = local_298 & 0xffffffff00000000;
          gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
          ptVar12 = localtime(&local_2c0.tv_sec);
          strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
          _Var5 = local_2c0.tv_usec;
          lVar11 = syscall(0xb2);
          lVar13 = syscall(0xb2);
          snprintf(acStack_288,0x1ff,
                   "%s.%ld %04d %04d %stotal length of fw&config(0x%08x) larger than max_patch_size(0x%08x)"
                   ,local_2a8,_Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :",DAT_004cd918,
                   (uint)hw_cfg_cb);
          (*func_printf_file)(acStack_288);
          puVar20 = (undefined8 *)0x0;
        }
      }
      else if (DAT_004cd918 == 0) {
        puVar20 = (undefined8 *)0x0;
      }
      else if (DAT_004cd90b == '\0') {
        puVar20 = (undefined8 *)0x0;
      }
      else {
        uVar18 = (ulong)(DAT_004cd918 >> 2) / 0x3f;
        DAT_004cd938._0_2_ = (ushort)uVar18;
        uVar1 = DAT_004cd918 + (int)uVar18 * -0xfc;
        DAT_004cd938._5_1_ = (byte)uVar1;
        if ((uVar1 & 0xff) == 0) {
          DAT_004cd938._5_1_ = 0xfc;
        }
        else {
          DAT_004cd938._0_2_ = (ushort)DAT_004cd938 + 1;
        }
        lVar11 = syscall(0xb2);
        iVar8 = fprintf(pFVar3,"[%s-D] %04d patch fragment count %d, tail len %d%s","gocpwd",
                        (int)lVar11,(uint)(ushort)DAT_004cd938,(uint)DAT_004cd938._5_1_,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(acStack_288,0,0x200);
          local_2a8[0] = '\0';
          local_2a8[1] = '\0';
          local_2a8[2] = '\0';
          local_2a8[3] = '\0';
          local_2a8[4] = '\0';
          local_2a8[5] = '\0';
          local_2a8[6] = '\0';
          local_2a8[7] = '\0';
          local_2a8[8] = '\0';
          local_2a8[9] = '\0';
          local_2a8[10] = '\0';
          local_2a8[0xb] = '\0';
          local_2a8[0xc] = '\0';
          local_2a8[0xd] = '\0';
          local_2a8[0xe] = '\0';
          local_2a8[0xf] = '\0';
          local_298 = local_298 & 0xffffffff00000000;
          gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
          ptVar12 = localtime(&local_2c0.tv_sec);
          strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
          _Var5 = local_2c0.tv_usec;
          lVar11 = syscall(0xb2);
          lVar13 = syscall(0xb2);
          snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %spatch fragment count %d, tail len %d",
                   local_2a8,_Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :",
                   (uint)(ushort)DAT_004cd938,(uint)DAT_004cd938._5_1_);
          (*func_printf_file)(acStack_288);
        }
        pFVar3 = _stdout;
        if ((hw_cfg_cb._4_4_ == 0) && (-1 < (char)DAT_004cd938._6_1_)) {
          lVar11 = syscall(0xb2);
          iVar8 = fprintf(pFVar3,
                          "[%s-D] %04d no baudrate to set and no need to set hw flow control%s",
                          "gocpwd",(int)lVar11,"\n");
          iVar8 = driver_get_log_level(iVar8);
          if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
            memset(acStack_288,0,0x200);
            local_2a8[0] = '\0';
            local_2a8[1] = '\0';
            local_2a8[2] = '\0';
            local_2a8[3] = '\0';
            local_2a8[4] = '\0';
            local_2a8[5] = '\0';
            local_2a8[6] = '\0';
            local_2a8[7] = '\0';
            local_2a8[8] = '\0';
            local_2a8[9] = '\0';
            local_2a8[10] = '\0';
            local_2a8[0xb] = '\0';
            local_2a8[0xc] = '\0';
            local_2a8[0xd] = '\0';
            local_2a8[0xe] = '\0';
            local_2a8[0xf] = '\0';
            local_298 = local_298 & 0xffffffff00000000;
            gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
            ptVar12 = localtime(&local_2c0.tv_sec);
            strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
            _Var5 = local_2c0.tv_usec;
            lVar11 = syscall(0xb2);
            lVar13 = syscall(0xb2);
            snprintf(acStack_288,0x1ff,
                     "%s.%ld %04d %04d %sno baudrate to set and no need to set hw flow control",
                     local_2a8,_Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :");
            (*func_printf_file)(acStack_288);
          }
        }
        else {
          if ((hw_cfg_cb._4_4_ != 0) || (-1 < (char)DAT_004cd938._6_1_)) {
switchD_001c3288_caseD_7:
            pFVar3 = _stdout;
            lVar11 = syscall(0xb2);
            iVar8 = fprintf(pFVar3,"[%s-D] %04d bt vendor lib: set CONTROLLER UART baud 0x%x%s",
                            "gocpwd",(int)lVar11,hw_cfg_cb._4_4_,"\n");
            iVar8 = driver_get_log_level(iVar8);
            if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
              memset(acStack_288,0,0x200);
              local_2a8[0] = '\0';
              local_2a8[1] = '\0';
              local_2a8[2] = '\0';
              local_2a8[3] = '\0';
              local_2a8[4] = '\0';
              local_2a8[5] = '\0';
              local_2a8[6] = '\0';
              local_2a8[7] = '\0';
              local_2a8[8] = '\0';
              local_2a8[9] = '\0';
              local_2a8[10] = '\0';
              local_2a8[0xb] = '\0';
              local_2a8[0xc] = '\0';
              local_2a8[0xd] = '\0';
              local_2a8[0xe] = '\0';
              local_2a8[0xf] = '\0';
              local_298 = local_298 & 0xffffffff00000000;
              gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
              ptVar12 = localtime(&local_2c0.tv_sec);
              strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
              _Var5 = local_2c0.tv_usec;
              lVar11 = syscall(0xb2);
              lVar13 = syscall(0xb2);
              snprintf(acStack_288,0x1ff,
                       "%s.%ld %04d %04d %sbt vendor lib: set CONTROLLER UART baud 0x%x",local_2a8,
                       _Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :",hw_cfg_cb._4_4_);
              (*func_printf_file)(acStack_288);
            }
            DAT_004cd8fe = 8;
            bVar7 = FUN_001bd76c(hw_cfg_cb._4_4_);
            puVar20 = (undefined8 *)(ulong)bVar7;
            break;
          }
          lVar11 = syscall(0xb2);
          iVar8 = fprintf(pFVar3,
                          "[%s-D] %04d no baudrate to set but set hw flow control is needed%s",
                          "gocpwd",(int)lVar11,"\n");
          iVar8 = driver_get_log_level(iVar8);
          if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
            memset(acStack_288,0,0x200);
            local_2a8[0] = '\0';
            local_2a8[1] = '\0';
            local_2a8[2] = '\0';
            local_2a8[3] = '\0';
            local_2a8[4] = '\0';
            local_2a8[5] = '\0';
            local_2a8[6] = '\0';
            local_2a8[7] = '\0';
            local_2a8[8] = '\0';
            local_2a8[9] = '\0';
            local_2a8[10] = '\0';
            local_2a8[0xb] = '\0';
            local_2a8[0xc] = '\0';
            local_2a8[0xd] = '\0';
            local_2a8[0xe] = '\0';
            local_2a8[0xf] = '\0';
            local_298 = local_298 & 0xffffffff00000000;
            gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
            ptVar12 = localtime(&local_2c0.tv_sec);
            strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
            _Var5 = local_2c0.tv_usec;
            lVar11 = syscall(0xb2);
            lVar13 = syscall(0xb2);
            snprintf(acStack_288,0x1ff,
                     "%s.%ld %04d %04d %sno baudrate to set but set hw flow control is needed",
                     local_2a8,_Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :");
            (*func_printf_file)(acStack_288);
          }
switchD_001c3288_caseD_9:
          pFVar3 = _stdout;
          lVar11 = syscall(0xb2);
          iVar8 = fprintf(pFVar3,"[%s-D] %04d Change HW flowcontrol setting%s","gocpwd",(int)lVar11,
                          "\n");
          iVar8 = driver_get_log_level(iVar8);
          if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
            memset(acStack_288,0,0x200);
            local_2a8[0] = '\0';
            local_2a8[1] = '\0';
            local_2a8[2] = '\0';
            local_2a8[3] = '\0';
            local_2a8[4] = '\0';
            local_2a8[5] = '\0';
            local_2a8[6] = '\0';
            local_2a8[7] = '\0';
            local_2a8[8] = '\0';
            local_2a8[9] = '\0';
            local_2a8[10] = '\0';
            local_2a8[0xb] = '\0';
            local_2a8[0xc] = '\0';
            local_2a8[0xd] = '\0';
            local_2a8[0xe] = '\0';
            local_2a8[0xf] = '\0';
            local_298 = local_298 & 0xffffffff00000000;
            gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
            ptVar12 = localtime(&local_2c0.tv_sec);
            strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
            _Var5 = local_2c0.tv_usec;
            lVar11 = syscall(0xb2);
            lVar13 = syscall(0xb2);
            snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %sChange HW flowcontrol setting",local_2a8,
                     _Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :");
            (*func_printf_file)(acStack_288);
          }
          if ((DAT_004cd938._6_1_ & 1) == 0) {
            uart_set_hw_fctrl(0);
          }
          else {
            uart_set_hw_fctrl(1);
          }
          usleep(50000);
          pFVar3 = _stdout;
          DAT_004cd8fe = 0xd;
          lVar11 = syscall(0xb2);
          iVar8 = fprintf(pFVar3,"[%s-D] %04d start donwload fw%s","gocpwd",(int)lVar11,"\n");
          iVar8 = driver_get_log_level(iVar8);
          if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
            memset(acStack_288,0,0x200);
            local_2a8[0] = '\0';
            local_2a8[1] = '\0';
            local_2a8[2] = '\0';
            local_2a8[3] = '\0';
            local_2a8[4] = '\0';
            local_2a8[5] = '\0';
            local_2a8[6] = '\0';
            local_2a8[7] = '\0';
            local_2a8[8] = '\0';
            local_2a8[9] = '\0';
            local_2a8[10] = '\0';
            local_2a8[0xb] = '\0';
            local_2a8[0xc] = '\0';
            local_2a8[0xd] = '\0';
            local_2a8[0xe] = '\0';
            local_2a8[0xf] = '\0';
            local_298 = local_298 & 0xffffffff00000000;
            gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
            ptVar12 = localtime(&local_2c0.tv_sec);
            strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
            _Var5 = local_2c0.tv_usec;
            lVar11 = syscall(0xb2);
            lVar13 = syscall(0xb2);
            snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %sstart donwload fw",local_2a8,_Var5 / 1000
                     ,(int)lVar11,(int)lVar13,"goc  :");
            (*func_printf_file)(acStack_288);
          }
        }
switchD_001c3288_caseD_d:
        pFVar3 = _stdout;
        lVar11 = syscall(0xb2);
        iVar8 = fprintf(pFVar3,
                        "[%s-D] %04d bt vendor lib: HW_CFG_DL_FW_PATCH status:%i, opcode:0x%x,index:%d,total:%d%s"
                        ,"gocpwd",(int)lVar11,param4,uVar10,(uint)DAT_004cd938._2_2_,
                        (uint)(ushort)DAT_004cd938,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(acStack_288,0,0x200);
          local_2a8[0] = '\0';
          local_2a8[1] = '\0';
          local_2a8[2] = '\0';
          local_2a8[3] = '\0';
          local_2a8[4] = '\0';
          local_2a8[5] = '\0';
          local_2a8[6] = '\0';
          local_2a8[7] = '\0';
          local_2a8[8] = '\0';
          local_2a8[9] = '\0';
          local_2a8[10] = '\0';
          local_2a8[0xb] = '\0';
          local_2a8[0xc] = '\0';
          local_2a8[0xd] = '\0';
          local_2a8[0xe] = '\0';
          local_2a8[0xf] = '\0';
          local_298 = local_298 & 0xffffffff00000000;
          gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
          ptVar12 = localtime(&local_2c0.tv_sec);
          strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
          _Var5 = local_2c0.tv_usec;
          lVar11 = syscall(0xb2);
          lVar13 = syscall(0xb2);
          snprintf(acStack_288,0x1ff,
                   "%s.%ld %04d %04d %sbt vendor lib: HW_CFG_DL_FW_PATCH status:%i, opcode:0x%x,index:%d,total:%d"
                   ,local_2a8,_Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :",param4,uVar10,
                   (uint)DAT_004cd938._2_2_,(uint)(ushort)DAT_004cd938);
          (*func_printf_file)(acStack_288);
        }
        pFVar3 = _stdout;
        if (uVar10 == 0xfc20) {
          bVar7 = *(byte *)((long)param_1 + 6);
          lVar11 = syscall(0xb2);
          iVar8 = fprintf(pFVar3,
                          "[%s-D] %04d bt vendor lib: HW_CFG_DL_FW_PATCH status:%i, iIndexRx:%i%s",
                          "gocpwd",(int)lVar11,param4,(uint)bVar7,"\n");
          iVar8 = driver_get_log_level(iVar8);
          if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
            memset(acStack_288,0,0x200);
            local_2a8[0] = '\0';
            local_2a8[1] = '\0';
            local_2a8[2] = '\0';
            local_2a8[3] = '\0';
            local_2a8[4] = '\0';
            local_2a8[5] = '\0';
            local_2a8[6] = '\0';
            local_2a8[7] = '\0';
            local_2a8[8] = '\0';
            local_2a8[9] = '\0';
            local_2a8[10] = '\0';
            local_2a8[0xb] = '\0';
            local_2a8[0xc] = '\0';
            local_2a8[0xd] = '\0';
            local_2a8[0xe] = '\0';
            local_2a8[0xf] = '\0';
            local_298 = local_298 & 0xffffffff00000000;
            gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
            ptVar12 = localtime(&local_2c0.tv_sec);
            strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
            _Var5 = local_2c0.tv_usec;
            lVar11 = syscall(0xb2);
            lVar13 = syscall(0xb2);
            snprintf(acStack_288,0x1ff,
                     "%s.%ld %04d %04d %sbt vendor lib: HW_CFG_DL_FW_PATCH status:%i, iIndexRx:%i",
                     local_2a8,_Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :",param4,(uint)bVar7);
            (*func_printf_file)(acStack_288);
          }
          pFVar3 = _stdout;
          DAT_004cd938._2_2_ = DAT_004cd938._2_2_ + 1;
          if ((char)bVar7 < '\0') {
            lVar11 = syscall(0xb2);
            iVar8 = fprintf(pFVar3,"[%s-D] %04d vendor lib fwcfg completed%s","gocpwd",(int)lVar11,
                            "\n");
            iVar8 = driver_get_log_level(iVar8);
            if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
              memset(acStack_288,0,0x200);
              local_2a8[0] = '\0';
              local_2a8[1] = '\0';
              local_2a8[2] = '\0';
              local_2a8[3] = '\0';
              local_2a8[4] = '\0';
              local_2a8[5] = '\0';
              local_2a8[6] = '\0';
              local_2a8[7] = '\0';
              local_2a8[8] = '\0';
              local_2a8[9] = '\0';
              local_2a8[10] = '\0';
              local_2a8[0xb] = '\0';
              local_2a8[0xc] = '\0';
              local_2a8[0xd] = '\0';
              local_2a8[0xe] = '\0';
              local_2a8[0xf] = '\0';
              local_298 = local_298 & 0xffffffff00000000;
              gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
              ptVar12 = localtime(&local_2c0.tv_sec);
              strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
              _Var5 = local_2c0.tv_usec;
              lVar11 = syscall(0xb2);
              lVar13 = syscall(0xb2);
              snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %svendor lib fwcfg completed",local_2a8,
                       _Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :");
              (*func_printf_file)(acStack_288);
            }
            if ((DAT_004cd8f8 == 0x8761) && (DAT_004cd909 == 0xe)) {
              memcpy(auStack_88,DAT_004cd930,0x80);
              check_fw_update(auStack_88);
              DAT_004cd8fe = 0x14;
            }
            else {
              patch_done = 1;
              DAT_004cd8fe = 0;
              h5_init_datatrans_flag = 0;
            }
            free(DAT_004cd930);
            DAT_004cd918 = 0;
            puVar20 = (undefined8 *)0x1;
            break;
          }
        }
        else {
          bVar7 = 0;
        }
        pFVar3 = _stdout;
        if ((uint)DAT_004cd938._2_2_ < (uint)(ushort)DAT_004cd938) {
          if (DAT_004cd938._2_2_ == 0) {
            bVar7 = 0;
          }
          else {
            iVar8 = DAT_004cd938._2_2_ - 1;
            bVar7 = (char)iVar8 + (char)(iVar8 / 0x7f) * -0x7f + 1;
          }
          if ((uint)DAT_004cd938._2_2_ == (ushort)DAT_004cd938 - 1) {
            lVar11 = syscall(0xb2);
            iVar8 = fprintf(pFVar3,"[%s-D] %04d HW_CFG_DL_FW_PATCH: send last fw fragment%s",
                            "gocpwd",(int)lVar11,"\n");
            iVar8 = driver_get_log_level(iVar8);
            if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
              memset(acStack_288,0,0x200);
              local_2a8[0] = '\0';
              local_2a8[1] = '\0';
              local_2a8[2] = '\0';
              local_2a8[3] = '\0';
              local_2a8[4] = '\0';
              local_2a8[5] = '\0';
              local_2a8[6] = '\0';
              local_2a8[7] = '\0';
              local_2a8[8] = '\0';
              local_2a8[9] = '\0';
              local_2a8[10] = '\0';
              local_2a8[0xb] = '\0';
              local_2a8[0xc] = '\0';
              local_2a8[0xd] = '\0';
              local_2a8[0xe] = '\0';
              local_2a8[0xf] = '\0';
              local_298 = local_298 & 0xffffffff00000000;
              gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
              ptVar12 = localtime(&local_2c0.tv_sec);
              strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
              _Var5 = local_2c0.tv_usec;
              lVar11 = syscall(0xb2);
              lVar13 = syscall(0xb2);
              snprintf(acStack_288,0x1ff,
                       "%s.%ld %04d %04d %sHW_CFG_DL_FW_PATCH: send last fw fragment",local_2a8,
                       _Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :");
              (*func_printf_file)(acStack_288);
            }
            bVar7 = bVar7 | 0x80;
            DAT_004cd938._4_1_ = DAT_004cd938._5_1_;
          }
          else {
            bVar7 = bVar7 & 0x7f;
            DAT_004cd938._4_1_ = 0xfc;
          }
        }
        bVar7 = FUN_001bd7cc(bVar7,(long)DAT_004cd930 + (long)(int)((uint)DAT_004cd938._2_2_ * 0xfc)
                             ,DAT_004cd938._4_1_);
        puVar20 = (undefined8 *)(ulong)bVar7;
      }
    }
    break;
  case 3:
    if (param4 == 0 && param_1 != (undefined8 *)0x0) {
      DAT_004cd8ff = *(byte *)((long)param_1 + 6);
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar3,"[%s-D] %04d hw_config_cback chip_id of the IC:%d%s","gocpwd",
                      (int)lVar11,DAT_004cd8ff + 1,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
        memset(acStack_288,0,0x200);
        local_2a8[0] = '\0';
        local_2a8[1] = '\0';
        local_2a8[2] = '\0';
        local_2a8[3] = '\0';
        local_2a8[4] = '\0';
        local_2a8[5] = '\0';
        local_2a8[6] = '\0';
        local_2a8[7] = '\0';
        local_2a8[8] = '\0';
        local_2a8[9] = '\0';
        local_2a8[10] = '\0';
        local_2a8[0xb] = '\0';
        local_2a8[0xc] = '\0';
        local_2a8[0xd] = '\0';
        local_2a8[0xe] = '\0';
        local_2a8[0xf] = '\0';
        local_298 = local_298 & 0xffffffff00000000;
        gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_2c0.tv_sec);
        strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
        _Var5 = local_2c0.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %shw_config_cback chip_id of the IC:%d",
                 local_2a8,_Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :",DAT_004cd8ff + 1);
        (*func_printf_file)(acStack_288);
      }
    }
    else {
      if (param4 != 1) {
        puVar20 = (undefined8 *)0x0;
        break;
      }
      DAT_004cd8ff = 0;
    }
    iVar8 = FUN_001bd1d4(&hw_cfg_cb,0);
    if (1 < iVar8) {
      DAT_004cd8fe = 4;
      puVar16 = (undefined2 *)driver_CsrPmemAlloc(8);
      *puVar16 = 0xfc61;
      *(undefined1 *)(puVar16 + 1) = 5;
      if (DAT_004cd8f8 == 0x8761) {
        *(undefined1 *)((long)puVar16 + 3) = 0x20;
        *(undefined1 *)(puVar16 + 2) = 0xa4;
        *(undefined1 *)((long)puVar16 + 5) = 0xa0;
        *(undefined1 *)(puVar16 + 3) = 0;
        *(undefined1 *)((long)puVar16 + 7) = 0xb0;
      }
      else {
        *(undefined1 *)((long)puVar16 + 3) = 0x10;
        *(undefined1 *)(puVar16 + 2) = 0xa6;
        *(undefined1 *)((long)puVar16 + 5) = 0xad;
        *(undefined1 *)(puVar16 + 3) = 0;
        *(undefined1 *)((long)puVar16 + 7) = 0xb0;
      }
      driver_CsrHciCommandReqSend(8,puVar16);
      puVar20 = (undefined8 *)0x1;
      break;
    }
    DAT_004cd8fe = 5;
    goto switchD_001c3288_caseD_5;
  case 4:
    if (param_1 == (undefined8 *)0x0) {
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar4,"[%s-E] %04d %s, buffer is null%s","gocpwd",(int)lVar11,"onHciEvtRtlV2"
                      ,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if (iVar8 < 1) {
        puVar20 = (undefined8 *)0x0;
      }
      else if (func_printf_file == (code *)0x0) {
        puVar20 = (undefined8 *)0x0;
      }
      else {
        memset(acStack_288,0,0x200);
        local_2a8[0] = '\0';
        local_2a8[1] = '\0';
        local_2a8[2] = '\0';
        local_2a8[3] = '\0';
        local_2a8[4] = '\0';
        local_2a8[5] = '\0';
        local_2a8[6] = '\0';
        local_2a8[7] = '\0';
        local_2a8[8] = '\0';
        local_2a8[9] = '\0';
        local_2a8[10] = '\0';
        local_2a8[0xb] = '\0';
        local_2a8[0xc] = '\0';
        local_2a8[0xd] = '\0';
        local_2a8[0xe] = '\0';
        local_2a8[0xf] = '\0';
        local_298 = local_298 & 0xffffffff00000000;
        gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_2c0.tv_sec);
        strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
        _Var5 = local_2c0.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %s%s, buffer is null",local_2a8,_Var5 / 1000,
                 (int)lVar11,(int)lVar13,"goc  :","onHciEvtRtlV2");
        (*func_printf_file)(acStack_288);
        puVar20 = (undefined8 *)0x0;
      }
    }
    else {
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar3,"[%s-D] %04d READ_CHIP_TYPE status = %d, length = %d%s","gocpwd",
                      (int)lVar11,param4,unaff_w20,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
        memset(acStack_288,0,0x200);
        local_2a8[0] = '\0';
        local_2a8[1] = '\0';
        local_2a8[2] = '\0';
        local_2a8[3] = '\0';
        local_2a8[4] = '\0';
        local_2a8[5] = '\0';
        local_2a8[6] = '\0';
        local_2a8[7] = '\0';
        local_2a8[8] = '\0';
        local_2a8[9] = '\0';
        local_2a8[10] = '\0';
        local_2a8[0xb] = '\0';
        local_2a8[0xc] = '\0';
        local_2a8[0xd] = '\0';
        local_2a8[0xe] = '\0';
        local_2a8[0xf] = '\0';
        local_298 = local_298 & 0xffffffff00000000;
        gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_2c0.tv_sec);
        strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
        _Var5 = local_2c0.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %sREAD_CHIP_TYPE status = %d, length = %d",
                 local_2a8,_Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :",param4,unaff_w20);
        (*func_printf_file)(acStack_288);
      }
      for (iVar8 = 0; pFVar3 = _stdout, iVar8 < (int)(uint)param_2; iVar8 = iVar8 + 1) {
        lVar11 = syscall(0xb2);
        iVar9 = fprintf(pFVar3,"[%s-D] %04d READ_CHIP_TYPE event data[%d]= 0x%x%s","gocpwd",
                        (int)lVar11,iVar8,(uint)*(byte *)((long)param_1 + (long)iVar8),"\n");
        iVar9 = driver_get_log_level(iVar9);
        if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
          memset(acStack_288,0,0x200);
          local_2a8[0] = '\0';
          local_2a8[1] = '\0';
          local_2a8[2] = '\0';
          local_2a8[3] = '\0';
          local_2a8[4] = '\0';
          local_2a8[5] = '\0';
          local_2a8[6] = '\0';
          local_2a8[7] = '\0';
          local_2a8[8] = '\0';
          local_2a8[9] = '\0';
          local_2a8[10] = '\0';
          local_2a8[0xb] = '\0';
          local_2a8[0xc] = '\0';
          local_2a8[0xd] = '\0';
          local_2a8[0xe] = '\0';
          local_2a8[0xf] = '\0';
          local_298 = local_298 & 0xffffffff00000000;
          gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
          ptVar12 = localtime(&local_2c0.tv_sec);
          strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
          _Var5 = local_2c0.tv_usec;
          lVar11 = syscall(0xb2);
          lVar13 = syscall(0xb2);
          local_2d8 = (int)lVar11;
          snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %sREAD_CHIP_TYPE event data[%d]= 0x%x",
                   local_2a8,_Var5 / 1000,local_2d8,(int)lVar13,"goc  :",iVar8,
                   (uint)*(byte *)((long)param_1 + (long)iVar8));
          (*func_printf_file)(acStack_288);
        }
      }
      if (param4 == 0) {
        if (DAT_004cd8f8 == 0x8761) {
          bVar7 = *(byte *)(param_1 + 1);
        }
        else {
          bVar7 = *(byte *)((long)param_1 + 6);
        }
        DAT_004cd90a = bVar7 & 0xf;
        lVar11 = syscall(0xb2);
        iVar8 = fprintf(pFVar3,"[%s-D] %04d READ_CHIP_TYPE hw_cfg_cb.lmp_subversion = 0x%x%s",
                        "gocpwd",(int)lVar11,(uint)DAT_004cd8f8,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(acStack_288,0,0x200);
          local_2a8[0] = '\0';
          local_2a8[1] = '\0';
          local_2a8[2] = '\0';
          local_2a8[3] = '\0';
          local_2a8[4] = '\0';
          local_2a8[5] = '\0';
          local_2a8[6] = '\0';
          local_2a8[7] = '\0';
          local_2a8[8] = '\0';
          local_2a8[9] = '\0';
          local_2a8[10] = '\0';
          local_2a8[0xb] = '\0';
          local_2a8[0xc] = '\0';
          local_2a8[0xd] = '\0';
          local_2a8[0xe] = '\0';
          local_2a8[0xf] = '\0';
          local_298 = local_298 & 0xffffffff00000000;
          gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
          ptVar12 = localtime(&local_2c0.tv_sec);
          strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
          lVar11 = syscall(0xb2);
          lVar13 = syscall(0xb2);
          snprintf(acStack_288,0x1ff,
                   "%s.%ld %04d %04d %sREAD_CHIP_TYPE hw_cfg_cb.lmp_subversion = 0x%x",local_2a8,
                   local_2c0.tv_usec / 1000,(int)lVar11,(int)lVar13,"goc  :",(uint)DAT_004cd8f8);
          (*func_printf_file)(acStack_288);
        }
        lVar11 = syscall(0xb2);
        puVar20 = (undefined8 *)FUN_001c81d4(lVar11,&hw_cfg_cb);
        return puVar20;
      }
      puVar20 = (undefined8 *)0x0;
    }
    break;
  case 6:
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,"[%s-D] %04d bt vendor lib: set HOST UART baud start%s","gocpwd",
                    (int)lVar11,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(acStack_288,0,0x200);
      local_2a8[0] = '\0';
      local_2a8[1] = '\0';
      local_2a8[2] = '\0';
      local_2a8[3] = '\0';
      local_2a8[4] = '\0';
      local_2a8[5] = '\0';
      local_2a8[6] = '\0';
      local_2a8[7] = '\0';
      local_2a8[8] = '\0';
      local_2a8[9] = '\0';
      local_2a8[10] = '\0';
      local_2a8[0xb] = '\0';
      local_2a8[0xc] = '\0';
      local_2a8[0xd] = '\0';
      local_2a8[0xe] = '\0';
      local_2a8[0xf] = '\0';
      local_298 = local_298 & 0xffffffff00000000;
      gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_2c0.tv_sec);
      strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
      _Var5 = local_2c0.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %sbt vendor lib: set HOST UART baud start",
               local_2a8,_Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :");
      (*func_printf_file)(acStack_288);
    }
    iVar8 = driver_get_baudrate();
    pFVar3 = _stdout;
    lVar11 = syscall(0xb2);
    iVar9 = fprintf(pFVar3,"[%s-D] %04d bt vendor lib: set HOST UART baud %i%s","gocpwd",(int)lVar11
                    ,iVar8,"\n");
    iVar9 = driver_get_log_level(iVar9);
    if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
      memset(acStack_288,0,0x200);
      local_2a8[0] = '\0';
      local_2a8[1] = '\0';
      local_2a8[2] = '\0';
      local_2a8[3] = '\0';
      local_2a8[4] = '\0';
      local_2a8[5] = '\0';
      local_2a8[6] = '\0';
      local_2a8[7] = '\0';
      local_2a8[8] = '\0';
      local_2a8[9] = '\0';
      local_2a8[10] = '\0';
      local_2a8[0xb] = '\0';
      local_2a8[0xc] = '\0';
      local_2a8[0xd] = '\0';
      local_2a8[0xe] = '\0';
      local_2a8[0xf] = '\0';
      local_298 = local_298 & 0xffffffff00000000;
      gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_2c0.tv_sec);
      strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
      _Var5 = local_2c0.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %sbt vendor lib: set HOST UART baud %i",local_2a8
               ,_Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :",iVar8);
      (*func_printf_file)(acStack_288);
    }
    uart_set_speedex(iVar8);
    if ((char)DAT_004cd938._6_1_ < '\0') goto switchD_001c3288_caseD_9;
    goto switchD_001c3288_caseD_d;
  case 7:
    goto switchD_001c3288_caseD_7;
  case 8:
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,"[%s-D] %04d bt vendor lib: set CONTROLLER UART baud suc%s","gocpwd",
                    (int)lVar11,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(acStack_288,0,0x200);
      local_2a8[0] = '\0';
      local_2a8[1] = '\0';
      local_2a8[2] = '\0';
      local_2a8[3] = '\0';
      local_2a8[4] = '\0';
      local_2a8[5] = '\0';
      local_2a8[6] = '\0';
      local_2a8[7] = '\0';
      local_2a8[8] = '\0';
      local_2a8[9] = '\0';
      local_2a8[10] = '\0';
      local_2a8[0xb] = '\0';
      local_2a8[0xc] = '\0';
      local_2a8[0xd] = '\0';
      local_2a8[0xe] = '\0';
      local_2a8[0xf] = '\0';
      local_298 = local_298 & 0xffffffff00000000;
      gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_2c0.tv_sec);
      strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
      _Var5 = local_2c0.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %sbt vendor lib: set CONTROLLER UART baud suc",
               local_2a8,_Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :");
      (*func_printf_file)(acStack_288);
    }
    DAT_004cd8fe = 6;
    (**(code **)(g_profile_func + 0xe8))(100000,FUN_001c7b58,0,0);
    puVar20 = (undefined8 *)0x1;
    break;
  case 9:
    goto switchD_001c3288_caseD_9;
  default:
    puVar20 = (undefined8 *)0x0;
    break;
  case 0xd:
    goto switchD_001c3288_caseD_d;
  case 0xe:
    puVar20 = (undefined8 *)0x1;
    patch_done = 1;
    DAT_004cd8fe = 0;
    h5_init_datatrans_flag = 0;
    break;
  case 0xf:
    goto switchD_001c3288_caseD_f;
  case 0x10:
    if (param_1 == (undefined8 *)0x0) {
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar4,"[%s-E] %04d %s, buffer is null%s","gocpwd",(int)lVar11,"onHciEvtRtlV2"
                      ,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if (iVar8 < 1) {
        puVar20 = (undefined8 *)0x0;
      }
      else if (func_printf_file == (code *)0x0) {
        puVar20 = (undefined8 *)0x0;
      }
      else {
        memset(acStack_288,0,0x200);
        local_2a8[0] = '\0';
        local_2a8[1] = '\0';
        local_2a8[2] = '\0';
        local_2a8[3] = '\0';
        local_2a8[4] = '\0';
        local_2a8[5] = '\0';
        local_2a8[6] = '\0';
        local_2a8[7] = '\0';
        local_2a8[8] = '\0';
        local_2a8[9] = '\0';
        local_2a8[10] = '\0';
        local_2a8[0xb] = '\0';
        local_2a8[0xc] = '\0';
        local_2a8[0xd] = '\0';
        local_2a8[0xe] = '\0';
        local_2a8[0xf] = '\0';
        local_298 = local_298 & 0xffffffff00000000;
        gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_2c0.tv_sec);
        strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
        _Var5 = local_2c0.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %s%s, buffer is null",local_2a8,_Var5 / 1000,
                 (int)lVar11,(int)lVar13,"goc  :","onHciEvtRtlV2");
        (*func_printf_file)(acStack_288);
        puVar20 = (undefined8 *)0x0;
      }
      break;
    }
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,
                    "[%s-D] %04d Initialize Read FC61 Lmp Sub Version status = %d, length = %d%s",
                    "gocpwd",(int)lVar11,param4,unaff_w20,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(acStack_288,0,0x200);
      local_2a8[0] = '\0';
      local_2a8[1] = '\0';
      local_2a8[2] = '\0';
      local_2a8[3] = '\0';
      local_2a8[4] = '\0';
      local_2a8[5] = '\0';
      local_2a8[6] = '\0';
      local_2a8[7] = '\0';
      local_2a8[8] = '\0';
      local_2a8[9] = '\0';
      local_2a8[10] = '\0';
      local_2a8[0xb] = '\0';
      local_2a8[0xc] = '\0';
      local_2a8[0xd] = '\0';
      local_2a8[0xe] = '\0';
      local_2a8[0xf] = '\0';
      local_298 = local_298 & 0xffffffff00000000;
      gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_2c0.tv_sec);
      strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
      _Var5 = local_2c0.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf(acStack_288,0x1ff,
               "%s.%ld %04d %04d %sInitialize Read FC61 Lmp Sub Version status = %d, length = %d",
               local_2a8,_Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :",param4,unaff_w20);
      (*func_printf_file)(acStack_288);
    }
    for (iVar8 = 0; pFVar3 = _stdout, iVar8 < (int)(uint)*(byte *)((long)param_1 + 1);
        iVar8 = iVar8 + 1) {
      lVar11 = syscall(0xb2);
      iVar9 = fprintf(pFVar3,
                      "[%s-D] %04d Initialize Read FC61 Lmp Sub Version event data[%d]= 0x%x%s",
                      "gocpwd",(int)lVar11,iVar8,(uint)*(byte *)((long)param_1 + (long)iVar8 + 6),
                      "\n");
      iVar9 = driver_get_log_level(iVar9);
      if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
        memset(acStack_288,0,0x200);
        local_2a8[0] = '\0';
        local_2a8[1] = '\0';
        local_2a8[2] = '\0';
        local_2a8[3] = '\0';
        local_2a8[4] = '\0';
        local_2a8[5] = '\0';
        local_2a8[6] = '\0';
        local_2a8[7] = '\0';
        local_2a8[8] = '\0';
        local_2a8[9] = '\0';
        local_2a8[10] = '\0';
        local_2a8[0xb] = '\0';
        local_2a8[0xc] = '\0';
        local_2a8[0xd] = '\0';
        local_2a8[0xe] = '\0';
        local_2a8[0xf] = '\0';
        local_298 = local_298 & 0xffffffff00000000;
        gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_2c0.tv_sec);
        strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
        _Var5 = local_2c0.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(acStack_288,0x1ff,
                 "%s.%ld %04d %04d %sInitialize Read FC61 Lmp Sub Version event data[%d]= 0x%x",
                 local_2a8,_Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :",iVar8,
                 (uint)*(byte *)((long)param_1 + (long)iVar8 + 6));
        (*func_printf_file)(acStack_288);
      }
    }
    if (*(short *)((long)param_1 + 6) == -0x77de) {
      DAT_004cd8f8 = 0x8822;
      DAT_004cd8fe = 0x11;
      puVar16 = (undefined2 *)driver_CsrPmemAlloc(8);
      *puVar16 = 0xfc61;
      *(undefined1 *)(puVar16 + 1) = 5;
      *(undefined1 *)((long)puVar16 + 3) = 0x10;
      *(undefined1 *)(puVar16 + 2) = 0x3a;
      *(undefined1 *)((long)puVar16 + 5) = 4;
      *(undefined1 *)(puVar16 + 3) = 0x28;
      *(undefined1 *)((long)puVar16 + 7) = 0x80;
      driver_CsrHciCommandReqSend(8,puVar16);
      puVar20 = (undefined8 *)0x1;
      break;
    }
  case 0x12:
switchD_001c3288_caseD_12:
    puVar16 = (undefined2 *)driver_CsrPmemAlloc(3);
    *puVar16 = 0x1001;
    *(undefined1 *)(puVar16 + 1) = 0;
    DAT_004cd8fe = 2;
    driver_CsrHciCommandReqSend(3,puVar16);
    puVar20 = (undefined8 *)0x1;
    break;
  case 0x11:
    if (param_1 == (undefined8 *)0x0) {
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar4,"[%s-E] %04d %s, buffer is null%s","gocpwd",(int)lVar11,"onHciEvtRtlV2"
                      ,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if (iVar8 < 1) {
        puVar20 = (undefined8 *)0x0;
      }
      else if (func_printf_file == (code *)0x0) {
        puVar20 = (undefined8 *)0x0;
      }
      else {
        memset(acStack_288,0,0x200);
        local_2a8[0] = '\0';
        local_2a8[1] = '\0';
        local_2a8[2] = '\0';
        local_2a8[3] = '\0';
        local_2a8[4] = '\0';
        local_2a8[5] = '\0';
        local_2a8[6] = '\0';
        local_2a8[7] = '\0';
        local_2a8[8] = '\0';
        local_2a8[9] = '\0';
        local_2a8[10] = '\0';
        local_2a8[0xb] = '\0';
        local_2a8[0xc] = '\0';
        local_2a8[0xd] = '\0';
        local_2a8[0xe] = '\0';
        local_2a8[0xf] = '\0';
        local_298 = local_298 & 0xffffffff00000000;
        gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_2c0.tv_sec);
        strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
        _Var5 = local_2c0.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %s%s, buffer is null",local_2a8,_Var5 / 1000,
                 (int)lVar11,(int)lVar13,"goc  :","onHciEvtRtlV2");
        (*func_printf_file)(acStack_288);
        puVar20 = (undefined8 *)0x0;
      }
      break;
    }
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,
                    "[%s-D] %04d Initialize Read FC61 Hci Sub Version status = %d, length = %d%s",
                    "gocpwd",(int)lVar11,param4,unaff_w20,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(acStack_288,0,0x200);
      local_2a8[0] = '\0';
      local_2a8[1] = '\0';
      local_2a8[2] = '\0';
      local_2a8[3] = '\0';
      local_2a8[4] = '\0';
      local_2a8[5] = '\0';
      local_2a8[6] = '\0';
      local_2a8[7] = '\0';
      local_2a8[8] = '\0';
      local_2a8[9] = '\0';
      local_2a8[10] = '\0';
      local_2a8[0xb] = '\0';
      local_2a8[0xc] = '\0';
      local_2a8[0xd] = '\0';
      local_2a8[0xe] = '\0';
      local_2a8[0xf] = '\0';
      local_298 = local_298 & 0xffffffff00000000;
      gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_2c0.tv_sec);
      strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
      _Var5 = local_2c0.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf(acStack_288,0x1ff,
               "%s.%ld %04d %04d %sInitialize Read FC61 Hci Sub Version status = %d, length = %d",
               local_2a8,_Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :",param4,unaff_w20);
      (*func_printf_file)(acStack_288);
    }
    for (iVar8 = 0; pFVar3 = _stdout, iVar8 < (int)(uint)param_2; iVar8 = iVar8 + 1) {
      lVar11 = syscall(0xb2);
      iVar9 = fprintf(pFVar3,
                      "[%s-D] %04d Initialize Read FC61 Hci Sub Version event data[%d]= 0x%x%s",
                      "gocpwd",(int)lVar11,iVar8,(uint)*(byte *)((long)param_1 + (long)iVar8),"\n");
      iVar9 = driver_get_log_level(iVar9);
      if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
        memset(acStack_288,0,0x200);
        local_2a8[0] = '\0';
        local_2a8[1] = '\0';
        local_2a8[2] = '\0';
        local_2a8[3] = '\0';
        local_2a8[4] = '\0';
        local_2a8[5] = '\0';
        local_2a8[6] = '\0';
        local_2a8[7] = '\0';
        local_2a8[8] = '\0';
        local_2a8[9] = '\0';
        local_2a8[10] = '\0';
        local_2a8[0xb] = '\0';
        local_2a8[0xc] = '\0';
        local_2a8[0xd] = '\0';
        local_2a8[0xe] = '\0';
        local_2a8[0xf] = '\0';
        local_298 = local_298 & 0xffffffff00000000;
        gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_2c0.tv_sec);
        strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
        _Var5 = local_2c0.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(acStack_288,0x1ff,
                 "%s.%ld %04d %04d %sInitialize Read FC61 Hci Sub Version event data[%d]= 0x%x",
                 local_2a8,_Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :",iVar8,
                 (uint)*(byte *)((long)param_1 + (long)iVar8));
        (*func_printf_file)(acStack_288);
      }
    }
    if (*(short *)((long)param_1 + 6) == 0xe) {
      DAT_004cd908 = 0xb;
      DAT_004cd909 = 0xe;
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar3,
                      "[%s-D] %04d lmp_subversion = 0x%x hw_cfg_cb.hci_version = 0x%x hw_cfg_cb.hci_revision = 0x%x%s"
                      ,"gocpwd",(int)lVar11,(uint)DAT_004cd8f8,(uint)DAT_004cd908,(uint)DAT_004cd909
                      ,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
        memset(acStack_288,0,0x200);
        local_2a8[0] = '\0';
        local_2a8[1] = '\0';
        local_2a8[2] = '\0';
        local_2a8[3] = '\0';
        local_2a8[4] = '\0';
        local_2a8[5] = '\0';
        local_2a8[6] = '\0';
        local_2a8[7] = '\0';
        local_2a8[8] = '\0';
        local_2a8[9] = '\0';
        local_2a8[10] = '\0';
        local_2a8[0xb] = '\0';
        local_2a8[0xc] = '\0';
        local_2a8[0xd] = '\0';
        local_2a8[0xe] = '\0';
        local_2a8[0xf] = '\0';
        local_298 = local_298 & 0xffffffff00000000;
        gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_2c0.tv_sec);
        strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
        _Var5 = local_2c0.tv_usec;
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(acStack_288,0x1ff,
                 "%s.%ld %04d %04d %slmp_subversion = 0x%x hw_cfg_cb.hci_version = 0x%x hw_cfg_cb.hci_revision = 0x%x"
                 ,local_2a8,_Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :",(uint)DAT_004cd8f8,
                 (uint)DAT_004cd908,(uint)DAT_004cd909);
        (*func_printf_file)(acStack_288);
      }
      DAT_004cd8fe = 3;
      puVar16 = (undefined2 *)driver_CsrPmemAlloc(3);
      *puVar16 = 0xfc6d;
      *(undefined1 *)(puVar16 + 1) = 0;
      driver_CsrHciCommandReqSend(3,puVar16);
      puVar20 = (undefined8 *)0x1;
      break;
    }
    goto switchD_001c3288_caseD_12;
  case 0x14:
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,"[%s-D] %04d check_fw_update_cmd_complete_cback%s","gocpwd",(int)lVar11,
                    "\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(acStack_288,0,0x200);
      local_2a8[0] = '\0';
      local_2a8[1] = '\0';
      local_2a8[2] = '\0';
      local_2a8[3] = '\0';
      local_2a8[4] = '\0';
      local_2a8[5] = '\0';
      local_2a8[6] = '\0';
      local_2a8[7] = '\0';
      local_2a8[8] = '\0';
      local_2a8[9] = '\0';
      local_2a8[10] = '\0';
      local_2a8[0xb] = '\0';
      local_2a8[0xc] = '\0';
      local_2a8[0xd] = '\0';
      local_2a8[0xe] = '\0';
      local_2a8[0xf] = '\0';
      local_298 = local_298 & 0xffffffff00000000;
      gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_2c0.tv_sec);
      strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
      _Var5 = local_2c0.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %scheck_fw_update_cmd_complete_cback",local_2a8,
               _Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :");
      (*func_printf_file)(acStack_288);
    }
    pFVar3 = _stdout;
    bVar7 = *(byte *)((long)param_1 + 7);
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,"[%s-D] %04d check_fw_update_cmd_complete_cback ota:%d%s","gocpwd",
                    (int)lVar11,(uint)bVar7,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(acStack_288,0,0x200);
      local_2a8[0] = '\0';
      local_2a8[1] = '\0';
      local_2a8[2] = '\0';
      local_2a8[3] = '\0';
      local_2a8[4] = '\0';
      local_2a8[5] = '\0';
      local_2a8[6] = '\0';
      local_2a8[7] = '\0';
      local_2a8[8] = '\0';
      local_2a8[9] = '\0';
      local_2a8[10] = '\0';
      local_2a8[0xb] = '\0';
      local_2a8[0xc] = '\0';
      local_2a8[0xd] = '\0';
      local_2a8[0xe] = '\0';
      local_2a8[0xf] = '\0';
      local_298 = local_298 & 0xffffffff00000000;
      gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_2c0.tv_sec);
      strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
      _Var5 = local_2c0.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %scheck_fw_update_cmd_complete_cback ota:%d",
               local_2a8,_Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :",(uint)bVar7);
      (*func_printf_file)(acStack_288);
    }
    if (bVar7 == 1) {
      pthread_cond_init((pthread_cond_t *)&DAT_0047ed98,(pthread_condattr_t *)0x0);
      pthread_mutex_init((pthread_mutex_t *)&DAT_0047ed68,(pthread_mutexattr_t *)0x0);
      iVar8 = pthread_create((pthread_t *)&DAT_0047ed60,(pthread_attr_t *)0x0,
                             ota_update_fw_patch_thread,(void *)0x0);
      pFVar3 = _stderr;
      if (iVar8 == 0) {
        puVar20 = (undefined8 *)0x0;
      }
      else {
        lVar11 = syscall(0xb2);
        piVar19 = __errno_location();
        pcVar21 = strerror(*piVar19);
        iVar8 = fprintf(pFVar3,
                        "[%s-E] %04d check_fw_update_cmd_complete_cback create thread failed: %s%s",
                        "gocpwd",(int)lVar11,pcVar21,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(acStack_288,0,0x200);
          local_2a8[0] = '\0';
          local_2a8[1] = '\0';
          local_2a8[2] = '\0';
          local_2a8[3] = '\0';
          local_2a8[4] = '\0';
          local_2a8[5] = '\0';
          local_2a8[6] = '\0';
          local_2a8[7] = '\0';
          local_2a8[8] = '\0';
          local_2a8[9] = '\0';
          local_2a8[10] = '\0';
          local_2a8[0xb] = '\0';
          local_2a8[0xc] = '\0';
          local_2a8[0xd] = '\0';
          local_2a8[0xe] = '\0';
          local_2a8[0xf] = '\0';
          local_298 = local_298 & 0xffffffff00000000;
          gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
          ptVar12 = localtime(&local_2c0.tv_sec);
          strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
          _Var5 = local_2c0.tv_usec;
          lVar11 = syscall(0xb2);
          lVar13 = syscall(0xb2);
          pcVar21 = strerror(*piVar19);
          snprintf(acStack_288,0x1ff,
                   "%s.%ld %04d %04d %scheck_fw_update_cmd_complete_cback create thread failed: %s",
                   local_2a8,_Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :",pcVar21);
          (*func_printf_file)(acStack_288);
        }
        DAT_0047ed60 = -1;
        if (DAT_0047edd0 == (void *)0x0) {
          puVar20 = (undefined8 *)0x0;
        }
        else {
          free(DAT_0047edd0);
          DAT_0047edd0 = (void *)0x0;
          puVar20 = (undefined8 *)0x0;
        }
      }
    }
    else {
      if (DAT_0047edd0 != (void *)0x0) {
        free(DAT_0047edd0);
        DAT_0047edd0 = (void *)0x0;
      }
      puVar20 = (undefined8 *)0x1;
      patch_done = 1;
      DAT_004cd8fe = 0;
      h5_init_datatrans_flag = 0;
    }
    break;
  case 0x15:
    if (DAT_0047ed60 != -1) {
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar3,"[%s-D] %04d ota_cond wakeup%s","gocpwd",(int)lVar11,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
        memset(acStack_288,0,0x200);
        local_2a8[0] = '\0';
        local_2a8[1] = '\0';
        local_2a8[2] = '\0';
        local_2a8[3] = '\0';
        local_2a8[4] = '\0';
        local_2a8[5] = '\0';
        local_2a8[6] = '\0';
        local_2a8[7] = '\0';
        local_2a8[8] = '\0';
        local_2a8[9] = '\0';
        local_2a8[10] = '\0';
        local_2a8[0xb] = '\0';
        local_2a8[0xc] = '\0';
        local_2a8[0xd] = '\0';
        local_2a8[0xe] = '\0';
        local_2a8[0xf] = '\0';
        local_298 = local_298 & 0xffffffff00000000;
        gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
        ptVar12 = localtime(&local_2c0.tv_sec);
        strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
        lVar11 = syscall(0xb2);
        lVar13 = syscall(0xb2);
        snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %sota_cond wakeup",local_2a8,
                 local_2c0.tv_usec / 1000,(int)lVar11,(int)lVar13,"goc  :");
        (*func_printf_file)(acStack_288);
      }
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0047ed68);
      pthread_cond_signal((pthread_cond_t *)&DAT_0047ed98);
      uVar10 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0047ed68);
      return (undefined8 *)(ulong)uVar10;
    }
    puVar20 = (undefined8 *)0x1;
    patch_done = 1;
    DAT_004cd8fe = 0;
    h5_init_datatrans_flag = 0;
  }
  pFVar3 = _stderr;
  if ((int)puVar20 == 0) {
    lVar11 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,"[%s-E] %04d vendor lib fwcfg aborted!!!%s","gocpwd",(int)lVar11,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(acStack_288,0,0x200);
      local_2a8[0] = '\0';
      local_2a8[1] = '\0';
      local_2a8[2] = '\0';
      local_2a8[3] = '\0';
      local_2a8[4] = '\0';
      local_2a8[5] = '\0';
      local_2a8[6] = '\0';
      local_2a8[7] = '\0';
      local_2a8[8] = '\0';
      local_2a8[9] = '\0';
      local_2a8[10] = '\0';
      local_2a8[0xb] = '\0';
      local_2a8[0xc] = '\0';
      local_2a8[0xd] = '\0';
      local_2a8[0xe] = '\0';
      local_2a8[0xf] = '\0';
      local_298 = local_298 & 0xffffffff00000000;
      gettimeofday(&local_2c0,(__timezone_ptr_t)0x0);
      ptVar12 = localtime(&local_2c0.tv_sec);
      strftime(local_2a8,0x14,"%Y-%m-%d %T",ptVar12);
      _Var5 = local_2c0.tv_usec;
      lVar11 = syscall(0xb2);
      lVar13 = syscall(0xb2);
      snprintf(acStack_288,0x1ff,"%s.%ld %04d %04d %svendor lib fwcfg aborted!!!",local_2a8,
               _Var5 / 1000,(int)lVar11,(int)lVar13,"goc  :");
      (*func_printf_file)(acStack_288);
    }
    if (DAT_004cd910 != 0) {
      free(DAT_004cd928);
      DAT_004cd910 = 0;
    }
    if (_DAT_004cd90c != 0) {
      free(DAT_004cd920);
      _DAT_004cd90c = 0;
    }
    if (DAT_004cd918 != 0) {
      free(DAT_004cd930);
      DAT_004cd918 = 0;
    }
    puVar20 = &hw_cfg_cb;
    DAT_004cd8fe = 0;
  }
  return puVar20;
}

