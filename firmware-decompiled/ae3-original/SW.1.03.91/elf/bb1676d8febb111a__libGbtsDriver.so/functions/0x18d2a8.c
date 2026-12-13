// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: uartDeviceConfigure
// address: 0x18d2a8
// body: available
// range: 0x18d2a8-0x18f323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 uartDeviceConfigure(int param_1,uint param_2)

{
  uint uVar1;
  FILE *pFVar2;
  __suseconds_t _Var3;
  int iVar4;
  long lVar5;
  tm *ptVar6;
  long lVar7;
  undefined8 uVar8;
  timeval tStack_268;
  char local_258 [24];
  char acStack_240 [512];
  termios local_40;
  
  pFVar2 = _stdout;
  lVar5 = syscall(0xb2);
  iVar4 = fprintf(pFVar2,
                  "[%s-D] %04d uartDeviceConfigure speed:0x%x,instParity:0x%x,instFlowControl:0x%x,instStopBits:0x%x\n%s"
                  ,"gocserial",(int)lVar5,param_2,(uint)DAT_004ae501,(uint)DAT_004aa638,
                  (uint)DAT_004ae502,"");
  iVar4 = driver_get_log_level(iVar4);
  if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
    memset(acStack_240,0,0x200);
    local_258[0] = '\0';
    local_258[1] = '\0';
    local_258[2] = '\0';
    local_258[3] = '\0';
    local_258[4] = '\0';
    local_258[5] = '\0';
    local_258[6] = '\0';
    local_258[7] = '\0';
    local_258[8] = '\0';
    local_258[9] = '\0';
    local_258[10] = '\0';
    local_258[0xb] = '\0';
    local_258[0xc] = '\0';
    local_258[0xd] = '\0';
    local_258[0xe] = '\0';
    local_258[0xf] = '\0';
    local_258[0x10] = '\0';
    local_258[0x11] = '\0';
    local_258[0x12] = '\0';
    local_258[0x13] = '\0';
    gettimeofday(&tStack_268,(__timezone_ptr_t)0x0);
    ptVar6 = localtime(&tStack_268.tv_sec);
    strftime(local_258,0x14,"%Y-%m-%d %T",ptVar6);
    _Var3 = tStack_268.tv_usec;
    lVar5 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf(acStack_240,0x1ff,
             "%s.%ld %04d %04d %suartDeviceConfigure speed:0x%x,instParity:0x%x,instFlowControl:0x%x,instStopBits:0x%x\n"
             ,local_258,_Var3 / 1000,(int)lVar5,(int)lVar7,"goc  :",param_2,(uint)DAT_004ae501,
             (uint)DAT_004aa638,(uint)DAT_004ae502);
    (*func_printf_file)(acStack_240);
  }
  iVar4 = driver_get_module();
  if (iVar4 == 0x820b) {
LAB_0018d6cc:
    iVar4 = 3;
    goto LAB_0018d718;
  }
  if (iVar4 < 0x820c) {
    if (iVar4 == 0x80f1) goto LAB_0018d6dc;
    if (iVar4 < 0x80f2) {
      if (0x800a < iVar4) {
        if (iVar4 == 0x800f) goto LAB_0018d714;
        if (iVar4 < 0x8010) {
          if (0x800b < iVar4) goto LAB_0018d6a4;
        }
        else if (iVar4 == 0x8010) goto LAB_0018d6a4;
        goto LAB_0018d70c;
      }
      if (0x8008 < iVar4) {
        iVar4 = 4;
        goto LAB_0018d718;
      }
      if (iVar4 < 0x8003) {
        if (0x8000 < iVar4) {
LAB_0018d6a4:
          iVar4 = 1;
          goto LAB_0018d718;
        }
        if (iVar4 == 0x8000) goto LAB_0018d6cc;
      }
      else if (0x8006 < iVar4) goto LAB_0018d6a4;
      goto LAB_0018d70c;
    }
    if (iVar4 == 0x8203) goto LAB_0018d6ac;
    if (iVar4 < 0x8204) {
      if (iVar4 == 0x8103) {
        iVar4 = 8;
      }
      else {
        if (0x8103 < iVar4) {
          if (iVar4 == 0x8201) goto LAB_0018d6c4;
          if (iVar4 == 0x8202) goto LAB_0018d6b4;
          goto LAB_0018d70c;
        }
        if (iVar4 == 0x8101) {
          iVar4 = 6;
        }
        else {
          if (iVar4 != 0x8102) goto LAB_0018d70c;
          iVar4 = 7;
        }
      }
    }
    else if (iVar4 < 0x8208) {
      if ((iVar4 < 0x8206) && (iVar4 != 0x8204)) {
        if (iVar4 == 0x8205) goto LAB_0018d6c4;
        goto LAB_0018d70c;
      }
LAB_0018d6b4:
      iVar4 = 2;
    }
    else {
      if (iVar4 != 0x8208) {
        if (iVar4 == 0x820a) goto LAB_0018d6ac;
        goto LAB_0018d70c;
      }
LAB_0018d6c4:
      iVar4 = 2;
    }
  }
  else if (iVar4 == 0x8702) {
LAB_0018d6ac:
    iVar4 = 3;
  }
  else if (iVar4 < 0x8703) {
    if (iVar4 < 0x8413) {
      if (iVar4 < 0x8410) {
        if (iVar4 == 0x820d) goto LAB_0018d714;
        if (iVar4 < 0x820d) goto LAB_0018d6b4;
        uVar1 = iVar4 - 0x8301;
joined_r0x0018d5e0:
        if (2 < uVar1) {
LAB_0018d70c:
          iVar4 = -1;
          goto LAB_0018d718;
        }
      }
    }
    else if (iVar4 != 0x8418) {
      if (0x8418 < iVar4) {
        if (iVar4 != 0x8601) {
          if (iVar4 == 0x8701) goto LAB_0018d6dc;
          if (iVar4 != 0x8501) goto LAB_0018d70c;
        }
        goto LAB_0018d714;
      }
      uVar1 = iVar4 - 0x8414;
      goto joined_r0x0018d5e0;
    }
LAB_0018d6dc:
    iVar4 = 6;
  }
  else if (iVar4 < 0x8a03) {
    if (iVar4 < 0x8a01) {
      if (iVar4 == 0x8704) goto LAB_0018d6ac;
      if (iVar4 < 0x8704) goto LAB_0018d6dc;
      if (iVar4 != 0x8801) {
        if (iVar4 != 0x8901) goto LAB_0018d70c;
        goto LAB_0018d714;
      }
      iVar4 = 6;
    }
    else {
      iVar4 = 6;
    }
  }
  else if (iVar4 < 0x8c04) {
    if (iVar4 < 0x8c01) {
      if (iVar4 == 0x8b01) goto LAB_0018d6b4;
      goto LAB_0018d70c;
    }
LAB_0018d714:
    iVar4 = 5;
  }
  else {
    if (iVar4 != 0x8d02) {
      if ((iVar4 == 0x8e01) || (iVar4 == 0x8d01)) goto LAB_0018d714;
      goto LAB_0018d70c;
    }
    iVar4 = 8;
  }
