// 功能：功能未能确认；可见对 syscall、driver_get_module 的调用。
// rea decompile_all
// name: rda_poweron_init
// address: 0x1898b8
// body: available
// range: 0x1898b8-0x18ad63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 rda_poweron_init(void)

{
  ushort uVar1;
  byte bVar2;
  uint param4;
  uint uVar3;
  FILE *pFVar4;
  __suseconds_t _Var5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  char *pcVar10;
  tm *ptVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  uint param6;
  uint param8;
  timeval tStack_248;
  char local_238 [24];
  char acStack_220 [512];
  uint local_20 [8];
  
  pFVar4 = _stdout;
  lVar9 = syscall(0xb2);
  uVar6 = driver_get_module();
  pcVar10 = (char *)driver_get_serial_port();
  iVar7 = fprintf(pFVar4,"[%s-D] %04d poweron_init comport:%x,%s%s","GOC",(int)lVar9,uVar6,pcVar10,
                  "\n");
  iVar7 = driver_get_log_level(iVar7);
  if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
    memset(acStack_220,0,0x200);
    local_238[0] = '\0';
    local_238[1] = '\0';
    local_238[2] = '\0';
    local_238[3] = '\0';
    local_238[4] = '\0';
    local_238[5] = '\0';
    local_238[6] = '\0';
    local_238[7] = '\0';
    local_238[8] = '\0';
    local_238[9] = '\0';
    local_238[10] = '\0';
    local_238[0xb] = '\0';
    local_238[0xc] = '\0';
    local_238[0xd] = '\0';
    local_238[0xe] = '\0';
    local_238[0xf] = '\0';
    local_238[0x10] = '\0';
    local_238[0x11] = '\0';
    local_238[0x12] = '\0';
    local_238[0x13] = '\0';
    gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
    ptVar11 = localtime(&tStack_248.tv_sec);
    strftime(local_238,0x14,"%Y-%m-%d %T",ptVar11);
    _Var5 = tStack_248.tv_usec;
    lVar9 = syscall(0xb2);
    lVar12 = syscall(0xb2);
    uVar6 = driver_get_module();
    pcVar10 = (char *)driver_get_serial_port();
    snprintf(acStack_220,0x1ff,"%s.%ld %04d %04d %spoweron_init comport:%x,%s",local_238,
             _Var5 / 1000,(int)lVar9,(int)lVar12,"goc  :",uVar6,pcVar10);
    (*func_printf_file)(acStack_220);
  }
  iVar7 = driver_get_module();
  pFVar4 = _stdout;
  if (iVar7 == 0x8007) {
    lVar9 = syscall(0xb2);
    iVar7 = Pwd_flag_0304();
    iVar7 = fprintf(pFVar4,"[%s-D] %04d pwd_flag:%d%s","GOC",(int)lVar9,iVar7,"\n");
    iVar7 = driver_get_log_level(iVar7);
    if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
      memset(acStack_220,0,0x200);
      local_238[0] = '\0';
      local_238[1] = '\0';
      local_238[2] = '\0';
      local_238[3] = '\0';
      local_238[4] = '\0';
      local_238[5] = '\0';
      local_238[6] = '\0';
      local_238[7] = '\0';
      local_238[8] = '\0';
      local_238[9] = '\0';
      local_238[10] = '\0';
      local_238[0xb] = '\0';
      local_238[0xc] = '\0';
      local_238[0xd] = '\0';
      local_238[0xe] = '\0';
      local_238[0xf] = '\0';
      local_238[0x10] = '\0';
      local_238[0x11] = '\0';
      local_238[0x12] = '\0';
      local_238[0x13] = '\0';
      gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
      ptVar11 = localtime(&tStack_248.tv_sec);
      strftime(local_238,0x14,"%Y-%m-%d %T",ptVar11);
      _Var5 = tStack_248.tv_usec;
      lVar9 = syscall(0xb2);
      lVar12 = syscall(0xb2);
      iVar7 = Pwd_flag_0304();
      snprintf(acStack_220,0x1ff,"%s.%ld %04d %04d %spwd_flag:%d",local_238,_Var5 / 1000,(int)lVar9,
               (int)lVar12,"goc  :",iVar7);
      (*func_printf_file)(acStack_220);
    }
    iVar7 = Pwd_flag_0304();
    if (iVar7 == 0) {
      return 0xffffffff;
    }
    lVar9 = GetMcuLocalBtAddr_0304();
