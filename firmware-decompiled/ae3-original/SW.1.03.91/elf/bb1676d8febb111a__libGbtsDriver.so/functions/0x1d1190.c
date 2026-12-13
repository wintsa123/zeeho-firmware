// 功能：功能未能确认；可见对 driver_CsrQueueMsgTake、driver_get_time_ms 的调用。
// rea decompile_all
// name: FUN_001d1190
// address: 0x1d1190
// body: available
// range: 0x1d1190-0x1d16b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d1190(void)

{
  uint uVar1;
  FILE *param0;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  tm *__tp;
  long lVar6;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  if (DAT_004cd9cc != 0) {
    return;
  }
  if (DAT_004cd960 == 0) {
    if ((&DAT_004cd968)[(int)(uint)DAT_004cd9c2] == '\0') {
      DAT_004cd960 = driver_CsrQueueMsgTake(&DAT_004cd958);
    }
    else {
      DAT_004cd960 = (long)(int)(uint)DAT_004cd9c2 * 0x28 + 0x4cd970;
    }
  }
  if (DAT_004cd960 == 0) {
    return;
  }
  lVar4 = driver_get_time_ms();
  uVar2 = FUN_001d07b4(*(undefined1 *)(DAT_004cd960 + 0x20));
  iVar3 = driver_get_module();
  if (iVar3 == 0x820b) {
LAB_001d14e8:
    iVar3 = 3;
    goto LAB_001d1534;
  }
  if (iVar3 < 0x820c) {
    if (iVar3 == 0x80f1) goto LAB_001d14f8;
    if (0x80f1 < iVar3) {
      if (iVar3 == 0x8203) goto LAB_001d14c8;
      if (iVar3 < 0x8204) {
        if (iVar3 == 0x8103) {
          iVar3 = 8;
          goto LAB_001d1534;
        }
        if (iVar3 < 0x8104) {
          if (iVar3 == 0x8101) {
            iVar3 = 6;
            goto LAB_001d1534;
          }
          if (iVar3 == 0x8102) {
            iVar3 = 7;
            goto LAB_001d1534;
          }
        }
        else {
          if (iVar3 == 0x8201) goto LAB_001d14e0;
          if (iVar3 == 0x8202) goto LAB_001d14d0;
        }
      }
      else if (iVar3 < 0x8208) {
        if ((0x8205 < iVar3) || (iVar3 == 0x8204)) {
LAB_001d14d0:
          iVar3 = 2;
          goto LAB_001d1534;
        }
        if (iVar3 == 0x8205) goto LAB_001d14e0;
      }
      else {
        if (iVar3 == 0x8208) {
LAB_001d14e0:
          iVar3 = 2;
          goto LAB_001d1534;
        }
        if (iVar3 == 0x820a) goto LAB_001d14c8;
      }
      goto LAB_001d1528;
    }
    if (0x800a < iVar3) {
      if (iVar3 == 0x800f) goto LAB_001d1530;
      if (iVar3 < 0x8010) {
        if (0x800b < iVar3) goto LAB_001d14c0;
      }
      else if (iVar3 == 0x8010) goto LAB_001d14c0;
      goto LAB_001d1528;
    }
    if (0x8008 < iVar3) {
      iVar3 = 4;
      goto LAB_001d1534;
    }
    if (iVar3 < 0x8003) {
      if (0x8000 < iVar3) {
LAB_001d14c0:
        iVar3 = 1;
        goto LAB_001d1534;
      }
      if (iVar3 == 0x8000) goto LAB_001d14e8;
    }
    else if (0x8006 < iVar3) goto LAB_001d14c0;
LAB_001d1528:
    iVar3 = -1;
  }
  else {
    if (iVar3 != 0x8702) {
      if (iVar3 < 0x8703) {
        if (iVar3 < 0x8413) {
          if (iVar3 < 0x8410) {
            if (iVar3 == 0x820d) goto LAB_001d1530;
            if (iVar3 < 0x820d) goto LAB_001d14d0;
            uVar1 = iVar3 - 0x8301;
joined_r0x001d13fc:
            if (2 < uVar1) goto LAB_001d1528;
          }
        }
        else if (iVar3 != 0x8418) {
          if (0x8418 < iVar3) {
            if (iVar3 != 0x8601) {
              if (iVar3 == 0x8701) goto LAB_001d14f8;
              if (iVar3 != 0x8501) goto LAB_001d1528;
            }
            goto LAB_001d1530;
          }
          uVar1 = iVar3 - 0x8414;
          goto joined_r0x001d13fc;
        }
LAB_001d14f8:
        iVar3 = 6;
        goto LAB_001d1534;
      }
      if (0x8a02 < iVar3) {
        if (iVar3 < 0x8c04) {
          if (0x8c00 < iVar3) {
LAB_001d1530:
            iVar3 = 5;
            goto LAB_001d1534;
          }
          if (iVar3 == 0x8b01) goto LAB_001d14d0;
        }
        else {
          if (iVar3 == 0x8d02) {
            iVar3 = 8;
            goto LAB_001d1534;
          }
          if ((iVar3 == 0x8e01) || (iVar3 == 0x8d01)) goto LAB_001d1530;
        }
        goto LAB_001d1528;
      }
      if (0x8a00 < iVar3) {
        iVar3 = 6;
        goto LAB_001d1534;
      }
      if (iVar3 != 0x8704) {
        if (iVar3 < 0x8704) goto LAB_001d14f8;
        if (iVar3 == 0x8801) {
          iVar3 = 6;
          goto LAB_001d1534;
        }
        if (iVar3 != 0x8901) goto LAB_001d1528;
        goto LAB_001d1530;
      }
    }
LAB_001d14c8:
    iVar3 = 3;
  }
LAB_001d1534:
  if (iVar3 == 7) {
    FUN_001d09bc(&CsrH4Inst,uVar2,DAT_004cd960);
  }
  else {
    FUN_001d0ac4(&CsrH4Inst,uVar2,DAT_004cd960);
  }
  lVar5 = driver_get_time_ms();
  param0 = _stdout;
  lVar5 = lVar5 - lVar4;
  if (0x32 < lVar5) {
    lVar4 = syscall(0xb2);
    iVar3 = fprintf(param0,"[%s-D] %04d snd_use_time:%ld%s","GOC",(int)lVar4,lVar5,"\n");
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
      lVar4 = syscall(0xb2);
      lVar6 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %ssnd_use_time:%ld",local_218,
               tStack_228.tv_usec / 1000,(int)lVar4,(int)lVar6,"goc  :",lVar5);
      (*func_printf_file)(acStack_200);
    }
  }
  return;
}

