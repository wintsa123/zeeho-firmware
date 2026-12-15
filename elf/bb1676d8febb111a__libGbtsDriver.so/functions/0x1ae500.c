// 功能：功能未能确认；可见对 CsrAbcspEvent、syscall 的调用。
// rea decompile_all
// name: CsrAbcspMsgSend
// address: 0x1ae500
// body: available
// range: 0x1ae500-0x1aef97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1aee50 to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 CsrAbcspMsgSend(undefined8 *param_1,byte param_2,uint param_3)

{
  undefined8 uVar1;
  uint uVar2;
  FILE *pFVar3;
  __suseconds_t _Var4;
  int iVar5;
  long lVar6;
  tm *ptVar7;
  long lVar8;
  ulong uVar9;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  if (DAT_004cd8cc != '\0') {
    CsrAbcspEvent(10);
    pFVar3 = _stderr;
    lVar6 = syscall(0xb2);
    iVar5 = fprintf(pFVar3,"[%s-E] %04d ABCSP_EVT_TX_CHOKE_DISCARD%s","GOC",(int)lVar6,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if (iVar5 < 1) {
      return 0;
    }
    if (func_printf_file == (code *)0x0) {
      return 0;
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
    ptVar7 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar7);
    lVar6 = syscall(0xb2);
    lVar8 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sABCSP_EVT_TX_CHOKE_DISCARD",local_218,
             tStack_228.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :");
    (*func_printf_file)(acStack_200);
    return 0;
  }
  iVar5 = driver_get_module();
  pFVar3 = _stderr;
  if (iVar5 == 0x820b) {
LAB_001ae8f8:
    iVar5 = 3;
    goto LAB_001ae944;
  }
  if (iVar5 < 0x820c) {
    if (iVar5 == 0x80f1) goto LAB_001ae908;
    if (0x80f1 < iVar5) {
      if (iVar5 == 0x8203) goto LAB_001ae8d8;
      if (iVar5 < 0x8204) {
        if (iVar5 == 0x8103) {
          iVar5 = 8;
          goto LAB_001ae944;
        }
        if (iVar5 < 0x8104) {
          if (iVar5 == 0x8101) {
            iVar5 = 6;
            goto LAB_001ae944;
          }
          if (iVar5 == 0x8102) {
            iVar5 = 7;
            goto LAB_001ae944;
          }
        }
        else {
          if (iVar5 == 0x8201) goto LAB_001ae8f0;
          if (iVar5 == 0x8202) goto LAB_001ae8e0;
        }
      }
      else if (iVar5 < 0x8208) {
        if ((0x8205 < iVar5) || (iVar5 == 0x8204)) {
LAB_001ae8e0:
          iVar5 = 2;
          goto LAB_001ae944;
        }
        if (iVar5 == 0x8205) goto LAB_001ae8f0;
      }
      else {
        if (iVar5 == 0x8208) {
LAB_001ae8f0:
          iVar5 = 2;
          goto LAB_001ae944;
        }
        if (iVar5 == 0x820a) goto LAB_001ae8d8;
      }
      goto LAB_001ae938;
    }
    if (0x800a < iVar5) {
      if (iVar5 == 0x800f) goto LAB_001ae940;
      if (iVar5 < 0x8010) {
        if (0x800b < iVar5) goto LAB_001ae8d0;
      }
      else if (iVar5 == 0x8010) goto LAB_001ae8d0;
      goto LAB_001ae938;
    }
    if (0x8008 < iVar5) {
      iVar5 = 4;
      goto LAB_001ae944;
    }
    if (iVar5 < 0x8003) {
      if (0x8000 < iVar5) {
LAB_001ae8d0:
        iVar5 = 1;
        goto LAB_001ae944;
      }
      if (iVar5 == 0x8000) goto LAB_001ae8f8;
    }
    else if (0x8006 < iVar5) goto LAB_001ae8d0;
LAB_001ae938:
    iVar5 = -1;
  }
  else {
    if (iVar5 != 0x8702) {
      if (iVar5 < 0x8703) {
        if (iVar5 < 0x8413) {
          if (iVar5 < 0x8410) {
            if (iVar5 == 0x820d) goto LAB_001ae940;
            if (iVar5 < 0x820d) goto LAB_001ae8e0;
            uVar2 = iVar5 - 0x8301;
joined_r0x001ae80c:
            if (2 < uVar2) goto LAB_001ae938;
          }
        }
        else if (iVar5 != 0x8418) {
          if (0x8418 < iVar5) {
            if (iVar5 != 0x8601) {
              if (iVar5 == 0x8701) goto LAB_001ae908;
              if (iVar5 != 0x8501) goto LAB_001ae938;
            }
            goto LAB_001ae940;
          }
          uVar2 = iVar5 - 0x8414;
          goto joined_r0x001ae80c;
        }
LAB_001ae908:
        iVar5 = 6;
        goto LAB_001ae944;
      }
      if (0x8a02 < iVar5) {
        if (iVar5 < 0x8c04) {
          if (0x8c00 < iVar5) {
LAB_001ae940:
            iVar5 = 5;
            goto LAB_001ae944;
          }
          if (iVar5 == 0x8b01) goto LAB_001ae8e0;
        }
        else {
          if (iVar5 == 0x8d02) {
            iVar5 = 8;
            goto LAB_001ae944;
          }
          if ((iVar5 == 0x8e01) || (iVar5 == 0x8d01)) goto LAB_001ae940;
        }
        goto LAB_001ae938;
      }
      if (0x8a00 < iVar5) {
        iVar5 = 6;
        goto LAB_001ae944;
      }
      if (iVar5 != 0x8704) {
        if (iVar5 < 0x8704) goto LAB_001ae908;
        if (iVar5 == 0x8801) {
          iVar5 = 6;
          goto LAB_001ae944;
        }
        if (iVar5 != 0x8901) goto LAB_001ae938;
        goto LAB_001ae940;
      }
    }
LAB_001ae8d8:
    iVar5 = 3;
  }
LAB_001ae944:
  if (iVar5 == 2) {
    if ((1 < param_3 || 0xf < param_2) || (param_1 == (undefined8 *)0x0)) {
      lVar6 = syscall(0xb2);
      iVar5 = fprintf(pFVar3,"[%s-E] %04d h5 tx data rel err%s","GOC",(int)lVar6,"\n");
      iVar5 = driver_get_log_level(iVar5);
      if (iVar5 < 1) {
        return 0;
      }
      if (func_printf_file == (code *)0x0) {
        return 0;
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
      ptVar7 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar7);
      lVar6 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sh5 tx data rel err",local_218,
               tStack_228.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :");
      (*func_printf_file)(acStack_200);
      return 0;
    }
  }
  else if ((1 < param_3 || param_2 < 2) || (0xf < param_2 || param_1 == (undefined8 *)0x0)) {
    lVar6 = syscall(0xb2);
    iVar5 = fprintf(pFVar3,"[%s-E] %04d tx data rel err%s","GOC",(int)lVar6,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if (iVar5 < 1) {
      return 0;
    }
    if (func_printf_file == (code *)0x0) {
      return 0;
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
    ptVar7 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar7);
    lVar6 = syscall(0xb2);
    lVar8 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %stx data rel err",local_218,
             tStack_228.tv_usec / 1000,(int)lVar6,(int)lVar8,"goc  :");
    (*func_printf_file)(acStack_200);
    return 0;
  }
  if (param_3 == 0) {
    if ((&DAT_004cc83c)[DAT_004cc890] != '\0') {
      CsrAbcspTxMsgDone(&DAT_004cc848 + (ulong)DAT_004cc890 * 0x28);
    }
    lVar6 = (ulong)DAT_004cc890 * 0x28;
    uVar1 = param_1[1];
    *(undefined8 *)(&DAT_004cc848 + lVar6) = *param_1;
    *(undefined8 *)(&DAT_004cc850 + lVar6) = uVar1;
    *(undefined8 *)(&DAT_004cc858 + lVar6) = param_1[2];
    uVar9 = (ulong)DAT_004cc890;
    (&DAT_004cc860)[uVar9 * 0x28] = param_2;
    (&DAT_004cc83c)[uVar9] = 1;
  }
  else {
    if (6 < (DAT_004cc830 - DAT_004cc834 & 7)) {
      CsrAbcspEvent(0xb);
      pFVar3 = _stderr;
      lVar6 = syscall(0xb2);
      iVar5 = fprintf(pFVar3,"[%s-E] %04d ABCSP_EVT_TX_WINDOW_FULL_DISCARD :%d%s","GOC",(int)lVar6,
                      DAT_004b9c34,"\n");
      iVar5 = driver_get_log_level(iVar5);
      if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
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
        ptVar7 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar7);
        _Var4 = tStack_228.tv_usec;
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sABCSP_EVT_TX_WINDOW_FULL_DISCARD :%d",
                 local_218,_Var4 / 1000,(int)lVar6,(int)lVar8,"goc  :",DAT_004b9c34);
        (*func_printf_file)(acStack_200);
      }
      pFVar3 = _stderr;
      DAT_004b9c34 = DAT_004b9c34 + 1;
      if (DAT_004b9c34 != 0x14) {
        return 0;
      }
      lVar6 = syscall(0xb2);
      iVar5 = fprintf(pFVar3,"[%s-E] %04d reset%s","GOC",(int)lVar6,"\n");
      iVar5 = driver_get_log_level(iVar5);
      if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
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
        ptVar7 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar7);
        lVar6 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sreset",local_218,tStack_228.tv_usec / 1000,
                 (int)lVar6,(int)lVar8,"goc  :");
        (*func_printf_file)(acStack_200);
      }
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    lVar6 = (ulong)DAT_004cc830 * 0x28;
    uVar1 = param_1[1];
    *(undefined8 *)(&DAT_004cc6f8 + lVar6) = *param_1;
    *(undefined8 *)(&DAT_004cc700 + lVar6) = uVar1;
    *(undefined8 *)(&DAT_004cc708 + lVar6) = param_1[2];
    (&DAT_004cc710)[(ulong)DAT_004cc830 * 0x28] = param_2;
    DAT_004cc830 = DAT_004cc830 + 1 & 7;
  }
  DAT_004b9c34 = 0;
  CsrAbcspReqPumpTxMsgs();
  return 1;
}

