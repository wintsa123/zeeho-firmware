// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_0011cfc8
// address: 0x11cfc8
// body: available
// range: 0x11cfc8-0x11e3bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11d0ec to 0x11ade0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11d3b0 to 0x11ade0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11e3bc to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0011cfc8(void)

{
  char *pcVar1;
  FILE *pFVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  uint __seconds;
  __pid_t param4;
  char *pcVar6;
  timeval tStack_290;
  tm local_280;
  char local_248 [576];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  cVar3 = FUN_0011c9d4(&__stack_chk_guard,0);
  if ((cVar3 == '\0') || (iVar5 = get_log_level(), iVar5 < 2)) goto LAB_0011d008;
  pcVar1 = local_248 + 0x40;
  local_248[0] = '\0';
  local_248[1] = '\0';
  local_248[2] = '\0';
  local_248[3] = '\0';
  local_248[4] = '\0';
  local_248[5] = '\0';
  local_248[6] = '\0';
  local_248[7] = '\0';
  local_248[8] = '\0';
  local_248[9] = '\0';
  local_248[10] = '\0';
  local_248[0xb] = '\0';
  local_248[0xc] = '\0';
  local_248[0xd] = '\0';
  local_248[0xe] = '\0';
  local_248[0xf] = '\0';
  local_248[0x10] = '\0';
  local_248[0x11] = '\0';
  local_248[0x12] = '\0';
  local_248[0x13] = '\0';
  local_248[0x14] = '\0';
  local_248[0x15] = '\0';
  local_248[0x16] = '\0';
  local_248[0x17] = '\0';
  local_248[0x18] = '\0';
  local_248[0x19] = '\0';
  local_248[0x1a] = '\0';
  local_248[0x1b] = '\0';
  local_248[0x1c] = '\0';
  local_248[0x1d] = '\0';
  local_248[0x1e] = '\0';
  local_248[0x1f] = '\0';
  local_248[0x20] = '\0';
  local_248[0x21] = '\0';
  local_248[0x22] = '\0';
  local_248[0x23] = '\0';
  local_248[0x24] = '\0';
  local_248[0x25] = '\0';
  local_248[0x26] = '\0';
  local_248[0x27] = '\0';
  local_248[0x28] = '\0';
  local_248[0x29] = '\0';
  local_248[0x2a] = '\0';
  local_248[0x2b] = '\0';
  local_248[0x2c] = '\0';
  local_248[0x2d] = '\0';
  local_248[0x2e] = '\0';
  local_248[0x2f] = '\0';
  local_248[0x30] = '\0';
  local_248[0x31] = '\0';
  local_248[0x32] = '\0';
  local_248[0x33] = '\0';
  local_248[0x34] = '\0';
  local_248[0x35] = '\0';
  local_248[0x36] = '\0';
  local_248[0x37] = '\0';
  local_248[0x38] = '\0';
  local_248[0x39] = '\0';
  local_248[0x3a] = '\0';
  local_248[0x3b] = '\0';
  local_248[0x3c] = '\0';
  local_248[0x3d] = '\0';
  local_248[0x3e] = '\0';
  local_248[0x3f] = '\0';
  memset(pcVar1,0,0x200);
  gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
  localtime_r(&tStack_290.tv_sec,&local_280);
  snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
           local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
           local_280.tm_sec,tStack_290.tv_usec / 1000);
  pFVar2 = _stdout;
  iVar5 = FUN_00121164();
  if (iVar5 == 0x820c) {
    pcVar6 = "RTL8733BS";
  }
  else if (iVar5 < 0x820d) {
    if (iVar5 == 0x80f1) {
      pcVar6 = "AW_XR829";
    }
    else if (iVar5 < 0x80f2) {
      if (iVar5 == 0x8009) {
        pcVar6 = "MT6582";
      }
      else if (iVar5 < 0x800a) {
        if (iVar5 == 0x8002) {
          pcVar6 = "MD705A";
        }
        else if (iVar5 < 0x8003) {
          if (iVar5 == 0x8000) {
            pcVar6 = "USB_DONGLE";
          }
          else {
            pcVar6 = "MD705";
            if (iVar5 != 0x8001) {
LAB_0011d730:
              pcVar6 = "UNKNOWN";
            }
          }
        }
        else if (iVar5 == 0x8007) {
          pcVar6 = "MD806";
        }
        else {
          pcVar6 = "MD805S";
          if (iVar5 != 0x8008) goto LAB_0011d730;
        }
      }
      else if (iVar5 == 0x800d) {
        pcVar6 = "MD585C";
      }
      else if (iVar5 < 0x800e) {
        if (iVar5 == 0x800a) {
          pcVar6 = "MT6735";
        }
        else {
          pcVar6 = "CSR_ROM";
          if (iVar5 != 0x800c) goto LAB_0011d730;
        }
      }
      else if (iVar5 == 0x800f) {
        pcVar6 = "RDA5842";
      }
      else if (iVar5 < 0x800f) {
        pcVar6 = "RDA5876";
      }
      else {
        pcVar6 = "MD809";
        if (iVar5 != 0x8010) goto LAB_0011d730;
      }
    }
    else if (iVar5 == 0x8204) {
      pcVar6 = "MD726B";
    }
    else if (iVar5 < 0x8205) {
      if (iVar5 == 0x8103) {
        pcVar6 = "BLUEZ";
      }
      else if (iVar5 < 0x8104) {
        if (iVar5 == 0x8101) {
          pcVar6 = "BT_VENDOR";
        }
        else {
          pcVar6 = "BT_MCT";
          if (iVar5 != 0x8102) goto LAB_0011d730;
        }
      }
      else if (iVar5 == 0x8202) {
        pcVar6 = "MD727";
      }
      else if (iVar5 < 0x8203) {
        pcVar6 = "RTL8723DS";
        if (iVar5 != 0x8201) goto LAB_0011d730;
      }
      else {
        pcVar6 = "MD725";
      }
    }
    else if (iVar5 == 0x8207) {
      pcVar6 = "R18671";
    }
    else if (iVar5 < 0x8208) {
      if (iVar5 == 0x8205) {
        pcVar6 = "RTL8821CS";
      }
      else {
        pcVar6 = "MD909";
        if (iVar5 != 0x8206) goto LAB_0011d730;
      }
    }
    else if (iVar5 == 0x820a) {
      pcVar6 = "RTL8821CU";
    }
    else if (iVar5 < 0x820b) {
      pcVar6 = "RTL8852BE";
      if (iVar5 != 0x8208) goto LAB_0011d730;
    }
    else {
      pcVar6 = "RTL8761BUV";
    }
  }
  else if (iVar5 == 0x8701) {
    pcVar6 = "AIC8800_UART";
  }
  else if (iVar5 < 0x8702) {
    if (iVar5 == 0x8412) {
      pcVar6 = "BCM43438";
    }
    else if (iVar5 < 0x8413) {
      if (iVar5 == 0x8302) {
        pcVar6 = "QCA6574";
      }
      else if (iVar5 < 0x8303) {
        if (iVar5 == 0x820d) {
          pcVar6 = "RTL8761CTV";
        }
        else {
          pcVar6 = "QCA1023";
          if (iVar5 != 0x8301) goto LAB_0011d730;
        }
      }
      else if (iVar5 == 0x8410) {
        pcVar6 = "BCM20704";
      }
      else if (iVar5 < 0x8411) {
        pcVar6 = "QCA6125";
        if (iVar5 != 0x8303) goto LAB_0011d730;
      }
      else {
        pcVar6 = "BCM20713";
      }
    }
    else if (iVar5 == 0x8416) {
      pcVar6 = "BCM43455";
    }
    else if (iVar5 < 0x8417) {
      if (iVar5 == 0x8414) {
        pcVar6 = "BCM88335";
      }
      else {
        pcVar6 = "BCM89373";
        if (iVar5 != 0x8415) goto LAB_0011d730;
      }
    }
    else if (iVar5 == 0x8501) {
      pcVar6 = "CSR3007";
    }
    else if (iVar5 == 0x8601) {
      pcVar6 = "NXP9098";
    }
    else {
      if (iVar5 != 0x8418) goto LAB_0011d730;
      pcVar6 = "BCM89072";
    }
  }
  else if (iVar5 < 0x8a03) {
    if (iVar5 < 0x8a01) {
      if (iVar5 == 0x8704) {
        pcVar6 = "AN440_USB";
      }
      else if (iVar5 < 0x8705) {
        if (iVar5 == 0x8702) {
          pcVar6 = "AIC8800_USB";
        }
        else {
          pcVar6 = "AIC8800DX_UART";
          if (iVar5 != 0x8703) goto LAB_0011d730;
        }
      }
      else if (iVar5 == 0x8801) {
        pcVar6 = "UNISOC_BT_VENDOR";
      }
      else {
        pcVar6 = "BK3515";
        if (iVar5 != 0x8901) goto LAB_0011d730;
      }
    }
    else {
      pcVar6 = "SKW_BT_VENDOR";
    }
  }
  else if (iVar5 == 0x8c02) {
    pcVar6 = "Synaptics43459";
  }
  else if (iVar5 < 0x8c03) {
    if (iVar5 == 0x8b01) {
      pcVar6 = "GK9036";
    }
    else {
      pcVar6 = "Synaptics43456";
      if (iVar5 != 0x8c01) goto LAB_0011d730;
    }
  }
  else if (iVar5 == 0x8d01) {
    pcVar6 = "Infineon88459";
  }
  else if (iVar5 == 0x8e01) {
    pcVar6 = "ALTOBEAM6165";
  }
  else {
    if (iVar5 != 0x8c03) goto LAB_0011d730;
    pcVar6 = "Synaptics43598";
  }
  iVar5 = fprintf(pFVar2,"[%s]: [I][%s  ] : gocsdk main start,module:%s date:%s %s,gcc_version:%s%s"
                  ,local_248,"goc App",pcVar6,"Sep  1 2026","21:33:17","4.9.3 20150413 (prerelease)"
                  ,"\n");
  iVar5 = FUN_00121164(iVar5);
  if (iVar5 == 0x820c) {
    pcVar6 = "RTL8733BS";
  }
  else if (iVar5 < 0x820d) {
    if (iVar5 == 0x80f1) {
      pcVar6 = "AW_XR829";
    }
    else if (iVar5 < 0x80f2) {
      if (iVar5 == 0x8009) {
        pcVar6 = "MT6582";
      }
      else if (iVar5 < 0x800a) {
        if (iVar5 == 0x8002) {
          pcVar6 = "MD705A";
        }
        else if (iVar5 < 0x8003) {
          if (iVar5 == 0x8000) {
            pcVar6 = "USB_DONGLE";
          }
          else {
            pcVar6 = "MD705";
            if (iVar5 != 0x8001) {
LAB_0011db94:
              pcVar6 = "UNKNOWN";
            }
          }
        }
        else if (iVar5 == 0x8007) {
          pcVar6 = "MD806";
        }
        else {
          pcVar6 = "MD805S";
          if (iVar5 != 0x8008) goto LAB_0011db94;
        }
      }
      else if (iVar5 == 0x800d) {
        pcVar6 = "MD585C";
      }
      else if (iVar5 < 0x800e) {
        if (iVar5 == 0x800a) {
          pcVar6 = "MT6735";
        }
        else {
          pcVar6 = "CSR_ROM";
          if (iVar5 != 0x800c) goto LAB_0011db94;
        }
      }
      else if (iVar5 == 0x800f) {
        pcVar6 = "RDA5842";
      }
      else if (iVar5 < 0x800f) {
        pcVar6 = "RDA5876";
      }
      else {
        pcVar6 = "MD809";
        if (iVar5 != 0x8010) goto LAB_0011db94;
      }
    }
    else if (iVar5 == 0x8204) {
      pcVar6 = "MD726B";
    }
    else if (iVar5 < 0x8205) {
      if (iVar5 == 0x8103) {
        pcVar6 = "BLUEZ";
      }
      else if (iVar5 < 0x8104) {
        if (iVar5 == 0x8101) {
          pcVar6 = "BT_VENDOR";
        }
        else {
          pcVar6 = "BT_MCT";
          if (iVar5 != 0x8102) goto LAB_0011db94;
        }
      }
      else if (iVar5 == 0x8202) {
        pcVar6 = "MD727";
      }
      else if (iVar5 < 0x8203) {
        pcVar6 = "RTL8723DS";
        if (iVar5 != 0x8201) goto LAB_0011db94;
      }
      else {
        pcVar6 = "MD725";
      }
    }
    else if (iVar5 == 0x8207) {
      pcVar6 = "R18671";
    }
    else if (iVar5 < 0x8208) {
      if (iVar5 == 0x8205) {
        pcVar6 = "RTL8821CS";
      }
      else {
        pcVar6 = "MD909";
        if (iVar5 != 0x8206) goto LAB_0011db94;
      }
    }
    else if (iVar5 == 0x820a) {
      pcVar6 = "RTL8821CU";
    }
    else if (iVar5 < 0x820b) {
      pcVar6 = "RTL8852BE";
      if (iVar5 != 0x8208) goto LAB_0011db94;
    }
    else {
      pcVar6 = "RTL8761BUV";
    }
  }
  else if (iVar5 == 0x8701) {
    pcVar6 = "AIC8800_UART";
  }
  else if (iVar5 < 0x8702) {
    if (iVar5 == 0x8412) {
      pcVar6 = "BCM43438";
    }
    else if (iVar5 < 0x8413) {
      if (iVar5 == 0x8302) {
        pcVar6 = "QCA6574";
      }
      else if (iVar5 < 0x8303) {
        if (iVar5 == 0x820d) {
          pcVar6 = "RTL8761CTV";
        }
        else {
          pcVar6 = "QCA1023";
          if (iVar5 != 0x8301) goto LAB_0011db94;
        }
      }
      else if (iVar5 == 0x8410) {
        pcVar6 = "BCM20704";
      }
      else if (iVar5 < 0x8411) {
        pcVar6 = "QCA6125";
        if (iVar5 != 0x8303) goto LAB_0011db94;
      }
      else {
        pcVar6 = "BCM20713";
      }
    }
    else if (iVar5 == 0x8416) {
      pcVar6 = "BCM43455";
    }
    else if (iVar5 < 0x8417) {
      if (iVar5 == 0x8414) {
        pcVar6 = "BCM88335";
      }
      else {
        pcVar6 = "BCM89373";
        if (iVar5 != 0x8415) goto LAB_0011db94;
      }
    }
    else if (iVar5 == 0x8501) {
      pcVar6 = "CSR3007";
    }
    else if (iVar5 == 0x8601) {
      pcVar6 = "NXP9098";
    }
    else {
      if (iVar5 != 0x8418) goto LAB_0011db94;
      pcVar6 = "BCM89072";
    }
  }
  else if (iVar5 < 0x8a03) {
    if (iVar5 < 0x8a01) {
      if (iVar5 == 0x8704) {
        pcVar6 = "AN440_USB";
      }
      else if (iVar5 < 0x8705) {
        if (iVar5 == 0x8702) {
          pcVar6 = "AIC8800_USB";
        }
        else {
          pcVar6 = "AIC8800DX_UART";
          if (iVar5 != 0x8703) goto LAB_0011db94;
        }
      }
      else if (iVar5 == 0x8801) {
        pcVar6 = "UNISOC_BT_VENDOR";
      }
      else {
        pcVar6 = "BK3515";
        if (iVar5 != 0x8901) goto LAB_0011db94;
      }
    }
    else {
      pcVar6 = "SKW_BT_VENDOR";
    }
  }
  else if (iVar5 == 0x8c02) {
    pcVar6 = "Synaptics43459";
  }
  else if (iVar5 < 0x8c03) {
    if (iVar5 == 0x8b01) {
      pcVar6 = "GK9036";
    }
    else {
      pcVar6 = "Synaptics43456";
      if (iVar5 != 0x8c01) goto LAB_0011db94;
    }
  }
  else if (iVar5 == 0x8d01) {
    pcVar6 = "Infineon88459";
  }
  else if (iVar5 == 0x8e01) {
    pcVar6 = "ALTOBEAM6165";
  }
  else {
    if (iVar5 != 0x8c03) goto LAB_0011db94;
    pcVar6 = "Synaptics43598";
  }
  snprintf(pcVar1,0x200,"[%s]: [I][%s  ] : gocsdk main start,module:%s date:%s %s,gcc_version:%s",
           local_248,"goc App",pcVar6,"Sep  1 2026","21:33:17","4.9.3 20150413 (prerelease)");
  printf_file_limit_size(pcVar1);
