// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: driver_CsrUartDrvStart
// address: 0x191294
// body: available
// range: 0x191294-0x1958af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1929b0 to 0x10dc90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 driver_CsrUartDrvStart(undefined8 param_1,byte param_2)

{
  FILE *pFVar1;
  FILE *pFVar2;
  __suseconds_t _Var3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  tm *ptVar11;
  long lVar12;
  long lVar13;
  int *piVar14;
  char *pcVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  uint uVar18;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  pFVar1 = _stdout;
  lVar10 = syscall(0xb2);
  iVar5 = fprintf(pFVar1,
                  "[%s-D] %04d xxx UARTDRIVER START %s,reset:%d ,instBaud:%d,instResetBaud:%d,%s %s\n%s"
                  ,"gocserial",(int)lVar10,&DAT_004ae508,(uint)param_2,DAT_004ae4fc,DAT_004ae4f8,
                  "May  8 2026","23:51:51","");
  iVar5 = driver_get_log_level(iVar5);
  if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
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
    ptVar11 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
    _Var3 = tStack_228.tv_usec;
    lVar10 = syscall(0xb2);
    lVar12 = syscall(0xb2);
    snprintf(acStack_200,0x1ff,
             "%s.%ld %04d %04d %sxxx UARTDRIVER START %s,reset:%d ,instBaud:%d,instResetBaud:%d,%s %s\n"
             ,local_218,_Var3 / 1000,(int)lVar10,(int)lVar12,"goc  :",&DAT_004ae508,(uint)param_2,
             DAT_004ae4fc,DAT_004ae4f8,"May  8 2026","23:51:51");
    (*func_printf_file)(acStack_200);
  }
  pFVar1 = _stdout;
  lVar10 = syscall(0xb2);
  uVar6 = driver_get_module();
  iVar5 = driver_get_module();
  if (iVar5 == 0x820b) {
LAB_001916f0:
    uVar18 = 3;
    goto LAB_0019173c;
  }
  if (iVar5 < 0x820c) {
    if (iVar5 == 0x80f1) goto LAB_00191700;
    if (iVar5 < 0x80f2) {
      if (0x800a < iVar5) {
        if (iVar5 == 0x800f) goto LAB_00191738;
        if (iVar5 < 0x8010) {
          if (0x800b < iVar5) goto LAB_001916c8;
        }
        else if (iVar5 == 0x8010) goto LAB_001916c8;
        goto LAB_00191730;
      }
      if (0x8008 < iVar5) {
        uVar18 = 4;
        goto LAB_0019173c;
      }
      if (iVar5 < 0x8003) {
        if (0x8000 < iVar5) {
LAB_001916c8:
          uVar18 = 1;
          goto LAB_0019173c;
        }
        if (iVar5 == 0x8000) goto LAB_001916f0;
      }
      else if (0x8006 < iVar5) goto LAB_001916c8;
      goto LAB_00191730;
    }
    if (iVar5 == 0x8203) goto LAB_001916d0;
    if (iVar5 < 0x8204) {
      if (iVar5 == 0x8103) {
        uVar18 = 8;
      }
      else {
        if (0x8103 < iVar5) {
          if (iVar5 == 0x8201) goto LAB_001916e8;
          if (iVar5 == 0x8202) goto LAB_001916d8;
          goto LAB_00191730;
        }
        if (iVar5 == 0x8101) {
          uVar18 = 6;
        }
        else {
          if (iVar5 != 0x8102) goto LAB_00191730;
          uVar18 = 7;
        }
      }
    }
    else if (iVar5 < 0x8208) {
      if ((iVar5 < 0x8206) && (iVar5 != 0x8204)) {
        if (iVar5 == 0x8205) goto LAB_001916e8;
        goto LAB_00191730;
      }
LAB_001916d8:
      uVar18 = 2;
    }
    else {
      if (iVar5 != 0x8208) {
        if (iVar5 == 0x820a) goto LAB_001916d0;
        goto LAB_00191730;
      }
LAB_001916e8:
      uVar18 = 2;
    }
  }
  else if (iVar5 == 0x8702) {
LAB_001916d0:
    uVar18 = 3;
  }
  else if (iVar5 < 0x8703) {
    if (iVar5 < 0x8413) {
      if (iVar5 < 0x8410) {
        if (iVar5 == 0x820d) goto LAB_00191738;
        if (iVar5 < 0x820d) goto LAB_001916d8;
        uVar18 = iVar5 - 0x8301;
joined_r0x00191604:
        if (2 < uVar18) {
LAB_00191730:
          uVar18 = 0xffffffff;
          goto LAB_0019173c;
        }
      }
    }
    else if (iVar5 != 0x8418) {
      if (0x8418 < iVar5) {
        if (iVar5 != 0x8601) {
          if (iVar5 == 0x8701) goto LAB_00191700;
          if (iVar5 != 0x8501) goto LAB_00191730;
        }
        goto LAB_00191738;
      }
      uVar18 = iVar5 - 0x8414;
      goto joined_r0x00191604;
    }
LAB_00191700:
    uVar18 = 6;
  }
  else if (iVar5 < 0x8a03) {
    if (iVar5 < 0x8a01) {
      if (iVar5 == 0x8704) goto LAB_001916d0;
      if (iVar5 < 0x8704) goto LAB_00191700;
      if (iVar5 != 0x8801) {
        if (iVar5 != 0x8901) goto LAB_00191730;
        goto LAB_00191738;
      }
      uVar18 = 6;
    }
    else {
      uVar18 = 6;
    }
  }
  else if (iVar5 < 0x8c04) {
    if (iVar5 < 0x8c01) {
      if (iVar5 == 0x8b01) goto LAB_001916d8;
      goto LAB_00191730;
    }
LAB_00191738:
    uVar18 = 5;
  }
  else {
    if (iVar5 != 0x8d02) {
      if ((iVar5 == 0x8e01) || (iVar5 == 0x8d01)) goto LAB_00191738;
      goto LAB_00191730;
    }
    uVar18 = 8;
  }
LAB_0019173c:
  iVar5 = fprintf(pFVar1,"[%s-D] %04d mod:0x%x tranport:0x%x\n%s","gocserial",(int)lVar10,uVar6,
                  uVar18,"");
  iVar5 = driver_get_log_level(iVar5);
  if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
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
    ptVar11 = localtime(&tStack_228.tv_sec);
    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
    lVar10 = tStack_228.tv_usec / 1000;
    lVar12 = syscall(0xb2);
    lVar13 = syscall(0xb2);
    uVar6 = driver_get_module();
    iVar5 = driver_get_module();
    if (iVar5 == 0x820b) {
LAB_00191aa4:
      uVar18 = 3;
      goto LAB_00191af0;
    }
    if (iVar5 < 0x820c) {
      if (iVar5 == 0x80f1) goto LAB_00191ab4;
      if (iVar5 < 0x80f2) {
        if (0x800a < iVar5) {
          if (iVar5 == 0x800f) goto LAB_00191aec;
          if (iVar5 < 0x8010) {
            if (0x800b < iVar5) goto LAB_00191a7c;
          }
          else if (iVar5 == 0x8010) goto LAB_00191a7c;
          goto LAB_00191ae4;
        }
        if (0x8008 < iVar5) {
          uVar18 = 4;
          goto LAB_00191af0;
        }
        if (iVar5 < 0x8003) {
          if (0x8000 < iVar5) {
LAB_00191a7c:
            uVar18 = 1;
            goto LAB_00191af0;
          }
          if (iVar5 == 0x8000) goto LAB_00191aa4;
        }
        else if (0x8006 < iVar5) goto LAB_00191a7c;
        goto LAB_00191ae4;
      }
      if (iVar5 == 0x8203) goto LAB_00191a84;
      if (iVar5 < 0x8204) {
        if (iVar5 == 0x8103) {
          uVar18 = 8;
        }
        else {
          if (0x8103 < iVar5) {
            if (iVar5 == 0x8201) goto LAB_00191a9c;
            if (iVar5 == 0x8202) goto LAB_00191a8c;
            goto LAB_00191ae4;
          }
          if (iVar5 == 0x8101) {
            uVar18 = 6;
          }
          else {
            if (iVar5 != 0x8102) goto LAB_00191ae4;
            uVar18 = 7;
          }
        }
      }
      else if (iVar5 < 0x8208) {
        if ((iVar5 < 0x8206) && (iVar5 != 0x8204)) {
          if (iVar5 == 0x8205) goto LAB_00191a9c;
          goto LAB_00191ae4;
        }
LAB_00191a8c:
        uVar18 = 2;
      }
      else {
        if (iVar5 != 0x8208) {
          if (iVar5 == 0x820a) goto LAB_00191a84;
          goto LAB_00191ae4;
        }
LAB_00191a9c:
        uVar18 = 2;
      }
    }
    else if (iVar5 == 0x8702) {
LAB_00191a84:
      uVar18 = 3;
    }
    else if (iVar5 < 0x8703) {
      if (iVar5 < 0x8413) {
        if (iVar5 < 0x8410) {
          if (iVar5 == 0x820d) goto LAB_00191aec;
          if (iVar5 < 0x820d) goto LAB_00191a8c;
          uVar18 = iVar5 - 0x8301;
joined_r0x001919b8:
          if (2 < uVar18) {
LAB_00191ae4:
            uVar18 = 0xffffffff;
            goto LAB_00191af0;
          }
        }
      }
      else if (iVar5 != 0x8418) {
        if (0x8418 < iVar5) {
          if (iVar5 != 0x8601) {
            if (iVar5 == 0x8701) goto LAB_00191ab4;
            if (iVar5 != 0x8501) goto LAB_00191ae4;
          }
          goto LAB_00191aec;
        }
        uVar18 = iVar5 - 0x8414;
        goto joined_r0x001919b8;
      }
LAB_00191ab4:
      uVar18 = 6;
    }
    else if (iVar5 < 0x8a03) {
      if (iVar5 < 0x8a01) {
        if (iVar5 == 0x8704) goto LAB_00191a84;
        if (iVar5 < 0x8704) goto LAB_00191ab4;
        if (iVar5 != 0x8801) {
          if (iVar5 != 0x8901) goto LAB_00191ae4;
          goto LAB_00191aec;
        }
        uVar18 = 6;
      }
      else {
        uVar18 = 6;
      }
    }
    else if (iVar5 < 0x8c04) {
      if (iVar5 < 0x8c01) {
        if (iVar5 == 0x8b01) goto LAB_00191a8c;
        goto LAB_00191ae4;
      }
LAB_00191aec:
      uVar18 = 5;
    }
    else {
      if (iVar5 != 0x8d02) {
        if ((iVar5 == 0x8e01) || (iVar5 == 0x8d01)) goto LAB_00191aec;
        goto LAB_00191ae4;
      }
      uVar18 = 8;
    }
