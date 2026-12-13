// 功能：功能未能确认；可见对 driver_get_module、syscall 的调用。
// rea decompile_all
// name: driver_CsrUartDrvStop
// address: 0x197218
// body: available
// range: 0x197218-0x199817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 driver_CsrUartDrvStop(void)

{
  byte bVar1;
  FILE *pFVar2;
  FILE *pFVar3;
  __suseconds_t _Var4;
  int iVar5;
  uint uVar6;
  long lVar7;
  tm *ptVar8;
  long lVar9;
  ssize_t sVar10;
  timeval tStack_238;
  char local_228 [24];
  char local_210 [519];
  undefined1 local_9;
  void *pvStack_8;
  
  local_9 = 1;
  if (-1 < DAT_0047eb88) {
    iVar5 = driver_get_module();
    pFVar2 = _stdout;
    if (iVar5 == 0x820b) {
LAB_001974e0:
      iVar5 = 3;
      goto LAB_0019752c;
    }
    if (iVar5 < 0x820c) {
      if (iVar5 == 0x80f1) goto LAB_001974f0;
      if (iVar5 < 0x80f2) {
        if (0x800a < iVar5) {
          if (iVar5 == 0x800f) goto LAB_00197528;
          if (iVar5 < 0x8010) {
            if (0x800b < iVar5) goto LAB_001974b8;
          }
          else if (iVar5 == 0x8010) goto LAB_001974b8;
          goto LAB_00197520;
        }
        if (0x8008 < iVar5) {
          iVar5 = 4;
          goto LAB_0019752c;
        }
        if (iVar5 < 0x8003) {
          if (0x8000 < iVar5) {
LAB_001974b8:
            iVar5 = 1;
            goto LAB_0019752c;
          }
          if (iVar5 == 0x8000) goto LAB_001974e0;
        }
        else if (0x8006 < iVar5) goto LAB_001974b8;
        goto LAB_00197520;
      }
      if (iVar5 == 0x8203) goto LAB_001974c0;
      if (iVar5 < 0x8204) {
        if (iVar5 == 0x8103) {
          iVar5 = 8;
        }
        else {
          if (0x8103 < iVar5) {
            if (iVar5 == 0x8201) goto LAB_001974d8;
            if (iVar5 == 0x8202) goto LAB_001974c8;
            goto LAB_00197520;
          }
          if (iVar5 == 0x8101) {
            iVar5 = 6;
          }
          else {
            if (iVar5 != 0x8102) goto LAB_00197520;
            iVar5 = 7;
          }
        }
      }
      else if (iVar5 < 0x8208) {
        if ((iVar5 < 0x8206) && (iVar5 != 0x8204)) {
          if (iVar5 == 0x8205) goto LAB_001974d8;
          goto LAB_00197520;
        }
LAB_001974c8:
        iVar5 = 2;
      }
      else {
        if (iVar5 != 0x8208) {
          if (iVar5 == 0x820a) goto LAB_001974c0;
          goto LAB_00197520;
        }
LAB_001974d8:
        iVar5 = 2;
      }
    }
    else if (iVar5 == 0x8702) {
LAB_001974c0:
      iVar5 = 3;
    }
    else if (iVar5 < 0x8703) {
      if (iVar5 < 0x8413) {
        if (iVar5 < 0x8410) {
          if (iVar5 == 0x820d) goto LAB_00197528;
          if (iVar5 < 0x820d) goto LAB_001974c8;
          uVar6 = iVar5 - 0x8301;
joined_r0x001973f4:
          if (2 < uVar6) {
LAB_00197520:
            iVar5 = -1;
            goto LAB_0019752c;
          }
        }
      }
      else if (iVar5 != 0x8418) {
        if (0x8418 < iVar5) {
          if (iVar5 != 0x8601) {
            if (iVar5 == 0x8701) goto LAB_001974f0;
            if (iVar5 != 0x8501) goto LAB_00197520;
          }
          goto LAB_00197528;
        }
        uVar6 = iVar5 - 0x8414;
        goto joined_r0x001973f4;
      }
LAB_001974f0:
      iVar5 = 6;
    }
    else if (iVar5 < 0x8a03) {
      if (iVar5 < 0x8a01) {
        if (iVar5 == 0x8704) goto LAB_001974c0;
        if (iVar5 < 0x8704) goto LAB_001974f0;
        if (iVar5 != 0x8801) {
          if (iVar5 != 0x8901) goto LAB_00197520;
          goto LAB_00197528;
        }
        iVar5 = 6;
      }
      else {
        iVar5 = 6;
      }
    }
    else if (iVar5 < 0x8c04) {
      if (iVar5 < 0x8c01) {
        if (iVar5 == 0x8b01) goto LAB_001974c8;
        goto LAB_00197520;
      }
LAB_00197528:
      iVar5 = 5;
    }
    else {
      if (iVar5 != 0x8d02) {
        if ((iVar5 == 0x8e01) || (iVar5 == 0x8d01)) goto LAB_00197528;
        goto LAB_00197520;
      }
      iVar5 = 8;
    }
LAB_0019752c:
    if (iVar5 == 5) {
      lVar7 = syscall(0xb2);
      iVar5 = fprintf(pFVar2,"[%s-D] %04d snd hcireset%s","gocserial",(int)lVar7,"\n");
      iVar5 = driver_get_log_level(iVar5);
      if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
        memset(local_210,0,0x200);
        local_228[0] = '\0';
        local_228[1] = '\0';
        local_228[2] = '\0';
        local_228[3] = '\0';
        local_228[4] = '\0';
        local_228[5] = '\0';
        local_228[6] = '\0';
        local_228[7] = '\0';
        local_228[8] = '\0';
        local_228[9] = '\0';
        local_228[10] = '\0';
        local_228[0xb] = '\0';
        local_228[0xc] = '\0';
        local_228[0xd] = '\0';
        local_228[0xe] = '\0';
        local_228[0xf] = '\0';
        local_228[0x10] = '\0';
        local_228[0x11] = '\0';
        local_228[0x12] = '\0';
        local_228[0x13] = '\0';
        gettimeofday(&tStack_238,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_238.tv_sec);
        strftime(local_228,0x14,"%Y-%m-%d %T",ptVar8);
        _Var4 = tStack_238.tv_usec;
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(local_210,0x1ff,"%s.%ld %04d %04d %ssnd hcireset",local_228,_Var4 / 1000,(int)lVar7
                 ,(int)lVar9,"goc  :");
        (*func_printf_file)(local_210);
      }
      pFVar2 = _stdout;
      lVar7 = syscall(0xb2);
      iVar5 = fprintf(pFVar2,"[%s-D] %04d TX: 01 03 0c 00%s","gocserial",(int)lVar7,"\n");
      iVar5 = driver_get_log_level(iVar5);
      if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
        memset(local_210,0,0x200);
        local_228[0] = '\0';
        local_228[1] = '\0';
        local_228[2] = '\0';
        local_228[3] = '\0';
        local_228[4] = '\0';
        local_228[5] = '\0';
        local_228[6] = '\0';
        local_228[7] = '\0';
        local_228[8] = '\0';
        local_228[9] = '\0';
        local_228[10] = '\0';
        local_228[0xb] = '\0';
        local_228[0xc] = '\0';
        local_228[0xd] = '\0';
        local_228[0xe] = '\0';
        local_228[0xf] = '\0';
        local_228[0x10] = '\0';
        local_228[0x11] = '\0';
        local_228[0x12] = '\0';
        local_228[0x13] = '\0';
        gettimeofday(&tStack_238,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_238.tv_sec);
        strftime(local_228,0x14,"%Y-%m-%d %T",ptVar8);
        _Var4 = tStack_238.tv_usec;
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(local_210,0x1ff,"%s.%ld %04d %04d %sTX: 01 03 0c 00",local_228,_Var4 / 1000,
                 (int)lVar7,(int)lVar9,"goc  :");
        (*func_printf_file)(local_210);
      }
      builtin_strncpy(local_210,"\x01\x03\f",4);
      write(DAT_0047eb88,local_210,4);
    }
  }
  pFVar2 = _stdout;
  lVar7 = syscall(0xb2);
  bVar1 = DAT_004aa639;
  uVar6 = driver_get_module();
  iVar5 = fprintf(pFVar2,"[%s-D] %04d driver_CsrUartDrvStop start:%d,module:0x%x,fd:%d\n%s",
                  "gocserial",(int)lVar7,(uint)bVar1,uVar6,DAT_0047eb88,"");
  iVar5 = driver_get_log_level(iVar5);
  if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
    memset(local_210,0,0x200);
    local_228[0] = '\0';
    local_228[1] = '\0';
    local_228[2] = '\0';
    local_228[3] = '\0';
    local_228[4] = '\0';
    local_228[5] = '\0';
    local_228[6] = '\0';
    local_228[7] = '\0';
    local_228[8] = '\0';
    local_228[9] = '\0';
    local_228[10] = '\0';
    local_228[0xb] = '\0';
    local_228[0xc] = '\0';
    local_228[0xd] = '\0';
    local_228[0xe] = '\0';
    local_228[0xf] = '\0';
    local_228[0x10] = '\0';
    local_228[0x11] = '\0';
    local_228[0x12] = '\0';
    local_228[0x13] = '\0';
    gettimeofday(&tStack_238,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&tStack_238.tv_sec);
    strftime(local_228,0x14,"%Y-%m-%d %T",ptVar8);
    _Var4 = tStack_238.tv_usec;
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    bVar1 = DAT_004aa639;
    uVar6 = driver_get_module();
    snprintf(local_210,0x1ff,"%s.%ld %04d %04d %sdriver_CsrUartDrvStop start:%d,module:0x%x,fd:%d\n"
             ,local_228,_Var4 / 1000,(int)lVar7,(int)lVar9,"goc  :",(uint)bVar1,uVar6,DAT_0047eb88);
    (*func_printf_file)(local_210);
  }
  pFVar2 = _stderr;
  if (DAT_004aa639 == 0) {
    lVar7 = syscall(0xb2);
    iVar5 = fprintf(pFVar2,"[%s-E] %04d bt stack serial not open,maybe other open%s","gocserial",
                    (int)lVar7,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
      memset(local_210,0,0x200);
      local_228[0] = '\0';
      local_228[1] = '\0';
      local_228[2] = '\0';
      local_228[3] = '\0';
      local_228[4] = '\0';
      local_228[5] = '\0';
      local_228[6] = '\0';
      local_228[7] = '\0';
      local_228[8] = '\0';
      local_228[9] = '\0';
      local_228[10] = '\0';
      local_228[0xb] = '\0';
      local_228[0xc] = '\0';
      local_228[0xd] = '\0';
      local_228[0xe] = '\0';
      local_228[0xf] = '\0';
      local_228[0x10] = '\0';
      local_228[0x11] = '\0';
      local_228[0x12] = '\0';
      local_228[0x13] = '\0';
      gettimeofday(&tStack_238,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_238.tv_sec);
      strftime(local_228,0x14,"%Y-%m-%d %T",ptVar8);
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(local_210,0x1ff,"%s.%ld %04d %04d %sbt stack serial not open,maybe other open",
               local_228,tStack_238.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
      (*func_printf_file)(local_210);
    }
    fw_loader_nxp_close();
    return 1;
  }
  DAT_004aa639 = 0;
  patch_reset_rtl(DAT_0047eb88);
  iVar5 = driver_get_module();
  if (iVar5 == 0x820b) {
LAB_00197cdc:
    iVar5 = 3;
    goto LAB_00197d28;
  }
  if (iVar5 < 0x820c) {
    if (iVar5 == 0x80f1) goto LAB_00197cec;
    if (iVar5 < 0x80f2) {
      if (0x800a < iVar5) {
        if (iVar5 == 0x800f) goto LAB_00197d24;
        if (iVar5 < 0x8010) {
          if (0x800b < iVar5) goto LAB_00197cb4;
        }
        else if (iVar5 == 0x8010) goto LAB_00197cb4;
        goto LAB_00197d1c;
      }
      if (0x8008 < iVar5) {
        iVar5 = 4;
        goto LAB_00197d28;
      }
      if (iVar5 < 0x8003) {
        if (0x8000 < iVar5) {
LAB_00197cb4:
          iVar5 = 1;
          goto LAB_00197d28;
        }
        if (iVar5 == 0x8000) goto LAB_00197cdc;
      }
      else if (0x8006 < iVar5) goto LAB_00197cb4;
      goto LAB_00197d1c;
    }
    if (iVar5 == 0x8203) goto LAB_00197cbc;
    if (iVar5 < 0x8204) {
      if (iVar5 == 0x8103) {
        iVar5 = 8;
      }
      else {
        if (0x8103 < iVar5) {
          if (iVar5 == 0x8201) goto LAB_00197cd4;
          if (iVar5 == 0x8202) goto LAB_00197cc4;
          goto LAB_00197d1c;
        }
        if (iVar5 == 0x8101) {
          iVar5 = 6;
        }
        else {
          if (iVar5 != 0x8102) goto LAB_00197d1c;
          iVar5 = 7;
        }
      }
    }
    else if (iVar5 < 0x8208) {
      if ((iVar5 < 0x8206) && (iVar5 != 0x8204)) {
        if (iVar5 == 0x8205) goto LAB_00197cd4;
        goto LAB_00197d1c;
      }
LAB_00197cc4:
      iVar5 = 2;
    }
    else {
      if (iVar5 != 0x8208) {
        if (iVar5 == 0x820a) goto LAB_00197cbc;
        goto LAB_00197d1c;
      }
LAB_00197cd4:
      iVar5 = 2;
    }
  }
  else if (iVar5 == 0x8702) {
LAB_00197cbc:
    iVar5 = 3;
  }
  else if (iVar5 < 0x8703) {
    if (iVar5 < 0x8413) {
      if (iVar5 < 0x8410) {
        if (iVar5 == 0x820d) goto LAB_00197d24;
        if (iVar5 < 0x820d) goto LAB_00197cc4;
        uVar6 = iVar5 - 0x8301;
joined_r0x00197bf0:
        if (2 < uVar6) {
LAB_00197d1c:
          iVar5 = -1;
          goto LAB_00197d28;
        }
      }
    }
    else if (iVar5 != 0x8418) {
      if (0x8418 < iVar5) {
        if (iVar5 != 0x8601) {
          if (iVar5 == 0x8701) goto LAB_00197cec;
          if (iVar5 != 0x8501) goto LAB_00197d1c;
        }
        goto LAB_00197d24;
      }
      uVar6 = iVar5 - 0x8414;
      goto joined_r0x00197bf0;
    }
LAB_00197cec:
    iVar5 = 6;
  }
  else if (iVar5 < 0x8a03) {
    if (iVar5 < 0x8a01) {
      if (iVar5 == 0x8704) goto LAB_00197cbc;
      if (iVar5 < 0x8704) goto LAB_00197cec;
      if (iVar5 != 0x8801) {
        if (iVar5 != 0x8901) goto LAB_00197d1c;
        goto LAB_00197d24;
      }
      iVar5 = 6;
    }
    else {
      iVar5 = 6;
    }
  }
  else if (iVar5 < 0x8c04) {
    if (iVar5 < 0x8c01) {
      if (iVar5 == 0x8b01) goto LAB_00197cc4;
      goto LAB_00197d1c;
    }
LAB_00197d24:
    iVar5 = 5;
  }
  else {
    if (iVar5 != 0x8d02) {
      if ((iVar5 == 0x8e01) || (iVar5 == 0x8d01)) goto LAB_00197d24;
      goto LAB_00197d1c;
    }
    iVar5 = 8;
  }
LAB_00197d28:
  if (iVar5 == 7) {
    driver_bt_vendor_mct_stop();
    goto LAB_001996b0;
  }
  iVar5 = driver_get_module();
  if (iVar5 == 0x8303) {
    goc_vendor_close();
    goto LAB_001996b0;
  }
  iVar5 = driver_get_module();
  if (iVar5 == 0x8801) {
    sVar10 = write(DAT_004ae598,&local_9,1);
    pFVar3 = _stderr;
    pFVar2 = _stdout;
    if (sVar10 != 1) {
      lVar7 = syscall(0xb2);
      iVar5 = fprintf(pFVar3,"[%s-E] %04d GocUartDrvStop: could not signal stop%s","gocserial",
                      (int)lVar7,"\n");
      iVar5 = driver_get_log_level(iVar5);
      if (iVar5 < 1) {
        return 0;
      }
      if (func_printf_file == (code *)0x0) {
        return 0;
      }
      memset(local_210,0,0x200);
      local_228[0] = '\0';
      local_228[1] = '\0';
      local_228[2] = '\0';
      local_228[3] = '\0';
      local_228[4] = '\0';
      local_228[5] = '\0';
      local_228[6] = '\0';
      local_228[7] = '\0';
      local_228[8] = '\0';
      local_228[9] = '\0';
      local_228[10] = '\0';
      local_228[0xb] = '\0';
      local_228[0xc] = '\0';
      local_228[0xd] = '\0';
      local_228[0xe] = '\0';
      local_228[0xf] = '\0';
      local_228[0x10] = '\0';
      local_228[0x11] = '\0';
      local_228[0x12] = '\0';
      local_228[0x13] = '\0';
      gettimeofday(&tStack_238,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_238.tv_sec);
      strftime(local_228,0x14,"%Y-%m-%d %T",ptVar8);
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(local_210,0x1ff,"%s.%ld %04d %04d %sGocUartDrvStop: could not signal stop",local_228,
               tStack_238.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
      (*func_printf_file)(local_210);
      return 0;
    }
    lVar7 = syscall(0xb2);
    iVar5 = fprintf(pFVar2,"[%s-D] %04d STOPPING THREAD close fd first\n%s","gocserial",(int)lVar7,
                    "");
    iVar5 = driver_get_log_level(iVar5);
    if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
      memset(local_210,0,0x200);
      local_228[0] = '\0';
      local_228[1] = '\0';
      local_228[2] = '\0';
      local_228[3] = '\0';
      local_228[4] = '\0';
      local_228[5] = '\0';
      local_228[6] = '\0';
      local_228[7] = '\0';
      local_228[8] = '\0';
      local_228[9] = '\0';
      local_228[10] = '\0';
      local_228[0xb] = '\0';
      local_228[0xc] = '\0';
      local_228[0xd] = '\0';
      local_228[0xe] = '\0';
      local_228[0xf] = '\0';
      local_228[0x10] = '\0';
      local_228[0x11] = '\0';
      local_228[0x12] = '\0';
      local_228[0x13] = '\0';
      gettimeofday(&tStack_238,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_238.tv_sec);
      strftime(local_228,0x14,"%Y-%m-%d %T",ptVar8);
      _Var4 = tStack_238.tv_usec;
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(local_210,0x1ff,"%s.%ld %04d %04d %sSTOPPING THREAD close fd first\n",local_228,
               _Var4 / 1000,(int)lVar7,(int)lVar9,"goc  :");
      (*func_printf_file)(local_210);
    }
    iVar5 = driver_get_module();
    if (iVar5 == 0x8102) {
      driver_bt_vendor_mct_stop();
    }
    else if (iVar5 == 0x8101) {
      driver_bt_vendor_close_normal();
    }
    else if (iVar5 == 0x8801) {
      driver_bt_vendor_close_normal();
    }
    pFVar2 = _stderr;
    lVar7 = syscall(0xb2);
    iVar5 = fprintf(pFVar2,"[%s-E] %04d close_fd:%d control%s","gocserial",(int)lVar7,DAT_0047eb90,
                    "\n");
    iVar5 = driver_get_log_level(iVar5);
    if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
      memset(local_210,0,0x200);
      local_228[0] = '\0';
      local_228[1] = '\0';
      local_228[2] = '\0';
      local_228[3] = '\0';
      local_228[4] = '\0';
      local_228[5] = '\0';
      local_228[6] = '\0';
      local_228[7] = '\0';
      local_228[8] = '\0';
      local_228[9] = '\0';
      local_228[10] = '\0';
      local_228[0xb] = '\0';
      local_228[0xc] = '\0';
      local_228[0xd] = '\0';
      local_228[0xe] = '\0';
      local_228[0xf] = '\0';
      local_228[0x10] = '\0';
      local_228[0x11] = '\0';
      local_228[0x12] = '\0';
      local_228[0x13] = '\0';
      gettimeofday(&tStack_238,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_238.tv_sec);
      strftime(local_228,0x14,"%Y-%m-%d %T",ptVar8);
      _Var4 = tStack_238.tv_usec;
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(local_210,0x1ff,"%s.%ld %04d %04d %sclose_fd:%d control",local_228,_Var4 / 1000,
               (int)lVar7,(int)lVar9,"goc  :",DAT_0047eb90);
      (*func_printf_file)(local_210);
    }
    close(DAT_0047eb90);
    DAT_0047eb90 = -1;
    iVar5 = pthread_join(DAT_004ae5a0,&pvStack_8);
    pFVar3 = _stderr;
    pFVar2 = _stdout;
    if (iVar5 == 0) {
      lVar7 = syscall(0xb2);
      iVar5 = fprintf(pFVar2,"[%s-D] %04d THREAD STOPPED\n%s","gocserial",(int)lVar7,"");
      iVar5 = driver_get_log_level(iVar5);
      if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
        memset(local_210,0,0x200);
        local_228[0] = '\0';
        local_228[1] = '\0';
        local_228[2] = '\0';
        local_228[3] = '\0';
        local_228[4] = '\0';
        local_228[5] = '\0';
        local_228[6] = '\0';
        local_228[7] = '\0';
        local_228[8] = '\0';
        local_228[9] = '\0';
        local_228[10] = '\0';
        local_228[0xb] = '\0';
        local_228[0xc] = '\0';
        local_228[0xd] = '\0';
        local_228[0xe] = '\0';
        local_228[0xf] = '\0';
        local_228[0x10] = '\0';
        local_228[0x11] = '\0';
        local_228[0x12] = '\0';
        local_228[0x13] = '\0';
        gettimeofday(&tStack_238,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_238.tv_sec);
        strftime(local_228,0x14,"%Y-%m-%d %T",ptVar8);
        _Var4 = tStack_238.tv_usec;
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(local_210,0x1ff,"%s.%ld %04d %04d %sTHREAD STOPPED\n",local_228,_Var4 / 1000,
                 (int)lVar7,(int)lVar9,"goc  :");
        (*func_printf_file)(local_210);
      }
    }
    else {
      lVar7 = syscall(0xb2);
      iVar5 = fprintf(pFVar3,"[%s-E] %04d GocUartDrvStop: worker thread join error%s","gocserial",
                      (int)lVar7,"\n");
      iVar5 = driver_get_log_level(iVar5);
      if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
        memset(local_210,0,0x200);
        local_228[0] = '\0';
        local_228[1] = '\0';
        local_228[2] = '\0';
        local_228[3] = '\0';
        local_228[4] = '\0';
        local_228[5] = '\0';
        local_228[6] = '\0';
        local_228[7] = '\0';
        local_228[8] = '\0';
        local_228[9] = '\0';
        local_228[10] = '\0';
        local_228[0xb] = '\0';
        local_228[0xc] = '\0';
        local_228[0xd] = '\0';
        local_228[0xe] = '\0';
        local_228[0xf] = '\0';
        local_228[0x10] = '\0';
        local_228[0x11] = '\0';
        local_228[0x12] = '\0';
        local_228[0x13] = '\0';
        gettimeofday(&tStack_238,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_238.tv_sec);
        strftime(local_228,0x14,"%Y-%m-%d %T",ptVar8);
        _Var4 = tStack_238.tv_usec;
        lVar7 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(local_210,0x1ff,"%s.%ld %04d %04d %sGocUartDrvStop: worker thread join error",
                 local_228,_Var4 / 1000,(int)lVar7,(int)lVar9,"goc  :");
        (*func_printf_file)(local_210);
      }
    }
    pFVar2 = _stdout;
    lVar7 = syscall(0xb2);
    iVar5 = fprintf(pFVar2,"[%s-D] %04d close_fd :%d,control%s","gocserial",(int)lVar7,DAT_004ae598,
                    "\n");
    iVar5 = driver_get_log_level(iVar5);
    if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
      memset(local_210,0,0x200);
      local_228[0] = '\0';
      local_228[1] = '\0';
      local_228[2] = '\0';
      local_228[3] = '\0';
      local_228[4] = '\0';
      local_228[5] = '\0';
      local_228[6] = '\0';
      local_228[7] = '\0';
      local_228[8] = '\0';
      local_228[9] = '\0';
      local_228[10] = '\0';
      local_228[0xb] = '\0';
      local_228[0xc] = '\0';
      local_228[0xd] = '\0';
      local_228[0xe] = '\0';
      local_228[0xf] = '\0';
      local_228[0x10] = '\0';
      local_228[0x11] = '\0';
      local_228[0x12] = '\0';
      local_228[0x13] = '\0';
      gettimeofday(&tStack_238,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_238.tv_sec);
      strftime(local_228,0x14,"%Y-%m-%d %T",ptVar8);
      _Var4 = tStack_238.tv_usec;
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(local_210,0x1ff,"%s.%ld %04d %04d %sclose_fd :%d,control",local_228,_Var4 / 1000,
               (int)lVar7,(int)lVar9,"goc  :",DAT_004ae598);
      (*func_printf_file)(local_210);
    }
    close(DAT_004ae598);
    DAT_0047eb88 = -1;
    goto LAB_001996b0;
  }
  sVar10 = write(DAT_004ae598,&local_9,1);
  pFVar3 = _stderr;
  pFVar2 = _stdout;
  if (sVar10 != 1) {
    lVar7 = syscall(0xb2);
    iVar5 = fprintf(pFVar3,"[%s-E] %04d GocUartDrvStop: could not signal stop%s","gocserial",
                    (int)lVar7,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if (iVar5 < 1) {
      return 0;
    }
    if (func_printf_file == (code *)0x0) {
      return 0;
    }
    memset(local_210,0,0x200);
    local_228[0] = '\0';
    local_228[1] = '\0';
    local_228[2] = '\0';
    local_228[3] = '\0';
    local_228[4] = '\0';
    local_228[5] = '\0';
    local_228[6] = '\0';
    local_228[7] = '\0';
    local_228[8] = '\0';
    local_228[9] = '\0';
    local_228[10] = '\0';
    local_228[0xb] = '\0';
    local_228[0xc] = '\0';
    local_228[0xd] = '\0';
    local_228[0xe] = '\0';
    local_228[0xf] = '\0';
    local_228[0x10] = '\0';
    local_228[0x11] = '\0';
    local_228[0x12] = '\0';
    local_228[0x13] = '\0';
    gettimeofday(&tStack_238,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&tStack_238.tv_sec);
    strftime(local_228,0x14,"%Y-%m-%d %T",ptVar8);
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(local_210,0x1ff,"%s.%ld %04d %04d %sGocUartDrvStop: could not signal stop",local_228,
             tStack_238.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
    (*func_printf_file)(local_210);
    return 0;
  }
  lVar7 = syscall(0xb2);
  iVar5 = fprintf(pFVar2,"[%s-D] %04d STOPPING THREAD\n%s","gocserial",(int)lVar7,"");
  iVar5 = driver_get_log_level(iVar5);
  if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
    memset(local_210,0,0x200);
    local_228[0] = '\0';
    local_228[1] = '\0';
    local_228[2] = '\0';
    local_228[3] = '\0';
    local_228[4] = '\0';
    local_228[5] = '\0';
    local_228[6] = '\0';
    local_228[7] = '\0';
    local_228[8] = '\0';
    local_228[9] = '\0';
    local_228[10] = '\0';
    local_228[0xb] = '\0';
    local_228[0xc] = '\0';
    local_228[0xd] = '\0';
    local_228[0xe] = '\0';
    local_228[0xf] = '\0';
    local_228[0x10] = '\0';
    local_228[0x11] = '\0';
    local_228[0x12] = '\0';
    local_228[0x13] = '\0';
    gettimeofday(&tStack_238,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&tStack_238.tv_sec);
    strftime(local_228,0x14,"%Y-%m-%d %T",ptVar8);
    _Var4 = tStack_238.tv_usec;
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(local_210,0x1ff,"%s.%ld %04d %04d %sSTOPPING THREAD\n",local_228,_Var4 / 1000,
             (int)lVar7,(int)lVar9,"goc  :");
    (*func_printf_file)(local_210);
  }
  iVar5 = pthread_join(DAT_004ae5a0,&pvStack_8);
  pFVar3 = _stderr;
  pFVar2 = _stdout;
  if (iVar5 == 0) {
    lVar7 = syscall(0xb2);
    iVar5 = fprintf(pFVar2,"[%s-D] %04d THREAD STOPPED\n%s","gocserial",(int)lVar7,"");
    iVar5 = driver_get_log_level(iVar5);
    if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
      memset(local_210,0,0x200);
      local_228[0] = '\0';
      local_228[1] = '\0';
      local_228[2] = '\0';
      local_228[3] = '\0';
      local_228[4] = '\0';
      local_228[5] = '\0';
      local_228[6] = '\0';
      local_228[7] = '\0';
      local_228[8] = '\0';
      local_228[9] = '\0';
      local_228[10] = '\0';
      local_228[0xb] = '\0';
      local_228[0xc] = '\0';
      local_228[0xd] = '\0';
      local_228[0xe] = '\0';
      local_228[0xf] = '\0';
      local_228[0x10] = '\0';
      local_228[0x11] = '\0';
      local_228[0x12] = '\0';
      local_228[0x13] = '\0';
      gettimeofday(&tStack_238,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_238.tv_sec);
      strftime(local_228,0x14,"%Y-%m-%d %T",ptVar8);
      _Var4 = tStack_238.tv_usec;
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(local_210,0x1ff,"%s.%ld %04d %04d %sTHREAD STOPPED\n",local_228,_Var4 / 1000,
               (int)lVar7,(int)lVar9,"goc  :");
      (*func_printf_file)(local_210);
    }
  }
  else {
    lVar7 = syscall(0xb2);
    iVar5 = fprintf(pFVar3,"[%s-E] %04d GocUartDrvStop: worker thread join error%s","gocserial",
                    (int)lVar7,"\n");
    iVar5 = driver_get_log_level(iVar5);
    if ((0 < iVar5) && (func_printf_file != (code *)0x0)) {
      memset(local_210,0,0x200);
      local_228[0] = '\0';
      local_228[1] = '\0';
      local_228[2] = '\0';
      local_228[3] = '\0';
      local_228[4] = '\0';
      local_228[5] = '\0';
      local_228[6] = '\0';
      local_228[7] = '\0';
      local_228[8] = '\0';
      local_228[9] = '\0';
      local_228[10] = '\0';
      local_228[0xb] = '\0';
      local_228[0xc] = '\0';
      local_228[0xd] = '\0';
      local_228[0xe] = '\0';
      local_228[0xf] = '\0';
      local_228[0x10] = '\0';
      local_228[0x11] = '\0';
      local_228[0x12] = '\0';
      local_228[0x13] = '\0';
      gettimeofday(&tStack_238,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_238.tv_sec);
      strftime(local_228,0x14,"%Y-%m-%d %T",ptVar8);
      _Var4 = tStack_238.tv_usec;
      lVar7 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(local_210,0x1ff,"%s.%ld %04d %04d %sGocUartDrvStop: worker thread join error",
               local_228,_Var4 / 1000,(int)lVar7,(int)lVar9,"goc  :");
      (*func_printf_file)(local_210);
    }
  }
  pFVar2 = _stdout;
  lVar7 = syscall(0xb2);
  iVar5 = fprintf(pFVar2,"[%s-D] %04d FD_UART:%d%s","gocserial",(int)lVar7,DAT_0047eb88,"\n");
  iVar5 = driver_get_log_level(iVar5);
  if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
    memset(local_210,0,0x200);
    local_228[0] = '\0';
    local_228[1] = '\0';
    local_228[2] = '\0';
    local_228[3] = '\0';
    local_228[4] = '\0';
    local_228[5] = '\0';
    local_228[6] = '\0';
    local_228[7] = '\0';
    local_228[8] = '\0';
    local_228[9] = '\0';
    local_228[10] = '\0';
    local_228[0xb] = '\0';
    local_228[0xc] = '\0';
    local_228[0xd] = '\0';
    local_228[0xe] = '\0';
    local_228[0xf] = '\0';
    local_228[0x10] = '\0';
    local_228[0x11] = '\0';
    local_228[0x12] = '\0';
    local_228[0x13] = '\0';
    gettimeofday(&tStack_238,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&tStack_238.tv_sec);
    strftime(local_228,0x14,"%Y-%m-%d %T",ptVar8);
    _Var4 = tStack_238.tv_usec;
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(local_210,0x1ff,"%s.%ld %04d %04d %sFD_UART:%d",local_228,_Var4 / 1000,(int)lVar7,
             (int)lVar9,"goc  :",DAT_0047eb88);
    (*func_printf_file)(local_210);
  }
  pFVar2 = _stdout;
  lVar7 = syscall(0xb2);
  iVar5 = fprintf(pFVar2,"[%s-D] %04d close_fd:%d%s","gocserial",(int)lVar7,DAT_0047eb88,"\n");
  iVar5 = driver_get_log_level(iVar5);
  if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
    memset(local_210,0,0x200);
    local_228[0] = '\0';
    local_228[1] = '\0';
    local_228[2] = '\0';
    local_228[3] = '\0';
    local_228[4] = '\0';
    local_228[5] = '\0';
    local_228[6] = '\0';
    local_228[7] = '\0';
    local_228[8] = '\0';
    local_228[9] = '\0';
    local_228[10] = '\0';
    local_228[0xb] = '\0';
    local_228[0xc] = '\0';
    local_228[0xd] = '\0';
    local_228[0xe] = '\0';
    local_228[0xf] = '\0';
    local_228[0x10] = '\0';
    local_228[0x11] = '\0';
    local_228[0x12] = '\0';
    local_228[0x13] = '\0';
    gettimeofday(&tStack_238,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&tStack_238.tv_sec);
    strftime(local_228,0x14,"%Y-%m-%d %T",ptVar8);
    _Var4 = tStack_238.tv_usec;
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(local_210,0x1ff,"%s.%ld %04d %04d %sclose_fd:%d",local_228,_Var4 / 1000,(int)lVar7,
             (int)lVar9,"goc  :",DAT_0047eb88);
    (*func_printf_file)(local_210);
  }
  close(DAT_0047eb88);
  pFVar2 = _stdout;
  DAT_0047eb88 = 0xffffffff;
  lVar7 = syscall(0xb2);
  iVar5 = fprintf(pFVar2,"[%s-D] %04d FD_CONTROL:%d%s","gocserial",(int)lVar7,DAT_0047eb90,"\n");
  iVar5 = driver_get_log_level(iVar5);
  if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
    memset(local_210,0,0x200);
    local_228[0] = '\0';
    local_228[1] = '\0';
    local_228[2] = '\0';
    local_228[3] = '\0';
    local_228[4] = '\0';
    local_228[5] = '\0';
    local_228[6] = '\0';
    local_228[7] = '\0';
    local_228[8] = '\0';
    local_228[9] = '\0';
    local_228[10] = '\0';
    local_228[0xb] = '\0';
    local_228[0xc] = '\0';
    local_228[0xd] = '\0';
    local_228[0xe] = '\0';
    local_228[0xf] = '\0';
    local_228[0x10] = '\0';
    local_228[0x11] = '\0';
    local_228[0x12] = '\0';
    local_228[0x13] = '\0';
    gettimeofday(&tStack_238,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&tStack_238.tv_sec);
    strftime(local_228,0x14,"%Y-%m-%d %T",ptVar8);
    _Var4 = tStack_238.tv_usec;
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(local_210,0x1ff,"%s.%ld %04d %04d %sFD_CONTROL:%d",local_228,_Var4 / 1000,(int)lVar7,
             (int)lVar9,"goc  :",DAT_0047eb90);
    (*func_printf_file)(local_210);
  }
  pFVar2 = _stdout;
  lVar7 = syscall(0xb2);
  iVar5 = fprintf(pFVar2,"[%s-D] %04d close_fd:%d control%s","gocserial",(int)lVar7,DAT_0047eb90,
                  "\n");
  iVar5 = driver_get_log_level(iVar5);
  if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
    memset(local_210,0,0x200);
    local_228[0] = '\0';
    local_228[1] = '\0';
    local_228[2] = '\0';
    local_228[3] = '\0';
    local_228[4] = '\0';
    local_228[5] = '\0';
    local_228[6] = '\0';
    local_228[7] = '\0';
    local_228[8] = '\0';
    local_228[9] = '\0';
    local_228[10] = '\0';
    local_228[0xb] = '\0';
    local_228[0xc] = '\0';
    local_228[0xd] = '\0';
    local_228[0xe] = '\0';
    local_228[0xf] = '\0';
    local_228[0x10] = '\0';
    local_228[0x11] = '\0';
    local_228[0x12] = '\0';
    local_228[0x13] = '\0';
    gettimeofday(&tStack_238,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&tStack_238.tv_sec);
    strftime(local_228,0x14,"%Y-%m-%d %T",ptVar8);
    _Var4 = tStack_238.tv_usec;
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(local_210,0x1ff,"%s.%ld %04d %04d %sclose_fd:%d control",local_228,_Var4 / 1000,
             (int)lVar7,(int)lVar9,"goc  :",DAT_0047eb90);
    (*func_printf_file)(local_210);
  }
  close(DAT_0047eb90);
  pFVar2 = _stdout;
  DAT_0047eb90 = -1;
  lVar7 = syscall(0xb2);
  iVar5 = fprintf(pFVar2,"[%s-D] %04d control:%d%s","gocserial",(int)lVar7,DAT_004ae598,"\n");
  iVar5 = driver_get_log_level(iVar5);
  if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
    memset(local_210,0,0x200);
    local_228[0] = '\0';
    local_228[1] = '\0';
    local_228[2] = '\0';
    local_228[3] = '\0';
    local_228[4] = '\0';
    local_228[5] = '\0';
    local_228[6] = '\0';
    local_228[7] = '\0';
    local_228[8] = '\0';
    local_228[9] = '\0';
    local_228[10] = '\0';
    local_228[0xb] = '\0';
    local_228[0xc] = '\0';
    local_228[0xd] = '\0';
    local_228[0xe] = '\0';
    local_228[0xf] = '\0';
    local_228[0x10] = '\0';
    local_228[0x11] = '\0';
    local_228[0x12] = '\0';
    local_228[0x13] = '\0';
    gettimeofday(&tStack_238,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&tStack_238.tv_sec);
    strftime(local_228,0x14,"%Y-%m-%d %T",ptVar8);
    _Var4 = tStack_238.tv_usec;
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(local_210,0x1ff,"%s.%ld %04d %04d %scontrol:%d",local_228,_Var4 / 1000,(int)lVar7,
             (int)lVar9,"goc  :",DAT_004ae598);
    (*func_printf_file)(local_210);
  }
  close(DAT_004ae598);
  DAT_0047eb88 = -1;
  iVar5 = driver_get_module();
  if (iVar5 == 0x820b) {
LAB_00199254:
    iVar5 = 3;
    goto LAB_001992a0;
  }
  if (iVar5 < 0x820c) {
    if (iVar5 == 0x80f1) goto LAB_00199264;
    if (iVar5 < 0x80f2) {
      if (0x800a < iVar5) {
        if (iVar5 == 0x800f) goto LAB_0019929c;
        if (iVar5 < 0x8010) {
          if (0x800b < iVar5) goto LAB_0019922c;
        }
        else if (iVar5 == 0x8010) goto LAB_0019922c;
        goto LAB_00199294;
      }
      if (0x8008 < iVar5) {
        iVar5 = 4;
        goto LAB_001992a0;
      }
      if (iVar5 < 0x8003) {
        if (0x8000 < iVar5) {
LAB_0019922c:
          iVar5 = 1;
          goto LAB_001992a0;
        }
        if (iVar5 == 0x8000) goto LAB_00199254;
      }
      else if (0x8006 < iVar5) goto LAB_0019922c;
      goto LAB_00199294;
    }
    if (iVar5 == 0x8203) goto LAB_00199234;
    if (iVar5 < 0x8204) {
      if (iVar5 == 0x8103) {
        iVar5 = 8;
      }
      else {
        if (0x8103 < iVar5) {
          if (iVar5 == 0x8201) goto LAB_0019924c;
          if (iVar5 == 0x8202) goto LAB_0019923c;
          goto LAB_00199294;
        }
        if (iVar5 == 0x8101) {
          iVar5 = 6;
        }
        else {
          if (iVar5 != 0x8102) goto LAB_00199294;
          iVar5 = 7;
        }
      }
    }
    else if (iVar5 < 0x8208) {
      if ((iVar5 < 0x8206) && (iVar5 != 0x8204)) {
        if (iVar5 == 0x8205) goto LAB_0019924c;
        goto LAB_00199294;
      }
LAB_0019923c:
      iVar5 = 2;
    }
    else {
      if (iVar5 != 0x8208) {
        if (iVar5 == 0x820a) goto LAB_00199234;
        goto LAB_00199294;
      }
LAB_0019924c:
      iVar5 = 2;
    }
  }
  else if (iVar5 == 0x8702) {
LAB_00199234:
    iVar5 = 3;
  }
  else if (iVar5 < 0x8703) {
    if (iVar5 < 0x8413) {
      if (iVar5 < 0x8410) {
        if (iVar5 == 0x820d) goto LAB_0019929c;
        if (iVar5 < 0x820d) goto LAB_0019923c;
        uVar6 = iVar5 - 0x8301;
joined_r0x00199168:
        if (2 < uVar6) {
LAB_00199294:
          iVar5 = -1;
          goto LAB_001992a0;
        }
      }
    }
    else if (iVar5 != 0x8418) {
      if (0x8418 < iVar5) {
        if (iVar5 != 0x8601) {
          if (iVar5 == 0x8701) goto LAB_00199264;
          if (iVar5 != 0x8501) goto LAB_00199294;
        }
        goto LAB_0019929c;
      }
      uVar6 = iVar5 - 0x8414;
      goto joined_r0x00199168;
    }
LAB_00199264:
    iVar5 = 6;
  }
  else if (iVar5 < 0x8a03) {
    if (iVar5 < 0x8a01) {
      if (iVar5 == 0x8704) goto LAB_00199234;
      if (iVar5 < 0x8704) goto LAB_00199264;
      if (iVar5 != 0x8801) {
        if (iVar5 != 0x8901) goto LAB_00199294;
        goto LAB_0019929c;
      }
      iVar5 = 6;
    }
    else {
      iVar5 = 6;
    }
  }
  else if (iVar5 < 0x8c04) {
    if (iVar5 < 0x8c01) {
      if (iVar5 == 0x8b01) goto LAB_0019923c;
      goto LAB_00199294;
    }
LAB_0019929c:
    iVar5 = 5;
  }
  else {
    if (iVar5 != 0x8d02) {
      if ((iVar5 == 0x8e01) || (iVar5 == 0x8d01)) goto LAB_0019929c;
      goto LAB_00199294;
    }
    iVar5 = 8;
  }