LAB_0011d008:
  iVar5 = prctl(0xf,"gocsdk",0,0,0);
  DAT_00263250 = get_time_ms(iVar5);
  cVar3 = FUN_001223c8();
  if (cVar3 == '\0') {
    FUN_00122064();
    DAT_002563f0 = FUN_00168f18();
  }
  iVar5 = FUN_0012247c();
  if (0 < iVar5) {
    __seconds = FUN_0012247c();
    sleep(__seconds);
  }
  FUN_001244f4(0,0,0);
  FUN_00175df8();
  drvier_init();
  cVar3 = FUN_0011c9d4();
  if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
    pcVar1 = local_248 + 0x40;
    local_248[0] = '\0';
    local_248[1] = '\0';
    local_248[2] = '\0';
    local_248[3] = '\0';
    local_248[4] = '\0';
    local_248[5] = '\0';
    local_248[6] = '\0';
    local_248[7] = '\0';
    local_248[8] = '\0';
    local_248[9] = '\0';
    local_248[10] = '\0';
    local_248[0xb] = '\0';
    local_248[0xc] = '\0';
    local_248[0xd] = '\0';
    local_248[0xe] = '\0';
    local_248[0xf] = '\0';
    local_248[0x10] = '\0';
    local_248[0x11] = '\0';
    local_248[0x12] = '\0';
    local_248[0x13] = '\0';
    local_248[0x14] = '\0';
    local_248[0x15] = '\0';
    local_248[0x16] = '\0';
    local_248[0x17] = '\0';
    local_248[0x18] = '\0';
    local_248[0x19] = '\0';
    local_248[0x1a] = '\0';
    local_248[0x1b] = '\0';
    local_248[0x1c] = '\0';
    local_248[0x1d] = '\0';
    local_248[0x1e] = '\0';
    local_248[0x1f] = '\0';
    local_248[0x20] = '\0';
    local_248[0x21] = '\0';
    local_248[0x22] = '\0';
    local_248[0x23] = '\0';
    local_248[0x24] = '\0';
    local_248[0x25] = '\0';
    local_248[0x26] = '\0';
    local_248[0x27] = '\0';
    local_248[0x28] = '\0';
    local_248[0x29] = '\0';
    local_248[0x2a] = '\0';
    local_248[0x2b] = '\0';
    local_248[0x2c] = '\0';
    local_248[0x2d] = '\0';
    local_248[0x2e] = '\0';
    local_248[0x2f] = '\0';
    local_248[0x30] = '\0';
    local_248[0x31] = '\0';
    local_248[0x32] = '\0';
    local_248[0x33] = '\0';
    local_248[0x34] = '\0';
    local_248[0x35] = '\0';
    local_248[0x36] = '\0';
    local_248[0x37] = '\0';
    local_248[0x38] = '\0';
    local_248[0x39] = '\0';
    local_248[0x3a] = '\0';
    local_248[0x3b] = '\0';
    local_248[0x3c] = '\0';
    local_248[0x3d] = '\0';
    local_248[0x3e] = '\0';
    local_248[0x3f] = '\0';
    memset(pcVar1,0,0x200);
    gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_290.tv_sec,&local_280);
    snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
             local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
             local_280.tm_sec,tStack_290.tv_usec / 1000);
    pFVar2 = _stdout;
    bVar4 = FUN_00121fe4();
    pcVar6 = (char *)profile_driver_version();
    iVar5 = fprintf(pFVar2,"[%s]: [I][%s  ] : deamon:%d,version:%s%s",local_248,"goc App",
                    (uint)bVar4,pcVar6,"\n");
    bVar4 = FUN_00121fe4(iVar5);
    pcVar6 = (char *)profile_driver_version();
    snprintf(pcVar1,0x200,"[%s]: [I][%s  ] : deamon:%d,version:%s",local_248,"goc App",(uint)bVar4,
             pcVar6);
    printf_file_limit_size(pcVar1);
  }
  cVar3 = FUN_00121fe4();
  if (cVar3 != '\0') {
    gocsdk_main(0,0);
    if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  usleep(5000);
  DAT_00263258 = fork();
  if (DAT_00263258 == 0) {
    gocsdk_main(0,0);
    FUN_001228d8(0);
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  iVar5 = FUN_001fd820(FUN_0011ca14);
  if (((iVar5 != 0) && (cVar3 = FUN_0011c9d4(), cVar3 != '\0')) &&
     (iVar5 = get_log_level(), 0 < iVar5)) {
    pcVar1 = local_248 + 0x40;
    local_248[0] = '\0';
    local_248[1] = '\0';
    local_248[2] = '\0';
    local_248[3] = '\0';
    local_248[4] = '\0';
    local_248[5] = '\0';
    local_248[6] = '\0';
    local_248[7] = '\0';
    local_248[8] = '\0';
    local_248[9] = '\0';
    local_248[10] = '\0';
    local_248[0xb] = '\0';
    local_248[0xc] = '\0';
    local_248[0xd] = '\0';
    local_248[0xe] = '\0';
    local_248[0xf] = '\0';
    local_248[0x10] = '\0';
    local_248[0x11] = '\0';
    local_248[0x12] = '\0';
    local_248[0x13] = '\0';
    local_248[0x14] = '\0';
    local_248[0x15] = '\0';
    local_248[0x16] = '\0';
    local_248[0x17] = '\0';
    local_248[0x18] = '\0';
    local_248[0x19] = '\0';
    local_248[0x1a] = '\0';
    local_248[0x1b] = '\0';
    local_248[0x1c] = '\0';
    local_248[0x1d] = '\0';
    local_248[0x1e] = '\0';
    local_248[0x1f] = '\0';
    local_248[0x20] = '\0';
    local_248[0x21] = '\0';
    local_248[0x22] = '\0';
    local_248[0x23] = '\0';
    local_248[0x24] = '\0';
    local_248[0x25] = '\0';
    local_248[0x26] = '\0';
    local_248[0x27] = '\0';
    local_248[0x28] = '\0';
    local_248[0x29] = '\0';
    local_248[0x2a] = '\0';
    local_248[0x2b] = '\0';
    local_248[0x2c] = '\0';
    local_248[0x2d] = '\0';
    local_248[0x2e] = '\0';
    local_248[0x2f] = '\0';
    local_248[0x30] = '\0';
    local_248[0x31] = '\0';
    local_248[0x32] = '\0';
    local_248[0x33] = '\0';
    local_248[0x34] = '\0';
    local_248[0x35] = '\0';
    local_248[0x36] = '\0';
    local_248[0x37] = '\0';
    local_248[0x38] = '\0';
    local_248[0x39] = '\0';
    local_248[0x3a] = '\0';
    local_248[0x3b] = '\0';
    local_248[0x3c] = '\0';
    local_248[0x3d] = '\0';
    local_248[0x3e] = '\0';
    local_248[0x3f] = '\0';
    memset(pcVar1,0,0x200);
    gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_290.tv_sec,&local_280);
    snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
             local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
             local_280.tm_sec,tStack_290.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s  ] : cnnot used atexit\n%s",local_248,"goc App","");
    snprintf(pcVar1,0x200,"[%s]: [E][%s  ] : cnnot used atexit\n",local_248,"goc App");
    printf_file_limit_size(pcVar1);
  }
  pcVar1 = local_248 + 0x40;
