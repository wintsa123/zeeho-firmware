// 功能：处理 HciEvtAic8800 事件。
// rea decompile_all
// name: onHciEvtAic8800
// address: 0x1ebcb4
// body: available
// range: 0x1ebcb4-0x1eceeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void onHciEvtAic8800(char *param_1)

{
  short sVar1;
  FILE *pFVar2;
  FILE *param0;
  __suseconds_t _Var3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint param4;
  long lVar7;
  char *__s1;
  tm *ptVar8;
  long lVar9;
  size_t sVar10;
  ulong uVar11;
  undefined2 *puVar12;
  char local_250 [8];
  timeval tStack_248;
  timeval local_238;
  undefined4 local_228;
  char acStack_222 [2];
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined4 local_208;
  undefined2 local_204;
  char local_200 [512];
  
  param0 = _stderr;
  pFVar2 = _stdout;
  if (((DAT_004bbcee == '\0') || (patch_done != 0)) || (*param_1 != '\x0e')) {
    return;
  }
  sVar1 = *(short *)(param_1 + 3);
  if (sVar1 != 0x1009) {
    if (sVar1 == 0xc03) {
      lVar7 = syscall(0xb2);
      iVar6 = fprintf(pFVar2,"[%s-D] %04d reset suc%s","GOC",(int)lVar7,"\n");
      iVar6 = driver_get_log_level(iVar6);
      if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
        memset(local_200,0,0x200);
        local_220 = 0;
        uStack_218 = 0;
        local_210 = local_210 & 0xffffffff00000000;
        gettimeofday(&local_238,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&local_238.tv_sec);
        strftime((char *)&local_220,0x14,"%Y-%m-%d %T",ptVar8);
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sreset suc",(char *)&local_220,
                 local_238.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
        (*func_printf_file)(local_200);
      }
      if (DAT_004bbce0 != 0) {
        (**(code **)(g_profile_func + 0xf0))(DAT_004bbce0,0,0);
        DAT_004bbce0 = 0;
      }
      puVar12 = (undefined2 *)driver_CsrPmemAlloc(3);
      *puVar12 = 0x1009;
      *(undefined1 *)(puVar12 + 1) = 0;
      driver_CsrHciCommandReqSend(3,puVar12);
      return;
    }
    if (sVar1 == -0x390) {
      lVar7 = syscall(0xb2);
      iVar6 = fprintf(pFVar2,"[%s-D] %04d set addr suc%s","GOC",(int)lVar7,"\n");
      iVar6 = driver_get_log_level(iVar6);
      if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
        memset(local_200,0,0x200);
        local_220 = 0;
        uStack_218 = 0;
        local_210 = (ulong)local_210._4_4_ << 0x20;
        gettimeofday(&local_238,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&local_238.tv_sec);
        strftime((char *)&local_220,0x14,"%Y-%m-%d %T",ptVar8);
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(local_200,0x1ff,"%s.%ld %04d %04d %sset addr suc",(char *)&local_220,
                 local_238.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
        (*func_printf_file)(local_200);
      }
      DAT_004bbcee = 0;
      patch_done = 1;
      return;
    }
    lVar7 = syscall(0xb2);
    iVar6 = fprintf(param0,"[%s-E] %04d cmd:0x%x%s","GOC",(int)lVar7,(uint)*(ushort *)(param_1 + 3),
                    "\n");
    iVar6 = driver_get_log_level(iVar6);
    if (iVar6 < 1) {
      return;
    }
    if (func_printf_file == (code *)0x0) {
      return;
    }
    memset(local_200,0,0x200);
    local_220 = 0;
    uStack_218 = 0;
    local_210 = (ulong)local_210._4_4_ << 0x20;
    gettimeofday(&local_238,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&local_238.tv_sec);
    strftime((char *)&local_220,0x14,"%Y-%m-%d %T",ptVar8);
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(local_200,0x1ff,"%s.%ld %04d %04d %scmd:0x%x",(char *)&local_220,
             local_238.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :",(uint)*(ushort *)(param_1 + 3))
    ;
    (*func_printf_file)(local_200);
    return;
  }
  local_220 = 0;
  uStack_218 = 0;
  local_210 = 0;
  local_208 = 0;
  local_204 = 0;
  iVar5 = 0x1009;
  for (iVar6 = 0; iVar6 < 6; iVar6 = iVar6 + 1) {
    sVar10 = strlen((char *)&local_220);
    iVar5 = sprintf((char *)((long)&local_220 + sVar10),"%02x",
                    (ulong)(byte)param_1[(long)(5 - iVar6) + 6]);
  }
  lVar7 = driver_get_customer_id(iVar5);
  if (check_type == 0xfe) {
    return;
  }
  cVar4 = is_goodocom_dev(&local_220,0);
  if (cVar4 == '\0') {
LAB_001ebdac:
    param4 = get_enc_pwdtype();
    pFVar2 = _stderr;
    lVar7 = syscall(0xb2);
    iVar6 = fprintf(pFVar2,"[%s-E] %04d mayby not goodocom device:0x%x%s","GOC",(int)lVar7,param4,
                    "\n");
    iVar6 = driver_get_log_level(iVar6);
    if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
      memset(local_200,0,0x200);
      local_238.tv_sec = 0;
      local_238.tv_usec = 0;
      local_228 = 0;
      gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_248.tv_sec);
      strftime((char *)&local_238,0x14,"%Y-%m-%d %T",ptVar8);
      _Var3 = tStack_248.tv_usec;
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(local_200,0x1ff,"%s.%ld %04d %04d %smayby not goodocom device:0x%x",
               (char *)&local_238,_Var3 / 1000,(int)lVar7,(int)lVar9,"goc  :",param4);
      (*func_printf_file)(local_200);
    }
    if (((param4 & 0xf000) == 0x2000) &&
       (iVar6 = pwd_flag_513b_pwd5(0xfabb), pFVar2 = _stdout, iVar6 == 0xdcde)) {
      lVar7 = syscall(0xb2);
      iVar6 = fprintf(pFVar2,"[%s-D] %04d pwd ic suc%s","GOC",(int)lVar7,"\n");
      iVar6 = driver_get_log_level(iVar6);
      if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
        memset(local_200,0,0x200);
        local_238.tv_sec = 0;
        local_238.tv_usec = 0;
        local_228 = 0;
        gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_248.tv_sec);
        strftime((char *)&local_238,0x14,"%Y-%m-%d %T",ptVar8);
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(local_200,0x1ff,"%s.%ld %04d %04d %spwd ic suc",(char *)&local_238,
                 tStack_248.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
        (*func_printf_file)(local_200);
      }
      create_gocaec_auth_server();
      pwd_513b_pwd5_get_addr();
      FUN_001ebc18();
    }
    else if (((param4 & 0xf000) == 0x5000) &&
            (iVar6 = pwd_flag_513b_pwd5(0xfabb), pFVar2 = _stdout, iVar6 == 0xdcde)) {
      lVar7 = syscall(0xb2);
      iVar6 = fprintf(pFVar2,"[%s-D] %04d pwd ic suc%s","GOC",(int)lVar7,"\n");
      iVar6 = driver_get_log_level(iVar6);
      if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
        memset(local_200,0,0x200);
        local_238.tv_sec = 0;
        local_238.tv_usec = 0;
        local_228 = 0;
        gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_248.tv_sec);
        strftime((char *)&local_238,0x14,"%Y-%m-%d %T",ptVar8);
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(local_200,0x1ff,"%s.%ld %04d %04d %spwd ic suc",(char *)&local_238,
                 tStack_248.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
        (*func_printf_file)(local_200);
      }
      create_gocaec_auth_server();
      pwd_513b_pwd5_get_addr();
      FUN_001ebc18();
    }
    else {
      iVar6 = check_local_auth_database(&local_220,"Goc-AIC","Goodocom");
      pFVar2 = _stdout;
      if (iVar6 == 1) {
        lVar7 = syscall(0xb2);
        iVar6 = fprintf(pFVar2,"[%s-D] %04d check logcal suc%s","GOC",(int)lVar7,"\n");
        iVar6 = driver_get_log_level(iVar6);
        if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
          memset(local_200,0,0x200);
          local_238.tv_sec = 0;
          local_238.tv_usec = 0;
          local_228 = 0;
          gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
          ptVar8 = localtime(&tStack_248.tv_sec);
          strftime((char *)&local_238,0x14,"%Y-%m-%d %T",ptVar8);
          lVar7 = syscall(0xb2);
          lVar9 = syscall(0xb2);
          snprintf(local_200,0x1ff,"%s.%ld %04d %04d %scheck logcal suc",(char *)&local_238,
                   tStack_248.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
          (*func_printf_file)(local_200);
        }
        DAT_004bbcee = '\0';
        patch_done = 1;
        patch_set_check_value(0xdacc);
      }
      else {
        lVar7 = syscall(0xb2);
        iVar6 = fprintf(pFVar2,"[%s-D] %04d pwd ic fail%s","GOC",(int)lVar7,"\n");
        iVar6 = driver_get_log_level(iVar6);
        if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
          memset(local_200,0,0x200);
          local_238.tv_sec = 0;
          local_238.tv_usec = 0;
          local_228 = 0;
          gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
          ptVar8 = localtime(&tStack_248.tv_sec);
          strftime((char *)&local_238,0x14,"%Y-%m-%d %T",ptVar8);
          _Var3 = tStack_248.tv_usec;
          lVar7 = syscall(0xb2);
          lVar9 = syscall(0xb2);
          snprintf(local_200,0x1ff,"%s.%ld %04d %04d %spwd ic fail",(char *)&local_238,_Var3 / 1000,
                   (int)lVar7,(int)lVar9,"goc  :");
          (*func_printf_file)(local_200);
        }
        if ((param4 & 0xf) == 1) {
          DAT_004bbce8._0_2_ = (undefined2)*(undefined4 *)(param_1 + 6);
          DAT_004bbce8._2_2_ = (undefined2)*(undefined4 *)(param_1 + 8);
          uRam00000000004bbcec = (undefined2)((uint)*(undefined4 *)(param_1 + 8) >> 0x10);
          DAT_004bbcee = '\0';
          patch_done = 1;
          Pwd_mcu_inter();
          pFVar2 = _stdout;
          lVar7 = syscall(0xb2);
          iVar6 = fprintf(pFVar2,"[%s-D] %04d patch done%s","GOC",(int)lVar7,"\n");
          iVar6 = driver_get_log_level(iVar6);
          if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
            memset(local_200,0,0x200);
            local_238.tv_sec = 0;
            local_238.tv_usec = 0;
            local_228 = 0;
            gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&tStack_248.tv_sec);
            strftime((char *)&local_238,0x14,"%Y-%m-%d %T",ptVar8);
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(local_200,0x1ff,"%s.%ld %04d %04d %spatch done",(char *)&local_238,
                     tStack_248.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
            (*func_printf_file)(local_200);
          }
        }
        else {
          Pwd_mcu_inter();
          local_250[0] = '\0';
          local_250[1] = '\0';
          local_250[2] = '\0';
          local_250[3] = '\0';
          local_250[4] = '\0';
          local_250[5] = '\0';
          iVar6 = get_addr_from_file(&local_220);
          pFVar2 = _stdout;
          if (iVar6 == 0) {
            local_200[0] = '\0';
            local_200[1] = '\0';
            local_200[2] = '\0';
            local_200[3] = '\0';
            local_200[4] = '\0';
            local_200[5] = '\0';
            get_server_addr6(local_200);
            for (iVar6 = 0; iVar6 < 6; iVar6 = iVar6 + 1) {
              acStack_222[(long)(5 - iVar6) + -0x2e] = local_200[iVar6];
            }
            FUN_001ebc18(local_250);
          }
          else {
            lVar7 = syscall(0xb2);
            iVar6 = fprintf(pFVar2,"[%s-D] %04d hw find aic addr:%s%s","GOC",(int)lVar7,
                            (char *)&local_220,"\n");
            iVar6 = driver_get_log_level(iVar6);
            if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
              memset(local_200,0,0x200);
              local_238.tv_sec = 0;
              local_238.tv_usec = 0;
              local_228 = 0;
              gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
              ptVar8 = localtime(&tStack_248.tv_sec);
              strftime((char *)&local_238,0x14,"%Y-%m-%d %T",ptVar8);
              lVar7 = syscall(0xb2);
              lVar9 = syscall(0xb2);
              snprintf(local_200,0x1ff,"%s.%ld %04d %04d %shw find aic addr:%s",(char *)&local_238,
                       tStack_248.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :",(char *)&local_220);
              (*func_printf_file)(local_200);
            }
            for (iVar6 = 0; iVar6 < 6; iVar6 = iVar6 + 1) {
              sVar10 = strlen((char *)&local_220);
              lVar7 = (long)(int)sVar10 + -2;
              uVar11 = strtoul((char *)((long)&local_220 + lVar7),(char **)0x0,0x10);
              acStack_222[(long)(5 - iVar6) + -0x2e] = (char)uVar11;
              *(char *)((long)&local_220 + lVar7) = '\0';
            }
            FUN_001ebc18(local_250);
          }
        }
      }
    }
  }
  else {
    if (lVar7 != 0) {
      __s1 = (char *)driver_get_customer_id();
      iVar6 = strcmp(__s1,"NWD_RK3562_ANDROID13_AG440");
      if (iVar6 == 0) goto LAB_001ebdac;
    }
    pFVar2 = _stdout;
    lVar7 = syscall(0xb2);
    iVar6 = fprintf(pFVar2,"[%s-D] %04d aic hci get ok 1%s","GOC",(int)lVar7,"\n");
    iVar6 = driver_get_log_level(iVar6);
    if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
      memset(local_200,0,0x200);
      local_238.tv_sec = 0;
      local_238.tv_usec = 0;
      local_228 = 0;
      gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_248.tv_sec);
      strftime((char *)&local_238,0x14,"%Y-%m-%d %T",ptVar8);
      _Var3 = tStack_248.tv_usec;
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(local_200,0x1ff,"%s.%ld %04d %04d %saic hci get ok 1",(char *)&local_238,_Var3 / 1000
               ,(int)lVar7,(int)lVar9,"goc  :");
      (*func_printf_file)(local_200);
    }
    pwd_set_bt_addr(&local_220);
    iVar6 = get_addr_from_file(&local_220);
    pFVar2 = _stdout;
    if (iVar6 == 0) {
      DAT_004bbcee = '\0';
      patch_done = 1;
    }
    else {
      local_250[0] = '\0';
      local_250[1] = '\0';
      local_250[2] = '\0';
      local_250[3] = '\0';
      local_250[4] = '\0';
      local_250[5] = '\0';
      lVar7 = syscall(0xb2);
      iVar6 = fprintf(pFVar2,"[%s-D] %04d hw find aic addr...:%s%s","GOC",(int)lVar7,
                      (char *)&local_220,"\n");
      iVar6 = driver_get_log_level(iVar6);
      if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
        memset(local_200,0,0x200);
        local_238.tv_sec = 0;
        local_238.tv_usec = 0;
        local_228 = 0;
        gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_248.tv_sec);
        strftime((char *)&local_238,0x14,"%Y-%m-%d %T",ptVar8);
        _Var3 = tStack_248.tv_usec;
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(local_200,0x1ff,"%s.%ld %04d %04d %shw find aic addr...:%s",(char *)&local_238,
                 _Var3 / 1000,(int)lVar7,(int)lVar9,"goc  :",(char *)&local_220);
        (*func_printf_file)(local_200);
      }
      create_local_goc(&local_220,"Goc-AIC","Goodocom");
      for (iVar6 = 0; iVar6 < 6; iVar6 = iVar6 + 1) {
        sVar10 = strlen((char *)&local_220);
        lVar7 = (long)(int)sVar10 + -2;
        uVar11 = strtoul((char *)((long)&local_220 + lVar7),(char **)0x0,0x10);
        acStack_222[(long)(5 - iVar6) + -0x2e] = (char)uVar11;
        *(char *)((long)&local_220 + lVar7) = '\0';
      }
      FUN_001ebc18(local_250);
    }
    pFVar2 = _stdout;
    lVar7 = syscall(0xb2);
    iVar6 = fprintf(pFVar2,"[%s-D] %04d patch done%s","GOC",(int)lVar7,"\n");
    iVar6 = driver_get_log_level(iVar6);
    if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
      memset(local_200,0,0x200);
      local_238.tv_sec = 0;
      local_238.tv_usec = 0;
      local_228 = 0;
      gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_248.tv_sec);
      strftime((char *)&local_238,0x14,"%Y-%m-%d %T",ptVar8);
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(local_200,0x1ff,"%s.%ld %04d %04d %spatch done",(char *)&local_238,
               tStack_248.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
      (*func_printf_file)(local_200);
    }
    driver_send_register(0);
  }
  return;
}

