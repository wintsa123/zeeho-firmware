// 功能：功能未能确认；可见对 driver_get_module、download_patch_brcm 的调用。
// rea decompile_all
// name: download_patch
// address: 0x10f770
// body: available
// range: 0x10f770-0x110ac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void download_patch(void)

{
  uint uVar1;
  FILE *pFVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  tm *ptVar6;
  long lVar7;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  iVar4 = driver_get_module();
  if (iVar4 == 0x8410) {
    download_patch_brcm();
    return;
  }
  iVar4 = driver_get_module();
  if (iVar4 == 0x8418) {
    download_patch_brcm();
    return;
  }
  iVar4 = driver_get_module();
  if (iVar4 == 0x8411) {
    download_patch_brcm();
    return;
  }
  iVar4 = driver_get_module();
  pFVar2 = _stdout;
  if (iVar4 == 0x8416) {
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-D] %04d download for Goc BA%s","gocpwd",(int)lVar5,"\n");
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
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sdownload for Goc BA",local_218,
               tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    download_patch_brcm();
    return;
  }
  iVar4 = driver_get_module();
  pFVar2 = _stdout;
  if (iVar4 == 0x8417) {
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-D] %04d download for Goc BG%s","gocpwd",(int)lVar5,"\n");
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
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sdownload for Goc BG",local_218,
               tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    download_patch_brcm();
    return;
  }
  iVar4 = driver_get_module();
  if (iVar4 == 0x8412) {
    download_patch_brcm();
    return;
  }
  iVar4 = driver_get_module();
  if (iVar4 == 0x8414) {
    download_patch_brcm();
    return;
  }
  iVar4 = driver_get_module();
  if (iVar4 == 0x8415) {
    download_patch_brcm();
    return;
  }
  iVar4 = driver_get_module();
  if (iVar4 == 0x8c01) {
    download_patch_brcm();
    set_check_type(3);
    return;
  }
  iVar4 = driver_get_module();
  if (iVar4 == 0x8c02) {
    download_patch_brcm();
    return;
  }
  iVar4 = driver_get_module();
  if (iVar4 == 0x8c03) {
    download_patch_brcm();
    set_check_type(2);
    return;
  }
  iVar4 = driver_get_module();
  if (iVar4 == 0x8d01) {
    download_patch_brcm();
    set_check_type(4);
    return;
  }
  iVar4 = driver_get_module();
  if (iVar4 == 0x8301) {
    download_patch_qcom();
    return;
  }
  iVar4 = driver_get_module();
  if (iVar4 == 0x8303) {
    return;
  }
  iVar4 = driver_get_module();
  if (iVar4 == 0x8302) {
    download_patch_qcom();
    return;
  }
  iVar4 = driver_get_module();
  if (iVar4 == 0x8801) {
    driver_bt_vendor_download_patch_normal();
    return;
  }
  iVar4 = driver_get_module();
  if (iVar4 == 0x820b) {
LAB_0010fddc:
    iVar4 = 3;
    goto LAB_0010fe28;
  }
  if (iVar4 < 0x820c) {
    if (iVar4 == 0x80f1) goto LAB_0010fdec;
    if (iVar4 < 0x80f2) {
      if (0x800a < iVar4) {
        if (iVar4 == 0x800f) goto LAB_0010fe24;
        if (iVar4 < 0x8010) {
          if (0x800b < iVar4) goto LAB_0010fdb4;
        }
        else if (iVar4 == 0x8010) goto LAB_0010fdb4;
        goto LAB_0010fe1c;
      }
      if (0x8008 < iVar4) {
        iVar4 = 4;
        goto LAB_0010fe28;
      }
      if (iVar4 < 0x8003) {
        if (0x8000 < iVar4) {
LAB_0010fdb4:
          iVar4 = 1;
          goto LAB_0010fe28;
        }
        if (iVar4 == 0x8000) goto LAB_0010fddc;
      }
      else if (0x8006 < iVar4) goto LAB_0010fdb4;
      goto LAB_0010fe1c;
    }
    if (iVar4 == 0x8203) goto LAB_0010fdbc;
    if (iVar4 < 0x8204) {
      if (iVar4 == 0x8103) {
        iVar4 = 8;
      }
      else {
        if (0x8103 < iVar4) {
          if (iVar4 == 0x8201) goto LAB_0010fdd4;
          if (iVar4 == 0x8202) goto LAB_0010fdc4;
          goto LAB_0010fe1c;
        }
        if (iVar4 == 0x8101) {
          iVar4 = 6;
        }
        else {
          if (iVar4 != 0x8102) goto LAB_0010fe1c;
          iVar4 = 7;
        }
      }
    }
    else if (iVar4 < 0x8208) {
      if ((iVar4 < 0x8206) && (iVar4 != 0x8204)) {
        if (iVar4 == 0x8205) goto LAB_0010fdd4;
        goto LAB_0010fe1c;
      }
LAB_0010fdc4:
      iVar4 = 2;
    }
    else {
      if (iVar4 != 0x8208) {
        if (iVar4 == 0x820a) goto LAB_0010fdbc;
        goto LAB_0010fe1c;
      }
LAB_0010fdd4:
      iVar4 = 2;
    }
  }
  else if (iVar4 == 0x8702) {
LAB_0010fdbc:
    iVar4 = 3;
  }
  else if (iVar4 < 0x8703) {
    if (iVar4 < 0x8413) {
      if (iVar4 < 0x8410) {
        if (iVar4 == 0x820d) goto LAB_0010fe24;
        if (iVar4 < 0x820d) goto LAB_0010fdc4;
        uVar1 = iVar4 - 0x8301;
joined_r0x0010fcf0:
        if (2 < uVar1) {
LAB_0010fe1c:
          iVar4 = -1;
          goto LAB_0010fe28;
        }
      }
    }
    else if (iVar4 != 0x8418) {
      if (0x8418 < iVar4) {
        if (iVar4 != 0x8601) {
          if (iVar4 == 0x8701) goto LAB_0010fdec;
          if (iVar4 != 0x8501) goto LAB_0010fe1c;
        }
        goto LAB_0010fe24;
      }
      uVar1 = iVar4 - 0x8414;
      goto joined_r0x0010fcf0;
    }
LAB_0010fdec:
    iVar4 = 6;
  }
  else if (iVar4 < 0x8a03) {
    if (iVar4 < 0x8a01) {
      if (iVar4 == 0x8704) goto LAB_0010fdbc;
      if (iVar4 < 0x8704) goto LAB_0010fdec;
      if (iVar4 != 0x8801) {
        if (iVar4 != 0x8901) goto LAB_0010fe1c;
        goto LAB_0010fe24;
      }
      iVar4 = 6;
    }
    else {
      iVar4 = 6;
    }
  }
  else if (iVar4 < 0x8c04) {
    if (iVar4 < 0x8c01) {
      if (iVar4 == 0x8b01) goto LAB_0010fdc4;
      goto LAB_0010fe1c;
    }
LAB_0010fe24:
    iVar4 = 5;
  }
  else {
    if (iVar4 != 0x8d02) {
      if ((iVar4 == 0x8e01) || (iVar4 == 0x8d01)) goto LAB_0010fe24;
      goto LAB_0010fe1c;
    }
    iVar4 = 8;
  }