LAB_00191af0:
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %smod:0x%x tranport:0x%x\n",local_218,lVar10,
             (int)lVar12,(int)lVar13,"goc  :",uVar6,uVar18);
    (*func_printf_file)(acStack_200);
  }
  if (param_2 == 0) {
    DAT_004ae4f4 = DAT_004ae4fc;
  }
  else {
    DAT_004ae4f4 = DAT_004ae4f8;
  }
  iVar5 = driver_get_module();
  if (iVar5 == 0x820b) {
LAB_00191dfc:
    iVar5 = 3;
    goto LAB_00191e48;
  }
  if (iVar5 < 0x820c) {
    if (iVar5 == 0x80f1) goto LAB_00191e0c;
    if (iVar5 < 0x80f2) {
      if (0x800a < iVar5) {
        if (iVar5 == 0x800f) goto LAB_00191e44;
        if (iVar5 < 0x8010) {
          if (0x800b < iVar5) goto LAB_00191dd4;
        }
        else if (iVar5 == 0x8010) goto LAB_00191dd4;
        goto LAB_00191e3c;
      }
      if (0x8008 < iVar5) {
        iVar5 = 4;
        goto LAB_00191e48;
      }
      if (iVar5 < 0x8003) {
        if (0x8000 < iVar5) {
LAB_00191dd4:
          iVar5 = 1;
          goto LAB_00191e48;
        }
        if (iVar5 == 0x8000) goto LAB_00191dfc;
      }
      else if (0x8006 < iVar5) goto LAB_00191dd4;
      goto LAB_00191e3c;
    }
    if (iVar5 == 0x8203) goto LAB_00191ddc;
    if (iVar5 < 0x8204) {
      if (iVar5 == 0x8103) {
        iVar5 = 8;
      }
      else {
        if (0x8103 < iVar5) {
          if (iVar5 == 0x8201) goto LAB_00191df4;
          if (iVar5 == 0x8202) goto LAB_00191de4;
          goto LAB_00191e3c;
        }
        if (iVar5 == 0x8101) {
          iVar5 = 6;
        }
        else {
          if (iVar5 != 0x8102) goto LAB_00191e3c;
          iVar5 = 7;
        }
      }
    }
    else if (iVar5 < 0x8208) {
      if ((iVar5 < 0x8206) && (iVar5 != 0x8204)) {
        if (iVar5 == 0x8205) goto LAB_00191df4;
        goto LAB_00191e3c;
      }
LAB_00191de4:
      iVar5 = 2;
    }
    else {
      if (iVar5 != 0x8208) {
        if (iVar5 == 0x820a) goto LAB_00191ddc;
        goto LAB_00191e3c;
      }
LAB_00191df4:
      iVar5 = 2;
    }
  }
  else if (iVar5 == 0x8702) {
LAB_00191ddc:
    iVar5 = 3;
  }
  else if (iVar5 < 0x8703) {
    if (iVar5 < 0x8413) {
      if (iVar5 < 0x8410) {
        if (iVar5 == 0x820d) goto LAB_00191e44;
        if (iVar5 < 0x820d) goto LAB_00191de4;
        uVar6 = iVar5 - 0x8301;
joined_r0x00191d10:
        if (2 < uVar6) {
LAB_00191e3c:
          iVar5 = -1;
          goto LAB_00191e48;
        }
      }
    }
    else if (iVar5 != 0x8418) {
      if (0x8418 < iVar5) {
        if (iVar5 != 0x8601) {
          if (iVar5 == 0x8701) goto LAB_00191e0c;
          if (iVar5 != 0x8501) goto LAB_00191e3c;
        }
        goto LAB_00191e44;
      }
      uVar6 = iVar5 - 0x8414;
      goto joined_r0x00191d10;
    }
LAB_00191e0c:
    iVar5 = 6;
  }
  else if (iVar5 < 0x8a03) {
    if (iVar5 < 0x8a01) {
      if (iVar5 == 0x8704) goto LAB_00191ddc;
      if (iVar5 < 0x8704) goto LAB_00191e0c;
      if (iVar5 != 0x8801) {
        if (iVar5 != 0x8901) goto LAB_00191e3c;
        goto LAB_00191e44;
      }
      iVar5 = 6;
    }
    else {
      iVar5 = 6;
    }
  }
  else if (iVar5 < 0x8c04) {
    if (iVar5 < 0x8c01) {
      if (iVar5 == 0x8b01) goto LAB_00191de4;
      goto LAB_00191e3c;
    }
LAB_00191e44:
    iVar5 = 5;
  }
  else {
    if (iVar5 != 0x8d02) {
      if ((iVar5 == 0x8e01) || (iVar5 == 0x8d01)) goto LAB_00191e44;
      goto LAB_00191e3c;
    }
    iVar5 = 8;
  }
