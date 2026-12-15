// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_001cf268
// address: 0x1cf268
// body: available
// range: 0x1cf268-0x1cf90b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001cf268(void)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  long lVar4;
  tm *ptVar5;
  long lVar6;
  undefined8 uVar7;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  pFVar1 = _stderr;
  if (DAT_004cd9d3 == 3) {
    DAT_004cda00 = 3;
    if (DAT_004cd9e0 == 4) {
      FUN_001cf0b0(DAT_004cd9d6,3);
      return 1;
    }
    DAT_004cda00 = 3;
    DAT_004cda02 = 4 - DAT_004cd9e0;
    return 1;
  }
  if (DAT_004cd9d3 == 4) {
    DAT_004cda00 = 4;
    if (DAT_004cd9e0 == 3) {
      FUN_001cf0b0(DAT_004cd9d5,2);
      return 1;
    }
    DAT_004cda00 = 4;
    DAT_004cda02 = 3 - DAT_004cd9e0;
    return 1;
  }
  if (DAT_004cd9d3 == 2) {
    DAT_004cda00 = 2;
    if (DAT_004cd9e0 == 5) {
      FUN_001cf0b0(_DAT_004cd9d6,4);
      return 1;
    }
    DAT_004cda00 = 2;
    DAT_004cda02 = 5 - DAT_004cd9e0;
    return 1;
  }
  lVar4 = syscall(0xb2);
  iVar3 = fprintf(pFVar1,"[%s-E] %04d panic unknown packet type:0x%X,bytes:%d xx%s","GOC",(int)lVar4
                  ,(uint)DAT_004cd9d3,(uint)DAT_004cd9e0,"\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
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
    ptVar5 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar5);
    _Var2 = tStack_228.tv_usec;
    lVar4 = syscall(0xb2);
    lVar6 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spanic unknown packet type:0x%X,bytes:%d xx",
             local_218,_Var2 / 1000,(int)lVar4,(int)lVar6,"goc  :",(uint)DAT_004cd9d3,
             (uint)DAT_004cd9e0);
    (*func_printf_file)(acStack_200);
  }
  driver_print_uart_Rx();
  print_uart_reg();
  iVar3 = usleep(100000);
  iVar3 = driver_get_module(iVar3);
  if (iVar3 < 0x8413) {
    if (0x840f < iVar3) {
LAB_001cf70c:
      iVar3 = 5;
      goto LAB_001cf780;
    }
    if (iVar3 == 0x800f) {
LAB_001cf6ec:
      iVar3 = 2;
      goto LAB_001cf780;
    }
    if (iVar3 < 0x8010) {
      if (iVar3 < 0x800b) {
        if (0x8008 < iVar3) {
          iVar3 = 4;
          goto LAB_001cf780;
        }
        if (0x7fff < iVar3) {
          if (iVar3 < 0x8003) {
LAB_001cf6e4:
            iVar3 = 1;
            goto LAB_001cf780;
          }
          if (0x8006 < iVar3) goto LAB_001cf6ec;
        }
      }
      else {
        if (iVar3 == 0x800d) {
          iVar3 = 2;
          goto LAB_001cf780;
        }
        if (0x800d < iVar3) {
LAB_001cf704:
          iVar3 = 2;
          goto LAB_001cf780;
        }
        if (iVar3 == 0x800c) goto LAB_001cf6e4;
      }
    }
    else if (iVar3 < 0x8209) {
      if (0x8200 < iVar3) {
LAB_001cf77c:
        iVar3 = 3;
        goto LAB_001cf780;
      }
      if (iVar3 == 0x80f1) {
        iVar3 = 7;
        goto LAB_001cf780;
      }
      if (iVar3 == 0x8102) {
        iVar3 = 8;
        goto LAB_001cf780;
      }
      if (iVar3 == 0x8010) goto LAB_001cf704;
    }
    else if (0x8209 < iVar3) {
      if (iVar3 < 0x820e) goto LAB_001cf77c;
      if (iVar3 - 0x8301U < 3) {
        iVar3 = 6;
        goto LAB_001cf780;
      }
    }
  }
  else {
    if (iVar3 == 0x8801) {
      iVar3 = 0xb;
      goto LAB_001cf780;
    }
    if (iVar3 < 0x8802) {
      if (iVar3 == 0x8418) goto LAB_001cf70c;
      if (iVar3 < 0x8419) {
        if (0x8413 < iVar3) {
          if (iVar3 < 0x8416) {
            iVar3 = 5;
            goto LAB_001cf780;
          }
          if (iVar3 == 0x8416) goto LAB_001cf70c;
        }
      }
      else {
        if (iVar3 == 0x8601) {
          iVar3 = 9;
          goto LAB_001cf780;
        }
        if (iVar3 < 0x8602) {
          if (iVar3 == 0x8501) goto LAB_001cf6e4;
        }
        else if (iVar3 - 0x8701U < 4) {
          iVar3 = 10;
          goto LAB_001cf780;
        }
      }
    }
    else if (iVar3 < 0x8c04) {
      if (0x8c00 < iVar3) {
LAB_001cf764:
        iVar3 = 5;
        goto LAB_001cf780;
      }
      if (iVar3 < 0x8a03) {
        if (0x8a00 < iVar3) {
          iVar3 = 0xd;
          goto LAB_001cf780;
        }
        if (iVar3 == 0x8901) {
          iVar3 = 0xc;
          goto LAB_001cf780;
        }
      }
      else if (iVar3 == 0x8b01) {
        iVar3 = 0xe;
        goto LAB_001cf780;
      }
    }
    else if (0x8d00 < iVar3) {
      if (iVar3 < 0x8d03) goto LAB_001cf764;
      if (iVar3 == 0x8e01) {
        iVar3 = 0xf;
        goto LAB_001cf780;
      }
    }
  }
  iVar3 = 0;
LAB_001cf780:
  if ((iVar3 == 9) && (iVar3 = nxp_check_is_sync_cmd(), iVar3 == 0)) {
    nxp_reset_prop();
  }
  iVar3 = driver_watch_goodocom_value();
  pFVar1 = _stdout;
  if (iVar3 == 0) {
    lVar4 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d %s err%s","GOC",(int)lVar4,"h4LlHandlePayloadAllocation",
                    "\n");
    iVar3 = driver_get_log_level(iVar3);
    if (iVar3 < 2) {
      uVar7 = 1;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar7 = 1;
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
      ptVar5 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar5);
      lVar4 = syscall(0xb2);
      lVar6 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s%s err",local_218,tStack_228.tv_usec / 1000,
               (int)lVar4,(int)lVar6,"goc  :","h4LlHandlePayloadAllocation");
      (*func_printf_file)(acStack_200);
      uVar7 = 1;
    }
  }
  else {
    CsrH4Panic(0xd);
    uVar7 = 0;
  }
  return uVar7;
}