LAB_0018a7cc:
    uVar13 = FUN_001890f4();
    DAT_0047eaf8 = (int)uVar13;
    if (DAT_0047eaf8 != -1) {
      local_20[0] = 0;
      local_20[1] = 0;
      local_20[2] = 0;
      local_20[3] = 0;
      local_20[4] = 0;
      local_20[5] = 0;
      local_20[6] = 0;
      local_20[7] = 0;
      for (iVar7 = 0; iVar7 < 8; iVar7 = iVar7 + 1) {
        local_20[iVar7] = (uint)*(byte *)(lVar9 + iVar7);
      }
      iVar7 = driver_get_module();
      pFVar4 = _stdout;
      if (iVar7 == 0x800e) {
        uVar14 = (ulong)local_20[3] & 0xffff |
                 ((ulong)(local_20[5] + (local_20[4] & 0xff) * 0x100) & 0xffff) << 0x10 |
                 (ulong)((local_20[2] & 0xff) << 8) << 0x20 |
                 (ulong)(local_20[0] + (local_20[1] & 0xff) * 0x100) << 0x30;
      }
      else {
        uVar14 = (ulong)(local_20[1] + (local_20[0] & 0xff) * 0x100) & 0xffff |
                 ((ulong)(local_20[3] + (local_20[2] & 0xff) * 0x100) & 0xffff) << 0x10 |
                 ((ulong)(local_20[5] + (local_20[4] & 0xff) * 0x100) & 0xffff) << 0x20 |
                 (ulong)(local_20[7] + (local_20[6] & 0xff) * 0x100) << 0x30;
      }
      uVar6 = (uint)(uVar14 >> 0x10);
      uVar8 = (uint)uVar14;
      uVar3 = (uint)(uVar14 >> 0x28);
      param6 = uVar3 & 0xff;
      bVar2 = (byte)(uVar14 >> 0x38);
      uVar1 = (ushort)(uVar14 >> 0x30);
      param4 = (uint)(uVar1 & 0xff);
      param8 = (uVar6 & 0xff00) >> 8;
      DAT_0047eb2c = (uint)(CONCAT21(uVar1,bVar2) & 0xffff);
      DAT_0047eb24 = (uVar6 & 0xff) + uVar8 * 0x10000 + uVar3 * 0x1000000 + param8 * 0x100;
      lVar9 = syscall(0xb2);
      iVar7 = fprintf(pFVar4,"[%s-D] %04d BtAddr [%02x %02x %02x %02x %02x %02x],%x\n%s","GOC",
                      (int)lVar9,param4,(uint)bVar2,param6,uVar8 & 0xffff,param8,uVar6 & 0xff,
                      DAT_0047eb08,"");
      iVar7 = driver_get_log_level(iVar7);
      if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
        memset(acStack_220,0,0x200);
        local_238[0] = '\0';
        local_238[1] = '\0';
        local_238[2] = '\0';
        local_238[3] = '\0';
        local_238[4] = '\0';
        local_238[5] = '\0';
        local_238[6] = '\0';
        local_238[7] = '\0';
        local_238[8] = '\0';
        local_238[9] = '\0';
        local_238[10] = '\0';
        local_238[0xb] = '\0';
        local_238[0xc] = '\0';
        local_238[0xd] = '\0';
        local_238[0xe] = '\0';
        local_238[0xf] = '\0';
        local_238[0x10] = '\0';
        local_238[0x11] = '\0';
        local_238[0x12] = '\0';
        local_238[0x13] = '\0';
        gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
        ptVar11 = localtime(&tStack_248.tv_sec);
        strftime(local_238,0x14,"%Y-%m-%d %T",ptVar11);
        _Var5 = tStack_248.tv_usec;
        lVar9 = syscall(0xb2);
        lVar12 = syscall(0xb2);
        snprintf(acStack_220,0x1ff,"%s.%ld %04d %04d %sBtAddr [%02x %02x %02x %02x %02x %02x],%x\n",
                 local_238,_Var5 / 1000,(int)lVar9,(int)lVar12,"goc  :",param4,(uint)bVar2,param6,
                 uVar8 & 0xffff,param8,uVar6 & 0xff,DAT_0047eb08);
        (*func_printf_file)(acStack_220);
      }
      DAT_0047eb3c = driver_get_baudrate();
      pFVar4 = _stdout;
      lVar9 = syscall(0xb2);
      iVar7 = driver_get_baudrate();
      iVar7 = fprintf(pFVar4,"[%s-D] %04d baudrate:%d%s","GOC",(int)lVar9,iVar7,"\n");
      iVar7 = driver_get_log_level(iVar7);
      if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
        memset(acStack_220,0,0x200);
        local_238[0] = '\0';
        local_238[1] = '\0';
        local_238[2] = '\0';
        local_238[3] = '\0';
        local_238[4] = '\0';
        local_238[5] = '\0';
        local_238[6] = '\0';
        local_238[7] = '\0';
        local_238[8] = '\0';
        local_238[9] = '\0';
        local_238[10] = '\0';
        local_238[0xb] = '\0';
        local_238[0xc] = '\0';
        local_238[0xd] = '\0';
        local_238[0xe] = '\0';
        local_238[0xf] = '\0';
        local_238[0x10] = '\0';
        local_238[0x11] = '\0';
        local_238[0x12] = '\0';
        local_238[0x13] = '\0';
        gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
        ptVar11 = localtime(&tStack_248.tv_sec);
        strftime(local_238,0x14,"%Y-%m-%d %T",ptVar11);
        _Var5 = tStack_248.tv_usec;
        lVar9 = syscall(0xb2);
        lVar12 = syscall(0xb2);
        iVar7 = driver_get_baudrate();
        snprintf(acStack_220,0x1ff,"%s.%ld %04d %04d %sbaudrate:%d",local_238,_Var5 / 1000,
                 (int)lVar9,(int)lVar12,"goc  :",iVar7);
        (*func_printf_file)(acStack_220);
      }
      FUN_001897a0();
      FUN_001897e8();
      FUN_00189818();
      FUN_00189860();
      iVar7 = usleep(50000);
      FUN_00189888(iVar7);
      usleep(100000);
      close(DAT_0047eaf8);
      DAT_0047eaf8 = -1;
      usleep(100000);
      pFVar4 = _stderr;
      lVar9 = syscall(0xb2);
      iVar7 = fprintf(pFVar4,"[%s-E] %04d rdabt_poweron_init Leave\n%s","GOC",(int)lVar9,"");
      iVar7 = driver_get_log_level(iVar7);
      if (iVar7 < 1) {
        uVar13 = 0;
      }
      else if (func_printf_file == (code *)0x0) {
        uVar13 = 0;
      }
      else {
        memset(acStack_220,0,0x200);
        local_238[0] = '\0';
        local_238[1] = '\0';
        local_238[2] = '\0';
        local_238[3] = '\0';
        local_238[4] = '\0';
        local_238[5] = '\0';
        local_238[6] = '\0';
        local_238[7] = '\0';
        local_238[8] = '\0';
        local_238[9] = '\0';
        local_238[10] = '\0';
        local_238[0xb] = '\0';
        local_238[0xc] = '\0';
        local_238[0xd] = '\0';
        local_238[0xe] = '\0';
        local_238[0xf] = '\0';
        local_238[0x10] = '\0';
        local_238[0x11] = '\0';
        local_238[0x12] = '\0';
        local_238[0x13] = '\0';
        gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
        ptVar11 = localtime(&tStack_248.tv_sec);
        strftime(local_238,0x14,"%Y-%m-%d %T",ptVar11);
        lVar9 = syscall(0xb2);
        lVar12 = syscall(0xb2);
        snprintf(acStack_220,0x1ff,"%s.%ld %04d %04d %srdabt_poweron_init Leave\n",local_238,
                 tStack_248.tv_usec / 1000,(int)lVar9,(int)lVar12,"goc  :");
        (*func_printf_file)(acStack_220);
        uVar13 = 0;
      }
    }
    return uVar13;
  }
  iVar7 = driver_get_module();
  pFVar4 = _stderr;
  if (iVar7 == 0x800e) {
    lVar9 = get_server_addr();
    goto LAB_0018a7cc;
  }
  lVar9 = syscall(0xb2);
  iVar7 = driver_get_module();
  if (iVar7 == 0x820d) {
    pcVar10 = "RTL8761CTV";
  }
  else if (iVar7 < 0x820e) {
    if (iVar7 == 0x8101) {
      pcVar10 = "BT_VENDOR";
    }
    else if (iVar7 < 0x8102) {
      if (iVar7 == 0x800a) {
        pcVar10 = "MT6735";
      }
      else if (iVar7 < 0x800b) {
        if (iVar7 == 0x8002) {
          pcVar10 = "MD705A";
        }
        else if (iVar7 < 0x8003) {
          if (iVar7 == 0x8000) {
            pcVar10 = "USB_DONGLE";
          }
          else {
            if (iVar7 != 0x8001) goto LAB_0018a108;
            pcVar10 = "MD705";
          }
        }
        else if (iVar7 == 0x8008) {
          pcVar10 = "MD805S";
        }
        else if (iVar7 < 0x8009) {
          if (iVar7 != 0x8007) goto LAB_0018a108;
          pcVar10 = "MD806";
        }
        else {
          pcVar10 = "MT6582";
        }
      }
      else if (iVar7 == 0x800e) {
        pcVar10 = "RDA5876";
      }
      else if (iVar7 < 0x800f) {
        if (iVar7 == 0x800c) {
          pcVar10 = "CSR_ROM";
        }
        else {
          if (iVar7 != 0x800d) goto LAB_0018a108;
          pcVar10 = "MD585C";
        }
      }
      else if (iVar7 == 0x8010) {
        pcVar10 = "MD809";
      }
      else if (iVar7 < 0x8010) {
        pcVar10 = "RDA5842";
      }
      else {
        if (iVar7 != 0x80f1) goto LAB_0018a108;
        pcVar10 = "AW_XR829";
      }
    }
    else if (iVar7 == 0x8205) {
      pcVar10 = "RTL8821CS";
    }
    else if (iVar7 < 0x8206) {
      if (iVar7 == 0x8201) {
        pcVar10 = "RTL8723DS";
      }
      else if (iVar7 < 0x8202) {
        if (iVar7 == 0x8102) {
          pcVar10 = "BT_MCT";
        }
        else {
          if (iVar7 != 0x8103) goto LAB_0018a108;
          pcVar10 = "BLUEZ";
        }
      }
      else if (iVar7 == 0x8203) {
        pcVar10 = "MD725";
      }
      else if (iVar7 < 0x8204) {
        pcVar10 = "MD727";
      }
      else {
        pcVar10 = "MD726B";
      }
    }
    else if (iVar7 == 0x8208) {
      pcVar10 = "RTL8852BE";
    }
    else if (iVar7 < 0x8209) {
      if (iVar7 == 0x8206) {
        pcVar10 = "MD909";
      }
      else {
        if (iVar7 != 0x8207) goto LAB_0018a108;
        pcVar10 = "R18671";
      }
    }
    else if (iVar7 == 0x820b) {
      pcVar10 = "RTL8761BUV";
    }
    else if (iVar7 < 0x820c) {
      if (iVar7 != 0x820a) goto LAB_0018a108;
      pcVar10 = "RTL8821CU";
    }
    else {
      pcVar10 = "RTL8733BS";
    }
  }
  else if (iVar7 == 0x8702) {
    pcVar10 = "AIC8800_USB";
  }
  else if (iVar7 < 0x8703) {
    if (iVar7 == 0x8414) {
      pcVar10 = "BCM88335";
    }
    else if (iVar7 < 0x8415) {
      if (iVar7 == 0x8303) {
        pcVar10 = "QCA6125";
      }
      else if (iVar7 < 0x8304) {
        if (iVar7 == 0x8301) {
          pcVar10 = "QCA1023";
        }
        else {
          if (iVar7 != 0x8302) goto LAB_0018a108;
          pcVar10 = "QCA6574";
        }
      }
      else if (iVar7 == 0x8411) {
        pcVar10 = "BCM20713";
      }
      else if (iVar7 == 0x8412) {
        pcVar10 = "BCM43438";
      }
      else {
        if (iVar7 != 0x8410) goto LAB_0018a108;
        pcVar10 = "BCM20704";
      }
    }
    else if (iVar7 == 0x8418) {
      pcVar10 = "BCM89072";
    }
    else if (iVar7 < 0x8419) {
      if (iVar7 == 0x8415) {
        pcVar10 = "BCM89373";
      }
      else {
        if (iVar7 != 0x8416) goto LAB_0018a108;
        pcVar10 = "BCM43455";
      }
    }
    else if (iVar7 == 0x8601) {
      pcVar10 = "NXP9098";
    }
    else if (iVar7 == 0x8701) {
      pcVar10 = "AIC8800_UART";
    }
    else {
      if (iVar7 != 0x8501) goto LAB_0018a108;
      pcVar10 = "CSR3007";
    }
  }
  else if (iVar7 == 0x8b01) {
    pcVar10 = "GK9036";
  }
  else if (iVar7 < 0x8b02) {
    if (iVar7 == 0x8801) {
      pcVar10 = "UNISOC_BT_VENDOR";
    }
    else if (iVar7 < 0x8802) {
      if (iVar7 == 0x8703) {
        pcVar10 = "AIC8800DX_UART";
      }
      else if (iVar7 == 0x8704) {
        pcVar10 = "AN440_USB";
      }
      else {
LAB_0018a108:
        pcVar10 = "UNKNOWN";
      }
    }
    else if (iVar7 == 0x8901) {
      pcVar10 = "BK3515";
    }
    else {
      if ((iVar7 < 0x8901) || (1 < iVar7 - 0x8a01U)) goto LAB_0018a108;
      pcVar10 = "SKW_BT_VENDOR";
    }
  }
  else if (iVar7 == 0x8c03) {
    pcVar10 = "Synaptics43598";
  }
  else if (iVar7 < 0x8c04) {
    if (iVar7 == 0x8c01) {
      pcVar10 = "Synaptics43456";
    }
    else {
      if (iVar7 != 0x8c02) goto LAB_0018a108;
      pcVar10 = "Synaptics43459";
    }
  }
  else if (iVar7 == 0x8d02) {
    pcVar10 = "CYW5556";
  }
  else if (iVar7 == 0x8e01) {
    pcVar10 = "ALTOBEAM6165";
  }
  else {
    if (iVar7 != 0x8d01) goto LAB_0018a108;
    pcVar10 = "Infineon88459";
  }
  iVar7 = fprintf(pFVar4,"[%s-E] %04d %s error unsupported module:%s%s","GOC",(int)lVar9,
                  "rda_poweron_init",pcVar10,"\n");
  iVar7 = driver_get_log_level(iVar7);
  if (iVar7 < 1) {
    return 0xffffffff;
  }
  if (func_printf_file == (code *)0x0) {
    return 0xffffffff;
  }
  memset(acStack_220,0,0x200);
  local_238[0] = '\0';
  local_238[1] = '\0';
  local_238[2] = '\0';
  local_238[3] = '\0';
  local_238[4] = '\0';
  local_238[5] = '\0';
  local_238[6] = '\0';
  local_238[7] = '\0';
  local_238[8] = '\0';
  local_238[9] = '\0';
  local_238[10] = '\0';
  local_238[0xb] = '\0';
  local_238[0xc] = '\0';
  local_238[0xd] = '\0';
  local_238[0xe] = '\0';
  local_238[0xf] = '\0';
  local_238[0x10] = '\0';
  local_238[0x11] = '\0';
  local_238[0x12] = '\0';
  local_238[0x13] = '\0';
  gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
  ptVar11 = localtime(&tStack_248.tv_sec);
  strftime(local_238,0x14,"%Y-%m-%d %T",ptVar11);
  lVar9 = syscall(0xb2);
  lVar12 = syscall(0xb2);
  iVar7 = driver_get_module();
  if (iVar7 == 0x820d) {
    pcVar10 = "RTL8761CTV";
    goto LAB_0018a76c;
  }
  if (iVar7 < 0x820e) {
    if (iVar7 == 0x8101) {
      pcVar10 = "BT_VENDOR";
      goto LAB_0018a76c;
    }
    if (iVar7 < 0x8102) {
      if (iVar7 == 0x800a) {
        pcVar10 = "MT6735";
        goto LAB_0018a76c;
      }
      if (iVar7 < 0x800b) {
        if (iVar7 == 0x8002) {
          pcVar10 = "MD705A";
          goto LAB_0018a76c;
        }
        if (iVar7 < 0x8003) {
          if (iVar7 == 0x8000) {
            pcVar10 = "USB_DONGLE";
            goto LAB_0018a76c;
          }
          if (iVar7 == 0x8001) {
            pcVar10 = "MD705";
            goto LAB_0018a76c;
          }
        }
        else {
          if (iVar7 == 0x8008) {
            pcVar10 = "MD805S";
            goto LAB_0018a76c;
          }
          if (0x8008 < iVar7) {
            pcVar10 = "MT6582";
            goto LAB_0018a76c;
          }
          if (iVar7 == 0x8007) {
            pcVar10 = "MD806";
            goto LAB_0018a76c;
          }
        }
      }
      else {
        if (iVar7 == 0x800e) {
          pcVar10 = "RDA5876";
          goto LAB_0018a76c;
        }
        if (iVar7 < 0x800f) {
          if (iVar7 == 0x800c) {
            pcVar10 = "CSR_ROM";
            goto LAB_0018a76c;
          }
          if (iVar7 == 0x800d) {
            pcVar10 = "MD585C";
            goto LAB_0018a76c;
          }
        }
        else {
          if (iVar7 == 0x8010) {
            pcVar10 = "MD809";
            goto LAB_0018a76c;
          }
          if (iVar7 < 0x8010) {
            pcVar10 = "RDA5842";
            goto LAB_0018a76c;
          }
          if (iVar7 == 0x80f1) {
            pcVar10 = "AW_XR829";
            goto LAB_0018a76c;
          }
        }
      }
    }
    else {
      if (iVar7 == 0x8205) {
        pcVar10 = "RTL8821CS";
        goto LAB_0018a76c;
      }
      if (iVar7 < 0x8206) {
        if (iVar7 == 0x8201) {
          pcVar10 = "RTL8723DS";
          goto LAB_0018a76c;
        }
        if (0x8201 < iVar7) {
          if (iVar7 == 0x8203) {
            pcVar10 = "MD725";
          }
          else if (iVar7 < 0x8204) {
            pcVar10 = "MD727";
          }
          else {
            pcVar10 = "MD726B";
          }
          goto LAB_0018a76c;
        }
        if (iVar7 == 0x8102) {
          pcVar10 = "BT_MCT";
          goto LAB_0018a76c;
        }
        if (iVar7 == 0x8103) {
          pcVar10 = "BLUEZ";
          goto LAB_0018a76c;
        }
      }
      else {
        if (iVar7 == 0x8208) {
          pcVar10 = "RTL8852BE";
          goto LAB_0018a76c;
        }
        if (iVar7 < 0x8209) {
          if (iVar7 == 0x8206) {
            pcVar10 = "MD909";
            goto LAB_0018a76c;
          }
          if (iVar7 == 0x8207) {
            pcVar10 = "R18671";
            goto LAB_0018a76c;
          }
        }
        else {
          if (iVar7 == 0x820b) {
            pcVar10 = "RTL8761BUV";
            goto LAB_0018a76c;
          }
          if (0x820b < iVar7) {
            pcVar10 = "RTL8733BS";
            goto LAB_0018a76c;
          }
          if (iVar7 == 0x820a) {
            pcVar10 = "RTL8821CU";
            goto LAB_0018a76c;
          }
        }
      }
    }
  }
  else {
    if (iVar7 == 0x8702) {
      pcVar10 = "AIC8800_USB";
      goto LAB_0018a76c;
    }
    if (iVar7 < 0x8703) {
      if (iVar7 == 0x8414) {
        pcVar10 = "BCM88335";
        goto LAB_0018a76c;
      }
      if (iVar7 < 0x8415) {
        if (iVar7 == 0x8303) {
          pcVar10 = "QCA6125";
          goto LAB_0018a76c;
        }
        if (iVar7 < 0x8304) {
          if (iVar7 == 0x8301) {
            pcVar10 = "QCA1023";
            goto LAB_0018a76c;
          }
          if (iVar7 == 0x8302) {
            pcVar10 = "QCA6574";
            goto LAB_0018a76c;
          }
        }
        else {
          if (iVar7 == 0x8411) {
            pcVar10 = "BCM20713";
            goto LAB_0018a76c;
          }
          if (iVar7 == 0x8412) {
            pcVar10 = "BCM43438";
            goto LAB_0018a76c;
          }
          if (iVar7 == 0x8410) {
            pcVar10 = "BCM20704";
            goto LAB_0018a76c;
          }
        }
      }
      else {
        if (iVar7 == 0x8418) {
          pcVar10 = "BCM89072";
          goto LAB_0018a76c;
        }
        if (iVar7 < 0x8419) {
          if (iVar7 == 0x8415) {
            pcVar10 = "BCM89373";
            goto LAB_0018a76c;
          }
          if (iVar7 == 0x8416) {
            pcVar10 = "BCM43455";
            goto LAB_0018a76c;
          }
        }
        else {
          if (iVar7 == 0x8601) {
            pcVar10 = "NXP9098";
            goto LAB_0018a76c;
          }
          if (iVar7 == 0x8701) {
            pcVar10 = "AIC8800_UART";
            goto LAB_0018a76c;
          }
          if (iVar7 == 0x8501) {
            pcVar10 = "CSR3007";
            goto LAB_0018a76c;
          }
        }
      }
    }
    else {
      if (iVar7 == 0x8b01) {
        pcVar10 = "GK9036";
        goto LAB_0018a76c;
      }
      if (iVar7 < 0x8b02) {
        if (iVar7 == 0x8801) {
          pcVar10 = "UNISOC_BT_VENDOR";
          goto LAB_0018a76c;
        }
        if (iVar7 < 0x8802) {
          if (iVar7 == 0x8703) {
            pcVar10 = "AIC8800DX_UART";
            goto LAB_0018a76c;
          }
          if (iVar7 == 0x8704) {
            pcVar10 = "AN440_USB";
            goto LAB_0018a76c;
          }
        }
        else {
          if (iVar7 == 0x8901) {
            pcVar10 = "BK3515";
            goto LAB_0018a76c;
          }
          if ((0x8900 < iVar7) && (iVar7 - 0x8a01U < 2)) {
            pcVar10 = "SKW_BT_VENDOR";
            goto LAB_0018a76c;
          }
        }
      }
      else {
        if (iVar7 == 0x8c03) {
          pcVar10 = "Synaptics43598";
          goto LAB_0018a76c;
        }
        if (iVar7 < 0x8c04) {
          if (iVar7 == 0x8c01) {
            pcVar10 = "Synaptics43456";
            goto LAB_0018a76c;
          }
          if (iVar7 == 0x8c02) {
            pcVar10 = "Synaptics43459";
            goto LAB_0018a76c;
          }
        }
        else {
          if (iVar7 == 0x8d02) {
            pcVar10 = "CYW5556";
            goto LAB_0018a76c;
          }
          if (iVar7 == 0x8e01) {
            pcVar10 = "ALTOBEAM6165";
            goto LAB_0018a76c;
          }
          if (iVar7 == 0x8d01) {
            pcVar10 = "Infineon88459";
            goto LAB_0018a76c;
          }
        }
      }
    }
  }
  pcVar10 = "UNKNOWN";
LAB_0018a76c:
  snprintf(acStack_220,0x1ff,"%s.%ld %04d %04d %s%s error unsupported module:%s",local_238,
           tStack_248.tv_usec / 1000,(int)lVar9,(int)lVar12,"goc  :","rda_poweron_init",pcVar10);
  (*func_printf_file)(acStack_220);
  return 0xffffffff;
}

