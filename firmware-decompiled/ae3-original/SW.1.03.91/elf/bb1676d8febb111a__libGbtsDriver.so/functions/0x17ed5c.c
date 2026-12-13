// 功能：处理 HciEvtFreqChip 事件。
// rea decompile_all
// name: onHciEvtFreqChip
// address: 0x17ed5c
// body: available
// range: 0x17ed5c-0x17fd87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void onHciEvtFreqChip(byte *param_1,undefined2 param_2)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  FILE *pFVar4;
  FILE *pFVar5;
  __suseconds_t _Var6;
  char cVar7;
  int iVar8;
  long lVar9;
  tm *ptVar10;
  long lVar11;
  size_t sVar12;
  char local_238 [16];
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  pFVar4 = _stdout;
  if (DAT_0047eacc == '\0') {
    return;
  }
  if (patch_done == 0) {
    lVar9 = syscall(0xb2);
    iVar8 = fprintf(pFVar4,"[%s-D] %04d gk onHciEvtBeken x evt:0x%x%s","GOC",(int)lVar9,
                    (uint)*param_1,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
      _Var6 = tStack_228.tv_usec;
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sgk onHciEvtBeken x evt:0x%x",local_218,
               _Var6 / 1000,(int)lVar9,(int)lVar11,"goc  :",(uint)*param_1);
      (*func_printf_file)(acStack_200);
    }
    print_hex(&DAT_0032bcb8,param_1,param_2);
    pFVar5 = _stderr;
    pFVar4 = _stdout;
    if (*param_1 == 0xe) {
      if (*(short *)(param_1 + 3) == 0x1009) {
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
        for (iVar8 = 0; iVar8 < 6; iVar8 = iVar8 + 1) {
          sVar12 = strlen(local_238);
          sprintf(local_238 + sVar12,"%02x",(ulong)param_1[(long)(5 - iVar8) + 6]);
          (&DAT_00496448)[iVar8] = param_1[(long)(5 - iVar8) + 6];
        }
        cVar7 = is_goodocom_dev(local_238,0);
        pFVar4 = _stdout;
        if (cVar7 == '\0') {
          lVar9 = syscall(0xb2);
          iVar8 = fprintf(pFVar4,"[%s-D] %04d not goodocom devices%s","GOC",(int)lVar9,"\n");
          iVar8 = driver_get_log_level(iVar8);
          if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
          iVar8 = fprintf(pFVar4,"[%s-D] %04d goodocom device%s","GOC",(int)lVar9,"\n");
          iVar8 = driver_get_log_level(iVar8);
          if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sgoodocom device",local_218,
                     tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :");
            (*func_printf_file)(acStack_200);
          }
        }
        driver_get_baudrate();
        FUN_0017d738();
      }
      else if (*(short *)(param_1 + 3) == -0x38f) {
        lVar9 = syscall(0xb2);
        iVar8 = fprintf(pFVar4,"[%s-D] %04d FREQ_VENDER_CMD..cmd:0x%x xx%s","GOC",(int)lVar9,
                        (uint)param_1[7],"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
          _Var6 = tStack_228.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sFREQ_VENDER_CMD..cmd:0x%x xx",local_218,
                   _Var6 / 1000,(int)lVar9,(int)lVar11,"goc  :",(uint)param_1[7]);
          (*func_printf_file)(acStack_200);
        }
        pFVar5 = _stderr;
        pFVar4 = _stdout;
        bVar2 = param_1[7];
        if (bVar2 == 10) {
          if (param_1[8] == 0) {
            iVar8 = FUN_0017b268();
            pFVar4 = _stdout;
            if (iVar8 == 2) {
              lVar9 = syscall(0xb2);
              iVar8 = fprintf(pFVar4,"[%s-D] %04d wait h5 change bandrate%s","GOC",(int)lVar9,"\n");
              iVar8 = driver_get_log_level(iVar8);
              if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %swait h5 change bandrate",local_218,
                         tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :");
                (*func_printf_file)(acStack_200);
              }
              (**(code **)(g_profile_func + 0xe8))(10000,FUN_0017e8a0,0,0);
            }
            else {
              driver_get_baudrate();
              FUN_0017dbe4();
              iVar8 = usleep(20000);
              FUN_0017c99c(iVar8);
            }
          }
          else {
            lVar9 = syscall(0xb2);
            iVar8 = fprintf(pFVar5,"[%s-E] %04d freq patch set bandrate not suppoet:0x%x%s","GOC",
                            (int)lVar9,(uint)param_1[8],"\n");
            iVar8 = driver_get_log_level(iVar8);
            if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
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
              snprintf(acStack_200,0x1ff,
                       "%s.%ld %04d %04d %sfreq patch set bandrate not suppoet:0x%x",local_218,
                       tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :",(uint)param_1[8]);
              (*func_printf_file)(acStack_200);
            }
          }
        }
        else if (bVar2 < 0xb) {
          if (bVar2 == 8) {
            FUN_0017ce24();
          }
        }
        else if (bVar2 == 0x2e) {
          pbVar1 = param_1 + 9;
          print_hex("serial:",pbVar1,param_1[6] - 2);
          set_check_type(0xfe);
          cVar7 = is_goodocom_dev(&DAT_00496448,pbVar1);
          pFVar4 = _stdout;
          if (cVar7 == '\0') {
            DAT_0049644a = DAT_0049644a + -1;
            cVar7 = is_goodocom_dev(&DAT_00496448,pbVar1);
            pFVar4 = _stdout;
            if (cVar7 == '\0') {
              lVar9 = syscall(0xb2);
              iVar8 = fprintf(pFVar4,"[%s-D] %04d not goodocom devices%s","GOC",(int)lVar9,"\n");
              iVar8 = driver_get_log_level(iVar8);
              if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
              do {
                usleep(1000000);
              } while( true );
            }
            lVar9 = syscall(0xb2);
            iVar8 = fprintf(pFVar4,"[%s-D] %04d goodocom device%s","GOC",(int)lVar9,"\n");
            iVar8 = driver_get_log_level(iVar8);
            if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sgoodocom device",local_218,
                       tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :");
              (*func_printf_file)(acStack_200);
            }
          }
          else {
            lVar9 = syscall(0xb2);
            iVar8 = fprintf(pFVar4,"[%s-D] %04d goodocom device%s","GOC",(int)lVar9,"\n");
            iVar8 = driver_get_log_level(iVar8);
            if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sgoodocom device",local_218,
                       tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :");
              (*func_printf_file)(acStack_200);
            }
          }
          FUN_0017d2b0();
        }
        else if (bVar2 == 0x31) {
          lVar9 = syscall(0xb2);
          iVar8 = fprintf(pFVar4,"[%s-D] %04d FREQ_VENDOR_CMD_TYPE_ACL_RESET%s","GOC",(int)lVar9,
                          "\n");
          iVar8 = driver_get_log_level(iVar8);
          if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sFREQ_VENDOR_CMD_TYPE_ACL_RESET",local_218
                     ,tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :");
            (*func_printf_file)(acStack_200);
          }
          if (param_1[5] == 0) {
            bVar2 = param_1[8];
            for (iVar8 = 0; iVar8 < (int)(uint)(bVar2 >> 1); iVar8 = iVar8 + 1) {
              hw_Send_HCI_Disconnect(*(undefined2 *)(param_1 + (long)iVar8 * 2 + 9),0x13);
            }
          }
          else {
            DAT_0047eacc = '\0';
            patch_done = 1;
            DAT_0049644e = 0;
          }
        }
      }
      else {
        lVar9 = syscall(0xb2);
        iVar8 = fprintf(pFVar5,"[%s-E] %04d cmd:0x%x%s","GOC",(int)lVar9,
                        (uint)*(ushort *)(param_1 + 3),"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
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
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %scmd:0x%x",local_218,
                   tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :",
                   (uint)*(ushort *)(param_1 + 3));
          (*func_printf_file)(acStack_200);
        }
      }
    }
    else if (*param_1 == 5) {
      uVar3 = *(ushort *)(param_1 + 3);
      lVar9 = syscall(0xb2);
      iVar8 = fprintf(pFVar4,"[%s-D] %04d acl dis evt :0x%x%s","GOC",(int)lVar9,(uint)uVar3,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sacl dis evt :0x%x",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :",(uint)uVar3);
        (*func_printf_file)(acStack_200);
      }
      DAT_0047eacc = '\0';
      patch_done = 1;
      DAT_0049644e = 0;
    }
  }
  return;
}