LAB_001992a0:
  if (iVar5 != 5) {
    iVar5 = driver_get_module();
    if (iVar5 == 0x820b) {
LAB_00199540:
      iVar5 = 3;
      goto LAB_0019958c;
    }
    if (iVar5 < 0x820c) {
      if (iVar5 == 0x80f1) goto LAB_00199550;
      if (iVar5 < 0x80f2) {
        if (0x800a < iVar5) {
          if (iVar5 == 0x800f) goto LAB_00199588;
          if (iVar5 < 0x8010) {
            if (0x800b < iVar5) goto LAB_00199518;
          }
          else if (iVar5 == 0x8010) goto LAB_00199518;
          goto LAB_00199580;
        }
        if (0x8008 < iVar5) {
          iVar5 = 4;
          goto LAB_0019958c;
        }
        if (iVar5 < 0x8003) {
          if (0x8000 < iVar5) {
LAB_00199518:
            iVar5 = 1;
            goto LAB_0019958c;
          }
          if (iVar5 == 0x8000) goto LAB_00199540;
        }
        else if (0x8006 < iVar5) goto LAB_00199518;
        goto LAB_00199580;
      }
      if (iVar5 == 0x8203) goto LAB_00199520;
      if (iVar5 < 0x8204) {
        if (iVar5 == 0x8103) {
          iVar5 = 8;
        }
        else {
          if (0x8103 < iVar5) {
            if (iVar5 == 0x8201) goto LAB_00199538;
            if (iVar5 == 0x8202) goto LAB_00199528;
            goto LAB_00199580;
          }
          if (iVar5 == 0x8101) {
            iVar5 = 6;
          }
          else {
            if (iVar5 != 0x8102) goto LAB_00199580;
            iVar5 = 7;
          }
        }
      }
      else if (iVar5 < 0x8208) {
        if ((iVar5 < 0x8206) && (iVar5 != 0x8204)) {
          if (iVar5 == 0x8205) goto LAB_00199538;
          goto LAB_00199580;
        }
LAB_00199528:
        iVar5 = 2;
      }
      else {
        if (iVar5 != 0x8208) {
          if (iVar5 == 0x820a) goto LAB_00199520;
          goto LAB_00199580;
        }
LAB_00199538:
        iVar5 = 2;
      }
    }
    else if (iVar5 == 0x8702) {
LAB_00199520:
      iVar5 = 3;
    }
    else if (iVar5 < 0x8703) {
      if (iVar5 < 0x8413) {
        if (iVar5 < 0x8410) {
          if (iVar5 == 0x820d) goto LAB_00199588;
          if (iVar5 < 0x820d) goto LAB_00199528;
          uVar6 = iVar5 - 0x8301;
joined_r0x00199454:
          if (2 < uVar6) {
LAB_00199580:
            iVar5 = -1;
            goto LAB_0019958c;
          }
        }
      }
      else if (iVar5 != 0x8418) {
        if (0x8418 < iVar5) {
          if (iVar5 != 0x8601) {
            if (iVar5 == 0x8701) goto LAB_00199550;
            if (iVar5 != 0x8501) goto LAB_00199580;
          }
          goto LAB_00199588;
        }
        uVar6 = iVar5 - 0x8414;
        goto joined_r0x00199454;
      }
LAB_00199550:
      iVar5 = 6;
    }
    else if (iVar5 < 0x8a03) {
      if (iVar5 < 0x8a01) {
        if (iVar5 == 0x8704) goto LAB_00199520;
        if (iVar5 < 0x8704) goto LAB_00199550;
        if (iVar5 != 0x8801) {
          if (iVar5 != 0x8901) goto LAB_00199580;
          goto LAB_00199588;
        }
        iVar5 = 6;
      }
      else {
        iVar5 = 6;
      }
    }
    else if (iVar5 < 0x8c04) {
      if (iVar5 < 0x8c01) {
        if (iVar5 == 0x8b01) goto LAB_00199528;
        goto LAB_00199580;
      }
LAB_00199588:
      iVar5 = 5;
    }
    else {
      if (iVar5 != 0x8d02) {
        if ((iVar5 == 0x8e01) || (iVar5 == 0x8d01)) goto LAB_00199588;
        goto LAB_00199580;
      }
      iVar5 = 8;
    }
LAB_0019958c:
    if (iVar5 != 4) goto LAB_001996b0;
  }
  pFVar2 = _stdout;
  lVar7 = syscall(0xb2);
  iVar5 = fprintf(pFVar2,"[%s-D] %04d processReassembledPacket\n%s","gocserial",(int)lVar7,"");
  iVar5 = driver_get_log_level(iVar5);
  if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
    memset(local_210,0,0x200);
    local_228[0] = '\0';
    local_228[1] = '\0';
    local_228[2] = '\0';
    local_228[3] = '\0';
    local_228[4] = '\0';
    local_228[5] = '\0';
    local_228[6] = '\0';
    local_228[7] = '\0';
    local_228[8] = '\0';
    local_228[9] = '\0';
    local_228[10] = '\0';
    local_228[0xb] = '\0';
    local_228[0xc] = '\0';
    local_228[0xd] = '\0';
    local_228[0xe] = '\0';
    local_228[0xf] = '\0';
    local_228[0x10] = '\0';
    local_228[0x11] = '\0';
    local_228[0x12] = '\0';
    local_228[0x13] = '\0';
    gettimeofday(&tStack_238,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&tStack_238.tv_sec);
    strftime(local_228,0x14,"%Y-%m-%d %T",ptVar8);
    _Var4 = tStack_238.tv_usec;
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(local_210,0x1ff,"%s.%ld %04d %04d %sprocessReassembledPacket\n",local_228,_Var4 / 1000,
             (int)lVar7,(int)lVar9,"goc  :");
    (*func_printf_file)(local_210);
  }
  processReassembledPacket();
