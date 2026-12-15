// 功能：功能未能确认；可见对 CsrH4Event、driver_get_module 的调用。
// rea decompile_all
// name: CsrH4RxMsgPut
// address: 0x1ceaa0
// body: available
// range: 0x1ceaa0-0x1cf00b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001cefb0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint CsrH4RxMsgPut(char *param_1,char param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  bool bVar3;
  FILE *param0;
  int iVar4;
  long lVar5;
  tm *__tp;
  long lVar6;
  timeval tStack_240;
  char local_230 [24];
  char acStack_218 [512];
  char *local_18;
  uint local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  param_3 = param_3 & 0xffff;
  if (param_2 == '\x03') {
    local_8 = 7;
    bVar3 = false;
    goto LAB_001cefc4;
  }
  if (param_2 != '\x04') {
    if (param_2 == '\x02') {
      local_8 = 6;
      bVar3 = false;
    }
    else {
      CsrH4Event(8);
      bVar3 = true;
    }
    goto LAB_001cefc4;
  }
  local_8 = 5;
  iVar4 = driver_get_module();
  if (iVar4 == 0x820b) {
LAB_001ced8c:
    iVar4 = 3;
    goto LAB_001cedd8;
  }
  if (iVar4 < 0x820c) {
    if (iVar4 == 0x80f1) goto LAB_001ced9c;
    if (iVar4 < 0x80f2) {
      if (0x800a < iVar4) {
        if (iVar4 == 0x800f) goto LAB_001cedd4;
        if (iVar4 < 0x8010) {
          if (0x800b < iVar4) goto LAB_001ced64;
        }
        else if (iVar4 == 0x8010) goto LAB_001ced64;
        goto LAB_001cedcc;
      }
      if (0x8008 < iVar4) {
        iVar4 = 4;
        goto LAB_001cedd8;
      }
      if (iVar4 < 0x8003) {
        if (0x8000 < iVar4) {
LAB_001ced64:
          iVar4 = 1;
          goto LAB_001cedd8;
        }
        if (iVar4 == 0x8000) goto LAB_001ced8c;
      }
      else if (0x8006 < iVar4) goto LAB_001ced64;
      goto LAB_001cedcc;
    }
    if (iVar4 == 0x8203) goto LAB_001ced6c;
    if (iVar4 < 0x8204) {
      if (iVar4 == 0x8103) {
        iVar4 = 8;
      }
      else {
        if (0x8103 < iVar4) {
          if (iVar4 == 0x8201) goto LAB_001ced84;
          if (iVar4 == 0x8202) goto LAB_001ced74;
          goto LAB_001cedcc;
        }
        if (iVar4 == 0x8101) {
          iVar4 = 6;
        }
        else {
          if (iVar4 != 0x8102) goto LAB_001cedcc;
          iVar4 = 7;
        }
      }
    }
    else if (iVar4 < 0x8208) {
      if ((iVar4 < 0x8206) && (iVar4 != 0x8204)) {
        if (iVar4 == 0x8205) goto LAB_001ced84;
        goto LAB_001cedcc;
      }
LAB_001ced74:
      iVar4 = 2;
    }
    else {
      if (iVar4 != 0x8208) {
        if (iVar4 == 0x820a) goto LAB_001ced6c;
        goto LAB_001cedcc;
      }
LAB_001ced84:
      iVar4 = 2;
    }
  }
  else if (iVar4 == 0x8702) {
LAB_001ced6c:
    iVar4 = 3;
  }
  else if (iVar4 < 0x8703) {
    if (iVar4 < 0x8413) {
      if (iVar4 < 0x8410) {
        if (iVar4 == 0x820d) goto LAB_001cedd4;
        if (iVar4 < 0x820d) goto LAB_001ced74;
        uVar2 = iVar4 - 0x8301;
joined_r0x001ceca0:
        if (2 < uVar2) {
LAB_001cedcc:
          iVar4 = -1;
          goto LAB_001cedd8;
        }
      }
    }
    else if (iVar4 != 0x8418) {
      if (0x8418 < iVar4) {
        if (iVar4 != 0x8601) {
          if (iVar4 == 0x8701) goto LAB_001ced9c;
          if (iVar4 != 0x8501) goto LAB_001cedcc;
        }
        goto LAB_001cedd4;
      }
      uVar2 = iVar4 - 0x8414;
      goto joined_r0x001ceca0;
    }
LAB_001ced9c:
    iVar4 = 6;
  }
  else if (iVar4 < 0x8a03) {
    if (iVar4 < 0x8a01) {
      if (iVar4 == 0x8704) goto LAB_001ced6c;
      if (iVar4 < 0x8704) goto LAB_001ced9c;
      if (iVar4 != 0x8801) {
        if (iVar4 != 0x8901) goto LAB_001cedcc;
        goto LAB_001cedd4;
      }
      iVar4 = 6;
    }
    else {
      iVar4 = 6;
    }
  }
  else if (iVar4 < 0x8c04) {
    if (iVar4 < 0x8c01) {
      if (iVar4 == 0x8b01) goto LAB_001ced74;
      goto LAB_001cedcc;
    }
LAB_001cedd4:
    iVar4 = 5;
  }
  else {
    if (iVar4 != 0x8d02) {
      if ((iVar4 == 0x8e01) || (iVar4 == 0x8d01)) goto LAB_001cedd4;
      goto LAB_001cedcc;
    }
    iVar4 = 8;
  }