LAB_0011d14c:
  do {
    cVar3 = FUN_0011c9d4();
    if ((cVar3 == '\0') || (iVar5 = get_log_level(), iVar5 < 2)) {
      param4 = wait((void *)0x0);
      cVar3 = FUN_0011c9d4();
      if (cVar3 != '\0') goto LAB_0011d264;
LAB_0011d13c:
      if (param4 != DAT_00263258) goto LAB_0011d14c;
    }
    else {
      local_248[0] = '\0';
      local_248[1] = '\0';
      local_248[2] = '\0';
      local_248[3] = '\0';
      local_248[4] = '\0';
      local_248[5] = '\0';
      local_248[6] = '\0';
      local_248[7] = '\0';
      local_248[8] = '\0';
      local_248[9] = '\0';
      local_248[10] = '\0';
      local_248[0xb] = '\0';
      local_248[0xc] = '\0';
      local_248[0xd] = '\0';
      local_248[0xe] = '\0';
      local_248[0xf] = '\0';
      local_248[0x10] = '\0';
      local_248[0x11] = '\0';
      local_248[0x12] = '\0';
      local_248[0x13] = '\0';
      local_248[0x14] = '\0';
      local_248[0x15] = '\0';
      local_248[0x16] = '\0';
      local_248[0x17] = '\0';
      local_248[0x18] = '\0';
      local_248[0x19] = '\0';
      local_248[0x1a] = '\0';
      local_248[0x1b] = '\0';
      local_248[0x1c] = '\0';
      local_248[0x1d] = '\0';
      local_248[0x1e] = '\0';
      local_248[0x1f] = '\0';
      local_248[0x20] = '\0';
      local_248[0x21] = '\0';
      local_248[0x22] = '\0';
      local_248[0x23] = '\0';
      local_248[0x24] = '\0';
      local_248[0x25] = '\0';
      local_248[0x26] = '\0';
      local_248[0x27] = '\0';
      local_248[0x28] = '\0';
      local_248[0x29] = '\0';
      local_248[0x2a] = '\0';
      local_248[0x2b] = '\0';
      local_248[0x2c] = '\0';
      local_248[0x2d] = '\0';
      local_248[0x2e] = '\0';
      local_248[0x2f] = '\0';
      local_248[0x30] = '\0';
      local_248[0x31] = '\0';
      local_248[0x32] = '\0';
      local_248[0x33] = '\0';
      local_248[0x34] = '\0';
      local_248[0x35] = '\0';
      local_248[0x36] = '\0';
      local_248[0x37] = '\0';
      local_248[0x38] = '\0';
      local_248[0x39] = '\0';
      local_248[0x3a] = '\0';
      local_248[0x3b] = '\0';
      local_248[0x3c] = '\0';
      local_248[0x3d] = '\0';
      local_248[0x3e] = '\0';
      local_248[0x3f] = '\0';
      memset(pcVar1,0,0x200);
      gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_290.tv_sec,&local_280);
      snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
               local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
               local_280.tm_sec,tStack_290.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : wait start\n%s",local_248,"goc App","");
      snprintf(pcVar1,0x200,"[%s]: [I][%s  ] : wait start\n",local_248,"goc App");
      printf_file_limit_size(pcVar1);
      param4 = wait((void *)0x0);
      cVar3 = FUN_0011c9d4();
      if (cVar3 == '\0') goto LAB_0011d13c;
LAB_0011d264:
      iVar5 = get_log_level();
      if (iVar5 < 2) goto LAB_0011d13c;
      local_248[0] = '\0';
      local_248[1] = '\0';
      local_248[2] = '\0';
      local_248[3] = '\0';
      local_248[4] = '\0';
      local_248[5] = '\0';
      local_248[6] = '\0';
      local_248[7] = '\0';
      local_248[8] = '\0';
      local_248[9] = '\0';
      local_248[10] = '\0';
      local_248[0xb] = '\0';
      local_248[0xc] = '\0';
      local_248[0xd] = '\0';
      local_248[0xe] = '\0';
      local_248[0xf] = '\0';
      local_248[0x10] = '\0';
      local_248[0x11] = '\0';
      local_248[0x12] = '\0';
      local_248[0x13] = '\0';
      local_248[0x14] = '\0';
      local_248[0x15] = '\0';
      local_248[0x16] = '\0';
      local_248[0x17] = '\0';
      local_248[0x18] = '\0';
      local_248[0x19] = '\0';
      local_248[0x1a] = '\0';
      local_248[0x1b] = '\0';
      local_248[0x1c] = '\0';
      local_248[0x1d] = '\0';
      local_248[0x1e] = '\0';
      local_248[0x1f] = '\0';
      local_248[0x20] = '\0';
      local_248[0x21] = '\0';
      local_248[0x22] = '\0';
      local_248[0x23] = '\0';
      local_248[0x24] = '\0';
      local_248[0x25] = '\0';
      local_248[0x26] = '\0';
      local_248[0x27] = '\0';
      local_248[0x28] = '\0';
      local_248[0x29] = '\0';
      local_248[0x2a] = '\0';
      local_248[0x2b] = '\0';
      local_248[0x2c] = '\0';
      local_248[0x2d] = '\0';
      local_248[0x2e] = '\0';
      local_248[0x2f] = '\0';
      local_248[0x30] = '\0';
      local_248[0x31] = '\0';
      local_248[0x32] = '\0';
      local_248[0x33] = '\0';
      local_248[0x34] = '\0';
      local_248[0x35] = '\0';
      local_248[0x36] = '\0';
      local_248[0x37] = '\0';
      local_248[0x38] = '\0';
      local_248[0x39] = '\0';
      local_248[0x3a] = '\0';
      local_248[0x3b] = '\0';
      local_248[0x3c] = '\0';
      local_248[0x3d] = '\0';
      local_248[0x3e] = '\0';
      local_248[0x3f] = '\0';
      memset(pcVar1,0,0x200);
      gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_290.tv_sec,&local_280);
      snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
               local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
               local_280.tm_sec,tStack_290.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : wait end (%d)\n%s",local_248,"goc App",param4,"");
      snprintf(pcVar1,0x200,"[%s]: [I][%s  ] : wait end (%d)\n",local_248,"goc App",param4);
      printf_file_limit_size(pcVar1);
      if (param4 != DAT_00263258) goto LAB_0011d14c;
    }
    cVar3 = FUN_0011c9d4();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_248[0] = '\0';
      local_248[1] = '\0';
      local_248[2] = '\0';
      local_248[3] = '\0';
      local_248[4] = '\0';
      local_248[5] = '\0';
      local_248[6] = '\0';
      local_248[7] = '\0';
      local_248[8] = '\0';
      local_248[9] = '\0';
      local_248[10] = '\0';
      local_248[0xb] = '\0';
      local_248[0xc] = '\0';
      local_248[0xd] = '\0';
      local_248[0xe] = '\0';
      local_248[0xf] = '\0';
      local_248[0x10] = '\0';
      local_248[0x11] = '\0';
      local_248[0x12] = '\0';
      local_248[0x13] = '\0';
      local_248[0x14] = '\0';
      local_248[0x15] = '\0';
      local_248[0x16] = '\0';
      local_248[0x17] = '\0';
      local_248[0x18] = '\0';
      local_248[0x19] = '\0';
      local_248[0x1a] = '\0';
      local_248[0x1b] = '\0';
      local_248[0x1c] = '\0';
      local_248[0x1d] = '\0';
      local_248[0x1e] = '\0';
      local_248[0x1f] = '\0';
      local_248[0x20] = '\0';
      local_248[0x21] = '\0';
      local_248[0x22] = '\0';
      local_248[0x23] = '\0';
      local_248[0x24] = '\0';
      local_248[0x25] = '\0';
      local_248[0x26] = '\0';
      local_248[0x27] = '\0';
      local_248[0x28] = '\0';
      local_248[0x29] = '\0';
      local_248[0x2a] = '\0';
      local_248[0x2b] = '\0';
      local_248[0x2c] = '\0';
      local_248[0x2d] = '\0';
      local_248[0x2e] = '\0';
      local_248[0x2f] = '\0';
      local_248[0x30] = '\0';
      local_248[0x31] = '\0';
      local_248[0x32] = '\0';
      local_248[0x33] = '\0';
      local_248[0x34] = '\0';
      local_248[0x35] = '\0';
      local_248[0x36] = '\0';
      local_248[0x37] = '\0';
      local_248[0x38] = '\0';
      local_248[0x39] = '\0';
      local_248[0x3a] = '\0';
      local_248[0x3b] = '\0';
      local_248[0x3c] = '\0';
      local_248[0x3d] = '\0';
      local_248[0x3e] = '\0';
      local_248[0x3f] = '\0';
      memset(pcVar1,0,0x200);
      gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_290.tv_sec,&local_280);
      snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
               local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
               local_280.tm_sec,tStack_290.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s  ] : goc_main exit,restarting\n%s",local_248,"goc App","");
      snprintf(pcVar1,0x200,"[%s]: [I][%s  ] : goc_main exit,restarting\n",local_248,"goc App");
      printf_file_limit_size(pcVar1);
    }
    FUN_001228d8(0);
    DAT_00263258 = fork();
    if (DAT_00263258 == 0) {
      cVar3 = FUN_0011c9d4();
      if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
        pcVar1 = local_248 + 0x40;
        local_248[0] = '\0';
        local_248[1] = '\0';
        local_248[2] = '\0';
        local_248[3] = '\0';
        local_248[4] = '\0';
        local_248[5] = '\0';
        local_248[6] = '\0';
        local_248[7] = '\0';
        local_248[8] = '\0';
        local_248[9] = '\0';
        local_248[10] = '\0';
        local_248[0xb] = '\0';
        local_248[0xc] = '\0';
        local_248[0xd] = '\0';
        local_248[0xe] = '\0';
        local_248[0xf] = '\0';
        local_248[0x10] = '\0';
        local_248[0x11] = '\0';
        local_248[0x12] = '\0';
        local_248[0x13] = '\0';
        local_248[0x14] = '\0';
        local_248[0x15] = '\0';
        local_248[0x16] = '\0';
        local_248[0x17] = '\0';
        local_248[0x18] = '\0';
        local_248[0x19] = '\0';
        local_248[0x1a] = '\0';
        local_248[0x1b] = '\0';
        local_248[0x1c] = '\0';
        local_248[0x1d] = '\0';
        local_248[0x1e] = '\0';
        local_248[0x1f] = '\0';
        local_248[0x20] = '\0';
        local_248[0x21] = '\0';
        local_248[0x22] = '\0';
        local_248[0x23] = '\0';
        local_248[0x24] = '\0';
        local_248[0x25] = '\0';
        local_248[0x26] = '\0';
        local_248[0x27] = '\0';
        local_248[0x28] = '\0';
        local_248[0x29] = '\0';
        local_248[0x2a] = '\0';
        local_248[0x2b] = '\0';
        local_248[0x2c] = '\0';
        local_248[0x2d] = '\0';
        local_248[0x2e] = '\0';
        local_248[0x2f] = '\0';
        local_248[0x30] = '\0';
        local_248[0x31] = '\0';
        local_248[0x32] = '\0';
        local_248[0x33] = '\0';
        local_248[0x34] = '\0';
        local_248[0x35] = '\0';
        local_248[0x36] = '\0';
        local_248[0x37] = '\0';
        local_248[0x38] = '\0';
        local_248[0x39] = '\0';
        local_248[0x3a] = '\0';
        local_248[0x3b] = '\0';
        local_248[0x3c] = '\0';
        local_248[0x3d] = '\0';
        local_248[0x3e] = '\0';
        local_248[0x3f] = '\0';
        memset(pcVar1,0,0x200);
        gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_290.tv_sec,&local_280);
        snprintf(local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
                 local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
                 local_280.tm_sec,tStack_290.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s  ] : new fork id :%d\n%s",local_248,"goc App",DAT_00263258,"")
        ;
        snprintf(pcVar1,0x200,"[%s]: [I][%s  ] : new fork id :%d\n",local_248,"goc App",DAT_00263258
                );
        printf_file_limit_size(pcVar1);
      }
      gocsdk_main(0,0);
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
  } while( true );
}