LAB_0018d718:
  if (iVar4 != 1) {
    iVar4 = driver_get_module();
    if (iVar4 == 0x820b) {
LAB_0018d9b8:
      iVar4 = 3;
      goto LAB_0018da04;
    }
    if (iVar4 < 0x820c) {
      if (iVar4 == 0x80f1) goto LAB_0018d9c8;
      if (iVar4 < 0x80f2) {
        if (0x800a < iVar4) {
          if (iVar4 == 0x800f) goto LAB_0018da00;
          if (iVar4 < 0x8010) {
            if (0x800b < iVar4) goto LAB_0018d990;
          }
          else if (iVar4 == 0x8010) goto LAB_0018d990;
          goto LAB_0018d9f8;
        }
        if (0x8008 < iVar4) {
          iVar4 = 4;
          goto LAB_0018da04;
        }
        if (iVar4 < 0x8003) {
          if (0x8000 < iVar4) {
LAB_0018d990:
            iVar4 = 1;
            goto LAB_0018da04;
          }
          if (iVar4 == 0x8000) goto LAB_0018d9b8;
        }
        else if (0x8006 < iVar4) goto LAB_0018d990;
        goto LAB_0018d9f8;
      }
      if (iVar4 == 0x8203) goto LAB_0018d998;
      if (iVar4 < 0x8204) {
        if (iVar4 == 0x8103) {
          iVar4 = 8;
        }
        else {
          if (0x8103 < iVar4) {
            if (iVar4 == 0x8201) goto LAB_0018d9b0;
            if (iVar4 == 0x8202) goto LAB_0018d9a0;
            goto LAB_0018d9f8;
          }
          if (iVar4 == 0x8101) {
            iVar4 = 6;
          }
          else {
            if (iVar4 != 0x8102) goto LAB_0018d9f8;
            iVar4 = 7;
          }
        }
      }
      else if (iVar4 < 0x8208) {
        if ((iVar4 < 0x8206) && (iVar4 != 0x8204)) {
          if (iVar4 == 0x8205) goto LAB_0018d9b0;
          goto LAB_0018d9f8;
        }
LAB_0018d9a0:
        iVar4 = 2;
      }
      else {
        if (iVar4 != 0x8208) {
          if (iVar4 == 0x820a) goto LAB_0018d998;
          goto LAB_0018d9f8;
        }
LAB_0018d9b0:
        iVar4 = 2;
      }
    }
    else if (iVar4 == 0x8702) {
LAB_0018d998:
      iVar4 = 3;
    }
    else if (iVar4 < 0x8703) {
      if (iVar4 < 0x8413) {
        if (iVar4 < 0x8410) {
          if (iVar4 == 0x820d) goto LAB_0018da00;
          if (iVar4 < 0x820d) goto LAB_0018d9a0;
          uVar1 = iVar4 - 0x8301;
joined_r0x0018d8cc:
          if (2 < uVar1) {
LAB_0018d9f8:
            iVar4 = -1;
            goto LAB_0018da04;
          }
        }
      }
      else if (iVar4 != 0x8418) {
        if (0x8418 < iVar4) {
          if (iVar4 != 0x8601) {
            if (iVar4 == 0x8701) goto LAB_0018d9c8;
            if (iVar4 != 0x8501) goto LAB_0018d9f8;
          }
          goto LAB_0018da00;
        }
        uVar1 = iVar4 - 0x8414;
        goto joined_r0x0018d8cc;
      }
LAB_0018d9c8:
      iVar4 = 6;
    }
    else if (iVar4 < 0x8a03) {
      if (iVar4 < 0x8a01) {
        if (iVar4 == 0x8704) goto LAB_0018d998;
        if (iVar4 < 0x8704) goto LAB_0018d9c8;
        if (iVar4 != 0x8801) {
          if (iVar4 != 0x8901) goto LAB_0018d9f8;
          goto LAB_0018da00;
        }
        iVar4 = 6;
      }
      else {
        iVar4 = 6;
      }
    }
    else if (iVar4 < 0x8c04) {
      if (iVar4 < 0x8c01) {
        if (iVar4 == 0x8b01) goto LAB_0018d9a0;
        goto LAB_0018d9f8;
      }
LAB_0018da00:
      iVar4 = 5;
    }
    else {
      if (iVar4 != 0x8d02) {
        if ((iVar4 == 0x8e01) || (iVar4 == 0x8d01)) goto LAB_0018da00;
        goto LAB_0018d9f8;
      }
      iVar4 = 8;
    }
LAB_0018da04:
    if (iVar4 != 2) {
      iVar4 = driver_get_module();
      pFVar2 = _stdout;
      if (iVar4 == 0x820b) {
LAB_0018dca4:
        iVar4 = 3;
        goto LAB_0018dcf0;
      }
      if (iVar4 < 0x820c) {
        if (iVar4 == 0x80f1) goto LAB_0018dcb4;
        if (iVar4 < 0x80f2) {
          if (0x800a < iVar4) {
            if (iVar4 == 0x800f) goto LAB_0018dcec;
            if (iVar4 < 0x8010) {
              if (0x800b < iVar4) goto LAB_0018dc7c;
            }
            else if (iVar4 == 0x8010) goto LAB_0018dc7c;
            goto LAB_0018dce4;
          }
          if (0x8008 < iVar4) {
            iVar4 = 4;
            goto LAB_0018dcf0;
          }
          if (iVar4 < 0x8003) {
            if (0x8000 < iVar4) {
LAB_0018dc7c:
              iVar4 = 1;
              goto LAB_0018dcf0;
            }
            if (iVar4 == 0x8000) goto LAB_0018dca4;
          }
          else if (0x8006 < iVar4) goto LAB_0018dc7c;
          goto LAB_0018dce4;
        }
        if (iVar4 == 0x8203) goto LAB_0018dc84;
        if (iVar4 < 0x8204) {
          if (iVar4 == 0x8103) {
            iVar4 = 8;
          }
          else {
            if (0x8103 < iVar4) {
              if (iVar4 == 0x8201) goto LAB_0018dc9c;
              if (iVar4 == 0x8202) goto LAB_0018dc8c;
              goto LAB_0018dce4;
            }
            if (iVar4 == 0x8101) {
              iVar4 = 6;
            }
            else {
              if (iVar4 != 0x8102) goto LAB_0018dce4;
              iVar4 = 7;
            }
          }
        }
        else if (iVar4 < 0x8208) {
          if ((iVar4 < 0x8206) && (iVar4 != 0x8204)) {
            if (iVar4 == 0x8205) goto LAB_0018dc9c;
            goto LAB_0018dce4;
          }
LAB_0018dc8c:
          iVar4 = 2;
        }
        else {
          if (iVar4 != 0x8208) {
            if (iVar4 == 0x820a) goto LAB_0018dc84;
            goto LAB_0018dce4;
          }
LAB_0018dc9c:
          iVar4 = 2;
        }
      }
      else if (iVar4 == 0x8702) {
LAB_0018dc84:
        iVar4 = 3;
      }
      else if (iVar4 < 0x8703) {
        if (iVar4 < 0x8413) {
          if (iVar4 < 0x8410) {
            if (iVar4 == 0x820d) goto LAB_0018dcec;
            if (iVar4 < 0x820d) goto LAB_0018dc8c;
            uVar1 = iVar4 - 0x8301;
joined_r0x0018dbb8:
            if (2 < uVar1) {
LAB_0018dce4:
              iVar4 = -1;
              goto LAB_0018dcf0;
            }
          }
        }
        else if (iVar4 != 0x8418) {
          if (0x8418 < iVar4) {
            if (iVar4 != 0x8601) {
              if (iVar4 == 0x8701) goto LAB_0018dcb4;
              if (iVar4 != 0x8501) goto LAB_0018dce4;
            }
            goto LAB_0018dcec;
          }
          uVar1 = iVar4 - 0x8414;
          goto joined_r0x0018dbb8;
        }
LAB_0018dcb4:
        iVar4 = 6;
      }
      else if (iVar4 < 0x8a03) {
        if (iVar4 < 0x8a01) {
          if (iVar4 == 0x8704) goto LAB_0018dc84;
          if (iVar4 < 0x8704) goto LAB_0018dcb4;
          if (iVar4 != 0x8801) {
            if (iVar4 != 0x8901) goto LAB_0018dce4;
            goto LAB_0018dcec;
          }
          iVar4 = 6;
        }
        else {
          iVar4 = 6;
        }
      }
      else if (iVar4 < 0x8c04) {
        if (iVar4 < 0x8c01) {
          if (iVar4 == 0x8b01) goto LAB_0018dc8c;
          goto LAB_0018dce4;
        }
LAB_0018dcec:
        iVar4 = 5;
      }
      else {
        if (iVar4 != 0x8d02) {
          if ((iVar4 == 0x8e01) || (iVar4 == 0x8d01)) goto LAB_0018dcec;
          goto LAB_0018dce4;
        }
        iVar4 = 8;
      }
LAB_0018dcf0:
      if (iVar4 != 5) {
        lVar5 = syscall(0xb2);
        iVar4 = driver_get_module();
        if (iVar4 == 0x820b) {
LAB_0018dfa4:
          iVar4 = 3;
          goto LAB_0018dff0;
        }
        if (iVar4 < 0x820c) {
          if (iVar4 == 0x80f1) goto LAB_0018dfb4;
          if (iVar4 < 0x80f2) {
            if (0x800a < iVar4) {
              if (iVar4 == 0x800f) goto LAB_0018dfec;
              if (iVar4 < 0x8010) {
                if (0x800b < iVar4) goto LAB_0018df7c;
              }
              else if (iVar4 == 0x8010) goto LAB_0018df7c;
              goto LAB_0018dfe4;
            }
            if (0x8008 < iVar4) {
              iVar4 = 4;
              goto LAB_0018dff0;
            }
            if (iVar4 < 0x8003) {
              if (0x8000 < iVar4) {
LAB_0018df7c:
                iVar4 = 1;
                goto LAB_0018dff0;
              }
              if (iVar4 == 0x8000) goto LAB_0018dfa4;
            }
            else if (0x8006 < iVar4) goto LAB_0018df7c;
            goto LAB_0018dfe4;
          }
          if (iVar4 == 0x8203) goto LAB_0018df84;
          if (iVar4 < 0x8204) {
            if (iVar4 == 0x8103) {
              iVar4 = 8;
            }
            else {
              if (0x8103 < iVar4) {
                if (iVar4 == 0x8201) goto LAB_0018df9c;
                if (iVar4 == 0x8202) goto LAB_0018df8c;
                goto LAB_0018dfe4;
              }
              if (iVar4 == 0x8101) {
                iVar4 = 6;
              }
              else {
                if (iVar4 != 0x8102) goto LAB_0018dfe4;
                iVar4 = 7;
              }
            }
          }
          else if (iVar4 < 0x8208) {
            if ((iVar4 < 0x8206) && (iVar4 != 0x8204)) {
              if (iVar4 == 0x8205) goto LAB_0018df9c;
              goto LAB_0018dfe4;
            }
LAB_0018df8c:
            iVar4 = 2;
          }
          else {
            if (iVar4 != 0x8208) {
              if (iVar4 == 0x820a) goto LAB_0018df84;
              goto LAB_0018dfe4;
            }
LAB_0018df9c:
            iVar4 = 2;
          }
        }
        else if (iVar4 == 0x8702) {
LAB_0018df84:
          iVar4 = 3;
        }
        else if (iVar4 < 0x8703) {
          if (iVar4 < 0x8413) {
            if (iVar4 < 0x8410) {
              if (iVar4 == 0x820d) goto LAB_0018dfec;
              if (iVar4 < 0x820d) goto LAB_0018df8c;
              uVar1 = iVar4 - 0x8301;
joined_r0x0018deb8:
              if (2 < uVar1) {
LAB_0018dfe4:
                iVar4 = -1;
                goto LAB_0018dff0;
              }
            }
          }
          else if (iVar4 != 0x8418) {
            if (0x8418 < iVar4) {
              if (iVar4 != 0x8601) {
                if (iVar4 == 0x8701) goto LAB_0018dfb4;
                if (iVar4 != 0x8501) goto LAB_0018dfe4;
              }
              goto LAB_0018dfec;
            }
            uVar1 = iVar4 - 0x8414;
            goto joined_r0x0018deb8;
          }
LAB_0018dfb4:
          iVar4 = 6;
        }
        else if (iVar4 < 0x8a03) {
          if (iVar4 < 0x8a01) {
            if (iVar4 == 0x8704) goto LAB_0018df84;
            if (iVar4 < 0x8704) goto LAB_0018dfb4;
            if (iVar4 != 0x8801) {
              if (iVar4 != 0x8901) goto LAB_0018dfe4;
              goto LAB_0018dfec;
            }
            iVar4 = 6;
          }
          else {
            iVar4 = 6;
          }
        }
        else if (iVar4 < 0x8c04) {
          if (iVar4 < 0x8c01) {
            if (iVar4 == 0x8b01) goto LAB_0018df8c;
            goto LAB_0018dfe4;
          }
LAB_0018dfec:
          iVar4 = 5;
        }
        else {
          if (iVar4 != 0x8d02) {
            if ((iVar4 == 0x8e01) || (iVar4 == 0x8d01)) goto LAB_0018dfec;
            goto LAB_0018dfe4;
          }
          iVar4 = 8;
        }
LAB_0018dff0:
        iVar4 = fprintf(pFVar2,"[%s-D] %04d ignore uartDeviceConfigure trans mode :%d%s","gocserial"
                        ,(int)lVar5,iVar4,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if (iVar4 < 2) {
          return 1;
        }
        if (func_printf_file == (code *)0x0) {
          return 1;
        }
        memset(acStack_240,0,0x200);
        local_258[0] = '\0';
        local_258[1] = '\0';
        local_258[2] = '\0';
        local_258[3] = '\0';
        local_258[4] = '\0';
        local_258[5] = '\0';
        local_258[6] = '\0';
        local_258[7] = '\0';
        local_258[8] = '\0';
        local_258[9] = '\0';
        local_258[10] = '\0';
        local_258[0xb] = '\0';
        local_258[0xc] = '\0';
        local_258[0xd] = '\0';
        local_258[0xe] = '\0';
        local_258[0xf] = '\0';
        local_258[0x10] = '\0';
        local_258[0x11] = '\0';
        local_258[0x12] = '\0';
        local_258[0x13] = '\0';
        gettimeofday(&tStack_268,(__timezone_ptr_t)0x0);
        ptVar6 = localtime(&tStack_268.tv_sec);
        strftime(local_258,0x14,"%Y-%m-%d %T",ptVar6);
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        iVar4 = driver_get_module();
        if (iVar4 == 0x820b) {
LAB_0018e34c:
          iVar4 = 3;
          goto LAB_0018e398;
        }
        if (iVar4 < 0x820c) {
          if (iVar4 == 0x80f1) goto LAB_0018e35c;
          if (0x80f1 < iVar4) {
            if (iVar4 == 0x8203) goto LAB_0018e32c;
            if (iVar4 < 0x8204) {
              if (iVar4 == 0x8103) {
                iVar4 = 8;
                goto LAB_0018e398;
              }
              if (iVar4 < 0x8104) {
                if (iVar4 == 0x8101) {
                  iVar4 = 6;
                  goto LAB_0018e398;
                }
                if (iVar4 == 0x8102) {
                  iVar4 = 7;
                  goto LAB_0018e398;
                }
              }
              else {
                if (iVar4 == 0x8201) goto LAB_0018e344;
                if (iVar4 == 0x8202) goto LAB_0018e334;
              }
            }
            else if (iVar4 < 0x8208) {
              if ((0x8205 < iVar4) || (iVar4 == 0x8204)) {
LAB_0018e334:
                iVar4 = 2;
                goto LAB_0018e398;
              }
              if (iVar4 == 0x8205) goto LAB_0018e344;
            }
            else {
              if (iVar4 == 0x8208) {
LAB_0018e344:
                iVar4 = 2;
                goto LAB_0018e398;
              }
              if (iVar4 == 0x820a) goto LAB_0018e32c;
            }
            goto LAB_0018e38c;
          }
          if (0x800a < iVar4) {
            if (iVar4 == 0x800f) goto LAB_0018e394;
            if (iVar4 < 0x8010) {
              if (0x800b < iVar4) goto LAB_0018e324;
            }
            else if (iVar4 == 0x8010) goto LAB_0018e324;
            goto LAB_0018e38c;
          }
          if (0x8008 < iVar4) {
            iVar4 = 4;
            goto LAB_0018e398;
          }
          if (iVar4 < 0x8003) {
            if (0x8000 < iVar4) {
LAB_0018e324:
              iVar4 = 1;
              goto LAB_0018e398;
            }
            if (iVar4 == 0x8000) goto LAB_0018e34c;
          }
          else if (0x8006 < iVar4) goto LAB_0018e324;
LAB_0018e38c:
          iVar4 = -1;
        }
        else {
          if (iVar4 != 0x8702) {
            if (iVar4 < 0x8703) {
              if (iVar4 < 0x8413) {
                if (iVar4 < 0x8410) {
                  if (iVar4 == 0x820d) goto LAB_0018e394;
                  if (iVar4 < 0x820d) goto LAB_0018e334;
                  uVar1 = iVar4 - 0x8301;
joined_r0x0018e260:
                  if (2 < uVar1) goto LAB_0018e38c;
                }
              }
              else if (iVar4 != 0x8418) {
                if (0x8418 < iVar4) {
                  if (iVar4 != 0x8601) {
                    if (iVar4 == 0x8701) goto LAB_0018e35c;
                    if (iVar4 != 0x8501) goto LAB_0018e38c;
                  }
                  goto LAB_0018e394;
                }
                uVar1 = iVar4 - 0x8414;
                goto joined_r0x0018e260;
              }
LAB_0018e35c:
              iVar4 = 6;
              goto LAB_0018e398;
            }
            if (0x8a02 < iVar4) {
              if (iVar4 < 0x8c04) {
                if (0x8c00 < iVar4) {
LAB_0018e394:
                  iVar4 = 5;
                  goto LAB_0018e398;
                }
                if (iVar4 == 0x8b01) goto LAB_0018e334;
              }
              else {
                if (iVar4 == 0x8d02) {
                  iVar4 = 8;
                  goto LAB_0018e398;
                }
                if ((iVar4 == 0x8e01) || (iVar4 == 0x8d01)) goto LAB_0018e394;
              }
              goto LAB_0018e38c;
            }
            if (0x8a00 < iVar4) {
              iVar4 = 6;
              goto LAB_0018e398;
            }
            if (iVar4 != 0x8704) {
              if (iVar4 < 0x8704) goto LAB_0018e35c;
              if (iVar4 == 0x8801) {
                iVar4 = 6;
                goto LAB_0018e398;
              }
              if (iVar4 != 0x8901) goto LAB_0018e38c;
              goto LAB_0018e394;
            }
          }
LAB_0018e32c:
          iVar4 = 3;
        }
LAB_0018e398:
        snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %signore uartDeviceConfigure trans mode :%d",
                 local_258,tStack_268.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",iVar4);
        (*func_printf_file)(acStack_240);
        return 1;
      }
    }
  }
  iVar4 = tcgetattr(param_1,&local_40);
  pFVar2 = _stderr;
  if (iVar4 != 0) {
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-E] %04d uartDeviceConfigure: tcgetattr failed%s","gocserial",
                    (int)lVar5,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if (iVar4 < 1) {
      return 0;
    }
    if (func_printf_file == (code *)0x0) {
      return 0;
    }
    memset(acStack_240,0,0x200);
    local_258[0] = '\0';
    local_258[1] = '\0';
    local_258[2] = '\0';
    local_258[3] = '\0';
    local_258[4] = '\0';
    local_258[5] = '\0';
    local_258[6] = '\0';
    local_258[7] = '\0';
    local_258[8] = '\0';
    local_258[9] = '\0';
    local_258[10] = '\0';
    local_258[0xb] = '\0';
    local_258[0xc] = '\0';
    local_258[0xd] = '\0';
    local_258[0xe] = '\0';
    local_258[0xf] = '\0';
    local_258[0x10] = '\0';
    local_258[0x11] = '\0';
    local_258[0x12] = '\0';
    local_258[0x13] = '\0';
    gettimeofday(&tStack_268,(__timezone_ptr_t)0x0);
    ptVar6 = localtime(&tStack_268.tv_sec);
    strftime(local_258,0x14,"%Y-%m-%d %T",ptVar6);
    lVar5 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %suartDeviceConfigure: tcgetattr failed",local_258,
             tStack_268.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
    (*func_printf_file)(acStack_240);
    return 0;
  }
  iVar4 = cfsetispeed(&local_40,param_2);
  if ((iVar4 != 0) || (iVar4 = cfsetospeed(&local_40,param_2), pFVar2 = _stderr, iVar4 != 0)) {
    pFVar2 = _stderr;
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-E] %04d uartDeviceConfigure: set baud rate failed%s","gocserial",
                    (int)lVar5,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if (iVar4 < 1) {
      return 0;
    }
    if (func_printf_file == (code *)0x0) {
      return 0;
    }
    memset(acStack_240,0,0x200);
    local_258[0] = '\0';
    local_258[1] = '\0';
    local_258[2] = '\0';
    local_258[3] = '\0';
    local_258[4] = '\0';
    local_258[5] = '\0';
    local_258[6] = '\0';
    local_258[7] = '\0';
    local_258[8] = '\0';
    local_258[9] = '\0';
    local_258[10] = '\0';
    local_258[0xb] = '\0';
    local_258[0xc] = '\0';
    local_258[0xd] = '\0';
    local_258[0xe] = '\0';
    local_258[0xf] = '\0';
    local_258[0x10] = '\0';
    local_258[0x11] = '\0';
    local_258[0x12] = '\0';
    local_258[0x13] = '\0';
    gettimeofday(&tStack_268,(__timezone_ptr_t)0x0);
    ptVar6 = localtime(&tStack_268.tv_sec);
    strftime(local_258,0x14,"%Y-%m-%d %T",ptVar6);
    lVar5 = syscall(0xb2);
    lVar7 = syscall(0xb2);
    snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %suartDeviceConfigure: set baud rate failed",
             local_258,tStack_268.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
    (*func_printf_file)(acStack_240);
    return 0;
  }
  uVar1 = local_40.c_cflag & 0xfffffcff;
  local_40.c_cflag = uVar1 | 0x880;
  if (DAT_004ae501 != 0) {
    if (DAT_004ae501 == 1) {
      local_40.c_cflag = uVar1 | 0xb80;
      local_40.c_iflag = local_40.c_iflag | 0x10;
    }
    else {
      if (DAT_004ae501 != 2) {
        lVar5 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-E] %04d unkown instParity:%d%s","gocserial",(int)lVar5,
                        (uint)DAT_004ae501,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if (iVar4 < 1) {
          return 0;
        }
        if (func_printf_file == (code *)0x0) {
          return 0;
        }
        memset(acStack_240,0,0x200);
        local_258[0] = '\0';
        local_258[1] = '\0';
        local_258[2] = '\0';
        local_258[3] = '\0';
        local_258[4] = '\0';
        local_258[5] = '\0';
        local_258[6] = '\0';
        local_258[7] = '\0';
        local_258[8] = '\0';
        local_258[9] = '\0';
        local_258[10] = '\0';
        local_258[0xb] = '\0';
        local_258[0xc] = '\0';
        local_258[0xd] = '\0';
        local_258[0xe] = '\0';
        local_258[0xf] = '\0';
        local_258[0x10] = '\0';
        local_258[0x11] = '\0';
        local_258[0x12] = '\0';
        local_258[0x13] = '\0';
        gettimeofday(&tStack_268,(__timezone_ptr_t)0x0);
        ptVar6 = localtime(&tStack_268.tv_sec);
        strftime(local_258,0x14,"%Y-%m-%d %T",ptVar6);
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %sunkown instParity:%d",local_258,
                 tStack_268.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :",(uint)DAT_004ae501);
        (*func_printf_file)(acStack_240);
        return 0;
      }
      local_40.c_cflag = uVar1 | 0x980;
      local_40.c_iflag = local_40.c_iflag | 0x10;
    }
  }
  if (DAT_004ae502 == 2) {
    local_40.c_cflag = local_40.c_cflag | 0x40;
  }
  else {
    if (DAT_004ae502 != 1) {
      return 0;
    }
    local_40.c_cflag = local_40.c_cflag & 0xffffffbf;
  }
  if (DAT_004ae500 == '\b') {
    local_40.c_cflag = local_40.c_cflag | 0x30;
  }
  else {
    if (DAT_004ae500 != '\a') {
      return 0;
    }
    local_40.c_cflag = local_40.c_cflag & 0xffffffcf | 0x20;
  }
  iVar4 = driver_get_module();
  pFVar2 = _stdout;
  if (iVar4 < 0x8413) {
    if (iVar4 < 0x8410) {
      if (iVar4 == 0x800f) {
LAB_0018ea5c:
        iVar4 = 2;
      }
      else if (iVar4 < 0x8010) {
        if (iVar4 < 0x800b) {
          if (iVar4 < 0x8009) {
            if (0x7fff < iVar4) {
              if (iVar4 < 0x8003) {
LAB_0018ea54:
                iVar4 = 1;
                goto LAB_0018eaf0;
              }
              if (0x8006 < iVar4) goto LAB_0018ea5c;
            }
LAB_0018eae4:
            iVar4 = 0;
          }
          else {
            iVar4 = 4;
          }
        }
        else if (iVar4 == 0x800d) {
          iVar4 = 2;
        }
        else {
          if (iVar4 < 0x800e) {
            if (iVar4 == 0x800c) goto LAB_0018ea54;
            goto LAB_0018eae4;
          }
LAB_0018ea74:
          iVar4 = 2;
        }
      }
      else {
        if (0x8208 < iVar4) {
          if (0x8209 < iVar4) {
            if (iVar4 < 0x820e) goto LAB_0018eaec;
            if (iVar4 - 0x8301U < 3) {
              iVar4 = 6;
              goto LAB_0018eaf0;
            }
          }
          goto LAB_0018eae4;
        }
        if (iVar4 < 0x8201) {
          if (iVar4 == 0x80f1) {
            iVar4 = 7;
          }
          else {
            if (iVar4 != 0x8102) {
              if (iVar4 == 0x8010) goto LAB_0018ea74;
              goto LAB_0018eae4;
            }
            iVar4 = 8;
          }
        }
        else {
LAB_0018eaec:
          iVar4 = 3;
        }
      }
    }
    else {
LAB_0018ea7c:
      iVar4 = 5;
    }
  }
  else if (iVar4 == 0x8801) {
    iVar4 = 0xb;
  }
  else {
    if (iVar4 < 0x8802) {
      if (iVar4 == 0x8418) goto LAB_0018ea7c;
      if (iVar4 < 0x8419) {
        if (0x8413 < iVar4) {
          if (iVar4 < 0x8416) {
            iVar4 = 5;
            goto LAB_0018eaf0;
          }
          if (iVar4 == 0x8416) goto LAB_0018ea7c;
        }
      }
      else {
        if (iVar4 == 0x8601) {
          iVar4 = 9;
          goto LAB_0018eaf0;
        }
        if (iVar4 < 0x8602) {
          if (iVar4 == 0x8501) goto LAB_0018ea54;
        }
        else if (iVar4 - 0x8701U < 4) {
          iVar4 = 10;
          goto LAB_0018eaf0;
        }
      }
      goto LAB_0018eae4;
    }
    if (0x8c03 < iVar4) {
      if (0x8d00 < iVar4) {
        if (iVar4 < 0x8d03) goto LAB_0018ead4;
        if (iVar4 == 0x8e01) {
          iVar4 = 0xf;
          goto LAB_0018eaf0;
        }
      }
      goto LAB_0018eae4;
    }
    if (iVar4 < 0x8c01) {
      if (iVar4 < 0x8a03) {
        if (iVar4 < 0x8a01) {
          if (iVar4 != 0x8901) goto LAB_0018eae4;
          iVar4 = 0xc;
        }
        else {
          iVar4 = 0xd;
        }
      }
      else {
        if (iVar4 != 0x8b01) goto LAB_0018eae4;
        iVar4 = 0xe;
      }
    }
    else {
LAB_0018ead4:
      iVar4 = 5;
    }
  }
