// 功能：功能未能确认；可见对 driver_get_module、syscall 的调用。
// rea decompile_all
// name: FUN_001a9538
// address: 0x1a9538
// body: available
// range: 0x1a9538-0x1a9a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001a9538(byte param_1,byte param_2,int param_3,undefined8 param_4)

{
  FILE *param0;
  int iVar1;
  long lVar2;
  tm *__tp;
  long lVar3;
  uint uVar4;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  CsrAbcspRxMsgStruct = param_4;
  DAT_004cc6c0 = param_3;
  iVar1 = driver_get_module();
  param0 = _stdout;
  if (iVar1 == 0x820b) {
LAB_001a980c:
    iVar1 = 3;
    goto LAB_001a9858;
  }
  if (iVar1 < 0x820c) {
    if (iVar1 == 0x80f1) goto LAB_001a981c;
    if (0x80f1 < iVar1) {
      if (iVar1 == 0x8203) goto LAB_001a97ec;
      if (iVar1 < 0x8204) {
        if (iVar1 == 0x8103) {
          iVar1 = 8;
          goto LAB_001a9858;
        }
        if (iVar1 < 0x8104) {
          if (iVar1 == 0x8101) {
            iVar1 = 6;
            goto LAB_001a9858;
          }
          if (iVar1 == 0x8102) {
            iVar1 = 7;
            goto LAB_001a9858;
          }
        }
        else {
          if (iVar1 == 0x8201) goto LAB_001a9804;
          if (iVar1 == 0x8202) goto LAB_001a97f4;
        }
      }
      else if (iVar1 < 0x8208) {
        if ((0x8205 < iVar1) || (iVar1 == 0x8204)) {
LAB_001a97f4:
          iVar1 = 2;
          goto LAB_001a9858;
        }
        if (iVar1 == 0x8205) goto LAB_001a9804;
      }
      else {
        if (iVar1 == 0x8208) {
LAB_001a9804:
          iVar1 = 2;
          goto LAB_001a9858;
        }
        if (iVar1 == 0x820a) goto LAB_001a97ec;
      }
      goto LAB_001a984c;
    }
    if (0x800a < iVar1) {
      if (iVar1 == 0x800f) goto LAB_001a9854;
      if (iVar1 < 0x8010) {
        if (0x800b < iVar1) goto LAB_001a97e4;
      }
      else if (iVar1 == 0x8010) goto LAB_001a97e4;
      goto LAB_001a984c;
    }
    if (0x8008 < iVar1) {
      iVar1 = 4;
      goto LAB_001a9858;
    }
    if (iVar1 < 0x8003) {
      if (0x8000 < iVar1) {
LAB_001a97e4:
        iVar1 = 1;
        goto LAB_001a9858;
      }
      if (iVar1 == 0x8000) goto LAB_001a980c;
    }
    else if (0x8006 < iVar1) goto LAB_001a97e4;
LAB_001a984c:
    iVar1 = -1;
  }
  else {
    if (iVar1 == 0x8702) {
LAB_001a97ec:
      iVar1 = 3;
      goto LAB_001a9858;
    }
    if (0x8702 < iVar1) {
      if (iVar1 < 0x8a03) {
        if (0x8a00 < iVar1) {
          iVar1 = 6;
          goto LAB_001a9858;
        }
        if (iVar1 == 0x8704) goto LAB_001a97ec;
        if (iVar1 < 0x8704) goto LAB_001a981c;
        if (iVar1 == 0x8801) {
          iVar1 = 6;
          goto LAB_001a9858;
        }
        if (iVar1 != 0x8901) goto LAB_001a984c;
      }
      else if (iVar1 < 0x8c04) {
        if (iVar1 < 0x8c01) {
          if (iVar1 == 0x8b01) goto LAB_001a97f4;
          goto LAB_001a984c;
        }
      }
      else {
        if (iVar1 == 0x8d02) {
          iVar1 = 8;
          goto LAB_001a9858;
        }
        if ((iVar1 != 0x8e01) && (iVar1 != 0x8d01)) goto LAB_001a984c;
      }
LAB_001a9854:
      iVar1 = 5;
      goto LAB_001a9858;
    }
    if (iVar1 < 0x8413) {
      if (iVar1 < 0x8410) {
        if (iVar1 == 0x820d) goto LAB_001a9854;
        if (iVar1 < 0x820d) goto LAB_001a97f4;
        uVar4 = iVar1 - 0x8301;
joined_r0x001a9720:
        if (2 < uVar4) goto LAB_001a984c;
      }
    }
    else if (iVar1 != 0x8418) {
      if (0x8418 < iVar1) {
        if (iVar1 != 0x8601) {
          if (iVar1 == 0x8701) goto LAB_001a981c;
          if (iVar1 != 0x8501) goto LAB_001a984c;
        }
        goto LAB_001a9854;
      }
      uVar4 = iVar1 - 0x8414;
      goto joined_r0x001a9720;
    }
LAB_001a981c:
    iVar1 = 6;
  }
LAB_001a9858:
  if (iVar1 == 2) {
    if (param_1 == 3) {
      DAT_004cc6c8 = 7;
    }
    else {
      uVar4 = (uint)param_1;
      if (uVar4 == 4) {
        DAT_004cc6c8 = 5;
      }
      else if (uVar4 == 2) {
        DAT_004cc6c8 = 6;
      }
      else {
        lVar2 = syscall(0xb2);
        iVar1 = fprintf(param0,"[%s-D] %04d abcsp_rxmsg_put unkownchan:%d,rel:%d,len:%d%s","GOC",
                        (int)lVar2,uVar4,(uint)param_2,param_3,"\n");
        iVar1 = driver_get_log_level(iVar1);
        if ((1 < iVar1) && (func_printf_file != (code *)0x0)) {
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
          lVar2 = syscall(0xb2);
          lVar3 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,
                   "%s.%ld %04d %04d %sabcsp_rxmsg_put unkownchan:%d,rel:%d,len:%d",local_218,
                   tStack_228.tv_usec / 1000,(int)lVar2,(int)lVar3,"goc  :",uVar4,(uint)param_2,
                   param_3);
          (*func_printf_file)(acStack_200);
        }
      }
    }
  }
  else {
    DAT_004cc6c8 = param_1;
  }
  driver_CsrTmBlueCoreTransportMsgRx(CsrBluecoreTransportBcsp,&CsrAbcspRxMsgStruct);
  return 1;
}