LAB_001996b0:
  pFVar2 = _stdout;
  lVar7 = syscall(0xb2);
  iVar5 = fprintf(pFVar2,"[%s-D] %04d UARTDRIVER STOP OVER\n%s","gocserial",(int)lVar7,"");
  iVar5 = driver_get_log_level(iVar5);
  if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
    memset(local_210,0,0x200);
    local_228[0] = '\0';
    local_228[1] = '\0';
    local_228[2] = '\0';
    local_228[3] = '\0';
    local_228[4] = '\0';
    local_228[5] = '\0';
    local_228[6] = '\0';
    local_228[7] = '\0';
    local_228[8] = '\0';
    local_228[9] = '\0';
    local_228[10] = '\0';
    local_228[0xb] = '\0';
    local_228[0xc] = '\0';
    local_228[0xd] = '\0';
    local_228[0xe] = '\0';
    local_228[0xf] = '\0';
    local_228[0x10] = '\0';
    local_228[0x11] = '\0';
    local_228[0x12] = '\0';
    local_228[0x13] = '\0';
    gettimeofday(&tStack_238,(__timezone_ptr_t)0x0);
    ptVar8 = localtime(&tStack_238.tv_sec);
    strftime(local_228,0x14,"%Y-%m-%d %T",ptVar8);
    lVar7 = syscall(0xb2);
    lVar9 = syscall(0xb2);
    snprintf(local_210,0x1ff,"%s.%ld %04d %04d %sUARTDRIVER STOP OVER\n",local_228,
             tStack_238.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
    (*func_printf_file)(local_210);
  }
  return 1;
}