LAB_0018eaf0:
  if (iVar4 == 10) {
    local_40.c_cflag = local_40.c_cflag & 0x7fffffff;
  }
  if (DAT_004aa638 == 0) {
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-D] %04d disable flow control%s","gocserial",(int)lVar5,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(acStack_240,0,0x200);
      local_258[0] = '\0';
      local_258[1] = '\0';
      local_258[2] = '\0';
      local_258[3] = '\0';
      local_258[4] = '\0';
      local_258[5] = '\0';
      local_258[6] = '\0';
      local_258[7] = '\0';
      local_258[8] = '\0';
      local_258[9] = '\0';
      local_258[10] = '\0';
      local_258[0xb] = '\0';
      local_258[0xc] = '\0';
      local_258[0xd] = '\0';
      local_258[0xe] = '\0';
      local_258[0xf] = '\0';
      local_258[0x10] = '\0';
      local_258[0x11] = '\0';
      local_258[0x12] = '\0';
      local_258[0x13] = '\0';
      gettimeofday(&tStack_268,(__timezone_ptr_t)0x0);
      ptVar6 = localtime(&tStack_268.tv_sec);
      strftime(local_258,0x14,"%Y-%m-%d %T",ptVar6);
      _Var3 = tStack_268.tv_usec;
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %sdisable flow control",local_258,_Var3 / 1000,
               (int)lVar5,(int)lVar7,"goc  :");
      (*func_printf_file)(acStack_240);
    }
    local_40.c_cflag = local_40.c_cflag & 0x7fffffff | 0x800;
  }
  else {
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-D] %04d enable flow control%s","gocserial",(int)lVar5,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(acStack_240,0,0x200);
      local_258[0] = '\0';
      local_258[1] = '\0';
      local_258[2] = '\0';
      local_258[3] = '\0';
      local_258[4] = '\0';
      local_258[5] = '\0';
      local_258[6] = '\0';
      local_258[7] = '\0';
      local_258[8] = '\0';
      local_258[9] = '\0';
      local_258[10] = '\0';
      local_258[0xb] = '\0';
      local_258[0xc] = '\0';
      local_258[0xd] = '\0';
      local_258[0xe] = '\0';
      local_258[0xf] = '\0';
      local_258[0x10] = '\0';
      local_258[0x11] = '\0';
      local_258[0x12] = '\0';
      local_258[0x13] = '\0';
      gettimeofday(&tStack_268,(__timezone_ptr_t)0x0);
      ptVar6 = localtime(&tStack_268.tv_sec);
      strftime(local_258,0x14,"%Y-%m-%d %T",ptVar6);
      _Var3 = tStack_268.tv_usec;
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %senable flow control",local_258,_Var3 / 1000,
               (int)lVar5,(int)lVar7,"goc  :");
      (*func_printf_file)(acStack_240);
    }
    local_40.c_cflag = local_40.c_cflag | 0x80000000;
  }
  local_40.c_lflag = local_40.c_lflag & 0xffff7ff4;
  local_40.c_oflag = local_40.c_oflag & 0xfffffff2;
  local_40.c_iflag = local_40.c_iflag & 0xfffffa0d;
  iVar4 = driver_get_module();
  if (iVar4 < 0x8413) {
    if (0x840f < iVar4) {
LAB_0018efa4:
      iVar4 = 5;
      goto LAB_0018f018;
    }
    if (iVar4 == 0x800f) {
LAB_0018ef84:
      iVar4 = 2;
      goto LAB_0018f018;
    }
    if (iVar4 < 0x8010) {
      if (iVar4 < 0x800b) {
        if (0x8008 < iVar4) {
          iVar4 = 4;
          goto LAB_0018f018;
        }
        if (0x7fff < iVar4) {
          if (iVar4 < 0x8003) {
LAB_0018ef7c:
            iVar4 = 1;
            goto LAB_0018f018;
          }
          if (0x8006 < iVar4) goto LAB_0018ef84;
        }
      }
      else {
        if (iVar4 == 0x800d) {
          iVar4 = 2;
          goto LAB_0018f018;
        }
        if (0x800d < iVar4) {
LAB_0018ef9c:
          iVar4 = 2;
          goto LAB_0018f018;
        }
        if (iVar4 == 0x800c) goto LAB_0018ef7c;
      }
    }
    else if (iVar4 < 0x8209) {
      if (0x8200 < iVar4) {
LAB_0018f014:
        iVar4 = 3;
        goto LAB_0018f018;
      }
      if (iVar4 == 0x80f1) {
        iVar4 = 7;
        goto LAB_0018f018;
      }
      if (iVar4 == 0x8102) {
        iVar4 = 8;
        goto LAB_0018f018;
      }
      if (iVar4 == 0x8010) goto LAB_0018ef9c;
    }
    else if (0x8209 < iVar4) {
      if (iVar4 < 0x820e) goto LAB_0018f014;
      if (iVar4 - 0x8301U < 3) {
        iVar4 = 6;
        goto LAB_0018f018;
      }
    }
  }
  else {
    if (iVar4 == 0x8801) {
      iVar4 = 0xb;
      goto LAB_0018f018;
    }
    if (iVar4 < 0x8802) {
      if (iVar4 == 0x8418) goto LAB_0018efa4;
      if (iVar4 < 0x8419) {
        if (0x8413 < iVar4) {
          if (iVar4 < 0x8416) {
            iVar4 = 5;
            goto LAB_0018f018;
          }
          if (iVar4 == 0x8416) goto LAB_0018efa4;
        }
      }
      else {
        if (iVar4 == 0x8601) {
          iVar4 = 9;
          goto LAB_0018f018;
        }
        if (iVar4 < 0x8602) {
          if (iVar4 == 0x8501) goto LAB_0018ef7c;
        }
        else if (iVar4 - 0x8701U < 4) {
          iVar4 = 10;
          goto LAB_0018f018;
        }
      }
    }
    else if (iVar4 < 0x8c04) {
      if (0x8c00 < iVar4) {
LAB_0018effc:
        iVar4 = 5;
        goto LAB_0018f018;
      }
      if (iVar4 < 0x8a03) {
        if (0x8a00 < iVar4) {
          iVar4 = 0xd;
          goto LAB_0018f018;
        }
        if (iVar4 == 0x8901) {
          iVar4 = 0xc;
          goto LAB_0018f018;
        }
      }
      else if (iVar4 == 0x8b01) {
        iVar4 = 0xe;
        goto LAB_0018f018;
      }
    }
    else if (0x8d00 < iVar4) {
      if (iVar4 < 0x8d03) goto LAB_0018effc;
      if (iVar4 == 0x8e01) {
        iVar4 = 0xf;
        goto LAB_0018f018;
      }
    }
  }
  iVar4 = 0;
