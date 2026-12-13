// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: CsrAbcspStartTshyTimer
// address: 0x1ab7a4
// body: available
// range: 0x1ab7a4-0x1abc5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrAbcspStartTshyTimer(int param_1)

{
  uint uVar1;
  FILE *param0;
  int iVar2;
  long lVar3;
  tm *__tp;
  long lVar4;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  param0 = _stdout;
  lVar3 = syscall(0xb2);
  iVar2 = fprintf(param0,"[%s-D] %04d GocAbcspStartTshyTimer:%d%s","GOC",(int)lVar3,param_1,"\n");
  iVar2 = driver_get_log_level(iVar2);
  if ((1 < iVar2) && (func_printf_file != (code *)0x0)) {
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
    lVar3 = syscall(0xb2);
    lVar4 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sGocAbcspStartTshyTimer:%d",local_218,
             tStack_228.tv_usec / 1000,(int)lVar3,(int)lVar4,"goc  :",param_1);
    (*func_printf_file)(acStack_200);
  }
  CsrAbcspCancelTshyTimer();
  iVar2 = driver_get_module();
  if (iVar2 == 0x820b) {
LAB_001abb80:
    iVar2 = 3;
    goto LAB_001abbcc;
  }
  if (iVar2 < 0x820c) {
    if (iVar2 == 0x80f1) goto LAB_001abb90;
    if (0x80f1 < iVar2) {
      if (iVar2 == 0x8203) goto LAB_001abb60;
      if (iVar2 < 0x8204) {
        if (iVar2 == 0x8103) {
          iVar2 = 8;
          goto LAB_001abbcc;
        }
        if (iVar2 < 0x8104) {
          if (iVar2 == 0x8101) {
            iVar2 = 6;
            goto LAB_001abbcc;
          }
          if (iVar2 == 0x8102) {
            iVar2 = 7;
            goto LAB_001abbcc;
          }
        }
        else {
          if (iVar2 == 0x8201) goto LAB_001abb78;
          if (iVar2 == 0x8202) goto LAB_001abb68;
        }
      }
      else if (iVar2 < 0x8208) {
        if ((0x8205 < iVar2) || (iVar2 == 0x8204)) {
LAB_001abb68:
          iVar2 = 2;
          goto LAB_001abbcc;
        }
        if (iVar2 == 0x8205) goto LAB_001abb78;
      }
      else {
        if (iVar2 == 0x8208) {
LAB_001abb78:
          iVar2 = 2;
          goto LAB_001abbcc;
        }
        if (iVar2 == 0x820a) goto LAB_001abb60;
      }
      goto LAB_001abbc0;
    }
    if (0x800a < iVar2) {
      if (iVar2 == 0x800f) goto LAB_001abbc8;
      if (iVar2 < 0x8010) {
        if (0x800b < iVar2) goto LAB_001abb58;
      }
      else if (iVar2 == 0x8010) goto LAB_001abb58;
      goto LAB_001abbc0;
    }
    if (0x8008 < iVar2) {
      iVar2 = 4;
      goto LAB_001abbcc;
    }
    if (iVar2 < 0x8003) {
      if (0x8000 < iVar2) {
LAB_001abb58:
        iVar2 = 1;
        goto LAB_001abbcc;
      }
      if (iVar2 == 0x8000) goto LAB_001abb80;
    }
    else if (0x8006 < iVar2) goto LAB_001abb58;
LAB_001abbc0:
    iVar2 = -1;
  }
  else {
    if (iVar2 == 0x8702) {
LAB_001abb60:
      iVar2 = 3;
      goto LAB_001abbcc;
    }
    if (0x8702 < iVar2) {
      if (iVar2 < 0x8a03) {
        if (0x8a00 < iVar2) {
          iVar2 = 6;
          goto LAB_001abbcc;
        }
        if (iVar2 == 0x8704) goto LAB_001abb60;
        if (iVar2 < 0x8704) goto LAB_001abb90;
        if (iVar2 == 0x8801) {
          iVar2 = 6;
          goto LAB_001abbcc;
        }
        if (iVar2 != 0x8901) goto LAB_001abbc0;
      }
      else if (iVar2 < 0x8c04) {
        if (iVar2 < 0x8c01) {
          if (iVar2 == 0x8b01) goto LAB_001abb68;
          goto LAB_001abbc0;
        }
      }
      else {
        if (iVar2 == 0x8d02) {
          iVar2 = 8;
          goto LAB_001abbcc;
        }
        if ((iVar2 != 0x8e01) && (iVar2 != 0x8d01)) goto LAB_001abbc0;
      }
LAB_001abbc8:
      iVar2 = 5;
      goto LAB_001abbcc;
    }
    if (iVar2 < 0x8413) {
      if (iVar2 < 0x8410) {
        if (iVar2 == 0x820d) goto LAB_001abbc8;
        if (iVar2 < 0x820d) goto LAB_001abb68;
        uVar1 = iVar2 - 0x8301;
joined_r0x001aba94:
        if (2 < uVar1) goto LAB_001abbc0;
      }
    }
    else if (iVar2 != 0x8418) {
      if (0x8418 < iVar2) {
        if (iVar2 != 0x8601) {
          if (iVar2 == 0x8701) goto LAB_001abb90;
          if (iVar2 != 0x8501) goto LAB_001abbc0;
        }
        goto LAB_001abbc8;
      }
      uVar1 = iVar2 - 0x8414;
      goto joined_r0x001aba94;
    }
LAB_001abb90:
    iVar2 = 6;
  }
LAB_001abbcc:
  if (iVar2 == 2) {
    DAT_004b9c2c = (**(code **)(g_profile_func + 0xe8))(param_1,FUN_001ab5fc,0,0);
  }
  else {
    DAT_004b9c2c = (**(code **)(g_profile_func + 0xe8))(250000,FUN_001ab5fc,0,0);
  }
  return;
}