LAB_001cedd8:
  if (iVar4 == 6) {
    iVar4 = driver_get_module();
    param0 = _stderr;
    if (iVar4 == 0x8801) {
      if (*param_1 == -1) {
        cVar1 = param_1[2];
        if (cVar1 == -0x50) {
          driver_bt_vendor_send_ssp_cmd(param_1,param_3);
        }
        else if (cVar1 == -0x4f) {
          driver_bt_vendor_send_ssp_cmd(param_1,param_3);
        }
        else if (cVar1 == -0x4e) {
          driver_bt_vendor_send_ssp_cmd(param_1,param_3);
        }
        else if ((cVar1 == 'W') && (param_1[3] == -0x5b)) {
          lVar5 = syscall(0xb2);
          iVar4 = fprintf(param0,"[%s-E] %04d unisc HardWare reset%s","GOC",(int)lVar5,"\n");
          iVar4 = driver_get_log_level(iVar4);
          if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(acStack_218,0,0x200);
            local_230[0] = '\0';
            local_230[1] = '\0';
            local_230[2] = '\0';
            local_230[3] = '\0';
            local_230[4] = '\0';
            local_230[5] = '\0';
            local_230[6] = '\0';
            local_230[7] = '\0';
            local_230[8] = '\0';
            local_230[9] = '\0';
            local_230[10] = '\0';
            local_230[0xb] = '\0';
            local_230[0xc] = '\0';
            local_230[0xd] = '\0';
            local_230[0xe] = '\0';
            local_230[0xf] = '\0';
            local_230[0x10] = '\0';
            local_230[0x11] = '\0';
            local_230[0x12] = '\0';
            local_230[0x13] = '\0';
            gettimeofday(&tStack_240,(__timezone_ptr_t)0x0);
            __tp = localtime(&tStack_240.tv_sec);
            strftime(local_230,0x14,"%Y-%m-%d %T",__tp);
            lVar5 = syscall(0xb2);
            lVar6 = syscall(0xb2);
            snprintf(acStack_218,0x1ff,"%s.%ld %04d %04d %sunisc HardWare reset",local_230,
                     tStack_240.tv_usec / 1000,(int)lVar5,(int)lVar6,"goc  :");
            (*func_printf_file)(acStack_218);
          }
          driver_CsrPanic(0,0x14,"HardWare reset");
        }
        driver_CsrPmemFree(param_1);
        return param_3;
      }
      bVar3 = false;
    }
    else {
      bVar3 = false;
    }
  }
  else {
    bVar3 = false;
  }
LAB_001cefc4:
  if (!bVar3) {
    local_c = 0;
    local_18 = param_1;
    local_10 = param_3;
    driver_CsrTmBlueCoreTransportMsgRx(CsrBluecoreTransportH4,&local_18);
    driver_CsrPmemFree(local_18);
  }
  return param_3;
}

