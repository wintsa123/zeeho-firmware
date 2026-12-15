// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_001a7d50
// address: 0x1a7d50
// body: available
// range: 0x1a7d50-0x1a936f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a8310 to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a881c to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001a7d50(int param_1)

{
  uint uVar1;
  FILE *pFVar2;
  FILE *param0;
  __suseconds_t _Var3;
  int iVar4;
  long lVar5;
  tm *ptVar6;
  long lVar7;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  param0 = _stderr;
  pFVar2 = _stdout;
  if (DAT_004cd8d8 == 1) {
    switch(param_1) {
    case 1:
      lVar5 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-D] %04d state_curious lemsgid_sync%s","GOC",(int)lVar5,"\n");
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
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sstate_curious lemsgid_sync",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
        (*func_printf_file)(acStack_200);
      }
      FUN_001a72cc(2);
      break;
    case 3:
      lVar5 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-D] %04d state_curious lemsgid_conf%s","GOC",(int)lVar5,"\n");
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
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sstate_curious lemsgid_conf",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
        (*func_printf_file)(acStack_200);
      }
      FUN_001a72cc(4);
      break;
    case 4:
      lVar5 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-D] %04d state_curious lemsgid_conf_resp%s","GOC",(int)lVar5,"\n");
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
        _Var3 = tStack_228.tv_usec;
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sstate_curious lemsgid_conf_resp",local_218,
                 _Var3 / 1000,(int)lVar5,(int)lVar7,"goc  :");
        (*func_printf_file)(acStack_200);
      }
      pFVar2 = _stdout;
      lVar5 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-D] %04d -->hand over%s","GOC",(int)lVar5,"\n");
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
        _Var3 = tStack_228.tv_usec;
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s-->hand over",local_218,_Var3 / 1000,
                 (int)lVar5,(int)lVar7,"goc  :");
        (*func_printf_file)(acStack_200);
      }
      CsrAbcspEvent(4);
      DAT_004cd8cc = 0;
      CsrAbcspCancelTconfTimer();
      DAT_004cd8d8 = 2;
      iVar4 = driver_get_module();
      pFVar2 = _stdout;
      if (iVar4 == 0x820b) {
LAB_001a8f74:
        iVar4 = 3;
        goto LAB_001a8fc0;
      }
      if (iVar4 < 0x820c) {
        if (iVar4 == 0x80f1) goto LAB_001a8f84;
        if (iVar4 < 0x80f2) {
          if (0x800a < iVar4) {
            if (iVar4 == 0x800f) goto LAB_001a8fbc;
            if (iVar4 < 0x8010) {
              if (0x800b < iVar4) goto LAB_001a8f4c;
            }
            else if (iVar4 == 0x8010) goto LAB_001a8f4c;
            goto LAB_001a8fb4;
          }
          if (0x8008 < iVar4) {
            iVar4 = 4;
            goto LAB_001a8fc0;
          }
          if (iVar4 < 0x8003) {
            if (0x8000 < iVar4) {
LAB_001a8f4c:
              iVar4 = 1;
              goto LAB_001a8fc0;
            }
            if (iVar4 == 0x8000) goto LAB_001a8f74;
          }
          else if (0x8006 < iVar4) goto LAB_001a8f4c;
          goto LAB_001a8fb4;
        }
        if (iVar4 == 0x8203) goto LAB_001a8f54;
        if (iVar4 < 0x8204) {
          if (iVar4 == 0x8103) {
            iVar4 = 8;
          }
          else {
            if (0x8103 < iVar4) {
              if (iVar4 == 0x8201) goto LAB_001a8f6c;
              if (iVar4 == 0x8202) goto LAB_001a8f5c;
              goto LAB_001a8fb4;
            }
            if (iVar4 == 0x8101) {
              iVar4 = 6;
            }
            else {
              if (iVar4 != 0x8102) goto LAB_001a8fb4;
              iVar4 = 7;
            }
          }
        }
        else if (iVar4 < 0x8208) {
          if ((iVar4 < 0x8206) && (iVar4 != 0x8204)) {
            if (iVar4 == 0x8205) goto LAB_001a8f6c;
            goto LAB_001a8fb4;
          }
LAB_001a8f5c:
          iVar4 = 2;
        }
        else {
          if (iVar4 != 0x8208) {
            if (iVar4 == 0x820a) goto LAB_001a8f54;
            goto LAB_001a8fb4;
          }
LAB_001a8f6c:
          iVar4 = 2;
        }
      }
      else if (iVar4 == 0x8702) {
LAB_001a8f54:
        iVar4 = 3;
      }
      else if (iVar4 < 0x8703) {
        if (iVar4 < 0x8413) {
          if (iVar4 < 0x8410) {
            if (iVar4 == 0x820d) goto LAB_001a8fbc;
            if (iVar4 < 0x820d) goto LAB_001a8f5c;
            uVar1 = iVar4 - 0x8301;
joined_r0x001a8e88:
            if (2 < uVar1) {
LAB_001a8fb4:
              iVar4 = -1;
              goto LAB_001a8fc0;
            }
          }
        }
        else if (iVar4 != 0x8418) {
          if (0x8418 < iVar4) {
            if (iVar4 != 0x8601) {
              if (iVar4 == 0x8701) goto LAB_001a8f84;
              if (iVar4 != 0x8501) goto LAB_001a8fb4;
            }
            goto LAB_001a8fbc;
          }
          uVar1 = iVar4 - 0x8414;
          goto joined_r0x001a8e88;
        }
LAB_001a8f84:
        iVar4 = 6;
      }
      else if (iVar4 < 0x8a03) {
        if (iVar4 < 0x8a01) {
          if (iVar4 == 0x8704) goto LAB_001a8f54;
          if (iVar4 < 0x8704) goto LAB_001a8f84;
          if (iVar4 != 0x8801) {
            if (iVar4 != 0x8901) goto LAB_001a8fb4;
            goto LAB_001a8fbc;
          }
          iVar4 = 6;
        }
        else {
          iVar4 = 6;
        }
      }
      else if (iVar4 < 0x8c04) {
        if (iVar4 < 0x8c01) {
          if (iVar4 == 0x8b01) goto LAB_001a8f5c;
          goto LAB_001a8fb4;
        }
LAB_001a8fbc:
        iVar4 = 5;
      }
      else {
        if (iVar4 != 0x8d02) {
          if ((iVar4 == 0x8e01) || (iVar4 == 0x8d01)) goto LAB_001a8fbc;
          goto LAB_001a8fb4;
        }
        iVar4 = 8;
      }
