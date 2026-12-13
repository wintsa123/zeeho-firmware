// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: vendor_init
// address: 0x1a31f4
// body: available
// range: 0x1a31f4-0x1a3a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vendor_init(void)

{
  uint uVar1;
  FILE *pFVar2;
  __suseconds_t _Var3;
  int iVar4;
  long lVar5;
  tm *ptVar6;
  long lVar7;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  pFVar2 = _stdout;
  lVar5 = syscall(0xb2);
  iVar4 = fprintf(pFVar2,"[%s-D] %04d vendor_init%s","GOC",(int)lVar5,"\n");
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
    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %svendor_init",local_218,_Var3 / 1000,(int)lVar5,
             (int)lVar7,"goc  :");
    (*func_printf_file)(acStack_200);
  }
  iVar4 = driver_get_module();
  if (iVar4 == 0x820b) {
LAB_001a35b8:
    iVar4 = 3;
    goto LAB_001a3604;
  }
  if (iVar4 < 0x820c) {
    if (iVar4 == 0x80f1) goto LAB_001a35c8;
    if (iVar4 < 0x80f2) {
      if (0x800a < iVar4) {
        if (iVar4 == 0x800f) goto LAB_001a3600;
        if (iVar4 < 0x8010) {
          if (0x800b < iVar4) goto LAB_001a3590;
        }
        else if (iVar4 == 0x8010) goto LAB_001a3590;
        goto LAB_001a35f8;
      }
      if (0x8008 < iVar4) {
        iVar4 = 4;
        goto LAB_001a3604;
      }
      if (iVar4 < 0x8003) {
        if (0x8000 < iVar4) {
LAB_001a3590:
          iVar4 = 1;
          goto LAB_001a3604;
        }
        if (iVar4 == 0x8000) goto LAB_001a35b8;
      }
      else if (0x8006 < iVar4) goto LAB_001a3590;
      goto LAB_001a35f8;
    }
    if (iVar4 == 0x8203) goto LAB_001a3598;
    if (iVar4 < 0x8204) {
      if (iVar4 == 0x8103) {
        iVar4 = 8;
      }
      else {
        if (0x8103 < iVar4) {
          if (iVar4 == 0x8201) goto LAB_001a35b0;
          if (iVar4 == 0x8202) goto LAB_001a35a0;
          goto LAB_001a35f8;
        }
        if (iVar4 == 0x8101) {
          iVar4 = 6;
        }
        else {
          if (iVar4 != 0x8102) goto LAB_001a35f8;
          iVar4 = 7;
        }
      }
    }
    else if (iVar4 < 0x8208) {
      if ((iVar4 < 0x8206) && (iVar4 != 0x8204)) {
        if (iVar4 == 0x8205) goto LAB_001a35b0;
        goto LAB_001a35f8;
      }
LAB_001a35a0:
      iVar4 = 2;
    }
    else {
      if (iVar4 != 0x8208) {
        if (iVar4 == 0x820a) goto LAB_001a3598;
        goto LAB_001a35f8;
      }
LAB_001a35b0:
      iVar4 = 2;
    }
  }
  else if (iVar4 == 0x8702) {
LAB_001a3598:
    iVar4 = 3;
  }
  else if (iVar4 < 0x8703) {
    if (iVar4 < 0x8413) {
      if (iVar4 < 0x8410) {
        if (iVar4 == 0x820d) goto LAB_001a3600;
        if (iVar4 < 0x820d) goto LAB_001a35a0;
        uVar1 = iVar4 - 0x8301;
joined_r0x001a34cc:
        if (2 < uVar1) {
LAB_001a35f8:
          iVar4 = -1;
          goto LAB_001a3604;
        }
      }
    }
    else if (iVar4 != 0x8418) {
      if (0x8418 < iVar4) {
        if (iVar4 != 0x8601) {
          if (iVar4 == 0x8701) goto LAB_001a35c8;
          if (iVar4 != 0x8501) goto LAB_001a35f8;
        }
        goto LAB_001a3600;
      }
      uVar1 = iVar4 - 0x8414;
      goto joined_r0x001a34cc;
    }
LAB_001a35c8:
    iVar4 = 6;
  }
  else if (iVar4 < 0x8a03) {
    if (iVar4 < 0x8a01) {
      if (iVar4 == 0x8704) goto LAB_001a3598;
      if (iVar4 < 0x8704) goto LAB_001a35c8;
      if (iVar4 != 0x8801) {
        if (iVar4 != 0x8901) goto LAB_001a35f8;
        goto LAB_001a3600;
      }
      iVar4 = 6;
    }
    else {
      iVar4 = 6;
    }
  }
  else if (iVar4 < 0x8c04) {
    if (iVar4 < 0x8c01) {
      if (iVar4 == 0x8b01) goto LAB_001a35a0;
      goto LAB_001a35f8;
    }
LAB_001a3600:
    iVar4 = 5;
  }
  else {
    if (iVar4 != 0x8d02) {
      if ((iVar4 == 0x8e01) || (iVar4 == 0x8d01)) goto LAB_001a3600;
      goto LAB_001a35f8;
    }
    iVar4 = 8;
  }