LAB_0010fe28:
  if (iVar4 == 6) {
    driver_bt_vendor_download_patch_normal();
    return;
  }
  iVar4 = driver_get_module();
  if (iVar4 == 0x820b) {
LAB_001100d0:
    iVar4 = 3;
    goto LAB_0011011c;
  }
  if (iVar4 < 0x820c) {
    if (iVar4 == 0x80f1) goto LAB_001100e0;
    if (iVar4 < 0x80f2) {
      if (0x800a < iVar4) {
        if (iVar4 == 0x800f) goto LAB_00110118;
        if (iVar4 < 0x8010) {
          if (0x800b < iVar4) goto LAB_001100a8;
        }
        else if (iVar4 == 0x8010) goto LAB_001100a8;
        goto LAB_00110110;
      }
      if (0x8008 < iVar4) {
        iVar4 = 4;
        goto LAB_0011011c;
      }
      if (iVar4 < 0x8003) {
        if (0x8000 < iVar4) {
LAB_001100a8:
          iVar4 = 1;
          goto LAB_0011011c;
        }
        if (iVar4 == 0x8000) goto LAB_001100d0;
      }
      else if (0x8006 < iVar4) goto LAB_001100a8;
      goto LAB_00110110;
    }
    if (iVar4 == 0x8203) goto LAB_001100b0;
    if (iVar4 < 0x8204) {
      if (iVar4 == 0x8103) {
        iVar4 = 8;
      }
      else {
        if (0x8103 < iVar4) {
          if (iVar4 == 0x8201) goto LAB_001100c8;
          if (iVar4 == 0x8202) goto LAB_001100b8;
          goto LAB_00110110;
        }
        if (iVar4 == 0x8101) {
          iVar4 = 6;
        }
        else {
          if (iVar4 != 0x8102) goto LAB_00110110;
          iVar4 = 7;
        }
      }
    }
    else if (iVar4 < 0x8208) {
      if ((iVar4 < 0x8206) && (iVar4 != 0x8204)) {
        if (iVar4 == 0x8205) goto LAB_001100c8;
        goto LAB_00110110;
      }
LAB_001100b8:
      iVar4 = 2;
    }
    else {
      if (iVar4 != 0x8208) {
        if (iVar4 == 0x820a) goto LAB_001100b0;
        goto LAB_00110110;
      }
LAB_001100c8:
      iVar4 = 2;
    }
  }
  else if (iVar4 == 0x8702) {
LAB_001100b0:
    iVar4 = 3;
  }
  else if (iVar4 < 0x8703) {
    if (iVar4 < 0x8413) {
      if (iVar4 < 0x8410) {
        if (iVar4 == 0x820d) goto LAB_00110118;
        if (iVar4 < 0x820d) goto LAB_001100b8;
        uVar1 = iVar4 - 0x8301;
joined_r0x0010ffe4:
        if (2 < uVar1) {
LAB_00110110:
          iVar4 = -1;
          goto LAB_0011011c;
        }
      }
    }
    else if (iVar4 != 0x8418) {
      if (0x8418 < iVar4) {
        if (iVar4 != 0x8601) {
          if (iVar4 == 0x8701) goto LAB_001100e0;
          if (iVar4 != 0x8501) goto LAB_00110110;
        }
        goto LAB_00110118;
      }
      uVar1 = iVar4 - 0x8414;
      goto joined_r0x0010ffe4;
    }
LAB_001100e0:
    iVar4 = 6;
  }
  else if (iVar4 < 0x8a03) {
    if (iVar4 < 0x8a01) {
      if (iVar4 == 0x8704) goto LAB_001100b0;
      if (iVar4 < 0x8704) goto LAB_001100e0;
      if (iVar4 != 0x8801) {
        if (iVar4 != 0x8901) goto LAB_00110110;
        goto LAB_00110118;
      }
      iVar4 = 6;
    }
    else {
      iVar4 = 6;
    }
  }
  else if (iVar4 < 0x8c04) {
    if (iVar4 < 0x8c01) {
      if (iVar4 == 0x8b01) goto LAB_001100b8;
      goto LAB_00110110;
    }
LAB_00110118:
    iVar4 = 5;
  }
  else {
    if (iVar4 != 0x8d02) {
      if ((iVar4 == 0x8e01) || (iVar4 == 0x8d01)) goto LAB_00110118;
      goto LAB_00110110;
    }
    iVar4 = 8;
  }