LAB_0018f018:
  if (iVar4 == 10) {
    local_40.c_iflag = local_40.c_iflag & 0xffffe3ff;
    local_40.c_lflag = 0;
    local_40.c_oflag = 0;
    iVar4 = tcsetattr(param_1,0,&local_40);
    pFVar2 = _stderr;
    if (iVar4 != 0) {
      lVar5 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-E] %04d tcsetattr() 1 failed \n%s","gocserial",(int)lVar5,"");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(acStack_240,0,0x200);
        local_258[0] = '\0';
        local_258[1] = '\0';
        local_258[2] = '\0';
        local_258[3] = '\0';
        local_258[4] = '\0';
        local_258[5] = '\0';
        local_258[6] = '\0';
        local_258[7] = '\0';
        local_258[8] = '\0';
        local_258[9] = '\0';
        local_258[10] = '\0';
        local_258[0xb] = '\0';
        local_258[0xc] = '\0';
        local_258[0xd] = '\0';
        local_258[0xe] = '\0';
        local_258[0xf] = '\0';
        local_258[0x10] = '\0';
        local_258[0x11] = '\0';
        local_258[0x12] = '\0';
        local_258[0x13] = '\0';
        gettimeofday(&tStack_268,(__timezone_ptr_t)0x0);
        ptVar6 = localtime(&tStack_268.tv_sec);
        strftime(local_258,0x14,"%Y-%m-%d %T",ptVar6);
        _Var3 = tStack_268.tv_usec;
        lVar5 = syscall(0xb2);
        lVar7 = syscall(0xb2);
        snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %stcsetattr() 1 failed \n",local_258,
                 _Var3 / 1000,(int)lVar5,(int)lVar7,"goc  :");
        (*func_printf_file)(acStack_240);
      }
    }
    local_40.c_cflag = local_40.c_cflag | 0x80000000;
  }
  local_40.c_cc[6] = '\x01';
  local_40.c_cc[5] = '\0';
  iVar4 = tcsetattr(param_1,0,&local_40);
  pFVar2 = _stderr;
  if (iVar4 == 0) {
    tcflush(param_1,2);
    uVar8 = 1;
  }
  else {
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-E] %04d uartDeviceConfigure: tcsetattr failed%s","gocserial",
                    (int)lVar5,"\n");
    iVar4 = driver_get_log_level(iVar4);
    if (iVar4 < 1) {
      uVar8 = 0;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar8 = 0;
    }
    else {
      memset(acStack_240,0,0x200);
      local_258[0] = '\0';
      local_258[1] = '\0';
      local_258[2] = '\0';
      local_258[3] = '\0';
      local_258[4] = '\0';
      local_258[5] = '\0';
      local_258[6] = '\0';
      local_258[7] = '\0';
      local_258[8] = '\0';
      local_258[9] = '\0';
      local_258[10] = '\0';
      local_258[0xb] = '\0';
      local_258[0xc] = '\0';
      local_258[0xd] = '\0';
      local_258[0xe] = '\0';
      local_258[0xf] = '\0';
      local_258[0x10] = '\0';
      local_258[0x11] = '\0';
      local_258[0x12] = '\0';
      local_258[0x13] = '\0';
      gettimeofday(&tStack_268,(__timezone_ptr_t)0x0);
      ptVar6 = localtime(&tStack_268.tv_sec);
      strftime(local_258,0x14,"%Y-%m-%d %T",ptVar6);
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_240,0x1ff,"%s.%ld %04d %04d %suartDeviceConfigure: tcsetattr failed",
               local_258,tStack_268.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
      (*func_printf_file)(acStack_240);
      uVar8 = 0;
    }
  }
  return uVar8;
}

