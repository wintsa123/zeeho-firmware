// 功能：处理 HciEvtQcom 事件。
// rea decompile_all
// name: onHciEvtQcom
// address: 0x1e2074
// body: available
// range: 0x1e2074-0x1e493f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e491c to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void onHciEvtQcom(byte *param_1)

{
  FILE *pFVar1;
  FILE *param0;
  __suseconds_t _Var2;
  char cVar3;
  int iVar4;
  long lVar5;
  tm *ptVar6;
  long lVar7;
  size_t sVar8;
  char local_238 [16];
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  param0 = _stderr;
  pFVar1 = _stdout;
  if ((DAT_004b9d11 == '\0') || (patch_done != 0)) {
    return;
  }
  if (DAT_0047f438 == -6) {
    lVar5 = syscall(0xb2);
    param_1 = param_1 + 6;
    iVar4 = fprintf(param0,"[%s-E] %04d Read local dev:%s%s","gocserial",(int)lVar5,(char *)param_1,
                    "\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sRead local dev:%s",local_218,
               tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",(char *)param_1);
      (*func_printf_file)(acStack_200);
    }
    rechange_firmware_qcom(param_1);
    DAT_0047f438 = -1;
    FUN_001e0d10();
  }
  else if (DAT_0047f438 == -3) {
    if (*param_1 == 0xe) {
      if (param_1[5] == 0) {
        if (*(short *)(param_1 + 3) == 0xc03) {
          lVar5 = syscall(0xb2);
          iVar4 = fprintf(param0,"[%s-E] %04d lmp_ver:%d lmp_subversion:%x\n%s","gocserial",
                          (int)lVar5,(uint)param_1[9],(uint)*(ushort *)(param_1 + 0xc),"");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %slmp_ver:%d lmp_subversion:%x\n",local_218
                     ,tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",(uint)param_1[9],
                     (uint)*(ushort *)(param_1 + 0xc));
            (*func_printf_file)(acStack_200);
          }
          DAT_0047f438 = -4;
          FUN_001e0d10();
        }
        else {
          lVar5 = syscall(0xb2);
          iVar4 = fprintf(param0,"[%s-E] %04d patch error:wait for %04x,received:%04x\n%s",
                          "gocserial",(int)lVar5,0xc03,(uint)*(ushort *)(param_1 + 3),"");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
            snprintf(acStack_200,0x1ff,
                     "%s.%ld %04d %04d %spatch error:wait for %04x,received:%04x\n",local_218,
                     tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",0xc03,
                     (uint)*(ushort *)(param_1 + 3));
            (*func_printf_file)(acStack_200);
          }
        }
      }
      else {
        lVar5 = syscall(0xb2);
        iVar4 = fprintf(param0,"[%s-E] %04d patch error,received status:%02x,cmd=%04x\n%s",
                        "gocserial",(int)lVar5,(uint)param_1[5],(uint)*(ushort *)(param_1 + 3),"");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
          snprintf(acStack_200,0x1ff,
                   "%s.%ld %04d %04d %spatch error,received status:%02x,cmd=%04x\n",local_218,
                   tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",(uint)param_1[5],
                   (uint)*(ushort *)(param_1 + 3));
          (*func_printf_file)(acStack_200);
        }
        FUN_001e0d10();
      }
    }
    else {
      lVar5 = syscall(0xb2);
      iVar4 = fprintf(param0,"[%s-E] %04d patch:error event:%x\n%s","gocserial",(int)lVar5,
                      (uint)*param_1,"");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spatch:error event:%x\n",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",(uint)*param_1);
        (*func_printf_file)(acStack_200);
      }
    }
  }
  else if (DAT_0047f438 == -1) {
    if (*param_1 == 0xe) {
      if (param_1[5] == 0) {
        if (*(short *)(param_1 + 3) == 0x1001) {
          lVar5 = syscall(0xb2);
          iVar4 = fprintf(param0,"[%s-E] %04d lmp_ver:%d lmp_subversion:%x\n%s","gocserial",
                          (int)lVar5,(uint)param_1[9],(uint)*(ushort *)(param_1 + 0xc),"");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %slmp_ver:%d lmp_subversion:%x\n",local_218
                     ,tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",(uint)param_1[9],
                     (uint)*(ushort *)(param_1 + 0xc));
            (*func_printf_file)(acStack_200);
          }
          DAT_0047f438 = -2;
          FUN_001e0d10();
        }
        else {
          lVar5 = syscall(0xb2);
          iVar4 = fprintf(param0,"[%s-E] %04d patch error:wait for %04x,received:%04x\n%s",
                          "gocserial",(int)lVar5,0x1001,(uint)*(ushort *)(param_1 + 3),"");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
            snprintf(acStack_200,0x1ff,
                     "%s.%ld %04d %04d %spatch error:wait for %04x,received:%04x\n",local_218,
                     tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",0x1001,
                     (uint)*(ushort *)(param_1 + 3));
            (*func_printf_file)(acStack_200);
          }
        }
      }
      else {
        lVar5 = syscall(0xb2);
        iVar4 = fprintf(param0,"[%s-E] %04d patch error,received status:%02x,cmd=%04x\n%s",
                        "gocserial",(int)lVar5,(uint)param_1[5],(uint)*(ushort *)(param_1 + 3),"");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
          snprintf(acStack_200,0x1ff,
                   "%s.%ld %04d %04d %spatch error,received status:%02x,cmd=%04x\n",local_218,
                   tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",(uint)param_1[5],
                   (uint)*(ushort *)(param_1 + 3));
          (*func_printf_file)(acStack_200);
        }
        FUN_001e0d10();
      }
    }
    else {
      lVar5 = syscall(0xb2);
      iVar4 = fprintf(param0,"[%s-E] %04d patch:error event:%x\n%s","gocserial",(int)lVar5,
                      (uint)*param_1,"");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spatch:error event:%x\n",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",(uint)*param_1);
        (*func_printf_file)(acStack_200);
      }
    }
  }
  else if (DAT_0047f438 == -2) {
    if (*param_1 == 0xff) {
      if (param_1[2] == 0) {
        if (param_1[3] == 4) {
          switch(param_1[4]) {
          case 0:
            break;
          case 1:
            lVar5 = syscall(0xb2);
            iVar4 = fprintf(param0,
                            "[%s-E] %04d Invalid patch length passed for EDL PATCH SET REQ cmd\n%s",
                            "gocserial",(int)lVar5,"");
            iVar4 = driver_get_log_level(iVar4);
            if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
              snprintf(acStack_200,0x1ff,
                       "%s.%ld %04d %04d %sInvalid patch length passed for EDL PATCH SET REQ cmd\n",
                       local_218,tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
              (*func_printf_file)(acStack_200);
            }
            break;
          case 2:
            lVar5 = syscall(0xb2);
            iVar4 = fprintf(param0,
                            "[%s-E] %04d Invalid patch version passed for EDL PATCH SET REQ cmd\n%s"
                            ,"gocserial",(int)lVar5,"");
            iVar4 = driver_get_log_level(iVar4);
            if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
              snprintf(acStack_200,0x1ff,
                       "%s.%ld %04d %04d %sInvalid patch version passed for EDL PATCH SET REQ cmd\n"
                       ,local_218,tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
              (*func_printf_file)(acStack_200);
            }
            break;
          case 3:
            lVar5 = syscall(0xb2);
            iVar4 = fprintf(param0,"[%s-E] %04d CRC check of patch failed!!!\n%s","gocserial",
                            (int)lVar5,"");
            iVar4 = driver_get_log_level(iVar4);
            if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sCRC check of patch failed!!!\n",
                       local_218,tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
              (*func_printf_file)(acStack_200);
            }
            break;
          case 4:
            lVar5 = syscall(0xb2);
            iVar4 = fprintf(param0,"[%s-E] %04d Invalid patch data!!!\n%s","gocserial",(int)lVar5,""
                           );
            iVar4 = driver_get_log_level(iVar4);
            if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sInvalid patch data!!!\n",local_218,
                       tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
              (*func_printf_file)(acStack_200);
            }
            break;
          default:
            lVar5 = syscall(0xb2);
            iVar4 = fprintf(param0,"[%s-E] %04d Undefined error (0x%x)\n%s","gocserial",(int)lVar5,
                            (uint)param_1[4],"");
            iVar4 = driver_get_log_level(iVar4);
            if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sUndefined error (0x%x)\n",local_218,
                       tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",(uint)param_1[4]);
              (*func_printf_file)(acStack_200);
            }
            break;
          case 0x10:
            lVar5 = syscall(0xb2);
            iVar4 = fprintf(param0,"[%s-E] %04d TLV Type Error !!!\n%s","gocserial",(int)lVar5,"");
            iVar4 = driver_get_log_level(iVar4);
            if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
              snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sTLV Type Error !!!\n",local_218,
                       tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
              (*func_printf_file)(acStack_200);
            }
          }
        }
        else {
          lVar5 = syscall(0xb2);
          iVar4 = fprintf(param0,"[%s-E] %04d patch error:wait res type:%x get:%x\n%s","gocserial",
                          (int)lVar5,4,(uint)param_1[3],"");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spatch error:wait res type:%x get:%x\n",
                     local_218,tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",4,
                     (uint)param_1[3]);
            (*func_printf_file)(acStack_200);
          }
        }
      }
      else {
        lVar5 = syscall(0xb2);
        iVar4 = fprintf(param0,"[%s-E] %04d patch error:wait vendor:%02X,received:%2X\n%s",
                        "gocserial",(int)lVar5,0,(uint)param_1[2],"");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
          snprintf(acStack_200,0x1ff,
                   "%s.%ld %04d %04d %spatch error:wait vendor:%02X,received:%2X\n",local_218,
                   tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",0,(uint)param_1[2]);
          (*func_printf_file)(acStack_200);
        }
      }
    }
    else if (*param_1 == 0xe) {
      if (param_1[5] == 0) {
        if (*(short *)(param_1 + 3) == 0) {
          lVar5 = syscall(0xb2);
          iVar4 = driver_get_baudrate();
          iVar4 = fprintf(pFVar1,"[%s-D] %04d set baudrate to %d succeed%s","gocserial",(int)lVar5,
                          iVar4,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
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
            iVar4 = driver_get_baudrate();
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sset baudrate to %d succeed",local_218,
                     tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",iVar4);
            (*func_printf_file)(acStack_200);
          }
          DAT_0047f438 = 0;
          FUN_001e0d10();
        }
        else {
          lVar5 = syscall(0xb2);
          iVar4 = fprintf(param0,"[%s-E] %04d patch error:set dld wait for %04x,received:%04x\n%s",
                          "gocserial",(int)lVar5,0,(uint)*(ushort *)(param_1 + 3),"");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
            snprintf(acStack_200,0x1ff,
                     "%s.%ld %04d %04d %spatch error:set dld wait for %04x,received:%04x\n",
                     local_218,tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",0,
                     (uint)*(ushort *)(param_1 + 3));
            (*func_printf_file)(acStack_200);
          }
        }
      }
      else {
        lVar5 = syscall(0xb2);
        iVar4 = fprintf(param0,"[%s-E] %04d patch error:dld,cmp status:0x%X\n%s","gocserial",
                        (int)lVar5,(uint)param_1[5],"");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spatch error:dld,cmp status:0x%X\n",
                   local_218,tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",
                   (uint)param_1[5]);
          (*func_printf_file)(acStack_200);
        }
      }
    }
    else {
      lVar5 = syscall(0xb2);
      iVar4 = fprintf(param0,"[%s-E] %04d patch error:set baudrate received:%04x\n%s","gocserial",
                      (int)lVar5,(uint)*param_1,"");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spatch error:set baudrate received:%04x\n",
                 local_218,tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",(uint)*param_1);
        (*func_printf_file)(acStack_200);
      }
    }
  }
  else if (DAT_0047f438 == -4) {
    if (*param_1 == 0xe) {
      if (param_1[5] == 0) {
        if (*(short *)(param_1 + 3) == 0x1001) {
          if (DAT_004b9cf8 != 0) {
            (**(code **)(g_profile_func + 0xf0))(DAT_004b9cf8,0,0);
            DAT_004b9cf8 = 0;
          }
          pFVar1 = _stdout;
          lVar5 = syscall(0xb2);
          iVar4 = fprintf(pFVar1,"[%s-D] %04d patch done:lmp version=%04x%s","gocserial",(int)lVar5,
                          (uint)*(ushort *)(param_1 + 0xc),"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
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
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spatch done:lmp version=%04x",local_218,
                     tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",
                     (uint)*(ushort *)(param_1 + 0xc));
            (*func_printf_file)(acStack_200);
          }
          DAT_0047f438 = -5;
          FUN_001e0d10();
        }
        else {
          lVar5 = syscall(0xb2);
          iVar4 = fprintf(param0,"[%s-E] %04d patch error:wait for %04x,received:%04x\n%s",
                          "gocserial",(int)lVar5,0x1001,(uint)*(ushort *)(param_1 + 3),"");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
            snprintf(acStack_200,0x1ff,
                     "%s.%ld %04d %04d %spatch error:wait for %04x,received:%04x\n",local_218,
                     tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",0x1001,
                     (uint)*(ushort *)(param_1 + 3));
            (*func_printf_file)(acStack_200);
          }
        }
      }
      else {
        lVar5 = syscall(0xb2);
        iVar4 = fprintf(param0,"[%s-E] %04d patch error,received status:%02x,cmd=%04x\n%s",
                        "gocserial",(int)lVar5,(uint)param_1[5],(uint)*(ushort *)(param_1 + 3),"");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
          snprintf(acStack_200,0x1ff,
                   "%s.%ld %04d %04d %spatch error,received status:%02x,cmd=%04x\n",local_218,
                   tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",(uint)param_1[5],
                   (uint)*(ushort *)(param_1 + 3));
          (*func_printf_file)(acStack_200);
        }
        FUN_001e0d10();
      }
    }
    else {
      lVar5 = syscall(0xb2);
      iVar4 = fprintf(param0,"[%s-E] %04d patch:error event:%x\n%s","gocserial",(int)lVar5,
                      (uint)*param_1,"");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spatch:error event:%x\n",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",(uint)*param_1);
        (*func_printf_file)(acStack_200);
      }
    }
  }
  else if (DAT_0047f438 == -5) {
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
    for (iVar4 = 0; pFVar1 = _stderr, iVar4 < 6; iVar4 = iVar4 + 1) {
      sVar8 = strlen(local_238);
      sprintf(local_238 + sVar8,"%02x",(ulong)param_1[(long)(5 - iVar4) + 6]);
    }
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar1,"[%s-E] %04d hci addr:%s%s","gocserial",(int)lVar5,local_238,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %shci addr:%s",local_218,_Var2 / 1000,(int)lVar5,
               (int)lVar7,"goc  :",local_238);
      (*func_printf_file)(acStack_200);
    }
    cVar3 = is_goodocom_dev(local_238,0);
    pFVar1 = _stderr;
    if (cVar3 == '\0') {
      lVar5 = syscall(0xb2);
      iVar4 = fprintf(pFVar1,"[%s-E] %04d into inter%s","gocserial",(int)lVar5,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sinto inter",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
        (*func_printf_file)(acStack_200);
      }
      Pwd_mcu_inter();
    }
    patch_done = 1;
    DAT_004b9d11 = '\0';
    if (DAT_004b9d00 != 0) {
      driver_CsrPmemFree();
    }
    DAT_004b9d00 = 0;
    DAT_004b9d08 = 0;
  }
  else {
    if (DAT_0047f438 < 0) {
      lVar5 = syscall(0xb2);
      iVar4 = fprintf(param0,"[%s-E] %04d patch error:cur_index=%d\n%s","gocserial",(int)lVar5,
                      DAT_0047f438,"");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spatch error:cur_index=%d\n",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",DAT_0047f438);
        (*func_printf_file)(acStack_200);
      }
                    /* WARNING: Subroutine does not return */
      exit(-4);
    }
    if (*param_1 == 0xff) {
      if (param_1[2] == 0) {
        if (param_1[4] != 0) {
          lVar5 = syscall(0xb2);
          iVar4 = fprintf(param0,"[%s-E] %04d dld error,status:%x\n%s","gocserial",(int)lVar5,
                          (uint)param_1[4],"");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sdld error,status:%x\n",local_218,
                     tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",(uint)param_1[4]);
            (*func_printf_file)(acStack_200);
          }
        }
      }
      else {
        lVar5 = syscall(0xb2);
        iVar4 = fprintf(param0,"[%s-E] %04d patch error:wait vendor:%02X,received:%2X\n%s",
                        "gocserial",(int)lVar5,0,(uint)param_1[2],"");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
          snprintf(acStack_200,0x1ff,
                   "%s.%ld %04d %04d %spatch error:wait vendor:%02X,received:%2X\n",local_218,
                   tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",0,(uint)param_1[2]);
          (*func_printf_file)(acStack_200);
        }
      }
    }
    else if (*param_1 == 0xe) {
      if (param_1[5] == 0) {
        if (*(short *)(param_1 + 3) == 0) {
          DAT_0047f438 = DAT_0047f438 + 1;
          FUN_001e0d10();
        }
        else {
          lVar5 = syscall(0xb2);
          iVar4 = fprintf(param0,
                          "[%s-E] %04d patch error:set baudrate wait for %04x,received:%04x\n%s",
                          "gocserial",(int)lVar5,0,(uint)*(ushort *)(param_1 + 3),"");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
            snprintf(acStack_200,0x1ff,
                     "%s.%ld %04d %04d %spatch error:set baudrate wait for %04x,received:%04x\n",
                     local_218,tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",0,
                     (uint)*(ushort *)(param_1 + 3));
            (*func_printf_file)(acStack_200);
          }
        }
      }
      else {
        lVar5 = syscall(0xb2);
        iVar4 = fprintf(param0,"[%s-E] %04d patch error:set baudrate,cmp status:0x%X\n%s",
                        "gocserial",(int)lVar5,(uint)param_1[5],"");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spatch error:set baudrate,cmp status:0x%X\n"
                   ,local_218,tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",
                   (uint)param_1[5]);
          (*func_printf_file)(acStack_200);
        }
      }
    }
    else {
      lVar5 = syscall(0xb2);
      iVar4 = fprintf(param0,"[%s-E] %04d patch error:dld received:%04x\n%s","gocserial",(int)lVar5,
                      (uint)*param_1,"");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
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
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spatch error:dld received:%04x\n",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",(uint)*param_1);
        (*func_printf_file)(acStack_200);
      }
    }
  }
  return;
}