LAB_0011011c:
  if (iVar4 == 7) {
    driver_bt_vendor_mct_download_patch();
    return;
  }
  iVar4 = driver_get_module();
  if (((iVar4 == 0x8208) || (iVar4 == 0x820d)) || (iVar4 == 0x8201)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if (bVar3) {
    download_patch_rtl_v2();
    return;
  }
  iVar4 = driver_get_module();
  if (iVar4 < 0x8413) {
    if (iVar4 < 0x8410) {
      if (iVar4 == 0x800f) {
LAB_0011035c:
        iVar4 = 2;
      }
      else if (iVar4 < 0x8010) {
        if (iVar4 < 0x800b) {
          if (iVar4 < 0x8009) {
            if (0x7fff < iVar4) {
              if (iVar4 < 0x8003) {
LAB_00110354:
                iVar4 = 1;
                goto LAB_001103f0;
              }
              if (0x8006 < iVar4) goto LAB_0011035c;
            }
LAB_001103e4:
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
            if (iVar4 == 0x800c) goto LAB_00110354;
            goto LAB_001103e4;
          }
LAB_00110374:
          iVar4 = 2;
        }
      }
      else {
        if (0x8208 < iVar4) {
          if (0x8209 < iVar4) {
            if (iVar4 < 0x820e) goto LAB_001103ec;
            if (iVar4 - 0x8301U < 3) {
              iVar4 = 6;
              goto LAB_001103f0;
            }
          }
          goto LAB_001103e4;
        }
        if (iVar4 < 0x8201) {
          if (iVar4 == 0x80f1) {
            iVar4 = 7;
          }
          else {
            if (iVar4 != 0x8102) {
              if (iVar4 == 0x8010) goto LAB_00110374;
              goto LAB_001103e4;
            }
            iVar4 = 8;
          }
        }
        else {
LAB_001103ec:
          iVar4 = 3;
        }
      }
    }
    else {
LAB_0011037c:
      iVar4 = 5;
    }
  }
  else if (iVar4 == 0x8801) {
    iVar4 = 0xb;
  }
  else {
    if (iVar4 < 0x8802) {
      if (iVar4 == 0x8418) goto LAB_0011037c;
      if (iVar4 < 0x8419) {
        if (0x8413 < iVar4) {
          if (iVar4 < 0x8416) {
            iVar4 = 5;
            goto LAB_001103f0;
          }
          if (iVar4 == 0x8416) goto LAB_0011037c;
        }
      }
      else {
        if (iVar4 == 0x8601) {
          iVar4 = 9;
          goto LAB_001103f0;
        }
        if (iVar4 < 0x8602) {
          if (iVar4 == 0x8501) goto LAB_00110354;
        }
        else if (iVar4 - 0x8701U < 4) {
          iVar4 = 10;
          goto LAB_001103f0;
        }
      }
      goto LAB_001103e4;
    }
    if (0x8c03 < iVar4) {
      if (0x8d00 < iVar4) {
        if (iVar4 < 0x8d03) goto LAB_001103d4;
        if (iVar4 == 0x8e01) {
          iVar4 = 0xf;
          goto LAB_001103f0;
        }
      }
      goto LAB_001103e4;
    }
    if (iVar4 < 0x8c01) {
      if (iVar4 < 0x8a03) {
        if (iVar4 < 0x8a01) {
          if (iVar4 != 0x8901) goto LAB_001103e4;
          iVar4 = 0xc;
        }
        else {
          iVar4 = 0xd;
        }
      }
      else {
        if (iVar4 != 0x8b01) goto LAB_001103e4;
        iVar4 = 0xe;
      }
    }
    else {
LAB_001103d4:
      iVar4 = 5;
    }
  }
LAB_001103f0:
  if (iVar4 == 3) {
    download_patch_rtl();
    return;
  }
  iVar4 = driver_get_module();
  pFVar2 = _stdout;
  if (iVar4 < 0x8413) {
    if (0x840f < iVar4) {
LAB_00110610:
      iVar4 = 5;
      goto LAB_00110684;
    }
    if (iVar4 == 0x800f) {
LAB_001105f0:
      iVar4 = 2;
      goto LAB_00110684;
    }
    if (iVar4 < 0x8010) {
      if (iVar4 < 0x800b) {
        if (0x8008 < iVar4) {
          iVar4 = 4;
          goto LAB_00110684;
        }
        if (0x7fff < iVar4) {
          if (iVar4 < 0x8003) {
LAB_001105e8:
            iVar4 = 1;
            goto LAB_00110684;
          }
          if (0x8006 < iVar4) goto LAB_001105f0;
        }
      }
      else {
        if (iVar4 == 0x800d) {
          iVar4 = 2;
          goto LAB_00110684;
        }
        if (0x800d < iVar4) {
LAB_00110608:
          iVar4 = 2;
          goto LAB_00110684;
        }
        if (iVar4 == 0x800c) goto LAB_001105e8;
      }
    }
    else if (iVar4 < 0x8209) {
      if (0x8200 < iVar4) {
LAB_00110680:
        iVar4 = 3;
        goto LAB_00110684;
      }
      if (iVar4 == 0x80f1) {
        iVar4 = 7;
        goto LAB_00110684;
      }
      if (iVar4 == 0x8102) {
        iVar4 = 8;
        goto LAB_00110684;
      }
      if (iVar4 == 0x8010) goto LAB_00110608;
    }
    else if (0x8209 < iVar4) {
      if (iVar4 < 0x820e) goto LAB_00110680;
      if (iVar4 - 0x8301U < 3) {
        iVar4 = 6;
        goto LAB_00110684;
      }
    }
  }
  else {
    if (iVar4 == 0x8801) {
      iVar4 = 0xb;
      goto LAB_00110684;
    }
    if (iVar4 < 0x8802) {
      if (iVar4 == 0x8418) goto LAB_00110610;
      if (iVar4 < 0x8419) {
        if (0x8413 < iVar4) {
          if (iVar4 < 0x8416) {
            iVar4 = 5;
            goto LAB_00110684;
          }
          if (iVar4 == 0x8416) goto LAB_00110610;
        }
      }
      else {
        if (iVar4 == 0x8601) {
          iVar4 = 9;
          goto LAB_00110684;
        }
        if (iVar4 < 0x8602) {
          if (iVar4 == 0x8501) goto LAB_001105e8;
        }
        else if (iVar4 - 0x8701U < 4) {
          iVar4 = 10;
          goto LAB_00110684;
        }
      }
    }
    else if (iVar4 < 0x8c04) {
      if (0x8c00 < iVar4) {
LAB_00110668:
        iVar4 = 5;
        goto LAB_00110684;
      }
      if (iVar4 < 0x8a03) {
        if (0x8a00 < iVar4) {
          iVar4 = 0xd;
          goto LAB_00110684;
        }
        if (iVar4 == 0x8901) {
          iVar4 = 0xc;
          goto LAB_00110684;
        }
      }
      else if (iVar4 == 0x8b01) {
        iVar4 = 0xe;
        goto LAB_00110684;
      }
    }
    else if (0x8d00 < iVar4) {
      if (iVar4 < 0x8d03) goto LAB_00110668;
      if (iVar4 == 0x8e01) {
        iVar4 = 0xf;
        goto LAB_00110684;
      }
    }
  }
  iVar4 = 0;
LAB_00110684:
  if (iVar4 == 9) {
    lVar5 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-D] %04d download for Goc n78690%s","gocpwd",(int)lVar5,"\n");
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
      lVar5 = syscall(0xb2);
      lVar7 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sdownload for Goc n78690",local_218,
               tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    set_check_type(1);
    download_patch_nxp();
  }
  else {
    iVar4 = driver_get_module();
    if (iVar4 == 0x8701) {
      set_check_type(3);
      download_patch_aic();
    }
    else {
      iVar4 = driver_get_module();
      if (iVar4 == 0x8703) {
        set_check_type(2);
        download_patch_aic();
      }
      else {
        iVar4 = driver_get_module();
        if (iVar4 == 0x8702) {
          set_check_type(3);
          download_patch_aic();
        }
        else {
          iVar4 = driver_get_module();
          if (iVar4 == 0x8704) {
            set_check_type(2);
            download_patch_aic();
          }
          else {
            iVar4 = driver_get_module();
            pFVar2 = _stdout;
            if (iVar4 == 0x8901) {
              lVar5 = syscall(0xb2);
              iVar4 = fprintf(pFVar2,"[%s-D] %04d BK no patch%s","gocpwd",(int)lVar5,"\n");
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
                lVar5 = syscall(0xb2);
                lVar7 = syscall(0xb2);
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sBK no patch",local_218,
                         tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
                (*func_printf_file)(acStack_200);
              }
              patch_done = 1;
            }
            else {
              iVar4 = driver_get_module();
              if (iVar4 == 0x8e01) {
                set_check_type(1);
                download_patch_altobeam();
              }
              else {
                iVar4 = FUN_0010e0dc();
                if ((iVar4 == 2) && (iVar4 = driver_get_module(), iVar4 == 0x8b01)) {
                  download_patch_freq_h5();
                }
                else {
                  pFVar2 = _stdout;
                  lVar5 = syscall(0xb2);
                  iVar4 = fprintf(pFVar2,"[%s-D] %04d no patch%s","gocpwd",(int)lVar5,"\n");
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
                    lVar5 = syscall(0xb2);
                    lVar7 = syscall(0xb2);
                    snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sno patch",local_218,
                             tStack_228.tv_usec / 1000,(int)lVar5,(int)lVar7,"goc  :");
                    (*func_printf_file)(acStack_200);
                  }
                  patch_done = 1;
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}