LAB_00191e48:
  if (iVar5 == 8) {
    iVar5 = bluez_open();
  }
  else {
    iVar5 = driver_get_module();
    if (iVar5 == 0x8303) {
      DAT_004aa640 = 0;
      DAT_004ae588 = 0;
      DAT_004aaa4c = 0;
      DAT_004aa639 = 1;
      goc_vendor_init();
      return 1;
    }
    iVar5 = driver_get_module();
    if (iVar5 == 0x820b) {
LAB_00192134:
      iVar5 = 3;
      goto LAB_00192180;
    }
    if (iVar5 < 0x820c) {
      if (iVar5 == 0x80f1) goto LAB_00192144;
      if (iVar5 < 0x80f2) {
        if (0x800a < iVar5) {
          if (iVar5 == 0x800f) goto LAB_0019217c;
          if (iVar5 < 0x8010) {
            if (0x800b < iVar5) goto LAB_0019210c;
          }
          else if (iVar5 == 0x8010) goto LAB_0019210c;
          goto LAB_00192174;
        }
        if (0x8008 < iVar5) {
          iVar5 = 4;
          goto LAB_00192180;
        }
        if (iVar5 < 0x8003) {
          if (0x8000 < iVar5) {
LAB_0019210c:
            iVar5 = 1;
            goto LAB_00192180;
          }
          if (iVar5 == 0x8000) goto LAB_00192134;
        }
        else if (0x8006 < iVar5) goto LAB_0019210c;
        goto LAB_00192174;
      }
      if (iVar5 == 0x8203) goto LAB_00192114;
      if (iVar5 < 0x8204) {
        if (iVar5 == 0x8103) {
          iVar5 = 8;
        }
        else {
          if (0x8103 < iVar5) {
            if (iVar5 == 0x8201) goto LAB_0019212c;
            if (iVar5 == 0x8202) goto LAB_0019211c;
            goto LAB_00192174;
          }
          if (iVar5 == 0x8101) {
            iVar5 = 6;
          }
          else {
            if (iVar5 != 0x8102) goto LAB_00192174;
            iVar5 = 7;
          }
        }
      }
      else if (iVar5 < 0x8208) {
        if ((iVar5 < 0x8206) && (iVar5 != 0x8204)) {
          if (iVar5 == 0x8205) goto LAB_0019212c;
          goto LAB_00192174;
        }
LAB_0019211c:
        iVar5 = 2;
      }
      else {
        if (iVar5 != 0x8208) {
          if (iVar5 == 0x820a) goto LAB_00192114;
          goto LAB_00192174;
        }
LAB_0019212c:
        iVar5 = 2;
      }
    }
    else if (iVar5 == 0x8702) {
LAB_00192114:
      iVar5 = 3;
    }
    else if (iVar5 < 0x8703) {
      if (iVar5 < 0x8413) {
        if (iVar5 < 0x8410) {
          if (iVar5 == 0x820d) goto LAB_0019217c;
          if (iVar5 < 0x820d) goto LAB_0019211c;
          uVar6 = iVar5 - 0x8301;
joined_r0x00192048:
          if (2 < uVar6) {
LAB_00192174:
            iVar5 = -1;
            goto LAB_00192180;
          }
        }
      }
      else if (iVar5 != 0x8418) {
        if (0x8418 < iVar5) {
          if (iVar5 != 0x8601) {
            if (iVar5 == 0x8701) goto LAB_00192144;
            if (iVar5 != 0x8501) goto LAB_00192174;
          }
          goto LAB_0019217c;
        }
        uVar6 = iVar5 - 0x8414;
        goto joined_r0x00192048;
      }
LAB_00192144:
      iVar5 = 6;
    }
    else if (iVar5 < 0x8a03) {
      if (iVar5 < 0x8a01) {
        if (iVar5 == 0x8704) goto LAB_00192114;
        if (iVar5 < 0x8704) goto LAB_00192144;
        if (iVar5 != 0x8801) {
          if (iVar5 != 0x8901) goto LAB_00192174;
          goto LAB_0019217c;
        }
        iVar5 = 6;
      }
      else {
        iVar5 = 6;
      }
    }
    else if (iVar5 < 0x8c04) {
      if (iVar5 < 0x8c01) {
        if (iVar5 == 0x8b01) goto LAB_0019211c;
        goto LAB_00192174;
      }
LAB_0019217c:
      iVar5 = 5;
    }
    else {
      if (iVar5 != 0x8d02) {
        if ((iVar5 == 0x8e01) || (iVar5 == 0x8d01)) goto LAB_0019217c;
        goto LAB_00192174;
      }
      iVar5 = 8;
    }
LAB_00192180:
    if (iVar5 == 6) {
      iVar5 = bt_vendor_open();
    }
    else {
      iVar5 = driver_get_module();
      if (iVar5 == 0x820b) {
LAB_0019242c:
        iVar5 = 3;
        goto LAB_00192478;
      }
      if (iVar5 < 0x820c) {
        if (iVar5 == 0x80f1) goto LAB_0019243c;
        if (iVar5 < 0x80f2) {
          if (0x800a < iVar5) {
            if (iVar5 == 0x800f) goto LAB_00192474;
            if (iVar5 < 0x8010) {
              if (0x800b < iVar5) goto LAB_00192404;
            }
            else if (iVar5 == 0x8010) goto LAB_00192404;
            goto LAB_0019246c;
          }
          if (0x8008 < iVar5) {
            iVar5 = 4;
            goto LAB_00192478;
          }
          if (iVar5 < 0x8003) {
            if (0x8000 < iVar5) {
LAB_00192404:
              iVar5 = 1;
              goto LAB_00192478;
            }
            if (iVar5 == 0x8000) goto LAB_0019242c;
          }
          else if (0x8006 < iVar5) goto LAB_00192404;
          goto LAB_0019246c;
        }
        if (iVar5 == 0x8203) goto LAB_0019240c;
        if (iVar5 < 0x8204) {
          if (iVar5 == 0x8103) {
            iVar5 = 8;
          }
          else {
            if (0x8103 < iVar5) {
              if (iVar5 == 0x8201) goto LAB_00192424;
              if (iVar5 == 0x8202) goto LAB_00192414;
              goto LAB_0019246c;
            }
            if (iVar5 == 0x8101) {
              iVar5 = 6;
            }
            else {
              if (iVar5 != 0x8102) goto LAB_0019246c;
              iVar5 = 7;
            }
          }
        }
        else if (iVar5 < 0x8208) {
          if ((iVar5 < 0x8206) && (iVar5 != 0x8204)) {
            if (iVar5 == 0x8205) goto LAB_00192424;
            goto LAB_0019246c;
          }
LAB_00192414:
          iVar5 = 2;
        }
        else {
          if (iVar5 != 0x8208) {
            if (iVar5 == 0x820a) goto LAB_0019240c;
            goto LAB_0019246c;
          }
LAB_00192424:
          iVar5 = 2;
        }
      }
      else if (iVar5 == 0x8702) {
LAB_0019240c:
        iVar5 = 3;
      }
      else if (iVar5 < 0x8703) {
        if (iVar5 < 0x8413) {
          if (iVar5 < 0x8410) {
            if (iVar5 == 0x820d) goto LAB_00192474;
            if (iVar5 < 0x820d) goto LAB_00192414;
            uVar6 = iVar5 - 0x8301;
joined_r0x00192340:
            if (2 < uVar6) {
LAB_0019246c:
              iVar5 = -1;
              goto LAB_00192478;
            }
          }
        }
        else if (iVar5 != 0x8418) {
          if (0x8418 < iVar5) {
            if (iVar5 != 0x8601) {
              if (iVar5 == 0x8701) goto LAB_0019243c;
              if (iVar5 != 0x8501) goto LAB_0019246c;
            }
            goto LAB_00192474;
          }
          uVar6 = iVar5 - 0x8414;
          goto joined_r0x00192340;
        }
LAB_0019243c:
        iVar5 = 6;
      }
      else if (iVar5 < 0x8a03) {
        if (iVar5 < 0x8a01) {
          if (iVar5 == 0x8704) goto LAB_0019240c;
          if (iVar5 < 0x8704) goto LAB_0019243c;
          if (iVar5 != 0x8801) {
            if (iVar5 != 0x8901) goto LAB_0019246c;
            goto LAB_00192474;
          }
          iVar5 = 6;
        }
        else {
          iVar5 = 6;
        }
      }
      else if (iVar5 < 0x8c04) {
        if (iVar5 < 0x8c01) {
          if (iVar5 == 0x8b01) goto LAB_00192414;
          goto LAB_0019246c;
        }
LAB_00192474:
        iVar5 = 5;
      }
      else {
        if (iVar5 != 0x8d02) {
          if ((iVar5 == 0x8e01) || (iVar5 == 0x8d01)) goto LAB_00192474;
          goto LAB_0019246c;
        }
        iVar5 = 8;
      }
LAB_00192478:
      if (iVar5 == 7) {
        bt_vendor_open_mct();
        DAT_004aa639 = 1;
        return 1;
      }
      iVar5 = driver_get_module();
      if (iVar5 == 0x820b) {
LAB_00192734:
        iVar5 = 3;
        goto LAB_00192780;
      }
      if (iVar5 < 0x820c) {
        if (iVar5 == 0x80f1) goto LAB_00192744;
        if (iVar5 < 0x80f2) {
          if (0x800a < iVar5) {
            if (iVar5 == 0x800f) goto LAB_0019277c;
            if (iVar5 < 0x8010) {
              if (0x800b < iVar5) goto LAB_0019270c;
            }
            else if (iVar5 == 0x8010) goto LAB_0019270c;
            goto LAB_00192774;
          }
          if (0x8008 < iVar5) {
            iVar5 = 4;
            goto LAB_00192780;
          }
          if (iVar5 < 0x8003) {
            if (0x8000 < iVar5) {
LAB_0019270c:
              iVar5 = 1;
              goto LAB_00192780;
            }
            if (iVar5 == 0x8000) goto LAB_00192734;
          }
          else if (0x8006 < iVar5) goto LAB_0019270c;
          goto LAB_00192774;
        }
        if (iVar5 == 0x8203) goto LAB_00192714;
        if (iVar5 < 0x8204) {
          if (iVar5 == 0x8103) {
            iVar5 = 8;
          }
          else {
            if (0x8103 < iVar5) {
              if (iVar5 == 0x8201) goto LAB_0019272c;
              if (iVar5 == 0x8202) goto LAB_0019271c;
              goto LAB_00192774;
            }
            if (iVar5 == 0x8101) {
              iVar5 = 6;
            }
            else {
              if (iVar5 != 0x8102) goto LAB_00192774;
              iVar5 = 7;
            }
          }
        }
        else if (iVar5 < 0x8208) {
          if ((iVar5 < 0x8206) && (iVar5 != 0x8204)) {
            if (iVar5 == 0x8205) goto LAB_0019272c;
            goto LAB_00192774;
          }
LAB_0019271c:
          iVar5 = 2;
        }
        else {
          if (iVar5 != 0x8208) {
            if (iVar5 == 0x820a) goto LAB_00192714;
            goto LAB_00192774;
          }
LAB_0019272c:
          iVar5 = 2;
        }
      }
      else if (iVar5 == 0x8702) {
LAB_00192714:
        iVar5 = 3;
      }
      else if (iVar5 < 0x8703) {
        if (iVar5 < 0x8413) {
          if (iVar5 < 0x8410) {
            if (iVar5 == 0x820d) goto LAB_0019277c;
            if (iVar5 < 0x820d) goto LAB_0019271c;
            uVar6 = iVar5 - 0x8301;
joined_r0x00192648:
            if (2 < uVar6) {
LAB_00192774:
              iVar5 = -1;
              goto LAB_00192780;
            }
          }
        }
        else if (iVar5 != 0x8418) {
          if (0x8418 < iVar5) {
            if (iVar5 != 0x8601) {
              if (iVar5 == 0x8701) goto LAB_00192744;
              if (iVar5 != 0x8501) goto LAB_00192774;
            }
            goto LAB_0019277c;
          }
          uVar6 = iVar5 - 0x8414;
          goto joined_r0x00192648;
        }
LAB_00192744:
        iVar5 = 6;
      }
      else if (iVar5 < 0x8a03) {
        if (iVar5 < 0x8a01) {
          if (iVar5 == 0x8704) goto LAB_00192714;
          if (iVar5 < 0x8704) goto LAB_00192744;
          if (iVar5 != 0x8801) {
            if (iVar5 != 0x8901) goto LAB_00192774;
            goto LAB_0019277c;
          }
          iVar5 = 6;
        }
        else {
          iVar5 = 6;
        }
      }
      else if (iVar5 < 0x8c04) {
        if (iVar5 < 0x8c01) {
          if (iVar5 == 0x8b01) goto LAB_0019271c;
          goto LAB_00192774;
        }
LAB_0019277c:
        iVar5 = 5;
      }
      else {
        if (iVar5 != 0x8d02) {
          if ((iVar5 == 0x8e01) || (iVar5 == 0x8d01)) goto LAB_0019277c;
          goto LAB_00192774;
        }
        iVar5 = 8;
      }
LAB_00192780:
      if (iVar5 == 4) {
        iVar5 = mtk();
        pFVar1 = _stderr;
        if (iVar5 < 0) {
          lVar10 = syscall(0xb2);
          iVar9 = fprintf(pFVar1,"[%s-E] %04d open mtk fd err :%d%s","gocserial",(int)lVar10,iVar5,
                          "\n");
          iVar9 = driver_get_log_level(iVar9);
          if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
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
            ptVar11 = localtime(&tStack_228.tv_sec);
            strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
            _Var3 = tStack_228.tv_usec;
            lVar10 = syscall(0xb2);
            lVar12 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sopen mtk fd err :%d",local_218,
                     _Var3 / 1000,(int)lVar10,(int)lVar12,"goc  :",iVar5);
            (*func_printf_file)(acStack_200);
          }
          sleep(3);
          pFVar1 = _stderr;
          lVar10 = syscall(0xb2);
          iVar5 = fprintf(pFVar1,"[%s-E] %04d mtk start faile gocsdk reset%s","gocserial",
                          (int)lVar10,"\n");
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
            ptVar11 = localtime(&tStack_228.tv_sec);
            strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
            lVar10 = syscall(0xb2);
            lVar12 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %smtk start faile gocsdk reset",local_218,
                     tStack_228.tv_usec / 1000,(int)lVar10,(int)lVar12,"goc  :");
            (*func_printf_file)(acStack_200);
          }
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
      }
      else {
        iVar5 = driver_get_module();
        if (iVar5 == 0x820b) {
LAB_00192c4c:
          iVar5 = 3;
          goto LAB_00192c98;
        }
        if (iVar5 < 0x820c) {
          if (iVar5 == 0x80f1) goto LAB_00192c5c;
          if (iVar5 < 0x80f2) {
            if (0x800a < iVar5) {
              if (iVar5 == 0x800f) goto LAB_00192c94;
              if (iVar5 < 0x8010) {
                if (0x800b < iVar5) goto LAB_00192c24;
              }
              else if (iVar5 == 0x8010) goto LAB_00192c24;
              goto LAB_00192c8c;
            }
            if (0x8008 < iVar5) {
              iVar5 = 4;
              goto LAB_00192c98;
            }
            if (iVar5 < 0x8003) {
              if (0x8000 < iVar5) {
LAB_00192c24:
                iVar5 = 1;
                goto LAB_00192c98;
              }
              if (iVar5 == 0x8000) goto LAB_00192c4c;
            }
            else if (0x8006 < iVar5) goto LAB_00192c24;
            goto LAB_00192c8c;
          }
          if (iVar5 == 0x8203) goto LAB_00192c2c;
          if (iVar5 < 0x8204) {
            if (iVar5 == 0x8103) {
              iVar5 = 8;
            }
            else {
              if (0x8103 < iVar5) {
                if (iVar5 == 0x8201) goto LAB_00192c44;
                if (iVar5 == 0x8202) goto LAB_00192c34;
                goto LAB_00192c8c;
              }
              if (iVar5 == 0x8101) {
                iVar5 = 6;
              }
              else {
                if (iVar5 != 0x8102) goto LAB_00192c8c;
                iVar5 = 7;
              }
            }
          }
          else if (iVar5 < 0x8208) {
            if ((iVar5 < 0x8206) && (iVar5 != 0x8204)) {
              if (iVar5 == 0x8205) goto LAB_00192c44;
              goto LAB_00192c8c;
            }
LAB_00192c34:
            iVar5 = 2;
          }
          else {
            if (iVar5 != 0x8208) {
              if (iVar5 == 0x820a) goto LAB_00192c2c;
              goto LAB_00192c8c;
            }
LAB_00192c44:
            iVar5 = 2;
          }
        }
        else if (iVar5 == 0x8702) {
LAB_00192c2c:
          iVar5 = 3;
        }
        else if (iVar5 < 0x8703) {
          if (iVar5 < 0x8413) {
            if (iVar5 < 0x8410) {
              if (iVar5 == 0x820d) goto LAB_00192c94;
              if (iVar5 < 0x820d) goto LAB_00192c34;
              uVar6 = iVar5 - 0x8301;
joined_r0x00192b60:
              if (2 < uVar6) {
LAB_00192c8c:
                iVar5 = -1;
                goto LAB_00192c98;
              }
            }
          }
          else if (iVar5 != 0x8418) {
            if (0x8418 < iVar5) {
              if (iVar5 != 0x8601) {
                if (iVar5 == 0x8701) goto LAB_00192c5c;
                if (iVar5 != 0x8501) goto LAB_00192c8c;
              }
              goto LAB_00192c94;
            }
            uVar6 = iVar5 - 0x8414;
            goto joined_r0x00192b60;
          }
LAB_00192c5c:
          iVar5 = 6;
        }
        else if (iVar5 < 0x8a03) {
          if (iVar5 < 0x8a01) {
            if (iVar5 == 0x8704) goto LAB_00192c2c;
            if (iVar5 < 0x8704) goto LAB_00192c5c;
            if (iVar5 != 0x8801) {
              if (iVar5 != 0x8901) goto LAB_00192c8c;
              goto LAB_00192c94;
            }
            iVar5 = 6;
          }
          else {
            iVar5 = 6;
          }
        }
        else if (iVar5 < 0x8c04) {
          if (iVar5 < 0x8c01) {
            if (iVar5 == 0x8b01) goto LAB_00192c34;
            goto LAB_00192c8c;
          }
LAB_00192c94:
          iVar5 = 5;
        }
        else {
          if (iVar5 != 0x8d02) {
            if ((iVar5 == 0x8e01) || (iVar5 == 0x8d01)) goto LAB_00192c94;
            goto LAB_00192c8c;
          }
          iVar5 = 8;
        }
LAB_00192c98:
        if (iVar5 == 3) {
          iVar5 = open(&DAT_004ae508,0x102);
          if (iVar5 == -1) {
            while( true ) {
              pFVar1 = _stderr;
              lVar10 = syscall(0xb2);
              piVar14 = __errno_location();
              pcVar15 = strerror(*piVar14);
              iVar5 = fprintf(pFVar1,"[%s-E] %04d open usb serial err:%s%s","gocserial",(int)lVar10,
                              pcVar15,"\n");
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
                ptVar11 = localtime(&tStack_228.tv_sec);
                strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
                _Var3 = tStack_228.tv_usec;
                lVar10 = syscall(0xb2);
                lVar12 = syscall(0xb2);
                pcVar15 = strerror(*piVar14);
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sopen usb serial err:%s",local_218,
                         _Var3 / 1000,(int)lVar10,(int)lVar12,"goc  :",pcVar15);
                (*func_printf_file)(acStack_200);
              }
              sleep(5);
              iVar5 = open(&DAT_004ae508,0x102);
              pFVar1 = _stderr;
              if (iVar5 != -1) break;
              lVar10 = syscall(0xb2);
              pcVar15 = strerror(*piVar14);
              iVar5 = fprintf(pFVar1,"[%s-E] %04d open usb serial err:%s%s","gocserial",(int)lVar10,
                              pcVar15,"\n");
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
                ptVar11 = localtime(&tStack_228.tv_sec);
                strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
                _Var3 = tStack_228.tv_usec;
                lVar10 = syscall(0xb2);
                lVar12 = syscall(0xb2);
                pcVar15 = strerror(*piVar14);
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sopen usb serial err:%s",local_218,
                         _Var3 / 1000,(int)lVar10,(int)lVar12,"goc  :",pcVar15);
                (*func_printf_file)(acStack_200);
              }
            }
          }
          ioctl(iVar5,0x400445b0);
          ioctl(iVar5,0x800445b4);
        }
        else {
          iVar5 = driver_get_module();
          if (iVar5 == 0x8901) {
            iVar5 = bk_get_serial_fd();
          }
          else {
            iVar5 = driver_get_module();
            if (iVar5 == 0x820b) {
LAB_0019323c:
              iVar5 = 3;
              goto LAB_00193288;
            }
            if (iVar5 < 0x820c) {
              if (iVar5 == 0x80f1) goto LAB_0019324c;
              if (iVar5 < 0x80f2) {
                if (0x800a < iVar5) {
                  if (iVar5 == 0x800f) goto LAB_00193284;
                  if (iVar5 < 0x8010) {
                    if (0x800b < iVar5) goto LAB_00193214;
                  }
                  else if (iVar5 == 0x8010) goto LAB_00193214;
                  goto LAB_0019327c;
                }
                if (0x8008 < iVar5) {
                  iVar5 = 4;
                  goto LAB_00193288;
                }
                if (iVar5 < 0x8003) {
                  if (0x8000 < iVar5) {
LAB_00193214:
                    iVar5 = 1;
                    goto LAB_00193288;
                  }
                  if (iVar5 == 0x8000) goto LAB_0019323c;
                }
                else if (0x8006 < iVar5) goto LAB_00193214;
                goto LAB_0019327c;
              }
              if (iVar5 == 0x8203) goto LAB_0019321c;
              if (iVar5 < 0x8204) {
                if (iVar5 == 0x8103) {
                  iVar5 = 8;
                }
                else {
                  if (0x8103 < iVar5) {
                    if (iVar5 == 0x8201) goto LAB_00193234;
                    if (iVar5 == 0x8202) goto LAB_00193224;
                    goto LAB_0019327c;
                  }
                  if (iVar5 == 0x8101) {
                    iVar5 = 6;
                  }
                  else {
                    if (iVar5 != 0x8102) goto LAB_0019327c;
                    iVar5 = 7;
                  }
                }
              }
              else if (iVar5 < 0x8208) {
                if ((iVar5 < 0x8206) && (iVar5 != 0x8204)) {
                  if (iVar5 == 0x8205) goto LAB_00193234;
                  goto LAB_0019327c;
                }
LAB_00193224:
                iVar5 = 2;
              }
              else {
                if (iVar5 != 0x8208) {
                  if (iVar5 == 0x820a) goto LAB_0019321c;
                  goto LAB_0019327c;
                }
LAB_00193234:
                iVar5 = 2;
              }
            }
            else if (iVar5 == 0x8702) {
LAB_0019321c:
              iVar5 = 3;
            }
            else if (iVar5 < 0x8703) {
              if (iVar5 < 0x8413) {
                if (iVar5 < 0x8410) {
                  if (iVar5 == 0x820d) goto LAB_00193284;
                  if (iVar5 < 0x820d) goto LAB_00193224;
                  uVar6 = iVar5 - 0x8301;
joined_r0x00193150:
                  if (2 < uVar6) {
LAB_0019327c:
                    iVar5 = -1;
                    goto LAB_00193288;
                  }
                }
              }
              else if (iVar5 != 0x8418) {
                if (0x8418 < iVar5) {
                  if (iVar5 != 0x8601) {
                    if (iVar5 == 0x8701) goto LAB_0019324c;
                    if (iVar5 != 0x8501) goto LAB_0019327c;
                  }
                  goto LAB_00193284;
                }
                uVar6 = iVar5 - 0x8414;
                goto joined_r0x00193150;
              }
LAB_0019324c:
              iVar5 = 6;
            }
            else if (iVar5 < 0x8a03) {
              if (iVar5 < 0x8a01) {
                if (iVar5 == 0x8704) goto LAB_0019321c;
                if (iVar5 < 0x8704) goto LAB_0019324c;
                if (iVar5 != 0x8801) {
                  if (iVar5 != 0x8901) goto LAB_0019327c;
                  goto LAB_00193284;
                }
                iVar5 = 6;
              }
              else {
                iVar5 = 6;
              }
            }
            else if (iVar5 < 0x8c04) {
              if (iVar5 < 0x8c01) {
                if (iVar5 == 0x8b01) goto LAB_00193224;
                goto LAB_0019327c;
              }
LAB_00193284:
              iVar5 = 5;
            }
            else {
              if (iVar5 != 0x8d02) {
                if ((iVar5 == 0x8e01) || (iVar5 == 0x8d01)) goto LAB_00193284;
                goto LAB_0019327c;
              }
              iVar5 = 8;
            }
LAB_00193288:
            if ((iVar5 == 5) && (iVar5 = driver_get_module(), iVar5 == 0x8b01)) {
              iVar5 = freq_get_serial_fd();
            }
            else {
              first_shutdown(&DAT_004ae508);
              fd_clear();
              iVar5 = driver_get_module();
              if ((iVar5 == 0x8601) &&
                 (cVar4 = driver_get_bt_use_enable(), pFVar1 = _stdout, cVar4 != '\0')) {
                lVar10 = syscall(0xb2);
                uVar6 = driver_get_bt_use_enable();
                iVar5 = fprintf(pFVar1,"[%s-D] %04d start patch NXP :%d%s","gocserial",(int)lVar10,
                                uVar6 & 0xff,"\n");
                iVar5 = driver_get_log_level(iVar5);
                if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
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
                  ptVar11 = localtime(&tStack_228.tv_sec);
                  strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
                  _Var3 = tStack_228.tv_usec;
                  lVar10 = syscall(0xb2);
                  lVar12 = syscall(0xb2);
                  uVar6 = driver_get_bt_use_enable();
                  snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sstart patch NXP :%d",local_218,
                           _Var3 / 1000,(int)lVar10,(int)lVar12,"goc  :",uVar6 & 0xff);
                  (*func_printf_file)(acStack_200);
                }
                uVar16 = driver_get_serial_port();
                uVar17 = driver_get_goc_dir();
                uVar7 = driver_get_baudrate();
                iVar5 = fw_loader_nxp9098(uVar16,0x1c200,1,uVar17,uVar7);
                pFVar2 = _stderr;
                pFVar1 = _stdout;
                if (iVar5 < 0) {
                  lVar10 = syscall(0xb2);
                  iVar9 = fprintf(pFVar2,"[%s-E] %04d nxp patch err ret:%d,maybe already patch%s",
                                  "gocserial",(int)lVar10,iVar5,"\n");
                  iVar9 = driver_get_log_level(iVar9);
                  if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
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
                    ptVar11 = localtime(&tStack_228.tv_sec);
                    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
                    _Var3 = tStack_228.tv_usec;
                    lVar10 = syscall(0xb2);
                    lVar12 = syscall(0xb2);
                    snprintf(acStack_200,0x1ff,
                             "%s.%ld %04d %04d %snxp patch err ret:%d,maybe already patch",local_218
                             ,_Var3 / 1000,(int)lVar10,(int)lVar12,"goc  :",iVar5);
                    (*func_printf_file)(acStack_200);
                  }
                  DAT_004ae4f4 = 3000000;
                  iVar5 = -1;
                }
                else {
                  lVar10 = syscall(0xb2);
                  iVar9 = fprintf(pFVar1,"[%s-D] %04d patch over ret:%d%s","gocserial",(int)lVar10,
                                  iVar5,"\n");
                  iVar9 = driver_get_log_level(iVar9);
                  if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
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
                    ptVar11 = localtime(&tStack_228.tv_sec);
                    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
                    _Var3 = tStack_228.tv_usec;
                    lVar10 = syscall(0xb2);
                    lVar12 = syscall(0xb2);
                    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %spatch over ret:%d",local_218,
                             _Var3 / 1000,(int)lVar10,(int)lVar12,"goc  :",iVar5);
                    (*func_printf_file)(acStack_200);
                  }
                }
              }
              else {
                pFVar1 = _stdout;
                lVar10 = syscall(0xb2);
                iVar5 = fprintf(pFVar1,"[%s-D] %04d nxp already patch%s","gocserial",(int)lVar10,
                                "\n");
                iVar5 = driver_get_log_level(iVar5);
                if (iVar5 < 2) {
                  iVar5 = -1;
                }
                else if (func_printf_file == (code *)0x0) {
                  iVar5 = -1;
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
                  ptVar11 = localtime(&tStack_228.tv_sec);
                  strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
                  _Var3 = tStack_228.tv_usec;
                  lVar10 = syscall(0xb2);
                  lVar12 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %snxp already patch",local_218,
                           _Var3 / 1000,(int)lVar10,(int)lVar12,"goc  :");
                  (*func_printf_file)(acStack_200);
                  iVar5 = -1;
                }
              }
              pFVar1 = _stdout;
              if (iVar5 < 0) {
                lVar10 = syscall(0xb2);
                iVar9 = fprintf(pFVar1,"[%s-D] %04d open serial xxx%s","gocserial",(int)lVar10,"\n")
                ;
                iVar9 = driver_get_log_level(iVar9);
                if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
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
                  ptVar11 = localtime(&tStack_228.tv_sec);
                  strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
                  _Var3 = tStack_228.tv_usec;
                  lVar10 = syscall(0xb2);
                  lVar12 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sopen serial xxx",local_218,
                           _Var3 / 1000,(int)lVar10,(int)lVar12,"goc  :");
                  (*func_printf_file)(acStack_200);
                }
                pFVar1 = _stdout;
                lVar10 = syscall(0xb2);
                iVar9 = fprintf(pFVar1,"[%s-D] %04d open_fd:[%s] %d %s","gocserial",(int)lVar10,
                                &DAT_004ae508,iVar5,"\n");
                iVar9 = driver_get_log_level(iVar9);
                if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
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
                  ptVar11 = localtime(&tStack_228.tv_sec);
                  strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
                  _Var3 = tStack_228.tv_usec;
                  lVar10 = syscall(0xb2);
                  lVar12 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sopen_fd:[%s] %d ",local_218,
                           _Var3 / 1000,(int)lVar10,(int)lVar12,"goc  :",&DAT_004ae508,iVar5);
                  (*func_printf_file)(acStack_200);
                }
                iVar5 = open(&DAT_004ae508,0x102);
                pFVar1 = _stdout;
                if (iVar5 == -1) {
                  if (func_errno_callback != (code *)0x0) {
                    (*func_errno_callback)(1);
                  }
                  pFVar1 = _stderr;
                  lVar10 = syscall(0xb2);
                  piVar14 = __errno_location();
                  pcVar15 = strerror(*piVar14);
                  iVar5 = fprintf(pFVar1,"[%s-E] %04d open serial err:%s%s","gocserial",(int)lVar10,
                                  pcVar15,"\n");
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
                    ptVar11 = localtime(&tStack_228.tv_sec);
                    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
                    lVar10 = syscall(0xb2);
                    lVar12 = syscall(0xb2);
                    pcVar15 = strerror(*piVar14);
                    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sopen serial err:%s",local_218,
                             tStack_228.tv_usec / 1000,(int)lVar10,(int)lVar12,"goc  :",pcVar15);
                    (*func_printf_file)(acStack_200);
                  }
                  driver_CsrSchedStop();
                  return 0;
                }
                lVar10 = syscall(0xb2);
                iVar9 = fprintf(pFVar1,"[%s-D] %04d open serial suc 250713%s","gocserial",
                                (int)lVar10,"\n");
                iVar9 = driver_get_log_level(iVar9);
                if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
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
                  ptVar11 = localtime(&tStack_228.tv_sec);
                  strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
                  _Var3 = tStack_228.tv_usec;
                  lVar10 = syscall(0xb2);
                  lVar12 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sopen serial suc 250713",local_218,
                           _Var3 / 1000,(int)lVar10,(int)lVar12,"goc  :");
                  (*func_printf_file)(acStack_200);
                }
                iVar9 = driver_get_module();
                if (iVar9 < 0x8413) {
                  if (iVar9 < 0x8410) {
                    if (iVar9 == 0x800f) {
LAB_00193eb8:
                      iVar9 = 2;
                    }
                    else if (iVar9 < 0x8010) {
                      if (iVar9 < 0x800b) {
                        if (iVar9 < 0x8009) {
                          if (0x7fff < iVar9) {
                            if (iVar9 < 0x8003) {
LAB_00193eb0:
                              iVar9 = 1;
                              goto LAB_00193f4c;
                            }
                            if (0x8006 < iVar9) goto LAB_00193eb8;
                          }
LAB_00193f40:
                          iVar9 = 0;
                        }
                        else {
                          iVar9 = 4;
                        }
                      }
                      else if (iVar9 == 0x800d) {
                        iVar9 = 2;
                      }
                      else {
                        if (iVar9 < 0x800e) {
                          if (iVar9 == 0x800c) goto LAB_00193eb0;
                          goto LAB_00193f40;
                        }
LAB_00193ed0:
                        iVar9 = 2;
                      }
                    }
                    else {
                      if (0x8208 < iVar9) {
                        if (0x8209 < iVar9) {
                          if (iVar9 < 0x820e) goto LAB_00193f48;
                          if (iVar9 - 0x8301U < 3) {
                            iVar9 = 6;
                            goto LAB_00193f4c;
                          }
                        }
                        goto LAB_00193f40;
                      }
                      if (iVar9 < 0x8201) {
                        if (iVar9 == 0x80f1) {
                          iVar9 = 7;
                        }
                        else {
                          if (iVar9 != 0x8102) {
                            if (iVar9 == 0x8010) goto LAB_00193ed0;
                            goto LAB_00193f40;
                          }
                          iVar9 = 8;
                        }
                      }
                      else {
LAB_00193f48:
                        iVar9 = 3;
                      }
                    }
                  }
                  else {
LAB_00193ed8:
                    iVar9 = 5;
                  }
                }
                else if (iVar9 == 0x8801) {
                  iVar9 = 0xb;
                }
                else {
                  if (iVar9 < 0x8802) {
                    if (iVar9 == 0x8418) goto LAB_00193ed8;
                    if (iVar9 < 0x8419) {
                      if (0x8413 < iVar9) {
                        if (iVar9 < 0x8416) {
                          iVar9 = 5;
                          goto LAB_00193f4c;
                        }
                        if (iVar9 == 0x8416) goto LAB_00193ed8;
                      }
                    }
                    else {
                      if (iVar9 == 0x8601) {
                        iVar9 = 9;
                        goto LAB_00193f4c;
                      }
                      if (iVar9 < 0x8602) {
                        if (iVar9 == 0x8501) goto LAB_00193eb0;
                      }
                      else if (iVar9 - 0x8701U < 4) {
                        iVar9 = 10;
                        goto LAB_00193f4c;
                      }
                    }
                    goto LAB_00193f40;
                  }
                  if (0x8c03 < iVar9) {
                    if (0x8d00 < iVar9) {
                      if (iVar9 < 0x8d03) goto LAB_00193f30;
                      if (iVar9 == 0x8e01) {
                        iVar9 = 0xf;
                        goto LAB_00193f4c;
                      }
                    }
                    goto LAB_00193f40;
                  }
                  if (iVar9 < 0x8c01) {
                    if (iVar9 < 0x8a03) {
                      if (iVar9 < 0x8a01) {
                        if (iVar9 != 0x8901) goto LAB_00193f40;
                        iVar9 = 0xc;
                      }
                      else {
                        iVar9 = 0xd;
                      }
                    }
                    else {
                      if (iVar9 != 0x8b01) goto LAB_00193f40;
                      iVar9 = 0xe;
                    }
                  }
                  else {
LAB_00193f30:
                    iVar9 = 5;
                  }
                }
