// 功能：功能未能确认；可见对 driver_CsrPmemAlloc、syscall 的调用。
// rea decompile_all
// name: FUN_0017d738
// address: 0x17d738
// body: available
// range: 0x17d738-0x17dbe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0017d738(int param_1)

{
  uint uVar1;
  FILE *param0;
  undefined1 uVar2;
  int iVar3;
  undefined2 *puVar4;
  long lVar5;
  tm *__tp;
  long lVar6;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  puVar4 = (undefined2 *)driver_CsrPmemAlloc(10);
  param0 = _stdout;
  lVar5 = syscall(0xb2);
  iVar3 = fprintf(param0,"[%s-D] %04d hw_config_set_controller_baud:%d%s","GOC",(int)lVar5,param_1,
                  "\n");
  iVar3 = driver_get_log_level(iVar3);
  if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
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
    __tp = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",__tp);
    lVar5 = syscall(0xb2);
    lVar6 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %shw_config_set_controller_baud:%d",local_218,
             tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar6,"goc  :",param_1);
    (*func_printf_file)(acStack_200);
  }
  *puVar4 = 0xfc71;
  *(undefined1 *)(puVar4 + 1) = 3;
  *(undefined1 *)((long)puVar4 + 3) = 10;
  *(undefined1 *)(puVar4 + 2) = 1;
  uVar2 = FUN_0017ae88(param_1);
  *(undefined1 *)((long)puVar4 + 5) = uVar2;
  DAT_00496440 = 0xfc71;
  iVar3 = driver_get_module();
  if (iVar3 == 0x820b) {
LAB_0017db54:
    iVar3 = 3;
    goto LAB_0017dba0;
  }
  if (iVar3 < 0x820c) {
    if (iVar3 == 0x80f1) goto LAB_0017db64;
    if (0x80f1 < iVar3) {
      if (iVar3 == 0x8203) goto LAB_0017db34;
      if (iVar3 < 0x8204) {
        if (iVar3 == 0x8103) {
          iVar3 = 8;
          goto LAB_0017dba0;
        }
        if (iVar3 < 0x8104) {
          if (iVar3 == 0x8101) {
            iVar3 = 6;
            goto LAB_0017dba0;
          }
          if (iVar3 == 0x8102) {
            iVar3 = 7;
            goto LAB_0017dba0;
          }
        }
        else {
          if (iVar3 == 0x8201) goto LAB_0017db4c;
          if (iVar3 == 0x8202) goto LAB_0017db3c;
        }
      }
      else if (iVar3 < 0x8208) {
        if ((0x8205 < iVar3) || (iVar3 == 0x8204)) {
LAB_0017db3c:
          iVar3 = 2;
          goto LAB_0017dba0;
        }
        if (iVar3 == 0x8205) goto LAB_0017db4c;
      }
      else {
        if (iVar3 == 0x8208) {
LAB_0017db4c:
          iVar3 = 2;
          goto LAB_0017dba0;
        }
        if (iVar3 == 0x820a) goto LAB_0017db34;
      }
      goto LAB_0017db94;
    }
    if (0x800a < iVar3) {
      if (iVar3 == 0x800f) goto LAB_0017db9c;
      if (iVar3 < 0x8010) {
        if (0x800b < iVar3) goto LAB_0017db2c;
      }
      else if (iVar3 == 0x8010) goto LAB_0017db2c;
      goto LAB_0017db94;
    }
    if (0x8008 < iVar3) {
      iVar3 = 4;
      goto LAB_0017dba0;
    }
    if (iVar3 < 0x8003) {
      if (0x8000 < iVar3) {
LAB_0017db2c:
        iVar3 = 1;
        goto LAB_0017dba0;
      }
      if (iVar3 == 0x8000) goto LAB_0017db54;
    }
    else if (0x8006 < iVar3) goto LAB_0017db2c;
LAB_0017db94:
    iVar3 = -1;
  }
  else {
    if (iVar3 == 0x8702) {
LAB_0017db34:
      iVar3 = 3;
      goto LAB_0017dba0;
    }
    if (0x8702 < iVar3) {
      if (iVar3 < 0x8a03) {
        if (0x8a00 < iVar3) {
          iVar3 = 6;
          goto LAB_0017dba0;
        }
        if (iVar3 == 0x8704) goto LAB_0017db34;
        if (iVar3 < 0x8704) goto LAB_0017db64;
        if (iVar3 == 0x8801) {
          iVar3 = 6;
          goto LAB_0017dba0;
        }
        if (iVar3 != 0x8901) goto LAB_0017db94;
      }
      else if (iVar3 < 0x8c04) {
        if (iVar3 < 0x8c01) {
          if (iVar3 == 0x8b01) goto LAB_0017db3c;
          goto LAB_0017db94;
        }
      }
      else {
        if (iVar3 == 0x8d02) {
          iVar3 = 8;
          goto LAB_0017dba0;
        }
        if ((iVar3 != 0x8e01) && (iVar3 != 0x8d01)) goto LAB_0017db94;
      }
LAB_0017db9c:
      iVar3 = 5;
      goto LAB_0017dba0;
    }
    if (iVar3 < 0x8413) {
      if (iVar3 < 0x8410) {
        if (iVar3 == 0x820d) goto LAB_0017db9c;
        if (iVar3 < 0x820d) goto LAB_0017db3c;
        uVar1 = iVar3 - 0x8301;
joined_r0x0017da68:
        if (2 < uVar1) goto LAB_0017db94;
      }
    }
    else if (iVar3 != 0x8418) {
      if (0x8418 < iVar3) {
        if (iVar3 != 0x8601) {
          if (iVar3 == 0x8701) goto LAB_0017db64;
          if (iVar3 != 0x8501) goto LAB_0017db94;
        }
        goto LAB_0017db9c;
      }
      uVar1 = iVar3 - 0x8414;
      goto joined_r0x0017da68;
    }
LAB_0017db64:
    iVar3 = 6;
  }
LAB_0017dba0:
  if (iVar3 == 2) {
    driver_CsrHciCommandReqSend(6,puVar4);
  }
  else {
    FUN_0017b738(puVar4,6);
  }
  return 1;
}