LAB_001a3604:
  if (iVar4 == 7) {
    return;
  }
  iVar4 = driver_get_module();
  pFVar2 = _stderr;
  if (iVar4 == 0x820b) {
LAB_001a38a4:
    iVar4 = 3;
    goto LAB_001a38f0;
  }
  if (iVar4 < 0x820c) {
    if (iVar4 == 0x80f1) goto LAB_001a38b4;
    if (0x80f1 < iVar4) {
      if (iVar4 == 0x8203) goto LAB_001a3884;
      if (iVar4 < 0x8204) {
        if (iVar4 == 0x8103) {
          iVar4 = 8;
          goto LAB_001a38f0;
        }
        if (iVar4 < 0x8104) {
          if (iVar4 == 0x8101) {
            iVar4 = 6;
            goto LAB_001a38f0;
          }
          if (iVar4 == 0x8102) {
            iVar4 = 7;
            goto LAB_001a38f0;
          }
        }
        else {
          if (iVar4 == 0x8201) goto LAB_001a389c;
          if (iVar4 == 0x8202) goto LAB_001a388c;
        }
      }
      else if (iVar4 < 0x8208) {
        if ((0x8205 < iVar4) || (iVar4 == 0x8204)) {
LAB_001a388c:
          iVar4 = 2;
          goto LAB_001a38f0;
        }
        if (iVar4 == 0x8205) goto LAB_001a389c;
      }
      else {
        if (iVar4 == 0x8208) {
LAB_001a389c:
          iVar4 = 2;
          goto LAB_001a38f0;
        }
        if (iVar4 == 0x820a) goto LAB_001a3884;
      }
      goto LAB_001a38e4;
    }
    if (0x800a < iVar4) {
      if (iVar4 == 0x800f) goto LAB_001a38ec;
      if (iVar4 < 0x8010) {
        if (0x800b < iVar4) goto LAB_001a387c;
      }
      else if (iVar4 == 0x8010) goto LAB_001a387c;
      goto LAB_001a38e4;
    }
    if (0x8008 < iVar4) {
      iVar4 = 4;
      goto LAB_001a38f0;
    }
    if (iVar4 < 0x8003) {
      if (0x8000 < iVar4) {
LAB_001a387c:
        iVar4 = 1;
        goto LAB_001a38f0;
      }
      if (iVar4 == 0x8000) goto LAB_001a38a4;
    }
    else if (0x8006 < iVar4) goto LAB_001a387c;
LAB_001a38e4:
    iVar4 = -1;
  }
  else {
    if (iVar4 != 0x8702) {
      if (iVar4 < 0x8703) {
        if (iVar4 < 0x8413) {
          if (iVar4 < 0x8410) {
            if (iVar4 == 0x820d) goto LAB_001a38ec;
            if (iVar4 < 0x820d) goto LAB_001a388c;
            uVar1 = iVar4 - 0x8301;
joined_r0x001a37b8:
            if (2 < uVar1) goto LAB_001a38e4;
          }
        }
        else if (iVar4 != 0x8418) {
          if (0x8418 < iVar4) {
            if (iVar4 != 0x8601) {
              if (iVar4 == 0x8701) goto LAB_001a38b4;
              if (iVar4 != 0x8501) goto LAB_001a38e4;
            }
            goto LAB_001a38ec;
          }
          uVar1 = iVar4 - 0x8414;
          goto joined_r0x001a37b8;
        }
LAB_001a38b4:
        iVar4 = 6;
        goto LAB_001a38f0;
      }
      if (0x8a02 < iVar4) {
        if (iVar4 < 0x8c04) {
          if (0x8c00 < iVar4) {
LAB_001a38ec:
            iVar4 = 5;
            goto LAB_001a38f0;
          }
          if (iVar4 == 0x8b01) goto LAB_001a388c;
        }
        else {
          if (iVar4 == 0x8d02) {
            iVar4 = 8;
            goto LAB_001a38f0;
          }
          if ((iVar4 == 0x8e01) || (iVar4 == 0x8d01)) goto LAB_001a38ec;
        }
        goto LAB_001a38e4;
      }
      if (0x8a00 < iVar4) {
        iVar4 = 6;
        goto LAB_001a38f0;
      }
      if (iVar4 != 0x8704) {
        if (iVar4 < 0x8704) goto LAB_001a38b4;
        if (iVar4 == 0x8801) {
          iVar4 = 6;
          goto LAB_001a38f0;
        }
        if (iVar4 != 0x8901) goto LAB_001a38e4;
        goto LAB_001a38ec;
      }
    }
LAB_001a3884:
    iVar4 = 3;
  }
LAB_001a38f0:
  if (iVar4 != 6) {
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-E] %04d vendor_init,transport fail%s","GOC",(int)lVar5,"\n");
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
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %svendor_init,transport fail",local_218,
               tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
      (*func_printf_file)(acStack_200);
    }
  }
  return;
}