LAB_00193f4c:
                if (iVar9 == 6) {
                  iVar5 = open(&DAT_004ae508,0x102);
                  pFVar2 = _stderr;
                  pFVar1 = _stdout;
                  if (iVar5 == -1) {
                    lVar10 = syscall(0xb2);
                    piVar14 = __errno_location();
                    pcVar15 = strerror(*piVar14);
                    iVar5 = fprintf(pFVar2,
                                    "[%s-E] %04d driver_UartDrvStart: device open failed err:%s%s",
                                    "gocserial",(int)lVar10,pcVar15,"\n");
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
                      ptVar11 = localtime(&tStack_228.tv_sec);
                      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
                      lVar10 = syscall(0xb2);
                      lVar12 = syscall(0xb2);
                      pcVar15 = strerror(*piVar14);
                      snprintf(acStack_200,0x1ff,
                               "%s.%ld %04d %04d %sdriver_UartDrvStart: device open failed err:%s",
                               local_218,tStack_228.tv_usec / 1000,(int)lVar10,(int)lVar12,"goc  :",
                               pcVar15);
                      (*func_printf_file)(acStack_200);
                    }
                    driver_CsrSchedStop();
                    return 0;
                  }
                  lVar10 = syscall(0xb2);
                  iVar9 = fprintf(pFVar1,"[%s-D] %04d open_fd:%s %d %s","gocserial",(int)lVar10,
                                  &DAT_004ae508,iVar5,"\n");
                  iVar9 = driver_get_log_level(iVar9);
                  if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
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
                    ptVar11 = localtime(&tStack_228.tv_sec);
                    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
                    _Var3 = tStack_228.tv_usec;
                    lVar10 = syscall(0xb2);
                    lVar12 = syscall(0xb2);
                    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sopen_fd:%s %d ",local_218,
                             _Var3 / 1000,(int)lVar10,(int)lVar12,"goc  :",&DAT_004ae508,iVar5);
                    (*func_printf_file)(acStack_200);
                  }
                }
                else {
                  iVar9 = driver_get_module();
                  if (iVar9 < 0x8413) {
                    if (iVar9 < 0x8410) {
                      if (iVar9 == 0x800f) {
LAB_001943dc:
                        iVar9 = 2;
                      }
                      else if (iVar9 < 0x8010) {
                        if (iVar9 < 0x800b) {
                          if (iVar9 < 0x8009) {
                            if (0x7fff < iVar9) {
                              if (iVar9 < 0x8003) {
LAB_001943d4:
                                iVar9 = 1;
                                goto LAB_00194470;
                              }
                              if (0x8006 < iVar9) goto LAB_001943dc;
                            }
LAB_00194464:
                            iVar9 = 0;
                          }
                          else {
                            iVar9 = 4;
                          }
                        }
                        else if (iVar9 == 0x800d) {
                          iVar9 = 2;
                        }
                        else {
                          if (iVar9 < 0x800e) {
                            if (iVar9 == 0x800c) goto LAB_001943d4;
                            goto LAB_00194464;
                          }
LAB_001943f4:
                          iVar9 = 2;
                        }
                      }
                      else {
                        if (0x8208 < iVar9) {
                          if (0x8209 < iVar9) {
                            if (iVar9 < 0x820e) goto LAB_0019446c;
                            if (iVar9 - 0x8301U < 3) {
                              iVar9 = 6;
                              goto LAB_00194470;
                            }
                          }
                          goto LAB_00194464;
                        }
                        if (iVar9 < 0x8201) {
                          if (iVar9 == 0x80f1) {
                            iVar9 = 7;
                          }
                          else {
                            if (iVar9 != 0x8102) {
                              if (iVar9 == 0x8010) goto LAB_001943f4;
                              goto LAB_00194464;
                            }
                            iVar9 = 8;
                          }
                        }
                        else {
LAB_0019446c:
                          iVar9 = 3;
                        }
                      }
                    }
                    else {
LAB_001943fc:
                      iVar9 = 5;
                    }
                  }
                  else if (iVar9 == 0x8801) {
                    iVar9 = 0xb;
                  }
                  else {
                    if (iVar9 < 0x8802) {
                      if (iVar9 == 0x8418) goto LAB_001943fc;
                      if (iVar9 < 0x8419) {
                        if (0x8413 < iVar9) {
                          if (iVar9 < 0x8416) {
                            iVar9 = 5;
                            goto LAB_00194470;
                          }
                          if (iVar9 == 0x8416) goto LAB_001943fc;
                        }
                      }
                      else {
                        if (iVar9 == 0x8601) {
                          iVar9 = 9;
                          goto LAB_00194470;
                        }
                        if (iVar9 < 0x8602) {
                          if (iVar9 == 0x8501) goto LAB_001943d4;
                        }
                        else if (iVar9 - 0x8701U < 4) {
                          iVar9 = 10;
                          goto LAB_00194470;
                        }
                      }
                      goto LAB_00194464;
                    }
                    if (0x8c03 < iVar9) {
                      if (0x8d00 < iVar9) {
                        if (iVar9 < 0x8d03) goto LAB_00194454;
                        if (iVar9 == 0x8e01) {
                          iVar9 = 0xf;
                          goto LAB_00194470;
                        }
                      }
                      goto LAB_00194464;
                    }
                    if (iVar9 < 0x8c01) {
                      if (iVar9 < 0x8a03) {
                        if (iVar9 < 0x8a01) {
                          if (iVar9 != 0x8901) goto LAB_00194464;
                          iVar9 = 0xc;
                        }
                        else {
                          iVar9 = 0xd;
                        }
                      }
                      else {
                        if (iVar9 != 0x8b01) goto LAB_00194464;
                        iVar9 = 0xe;
                      }
                    }
                    else {
LAB_00194454:
                      iVar9 = 5;
                    }
                  }
LAB_00194470:
                  if (iVar9 == 5) {
                    iVar9 = driver_get_module();
                    if (iVar9 != 0x8d01) {
                      usleep(50000);
                      close(iVar5);
                      usleep(100000);
                      iVar5 = open(&DAT_004ae508,0x102);
                      pFVar1 = _stderr;
                      if (iVar5 == -1) {
                        lVar10 = syscall(0xb2);
                        piVar14 = __errno_location();
                        pcVar15 = strerror(*piVar14);
                        iVar5 = fprintf(pFVar1,
                                        "[%s-E] %04d driver_UartDrvStart: device open failed err:%s%s"
                                        ,"gocserial",(int)lVar10,pcVar15,"\n");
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
                          ptVar11 = localtime(&tStack_228.tv_sec);
                          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
                          lVar10 = syscall(0xb2);
                          lVar12 = syscall(0xb2);
                          pcVar15 = strerror(*piVar14);
                          snprintf(acStack_200,0x1ff,
                                   "%s.%ld %04d %04d %sdriver_UartDrvStart: device open failed err:%s"
                                   ,local_218,tStack_228.tv_usec / 1000,(int)lVar10,(int)lVar12,
                                   "goc  :",pcVar15);
                          (*func_printf_file)(acStack_200);
                        }
                        driver_CsrSchedStop();
                        return 0;
                      }
                    }
                  }
                  else {
                    iVar9 = driver_get_module();
                    pFVar1 = _stdout;
                    if (iVar9 == 0x8201) {
                      lVar10 = syscall(0xb2);
                      iVar9 = fprintf(pFVar1,"[%s-D] %04d |re open uart%s","gocserial",(int)lVar10,
                                      "\n");
                      iVar9 = driver_get_log_level(iVar9);
                      if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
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
                        ptVar11 = localtime(&tStack_228.tv_sec);
                        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
                        _Var3 = tStack_228.tv_usec;
                        lVar10 = syscall(0xb2);
                        lVar12 = syscall(0xb2);
                        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s|re open uart",local_218,
                                 _Var3 / 1000,(int)lVar10,(int)lVar12,"goc  :");
                        (*func_printf_file)(acStack_200);
                      }
                      usleep(150000);
                      close(iVar5);
                      usleep(150000);
                      iVar5 = open(&DAT_004ae508,0x102);
                      pFVar1 = _stderr;
                      if (iVar5 == -1) {
                        lVar10 = syscall(0xb2);
                        piVar14 = __errno_location();
                        pcVar15 = strerror(*piVar14);
                        iVar5 = fprintf(pFVar1,
                                        "[%s-E] %04d driver_UartDrvStart: device open failed err:%s%s"
                                        ,"gocserial",(int)lVar10,pcVar15,"\n");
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
                          ptVar11 = localtime(&tStack_228.tv_sec);
                          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
                          lVar10 = syscall(0xb2);
                          lVar12 = syscall(0xb2);
                          pcVar15 = strerror(*piVar14);
                          snprintf(acStack_200,0x1ff,
                                   "%s.%ld %04d %04d %sdriver_UartDrvStart: device open failed err:%s"
                                   ,local_218,tStack_228.tv_usec / 1000,(int)lVar10,(int)lVar12,
                                   "goc  :",pcVar15);
                          (*func_printf_file)(acStack_200);
                        }
                        driver_CsrSchedStop();
                        return 0;
                      }
                    }
                  }
                }
                cVar4 = driver_get_bt_use_enable();
                pFVar1 = _stdout;
                if (cVar4 == '\0') {
                  lVar10 = syscall(0xb2);
                  iVar9 = fprintf(pFVar1,"[%s-D] %04d BT Already patch,not repatch%s","gocserial",
                                  (int)lVar10,"\n");
                  iVar9 = driver_get_log_level(iVar9);
                  if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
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
                    ptVar11 = localtime(&tStack_228.tv_sec);
                    strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
                    _Var3 = tStack_228.tv_usec;
                    lVar10 = syscall(0xb2);
                    lVar12 = syscall(0xb2);
                    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sBT Already patch,not repatch",
                             local_218,_Var3 / 1000,(int)lVar10,(int)lVar12,"goc  :");
                    (*func_printf_file)(acStack_200);
                  }
                  DAT_004ae4f4 = driver_get_baudrate();
                }
                pFVar1 = _stdout;
                lVar10 = syscall(0xb2);
                iVar9 = fprintf(pFVar1,"[%s-D] %04d open serial suc ,curBaud:%d xxx fd:%d%s",
                                "gocserial",(int)lVar10,DAT_004ae4f4,iVar5,"\n");
                iVar9 = driver_get_log_level(iVar9);
                if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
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
                  ptVar11 = localtime(&tStack_228.tv_sec);
                  strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
                  _Var3 = tStack_228.tv_usec;
                  lVar10 = syscall(0xb2);
                  lVar12 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,
                           "%s.%ld %04d %04d %sopen serial suc ,curBaud:%d xxx fd:%d",local_218,
                           _Var3 / 1000,(int)lVar10,(int)lVar12,"goc  :",DAT_004ae4f4,iVar5);
                  (*func_printf_file)(acStack_200);
                }
                iVar9 = FUN_0018ad64(DAT_004ae4f4);
                pFVar1 = _stdout;
                if (iVar9 == 0) {
                  if (func_errno_callback != (code *)0x0) {
                    (*func_errno_callback)(2);
                  }
                  pFVar1 = _stderr;
                  lVar10 = syscall(0xb2);
                  iVar5 = fprintf(pFVar1,
                                  "[%s-E] %04d driver_UartDrvStart: unsupported baud rate: %d\n%s",
                                  "gocserial",(int)lVar10,DAT_004ae4f4,"");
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
                  ptVar11 = localtime(&tStack_228.tv_sec);
                  strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
                  lVar10 = syscall(0xb2);
                  lVar12 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,
                           "%s.%ld %04d %04d %sdriver_UartDrvStart: unsupported baud rate: %d\n",
                           local_218,tStack_228.tv_usec / 1000,(int)lVar10,(int)lVar12,"goc  :",
                           DAT_004ae4f4);
                  (*func_printf_file)(acStack_200);
                  return 0;
                }
                lVar10 = syscall(0xb2);
                iVar8 = fprintf(pFVar1,"[%s-D] %04d open %s %d bps%s","gocserial",(int)lVar10,
                                &DAT_004ae508,DAT_004ae4f4,"\n");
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
                  ptVar11 = localtime(&tStack_228.tv_sec);
                  strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
                  _Var3 = tStack_228.tv_usec;
                  lVar10 = syscall(0xb2);
                  lVar12 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sopen %s %d bps",local_218,
                           _Var3 / 1000,(int)lVar10,(int)lVar12,"goc  :",&DAT_004ae508,DAT_004ae4f4)
                  ;
                  (*func_printf_file)(acStack_200);
                }
                cVar4 = uartDeviceConfigure(iVar5,iVar9);
                if (cVar4 == '\0') {
                  if (func_errno_callback != (code *)0x0) {
                    (*func_errno_callback)(3);
                  }
                  pFVar1 = _stderr;
                  lVar10 = syscall(0xb2);
                  iVar5 = fprintf(pFVar1,
                                  "[%s-E] %04d driver_UartDrvStart: device configuration failed\n%s"
                                  ,"gocserial",(int)lVar10,"");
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
                  ptVar11 = localtime(&tStack_228.tv_sec);
                  strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
                  lVar10 = syscall(0xb2);
                  lVar12 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,
                           "%s.%ld %04d %04d %sdriver_UartDrvStart: device configuration failed\n",
                           local_218,tStack_228.tv_usec / 1000,(int)lVar10,(int)lVar12,"goc  :");
                  (*func_printf_file)(acStack_200);
                  return 0;
                }
                tcflush(iVar5,2);
              }
              else {
                lVar10 = syscall(0xb2);
                iVar9 = fprintf(pFVar1,"[%s-D] %04d not need reopen serial curBaud:%d%s","gocserial"
                                ,(int)lVar10,DAT_004ae4f4,"\n");
                iVar9 = driver_get_log_level(iVar9);
                if ((1 < iVar9) && (func_printf_file != (code *)0x0)) {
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
                  ptVar11 = localtime(&tStack_228.tv_sec);
                  strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
                  _Var3 = tStack_228.tv_usec;
                  lVar10 = syscall(0xb2);
                  lVar12 = syscall(0xb2);
                  snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %snot need reopen serial curBaud:%d",
                           local_218,_Var3 / 1000,(int)lVar10,(int)lVar12,"goc  :",DAT_004ae4f4);
                  (*func_printf_file)(acStack_200);
                }
                tcsendbreak(iVar5,0);
                usleep(300000);
                tcflush(iVar5,2);
                uVar7 = FUN_0018ad64(DAT_004ae4f4);
                cVar4 = uartDeviceConfigure(iVar5,uVar7);
                if (cVar4 == '\0') {
                  fwrite("driver_UartDrvStart: device configuration failed\n",1,0x31,_stderr);
                  return 0;
                }
              }
              ClockOperation(iVar5,0x544d);
            }
          }
        }
      }
    }
  }
  iVar9 = pipe(&DAT_004ae590);
  pFVar1 = _stderr;
  if (iVar9 != 0) {
    lVar10 = syscall(0xb2);
    iVar9 = fprintf(pFVar1,"[%s-E] %04d driver_UartDrvStart: create control pipe failed%s",
                    "gocserial",(int)lVar10,"\n");
    iVar9 = driver_get_log_level(iVar9);
    if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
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
      ptVar11 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
      _Var3 = tStack_228.tv_usec;
      lVar10 = syscall(0xb2);
      lVar12 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,
               "%s.%ld %04d %04d %sdriver_UartDrvStart: create control pipe failed",local_218,
               _Var3 / 1000,(int)lVar10,(int)lVar12,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    pFVar1 = _stderr;
    lVar10 = syscall(0xb2);
    iVar9 = fprintf(pFVar1,"[%s-E] %04d close_fd:%d%s","gocserial",(int)lVar10,iVar5,"\n");
    iVar9 = driver_get_log_level(iVar9);
    if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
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
      ptVar11 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
      lVar10 = syscall(0xb2);
      lVar12 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sclose_fd:%d",local_218,
               tStack_228.tv_usec / 1000,(int)lVar10,(int)lVar12,"goc  :",iVar5);
      (*func_printf_file)(acStack_200);
    }
    close(iVar5);
    return 0;
  }
  DAT_0047eb8c = 1;
  DAT_0047eb90 = DAT_004ae590;
  DAT_0047eb94 = 1;
  DAT_004ae598 = DAT_004ae594;
  DAT_004aa640 = 0;
  DAT_004ae588 = 0;
  DAT_004aaa4c = 0;
  DAT_0047eb88 = iVar5;
  iVar9 = pthread_create(&DAT_004ae5a0,(pthread_attr_t *)0x0,FUN_0018b78c,(void *)0x0);
  pFVar1 = _stderr;
  if (iVar9 != 0) {
    lVar10 = syscall(0xb2);
    iVar9 = fprintf(pFVar1,"[%s-E] %04d GocUartDrvStart: pthread_create failed%s","gocserial",
                    (int)lVar10,"\n");
    iVar9 = driver_get_log_level(iVar9);
    if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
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
      ptVar11 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
      _Var3 = tStack_228.tv_usec;
      lVar10 = syscall(0xb2);
      lVar12 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sGocUartDrvStart: pthread_create failed",
               local_218,_Var3 / 1000,(int)lVar10,(int)lVar12,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    close(DAT_004ae590);
    close(DAT_004ae594);
    pFVar1 = _stderr;
    lVar10 = syscall(0xb2);
    iVar9 = fprintf(pFVar1,"[%s-E] %04d close_fd:%d %s","gocserial",(int)lVar10,iVar5,"\n");
    iVar9 = driver_get_log_level(iVar9);
    if ((0 < iVar9) && (func_printf_file != (code *)0x0)) {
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
      ptVar11 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
      lVar10 = syscall(0xb2);
      lVar12 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sclose_fd:%d ",local_218,
               tStack_228.tv_usec / 1000,(int)lVar10,(int)lVar12,"goc  :",iVar5);
      (*func_printf_file)(acStack_200);
    }
    close(iVar5);
    return 0;
  }
  DAT_004aa639 = 1;
  iVar5 = driver_get_module();
  if (iVar5 < 0x8413) {
    if (0x840f < iVar5) {
LAB_001957e4:
      iVar5 = 5;
      goto LAB_00195858;
    }
    if (iVar5 == 0x800f) {
LAB_001957c4:
      iVar5 = 2;
      goto LAB_00195858;
    }
    if (iVar5 < 0x8010) {
      if (iVar5 < 0x800b) {
        if (0x8008 < iVar5) {
          iVar5 = 4;
          goto LAB_00195858;
        }
        if (0x7fff < iVar5) {
          if (iVar5 < 0x8003) {
LAB_001957bc:
            iVar5 = 1;
            goto LAB_00195858;
          }
          if (0x8006 < iVar5) goto LAB_001957c4;
        }
      }
      else {
        if (iVar5 == 0x800d) {
          iVar5 = 2;
          goto LAB_00195858;
        }
        if (0x800d < iVar5) {
LAB_001957dc:
          iVar5 = 2;
          goto LAB_00195858;
        }
        if (iVar5 == 0x800c) goto LAB_001957bc;
      }
    }
    else if (iVar5 < 0x8209) {
      if (0x8200 < iVar5) {
LAB_00195854:
        iVar5 = 3;
        goto LAB_00195858;
      }
      if (iVar5 == 0x80f1) {
        iVar5 = 7;
        goto LAB_00195858;
      }
      if (iVar5 == 0x8102) {
        iVar5 = 8;
        goto LAB_00195858;
      }
      if (iVar5 == 0x8010) goto LAB_001957dc;
    }
    else if (0x8209 < iVar5) {
      if (iVar5 < 0x820e) goto LAB_00195854;
      if (iVar5 - 0x8301U < 3) {
        iVar5 = 6;
        goto LAB_00195858;
      }
    }
  }
  else {
    if (iVar5 == 0x8801) {
      iVar5 = 0xb;
      goto LAB_00195858;
    }
    if (iVar5 < 0x8802) {
      if (iVar5 == 0x8418) goto LAB_001957e4;
      if (iVar5 < 0x8419) {
        if (0x8413 < iVar5) {
          if (iVar5 < 0x8416) {
            iVar5 = 5;
            goto LAB_00195858;
          }
          if (iVar5 == 0x8416) goto LAB_001957e4;
        }
      }
      else {
        if (iVar5 == 0x8601) {
          iVar5 = 9;
          goto LAB_00195858;
        }
        if (iVar5 < 0x8602) {
          if (iVar5 == 0x8501) goto LAB_001957bc;
        }
        else if (iVar5 - 0x8701U < 4) {
          iVar5 = 10;
          goto LAB_00195858;
        }
      }
    }
    else if (iVar5 < 0x8c04) {
      if (0x8c00 < iVar5) {
LAB_0019583c:
        iVar5 = 5;
        goto LAB_00195858;
      }
      if (iVar5 < 0x8a03) {
        if (0x8a00 < iVar5) {
          iVar5 = 0xd;
          goto LAB_00195858;
        }
        if (iVar5 == 0x8901) {
          iVar5 = 0xc;
          goto LAB_00195858;
        }
      }
      else if (iVar5 == 0x8b01) {
        iVar5 = 0xe;
        goto LAB_00195858;
      }
    }
    else if (0x8d00 < iVar5) {
      if (iVar5 < 0x8d03) goto LAB_0019583c;
      if (iVar5 == 0x8e01) {
        iVar5 = 0xf;
        goto LAB_00195858;
      }
    }
  }
  iVar5 = 0;
LAB_00195858:
  if (iVar5 == 0xc) {
    patch_done = 1;
    usleep(10000);
  }
  return 1;
}

