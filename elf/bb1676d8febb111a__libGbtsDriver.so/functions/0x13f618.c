// 功能：查找 auth_database。
// rea decompile_all
// name: find_auth_database
// address: 0x13f618
// body: available
// range: 0x13f618-0x14046f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 find_auth_database(void)

{
  FILE *pFVar1;
  FILE *param0;
  __suseconds_t _Var2;
  int iVar3;
  long lVar4;
  tm *ptVar5;
  long lVar6;
  char *pcVar7;
  undefined4 uVar8;
  timeval tStack_3d0;
  timeval local_3c0;
  undefined4 local_3b0;
  char local_3a8 [256];
  char acStack_2a8 [512];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined2 local_78;
  undefined8 local_70 [2];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined2 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined2 local_8;
  undefined4 local_4;
  
  pFVar1 = _stdout;
  local_4 = 0xfffafbfc;
  lVar4 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-D] %04d find auth data step 2%s","gocpwd",(int)lVar4,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
    memset(acStack_2a8,0,0x200);
    local_3a8[0] = '\0';
    local_3a8[1] = '\0';
    local_3a8[2] = '\0';
    local_3a8[3] = '\0';
    local_3a8[4] = '\0';
    local_3a8[5] = '\0';
    local_3a8[6] = '\0';
    local_3a8[7] = '\0';
    local_3a8[8] = '\0';
    local_3a8[9] = '\0';
    local_3a8[10] = '\0';
    local_3a8[0xb] = '\0';
    local_3a8[0xc] = '\0';
    local_3a8[0xd] = '\0';
    local_3a8[0xe] = '\0';
    local_3a8[0xf] = '\0';
    local_3a8[0x10] = '\0';
    local_3a8[0x11] = '\0';
    local_3a8[0x12] = '\0';
    local_3a8[0x13] = '\0';
    gettimeofday(&local_3c0,(__timezone_ptr_t)0x0);
    ptVar5 = localtime(&local_3c0.tv_sec);
    strftime(local_3a8,0x14,"%Y-%m-%d %T",ptVar5);
    _Var2 = local_3c0.tv_usec;
    lVar4 = syscall(0xb2);
    lVar6 = syscall(0xb2);
    snprintf(acStack_2a8,0x1ff,"%s.%ld %04d %04d %sfind auth data step 2",local_3a8,_Var2 / 1000,
             (int)lVar4,(int)lVar6,"goc  :");
    (*func_printf_file)(acStack_2a8);
  }
  iVar3 = access((char *)&DAT_0047f520,0);
  pFVar1 = _stderr;
  if (iVar3 == 0) {
    iVar3 = open((char *)&DAT_0047f520,0);
    pFVar1 = _stderr;
    if (iVar3 == -1) {
      lVar4 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-E] %04d open file error1\n%s","gocpwd",(int)lVar4,"");
      iVar3 = driver_get_log_level(iVar3);
      if (iVar3 < 1) {
        uVar8 = 0xffffffff;
      }
      else if (func_printf_file == (code *)0x0) {
        uVar8 = 0xffffffff;
      }
      else {
        memset(acStack_2a8,0,0x200);
        local_3a8[0] = '\0';
        local_3a8[1] = '\0';
        local_3a8[2] = '\0';
        local_3a8[3] = '\0';
        local_3a8[4] = '\0';
        local_3a8[5] = '\0';
        local_3a8[6] = '\0';
        local_3a8[7] = '\0';
        local_3a8[8] = '\0';
        local_3a8[9] = '\0';
        local_3a8[10] = '\0';
        local_3a8[0xb] = '\0';
        local_3a8[0xc] = '\0';
        local_3a8[0xd] = '\0';
        local_3a8[0xe] = '\0';
        local_3a8[0xf] = '\0';
        local_3a8[0x10] = '\0';
        local_3a8[0x11] = '\0';
        local_3a8[0x12] = '\0';
        local_3a8[0x13] = '\0';
        gettimeofday(&local_3c0,(__timezone_ptr_t)0x0);
        ptVar5 = localtime(&local_3c0.tv_sec);
        strftime(local_3a8,0x14,"%Y-%m-%d %T",ptVar5);
        lVar4 = syscall(0xb2);
        lVar6 = syscall(0xb2);
        snprintf(acStack_2a8,0x1ff,"%s.%ld %04d %04d %sopen file error1\n",local_3a8,
                 local_3c0.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
        (*func_printf_file)(acStack_2a8);
        uVar8 = 0xffffffff;
      }
    }
    else {
      local_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      local_28 = 0;
      uStack_24 = 0;
      uStack_22 = 0;
      uStack_20 = 0;
      local_18 = 0;
      uStack_10 = 0;
      local_8 = 0;
      local_70[0] = 0;
      local_70[1] = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      local_40 = 0;
      local_a8 = 0;
      uStack_a0 = 0;
      local_98 = 0;
      uStack_90 = 0;
      local_88 = 0;
      uStack_80 = 0;
      local_78 = 0;
      read(iVar3,&local_38,0x18);
      close(iVar3);
      iVar3 = memcmp(&local_38,&local_4,4);
      pFVar1 = _stderr;
      if (iVar3 == 0) {
        local_70[0] = CONCAT44(uStack_30,uStack_34);
        local_70[1] = CONCAT44(local_28,uStack_2c);
        local_60 = CONCAT62(local_60._2_6_,uStack_24);
        generate_MD5_license(&DAT_0047f720,&DAT_0047f788,&g_custom_code,&local_a8);
        *(undefined1 *)((long)local_70 + (local_60 & 0xff)) = local_60._1_1_;
        iVar3 = memcmp(local_70,&local_a8,0x10);
        param0 = _stderr;
        pFVar1 = _stdout;
        if (iVar3 == 0) {
          lVar4 = syscall(0xb2);
          iVar3 = fprintf(pFVar1,"[%s-D] %04d goodocom device%s","gocpwd",(int)lVar4,"\n");
          iVar3 = driver_get_log_level(iVar3);
          if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
            memset(acStack_2a8,0,0x200);
            local_3a8[0] = '\0';
            local_3a8[1] = '\0';
            local_3a8[2] = '\0';
            local_3a8[3] = '\0';
            local_3a8[4] = '\0';
            local_3a8[5] = '\0';
            local_3a8[6] = '\0';
            local_3a8[7] = '\0';
            local_3a8[8] = '\0';
            local_3a8[9] = '\0';
            local_3a8[10] = '\0';
            local_3a8[0xb] = '\0';
            local_3a8[0xc] = '\0';
            local_3a8[0xd] = '\0';
            local_3a8[0xe] = '\0';
            local_3a8[0xf] = '\0';
            local_3a8[0x10] = '\0';
            local_3a8[0x11] = '\0';
            local_3a8[0x12] = '\0';
            local_3a8[0x13] = '\0';
            gettimeofday(&local_3c0,(__timezone_ptr_t)0x0);
            ptVar5 = localtime(&local_3c0.tv_sec);
            strftime(local_3a8,0x14,"%Y-%m-%d %T",ptVar5);
            _Var2 = local_3c0.tv_usec;
            lVar4 = syscall(0xb2);
            lVar6 = syscall(0xb2);
            snprintf(acStack_2a8,0x1ff,"%s.%ld %04d %04d %sgoodocom device",local_3a8,_Var2 / 1000,
                     (int)lVar4,(int)lVar6,"goc  :");
            (*func_printf_file)(acStack_2a8);
          }
          memset(local_3a8,0,0xfa);
          pcVar7 = (char *)driver_get_goc_dir();
          sprintf(local_3a8,"%s/.goc_database",pcVar7);
          iVar3 = strcmp((char *)&DAT_0047f520,local_3a8);
          pFVar1 = _stderr;
          if (iVar3 == 0) {
            lVar4 = syscall(0xb2);
            pcVar7 = (char *)driver_get_goc_dir();
            iVar3 = fprintf(pFVar1,"[%s-E] %04d i strcmp err:%s,%s%s","gocpwd",(int)lVar4,
                            (char *)&DAT_0047f520,pcVar7,"\n");
            iVar3 = driver_get_log_level(iVar3);
            if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
              memset(acStack_2a8,0,0x200);
              local_3c0.tv_sec = 0;
              local_3c0.tv_usec = 0;
              local_3b0 = 0;
              gettimeofday(&tStack_3d0,(__timezone_ptr_t)0x0);
              ptVar5 = localtime(&tStack_3d0.tv_sec);
              strftime((char *)&local_3c0,0x14,"%Y-%m-%d %T",ptVar5);
              lVar4 = syscall(0xb2);
              lVar6 = syscall(0xb2);
              pcVar7 = (char *)driver_get_goc_dir();
              snprintf(acStack_2a8,0x1ff,"%s.%ld %04d %04d %si strcmp err:%s,%s",(char *)&local_3c0,
                       tStack_3d0.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :",
                       (char *)&DAT_0047f520,pcVar7);
              (*func_printf_file)(acStack_2a8);
            }
          }
          else {
            pcVar7 = (char *)driver_get_goc_dir();
            iVar3 = access(pcVar7,0);
            pFVar1 = _stderr;
            if (iVar3 != 0) {
              lVar4 = syscall(0xb2);
              pcVar7 = (char *)driver_get_goc_dir();
              iVar3 = fprintf(pFVar1,"[%s-E] %04d i access dir %s err,will remkdir%s","gocpwd",
                              (int)lVar4,pcVar7,"\n");
              iVar3 = driver_get_log_level(iVar3);
              if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
                memset(acStack_2a8,0,0x200);
                local_3c0.tv_sec = 0;
                local_3c0.tv_usec = 0;
                local_3b0 = 0;
                gettimeofday(&tStack_3d0,(__timezone_ptr_t)0x0);
                ptVar5 = localtime(&tStack_3d0.tv_sec);
                strftime((char *)&local_3c0,0x14,"%Y-%m-%d %T",ptVar5);
                lVar4 = syscall(0xb2);
                lVar6 = syscall(0xb2);
                pcVar7 = (char *)driver_get_goc_dir();
                snprintf(acStack_2a8,0x1ff,"%s.%ld %04d %04d %si access dir %s err,will remkdir",
                         (char *)&local_3c0,tStack_3d0.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :"
                         ,pcVar7);
                (*func_printf_file)(acStack_2a8);
              }
              pcVar7 = (char *)driver_get_goc_dir();
              mkdir(pcVar7,0x1b6);
              sleep(1);
            }
            memset(acStack_2a8,0,0xfa);
            pcVar7 = (char *)driver_get_goc_dir();
            sprintf(acStack_2a8,"%s/.goc_database",pcVar7);
            copy_file(&DAT_0047f520,acStack_2a8);
          }
          create_gocaec_auth_server();
          uVar8 = 1;
        }
        else {
          lVar4 = syscall(0xb2);
          iVar3 = fprintf(param0,"[%s-E] %04d err local flash lic 220318 [%s],[%s]%s","gocpwd",
                          (int)lVar4,(char *)&DAT_0047f720,&DAT_0047f788,"\n");
          iVar3 = driver_get_log_level(iVar3);
          if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
            memset(acStack_2a8,0,0x200);
            local_3a8[0] = '\0';
            local_3a8[1] = '\0';
            local_3a8[2] = '\0';
            local_3a8[3] = '\0';
            local_3a8[4] = '\0';
            local_3a8[5] = '\0';
            local_3a8[6] = '\0';
            local_3a8[7] = '\0';
            local_3a8[8] = '\0';
            local_3a8[9] = '\0';
            local_3a8[10] = '\0';
            local_3a8[0xb] = '\0';
            local_3a8[0xc] = '\0';
            local_3a8[0xd] = '\0';
            local_3a8[0xe] = '\0';
            local_3a8[0xf] = '\0';
            local_3a8[0x10] = '\0';
            local_3a8[0x11] = '\0';
            local_3a8[0x12] = '\0';
            local_3a8[0x13] = '\0';
            gettimeofday(&local_3c0,(__timezone_ptr_t)0x0);
            ptVar5 = localtime(&local_3c0.tv_sec);
            strftime(local_3a8,0x14,"%Y-%m-%d %T",ptVar5);
            _Var2 = local_3c0.tv_usec;
            lVar4 = syscall(0xb2);
            lVar6 = syscall(0xb2);
            snprintf(acStack_2a8,0x1ff,"%s.%ld %04d %04d %serr local flash lic 220318 [%s],[%s]",
                     local_3a8,_Var2 / 1000,(int)lVar4,(int)lVar6,"goc  :",(char *)&DAT_0047f720,
                     &DAT_0047f788);
            (*func_printf_file)(acStack_2a8);
          }
          iVar3 = strcmp(&g_custom_code,"TIANJITONG_RK3562_A15_8800D40H");
          pFVar1 = _stderr;
          if (iVar3 == 0) {
            lVar4 = syscall(0xb2);
            iVar3 = fprintf(pFVar1,"[%s-E] %04d recheck tjt%s","gocpwd",(int)lVar4,"\n");
            iVar3 = driver_get_log_level(iVar3);
            if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
              memset(acStack_2a8,0,0x200);
              local_3a8[0] = '\0';
              local_3a8[1] = '\0';
              local_3a8[2] = '\0';
              local_3a8[3] = '\0';
              local_3a8[4] = '\0';
              local_3a8[5] = '\0';
              local_3a8[6] = '\0';
              local_3a8[7] = '\0';
              local_3a8[8] = '\0';
              local_3a8[9] = '\0';
              local_3a8[10] = '\0';
              local_3a8[0xb] = '\0';
              local_3a8[0xc] = '\0';
              local_3a8[0xd] = '\0';
              local_3a8[0xe] = '\0';
              local_3a8[0xf] = '\0';
              local_3a8[0x10] = '\0';
              local_3a8[0x11] = '\0';
              local_3a8[0x12] = '\0';
              local_3a8[0x13] = '\0';
              gettimeofday(&local_3c0,(__timezone_ptr_t)0x0);
              ptVar5 = localtime(&local_3c0.tv_sec);
              strftime(local_3a8,0x14,"%Y-%m-%d %T",ptVar5);
              _Var2 = local_3c0.tv_usec;
              lVar4 = syscall(0xb2);
              lVar6 = syscall(0xb2);
              snprintf(acStack_2a8,0x1ff,"%s.%ld %04d %04d %srecheck tjt",local_3a8,_Var2 / 1000,
                       (int)lVar4,(int)lVar6,"goc  :");
              (*func_printf_file)(acStack_2a8);
            }
            generate_MD5_license
                      (&DAT_0047f720,&DAT_0047f788,"NWD_RK3562_ANDROID13_8800D40",&local_a8);
            iVar3 = memcmp(local_70,&local_a8,0x10);
            pFVar1 = _stderr;
            if (iVar3 == 0) {
              lVar4 = syscall(0xb2);
              iVar3 = fprintf(pFVar1,"[%s-E] %04d goodocom device 20220429%s","gocpwd",(int)lVar4,
                              "\n");
              iVar3 = driver_get_log_level(iVar3);
              if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
                memset(acStack_2a8,0,0x200);
                local_3a8[0] = '\0';
                local_3a8[1] = '\0';
                local_3a8[2] = '\0';
                local_3a8[3] = '\0';
                local_3a8[4] = '\0';
                local_3a8[5] = '\0';
                local_3a8[6] = '\0';
                local_3a8[7] = '\0';
                local_3a8[8] = '\0';
                local_3a8[9] = '\0';
                local_3a8[10] = '\0';
                local_3a8[0xb] = '\0';
                local_3a8[0xc] = '\0';
                local_3a8[0xd] = '\0';
                local_3a8[0xe] = '\0';
                local_3a8[0xf] = '\0';
                local_3a8[0x10] = '\0';
                local_3a8[0x11] = '\0';
                local_3a8[0x12] = '\0';
                local_3a8[0x13] = '\0';
                gettimeofday(&local_3c0,(__timezone_ptr_t)0x0);
                ptVar5 = localtime(&local_3c0.tv_sec);
                strftime(local_3a8,0x14,"%Y-%m-%d %T",ptVar5);
                lVar4 = syscall(0xb2);
                lVar6 = syscall(0xb2);
                snprintf(acStack_2a8,0x1ff,"%s.%ld %04d %04d %sgoodocom device 20220429",local_3a8,
                         local_3c0.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
                (*func_printf_file)(acStack_2a8);
              }
              g_custom_code = 'T';
              g_custom_code_1._0_1_ = 'I';
              g_custom_code_1._1_1_ = 'A';
              g_custom_code_1._2_1_ = 'N';
              g_custom_code_1._3_1_ = 'J';
              g_custom_code_1._4_1_ = 'I';
              g_custom_code_1._5_1_ = 'T';
              g_custom_code_1._6_1_ = 'O';
              DAT_00480d28._0_1_ = 'N';
              DAT_00480d28._1_1_ = 'G';
              DAT_00480d28._2_1_ = '_';
              DAT_00480d28._3_1_ = 'R';
              DAT_00480d28._4_1_ = 'K';
              DAT_00480d28._5_1_ = '3';
              DAT_00480d28._6_1_ = '5';
              DAT_00480d28._7_1_ = '6';
              DAT_00480d30._0_7_ = 0x385f3531415f32;
              DAT_00480d30._7_1_ = 0x38;
              uRam0000000000480d38 = 0x483034443030;
              create_gocaec_auth_server();
              uVar8 = 1;
            }
            else {
              uVar8 = 0xfffffffc;
            }
          }
          else {
            uVar8 = 0xfffffffc;
          }
        }
      }
      else {
        lVar4 = syscall(0xb2);
        iVar3 = fprintf(pFVar1,"[%s-E] %04d ----file err2%s","gocpwd",(int)lVar4,"\n");
        iVar3 = driver_get_log_level(iVar3);
        uVar8 = 0;
        if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
          memset(acStack_2a8,0,0x200);
          local_3a8[0] = '\0';
          local_3a8[1] = '\0';
          local_3a8[2] = '\0';
          local_3a8[3] = '\0';
          local_3a8[4] = '\0';
          local_3a8[5] = '\0';
          local_3a8[6] = '\0';
          local_3a8[7] = '\0';
          local_3a8[8] = '\0';
          local_3a8[9] = '\0';
          local_3a8[10] = '\0';
          local_3a8[0xb] = '\0';
          local_3a8[0xc] = '\0';
          local_3a8[0xd] = '\0';
          local_3a8[0xe] = '\0';
          local_3a8[0xf] = '\0';
          local_3a8[0x10] = '\0';
          local_3a8[0x11] = '\0';
          local_3a8[0x12] = '\0';
          local_3a8[0x13] = '\0';
          gettimeofday(&local_3c0,(__timezone_ptr_t)0x0);
          ptVar5 = localtime(&local_3c0.tv_sec);
          strftime(local_3a8,0x14,"%Y-%m-%d %T",ptVar5);
          lVar4 = syscall(0xb2);
          lVar6 = syscall(0xb2);
          snprintf(acStack_2a8,0x1ff,"%s.%ld %04d %04d %s----file err2",local_3a8,
                   local_3c0.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :");
          (*func_printf_file)(acStack_2a8);
        }
      }
    }
  }
  else {
    lVar4 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-E] %04d check file not access:%s%s","gocpwd",(int)lVar4,
                    (char *)&DAT_0047f520,"\n");
    iVar3 = driver_get_log_level(iVar3);
    if (iVar3 < 1) {
      uVar8 = 0xfffffffd;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar8 = 0xfffffffd;
    }
    else {
      memset(acStack_2a8,0,0x200);
      local_3a8[0] = '\0';
      local_3a8[1] = '\0';
      local_3a8[2] = '\0';
      local_3a8[3] = '\0';
      local_3a8[4] = '\0';
      local_3a8[5] = '\0';
      local_3a8[6] = '\0';
      local_3a8[7] = '\0';
      local_3a8[8] = '\0';
      local_3a8[9] = '\0';
      local_3a8[10] = '\0';
      local_3a8[0xb] = '\0';
      local_3a8[0xc] = '\0';
      local_3a8[0xd] = '\0';
      local_3a8[0xe] = '\0';
      local_3a8[0xf] = '\0';
      local_3a8[0x10] = '\0';
      local_3a8[0x11] = '\0';
      local_3a8[0x12] = '\0';
      local_3a8[0x13] = '\0';
      gettimeofday(&local_3c0,(__timezone_ptr_t)0x0);
      ptVar5 = localtime(&local_3c0.tv_sec);
      strftime(local_3a8,0x14,"%Y-%m-%d %T",ptVar5);
      lVar4 = syscall(0xb2);
      lVar6 = syscall(0xb2);
      snprintf(acStack_2a8,0x1ff,"%s.%ld %04d %04d %scheck file not access:%s",local_3a8,
               local_3c0.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :",(char *)&DAT_0047f520);
      (*func_printf_file)(acStack_2a8);
      uVar8 = 0xfffffffd;
    }
  }
  return uVar8;
}