LAB_001a8fc0:
      if (iVar4 == 2) {
        lVar5 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-D] %04d h5 patch%s","GOC",(int)lVar5,"\n");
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
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sh5 patch",local_218,
                   tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
          (*func_printf_file)(acStack_200);
        }
        driver_on_bcsp_le_done();
        download_patch();
      }
      else {
        patch_done = 1;
      }
      break;
    case 6:
      lVar5 = syscall(0xb2);
      iVar4 = fprintf(param0,"[%s-E] %04d state_curious lemsgid_tconf_timeout%s","GOC",(int)lVar5,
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
        _Var3 = tStack_228.tv_usec;
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sstate_curious lemsgid_tconf_timeout",
                 local_218,_Var3 / 1000,(int)lVar5,(int)lVar7,"goc  :");
        (*func_printf_file)(acStack_200);
      }
      pFVar2 = _stderr;
      if (5 < DAT_004b9bec) {
        lVar5 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-E] %04d _local_h5_tconf_timeout_times : %d,exit%s","GOC",
                        (int)lVar5,DAT_004b9bec,"\n");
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
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s_local_h5_tconf_timeout_times : %d,exit",
                   local_218,tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",DAT_004b9bec);
          (*func_printf_file)(acStack_200);
        }
        usleep(200000);
                    /* WARNING: Subroutine does not return */
        exit(1);
      }
      DAT_004b9bec = DAT_004b9bec + 1;
      FUN_001a72cc(3);
      CsrAbcspStartTconfTimer();
    }
    return;
  }
  if (DAT_004cd8d8 != 0) {
    if (DAT_004cd8d8 != 2) {
      return;
    }
    if (param_1 == 1) {
      lVar5 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-D] %04d ABCSP_EVT_LE_SYNC_LOST%s","GOC",(int)lVar5,"\n");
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
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sABCSP_EVT_LE_SYNC_LOST",local_218,
                 tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
        (*func_printf_file)(acStack_200);
      }
      CsrAbcspEvent(5);
      CsrAbcspBcspLeInit();
      return;
    }
    if (param_1 != 3) {
      return;
    }
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-D] %04d state_garrulous lemsgid_conf%s","GOC",(int)lVar5,"\n");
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
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sstate_garrulous lemsgid_conf",local_218,
               tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    FUN_001a72cc(4);
    return;
  }
  if (param_1 == 2) {
    CsrAbcspEvent(3);
    pFVar2 = _stdout;
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-D] %04d lemsgid_sync_resp%s","GOC",(int)lVar5,"\n");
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
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %slemsgid_sync_resp",local_218,
               tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    FUN_001a72cc(3);
    CsrAbcspCancelTshyTimer();
    CsrAbcspStartTconfTimer();
    DAT_004cd8d8 = 1;
    return;
  }
  if (param_1 != 5) {
    if (param_1 != 1) {
      return;
    }
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-D] %04d lemsgid_sync%s","GOC",(int)lVar5,"\n");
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
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %slemsgid_sync",local_218,
               tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    DAT_004cd8d4 = 0;
    FUN_001a72cc(2);
    return;
  }
  lVar5 = syscall(0xb2);
  iVar4 = fprintf(param0,"[%s-E] %04d lemsgid_tshy_timeout%s","GOC",(int)lVar5,"\n");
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
    _Var3 = tStack_228.tv_usec;
    lVar5 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %slemsgid_tshy_timeout",local_218,_Var3 / 1000,
             (int)lVar5,(int)lVar7,"goc  :");
    (*func_printf_file)(acStack_200);
  }
  iVar4 = driver_get_module();
  if (iVar4 == 0x820b) {
LAB_001a8158:
    iVar4 = 3;
    goto LAB_001a81a4;
  }
  if (iVar4 < 0x820c) {
    if (iVar4 == 0x80f1) goto LAB_001a8168;
    if (0x80f1 < iVar4) {
      if (iVar4 == 0x8203) goto LAB_001a8138;
      if (iVar4 < 0x8204) {
        if (iVar4 == 0x8103) {
          iVar4 = 8;
          goto LAB_001a81a4;
        }
        if (iVar4 < 0x8104) {
          if (iVar4 == 0x8101) {
            iVar4 = 6;
            goto LAB_001a81a4;
          }
          if (iVar4 == 0x8102) {
            iVar4 = 7;
            goto LAB_001a81a4;
          }
        }
        else {
          if (iVar4 == 0x8201) goto LAB_001a8150;
          if (iVar4 == 0x8202) goto LAB_001a8140;
        }
      }
      else if (iVar4 < 0x8208) {
        if ((0x8205 < iVar4) || (iVar4 == 0x8204)) {
LAB_001a8140:
          iVar4 = 2;
          goto LAB_001a81a4;
        }
        if (iVar4 == 0x8205) goto LAB_001a8150;
      }
      else {
        if (iVar4 == 0x8208) {
LAB_001a8150:
          iVar4 = 2;
          goto LAB_001a81a4;
        }
        if (iVar4 == 0x820a) goto LAB_001a8138;
      }
      goto LAB_001a8198;
    }
    if (0x800a < iVar4) {
      if (iVar4 == 0x800f) goto LAB_001a81a0;
      if (iVar4 < 0x8010) {
        if (0x800b < iVar4) goto LAB_001a8130;
      }
      else if (iVar4 == 0x8010) goto LAB_001a8130;
      goto LAB_001a8198;
    }
    if (0x8008 < iVar4) {
      iVar4 = 4;
      goto LAB_001a81a4;
    }
    if (iVar4 < 0x8003) {
      if (0x8000 < iVar4) {
LAB_001a8130:
        iVar4 = 1;
        goto LAB_001a81a4;
      }
      if (iVar4 == 0x8000) goto LAB_001a8158;
    }
    else if (0x8006 < iVar4) goto LAB_001a8130;
LAB_001a8198:
    iVar4 = -1;
  }
  else {
    if (iVar4 != 0x8702) {
      if (iVar4 < 0x8703) {
        if (iVar4 < 0x8413) {
          if (iVar4 < 0x8410) {
            if (iVar4 == 0x820d) goto LAB_001a81a0;
            if (iVar4 < 0x820d) goto LAB_001a8140;
            uVar1 = iVar4 - 0x8301;
joined_r0x001a806c:
            if (2 < uVar1) goto LAB_001a8198;
          }
        }
        else if (iVar4 != 0x8418) {
          if (0x8418 < iVar4) {
            if (iVar4 != 0x8601) {
              if (iVar4 == 0x8701) goto LAB_001a8168;
              if (iVar4 != 0x8501) goto LAB_001a8198;
            }
            goto LAB_001a81a0;
          }
          uVar1 = iVar4 - 0x8414;
          goto joined_r0x001a806c;
        }
LAB_001a8168:
        iVar4 = 6;
        goto LAB_001a81a4;
      }
      if (0x8a02 < iVar4) {
        if (iVar4 < 0x8c04) {
          if (0x8c00 < iVar4) {
LAB_001a81a0:
            iVar4 = 5;
            goto LAB_001a81a4;
          }
          if (iVar4 == 0x8b01) goto LAB_001a8140;
        }
        else {
          if (iVar4 == 0x8d02) {
            iVar4 = 8;
            goto LAB_001a81a4;
          }
          if ((iVar4 == 0x8e01) || (iVar4 == 0x8d01)) goto LAB_001a81a0;
        }
        goto LAB_001a8198;
      }
      if (0x8a00 < iVar4) {
        iVar4 = 6;
        goto LAB_001a81a4;
      }
      if (iVar4 != 0x8704) {
        if (iVar4 < 0x8704) goto LAB_001a8168;
        if (iVar4 == 0x8801) {
          iVar4 = 6;
          goto LAB_001a81a4;
        }
        if (iVar4 != 0x8901) goto LAB_001a8198;
        goto LAB_001a81a0;
      }
    }
LAB_001a8138:
    iVar4 = 3;
  }
LAB_001a81a4:
  if (iVar4 == 2) {
    CsrTransportBcspRestart();
  }
  if (DAT_004cd8d4 == '\0') {
    FUN_001a72cc(1);
  }
  CsrAbcspStartTshyTimer(250000);
  pFVar2 = _stderr;
  if (DAT_004b9be8 < 6) {
    DAT_004b9be8 = DAT_004b9be8 + 1;
    return;
  }
  lVar5 = syscall(0xb2);
  iVar4 = fprintf(pFVar2,"[%s-E] %04d _local_h5_shy_timeout_times : %d,exit%s","GOC",(int)lVar5,
                  DAT_004b9be8,"\n");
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
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s_local_h5_shy_timeout_times : %d,exit",local_218,
             tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",DAT_004b9be8);
    (*func_printf_file)(acStack_200);
  }
  usleep(200000);
                    /* WARNING: Subroutine does not return */
  exit(1);
}

