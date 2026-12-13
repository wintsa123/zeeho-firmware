// 功能：功能未能确认；函数体调用了 FUN_00121164。
// rea decompile_all
// name: FUN_0011b280
// address: 0x11b280
// body: available
// range: 0x11b280-0x11b7eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11b7dc to 0x119810 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0011b280(void)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  
  lVar1 = ___stack_chk_guard;
  iVar2 = FUN_00121164(&__stack_chk_guard,0);
  if (iVar2 == 0x820c) {
    pcVar3 = "RTL8733BS";
    goto LAB_0011b7c8;
  }
  if (iVar2 < 0x820d) {
    if (iVar2 == 0x80f1) {
      pcVar3 = "AW_XR829";
      goto LAB_0011b7c8;
    }
    if (iVar2 < 0x80f2) {
      if (iVar2 == 0x8009) {
        pcVar3 = "MT6582";
        goto LAB_0011b7c8;
      }
      if (iVar2 < 0x800a) {
        if (iVar2 == 0x8002) {
          pcVar3 = "MD705A";
          goto LAB_0011b7c8;
        }
        if (iVar2 < 0x8003) {
          if (iVar2 == 0x8000) {
            pcVar3 = "USB_DONGLE";
            goto LAB_0011b7c8;
          }
          pcVar3 = "MD705";
          if (iVar2 == 0x8001) goto LAB_0011b7c8;
        }
        else {
          if (iVar2 == 0x8007) {
            pcVar3 = "MD806";
            goto LAB_0011b7c8;
          }
          pcVar3 = "MD805S";
          if (iVar2 == 0x8008) goto LAB_0011b7c8;
        }
      }
      else {
        if (iVar2 == 0x800d) {
          pcVar3 = "MD585C";
          goto LAB_0011b7c8;
        }
        if (iVar2 < 0x800e) {
          if (iVar2 == 0x800a) {
            pcVar3 = "MT6735";
            goto LAB_0011b7c8;
          }
          pcVar3 = "CSR_ROM";
          if (iVar2 == 0x800c) goto LAB_0011b7c8;
        }
        else {
          if (iVar2 == 0x800f) {
            pcVar3 = "RDA5842";
            goto LAB_0011b7c8;
          }
          if (iVar2 < 0x800f) {
            pcVar3 = "RDA5876";
            goto LAB_0011b7c8;
          }
          pcVar3 = "MD809";
          if (iVar2 == 0x8010) goto LAB_0011b7c8;
        }
      }
    }
    else {
      if (iVar2 == 0x8204) {
        pcVar3 = "MD726B";
        goto LAB_0011b7c8;
      }
      if (iVar2 < 0x8205) {
        if (iVar2 == 0x8103) {
          pcVar3 = "BLUEZ";
          goto LAB_0011b7c8;
        }
        if (iVar2 < 0x8104) {
          if (iVar2 == 0x8101) {
            pcVar3 = "BT_VENDOR";
            goto LAB_0011b7c8;
          }
          pcVar3 = "BT_MCT";
          if (iVar2 == 0x8102) goto LAB_0011b7c8;
        }
        else {
          if (iVar2 == 0x8202) {
            pcVar3 = "MD727";
            goto LAB_0011b7c8;
          }
          if (0x8202 < iVar2) {
            pcVar3 = "MD725";
            goto LAB_0011b7c8;
          }
          pcVar3 = "RTL8723DS";
          if (iVar2 == 0x8201) goto LAB_0011b7c8;
        }
      }
      else {
        if (iVar2 == 0x8207) {
          pcVar3 = "R18671";
          goto LAB_0011b7c8;
        }
        if (iVar2 < 0x8208) {
          if (iVar2 == 0x8205) {
            pcVar3 = "RTL8821CS";
            goto LAB_0011b7c8;
          }
          pcVar3 = "MD909";
          if (iVar2 == 0x8206) goto LAB_0011b7c8;
        }
        else {
          if (iVar2 == 0x820a) {
            pcVar3 = "RTL8821CU";
            goto LAB_0011b7c8;
          }
          if (0x820a < iVar2) {
            pcVar3 = "RTL8761BUV";
            goto LAB_0011b7c8;
          }
          pcVar3 = "RTL8852BE";
          if (iVar2 == 0x8208) goto LAB_0011b7c8;
        }
      }
    }
  }
  else {
    if (iVar2 == 0x8701) {
      pcVar3 = "AIC8800_UART";
      goto LAB_0011b7c8;
    }
    if (iVar2 < 0x8702) {
      if (iVar2 == 0x8412) {
        pcVar3 = "BCM43438";
        goto LAB_0011b7c8;
      }
      if (iVar2 < 0x8413) {
        if (iVar2 == 0x8302) {
          pcVar3 = "QCA6574";
          goto LAB_0011b7c8;
        }
        if (iVar2 < 0x8303) {
          if (iVar2 == 0x820d) {
            pcVar3 = "RTL8761CTV";
            goto LAB_0011b7c8;
          }
          pcVar3 = "QCA1023";
          if (iVar2 == 0x8301) goto LAB_0011b7c8;
        }
        else {
          if (iVar2 == 0x8410) {
            pcVar3 = "BCM20704";
            goto LAB_0011b7c8;
          }
          if (0x8410 < iVar2) {
            pcVar3 = "BCM20713";
            goto LAB_0011b7c8;
          }
          pcVar3 = "QCA6125";
          if (iVar2 == 0x8303) goto LAB_0011b7c8;
        }
      }
      else {
        if (iVar2 == 0x8416) {
          pcVar3 = "BCM43455";
          goto LAB_0011b7c8;
        }
        if (iVar2 < 0x8417) {
          if (iVar2 == 0x8414) {
            pcVar3 = "BCM88335";
            goto LAB_0011b7c8;
          }
          pcVar3 = "BCM89373";
          if (iVar2 == 0x8415) goto LAB_0011b7c8;
        }
        else {
          if (iVar2 == 0x8501) {
            pcVar3 = "CSR3007";
            goto LAB_0011b7c8;
          }
          if (iVar2 == 0x8601) {
            pcVar3 = "NXP9098";
            goto LAB_0011b7c8;
          }
          if (iVar2 == 0x8418) {
            pcVar3 = "BCM89072";
            goto LAB_0011b7c8;
          }
        }
      }
    }
    else if (iVar2 < 0x8a03) {
      if (0x8a00 < iVar2) {
        pcVar3 = "SKW_BT_VENDOR";
        goto LAB_0011b7c8;
      }
      if (iVar2 == 0x8704) {
        pcVar3 = "AN440_USB";
        goto LAB_0011b7c8;
      }
      if (iVar2 < 0x8705) {
        if (iVar2 == 0x8702) {
          pcVar3 = "AIC8800_USB";
          goto LAB_0011b7c8;
        }
        pcVar3 = "AIC8800DX_UART";
        if (iVar2 == 0x8703) goto LAB_0011b7c8;
      }
      else {
        if (iVar2 == 0x8801) {
          pcVar3 = "UNISOC_BT_VENDOR";
          goto LAB_0011b7c8;
        }
        pcVar3 = "BK3515";
        if (iVar2 == 0x8901) goto LAB_0011b7c8;
      }
    }
    else {
      if (iVar2 == 0x8c02) {
        pcVar3 = "Synaptics43459";
        goto LAB_0011b7c8;
      }
      if (iVar2 < 0x8c03) {
        if (iVar2 == 0x8b01) {
          pcVar3 = "GK9036";
          goto LAB_0011b7c8;
        }
        pcVar3 = "Synaptics43456";
        if (iVar2 == 0x8c01) goto LAB_0011b7c8;
      }
      else {
        if (iVar2 == 0x8d01) {
          pcVar3 = "Infineon88459";
          goto LAB_0011b7c8;
        }
        if (iVar2 == 0x8e01) {
          pcVar3 = "ALTOBEAM6165";
          goto LAB_0011b7c8;
        }
        if (iVar2 == 0x8c03) {
          pcVar3 = "Synaptics43598";
          goto LAB_0011b7c8;
        }
      }
    }
  }
  pcVar3 = "UNKNOWN";
LAB_0011b7c8:
  if (lVar1 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pcVar3);
  }
  return;
}

