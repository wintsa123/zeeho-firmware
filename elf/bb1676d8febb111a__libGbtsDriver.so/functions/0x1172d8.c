// 功能：功能未能确认；可见对 rand、driver_get_module 的调用。
// rea decompile_all
// name: watch_eye
// address: 0x1172d8
// body: available
// range: 0x1172d8-0x117b63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int watch_eye(int param_1)

{
  uint uVar1;
  FILE *param0;
  int iVar2;
  long lVar3;
  tm *__tp;
  long lVar4;
  timeval tStack_228;
  char local_218 [24];
  int local_200 [128];
  
  if (param_1 != 0x4ffd) {
    iVar2 = rand();
    return iVar2;
  }
  iVar2 = driver_get_module();
  if (iVar2 == 0x8206) {
    iVar2 = get_enc_pwdtype();
    if ((((((iVar2 == 0xb7) || (iVar2 = get_enc_pwdtype(), iVar2 == 0xb6)) ||
          (iVar2 = get_enc_pwdtype(), iVar2 == 0xb5)) ||
         ((iVar2 = get_enc_pwdtype(), iVar2 == 0xb4 || (iVar2 = get_enc_pwdtype(), iVar2 == 0xb1))))
        || (((iVar2 = get_enc_pwdtype(), iVar2 == 0xa0 ||
             ((iVar2 = get_enc_pwdtype(), iVar2 == 0xb8 ||
              (iVar2 = get_enc_pwdtype(), iVar2 == 0xb9)))) ||
            (iVar2 = get_enc_pwdtype(), iVar2 == 0xbe)))) ||
       (iVar2 = get_enc_pwdtype(), iVar2 == 0xc2)) {
      iVar2 = Pwd_flag_inter(0xfd4f);
      if (iVar2 == 0xfd5f) {
        return 0xfd4f;
      }
      iVar2 = rand();
      return iVar2;
    }
    iVar2 = pwd_flag_513b_pwd5(0xfabb);
    param0 = _stderr;
    if (iVar2 == 0xdcde) {
      return 0xfd4f;
    }
    lVar3 = syscall(0xb2);
    iVar2 = fprintf(param0,"[%s-E] %04d watch_eye check ic fail.%s","gocpwd",(int)lVar3,"\n");
    iVar2 = driver_get_log_level(iVar2);
    if ((0 < iVar2) && (func_printf_file != (code *)0x0)) {
      memset(local_200,0,0x200);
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
      lVar3 = syscall(0xb2);
      lVar4 = syscall(0xb2);
      snprintf((char *)local_200,0x1ff,"%s.%ld %04d %04d %swatch_eye check ic fail.",local_218,
               tStack_228.tv_usec / 1000,(int)lVar3,(int)lVar4,"goc  :");
      (*func_printf_file)(local_200);
    }
    iVar2 = rand();
    return iVar2;
  }
  iVar2 = driver_get_module();
  if (iVar2 == 0x8207) {
    iVar2 = get_enc_pwdtype();
    if (((((iVar2 == 0xb7) || (iVar2 = get_enc_pwdtype(), iVar2 == 0xb6)) ||
         (iVar2 = get_enc_pwdtype(), iVar2 == 0xb5)) ||
        (((iVar2 = get_enc_pwdtype(), iVar2 == 0xb4 || (iVar2 = get_enc_pwdtype(), iVar2 == 0xb1))
         || ((iVar2 = get_enc_pwdtype(), iVar2 == 0xa0 ||
             ((iVar2 = get_enc_pwdtype(), iVar2 == 0xb8 ||
              (iVar2 = get_enc_pwdtype(), iVar2 == 0xb9)))))))) ||
       ((iVar2 = get_enc_pwdtype(), iVar2 == 0xbe || (iVar2 = get_enc_pwdtype(), iVar2 == 0xc2)))) {
      iVar2 = Pwd_flag_inter(0xfd4f);
      if (iVar2 == 0xfd5f) {
        return 0xfd4f;
      }
      iVar2 = rand();
      return iVar2;
    }
    local_200[0] = 0;
    get_auth_wifi(0xea,local_200);
    if (local_200[0] == 0xeb) {
      return 0xfd4f;
    }
    iVar2 = rand();
    return iVar2;
  }
  iVar2 = driver_get_module();
  if (iVar2 < 0x8413) {
    if (iVar2 < 0x8410) {
      if (iVar2 == 0x800f) {
LAB_00117790:
        iVar2 = 2;
      }
      else if (iVar2 < 0x8010) {
        if (iVar2 < 0x800b) {
          if (iVar2 < 0x8009) {
            if (0x7fff < iVar2) {
              if (iVar2 < 0x8003) {
LAB_00117788:
                iVar2 = 1;
                goto LAB_00117824;
              }
              if (0x8006 < iVar2) goto LAB_00117790;
            }
LAB_00117818:
            iVar2 = 0;
          }
          else {
            iVar2 = 4;
          }
        }
        else if (iVar2 == 0x800d) {
          iVar2 = 2;
        }
        else {
          if (iVar2 < 0x800e) {
            if (iVar2 == 0x800c) goto LAB_00117788;
            goto LAB_00117818;
          }
LAB_001177a8:
          iVar2 = 2;
        }
      }
      else {
        if (0x8208 < iVar2) {
          if (0x8209 < iVar2) {
            if (iVar2 < 0x820e) goto LAB_00117820;
            if (iVar2 - 0x8301U < 3) {
              iVar2 = 6;
              goto LAB_00117824;
            }
          }
          goto LAB_00117818;
        }
        if (iVar2 < 0x8201) {
          if (iVar2 == 0x80f1) {
            iVar2 = 7;
          }
          else {
            if (iVar2 != 0x8102) {
              if (iVar2 == 0x8010) goto LAB_001177a8;
              goto LAB_00117818;
            }
            iVar2 = 8;
          }
        }
        else {
LAB_00117820:
          iVar2 = 3;
        }
      }
    }
    else {
LAB_001177b0:
      iVar2 = 5;
    }
  }
  else if (iVar2 == 0x8801) {
    iVar2 = 0xb;
  }
  else {
    if (iVar2 < 0x8802) {
      if (iVar2 == 0x8418) goto LAB_001177b0;
      if (iVar2 < 0x8419) {
        if (0x8413 < iVar2) {
          if (iVar2 < 0x8416) {
            iVar2 = 5;
            goto LAB_00117824;
          }
          if (iVar2 == 0x8416) goto LAB_001177b0;
        }
      }
      else {
        if (iVar2 == 0x8601) {
          iVar2 = 9;
          goto LAB_00117824;
        }
        if (iVar2 < 0x8602) {
          if (iVar2 == 0x8501) goto LAB_00117788;
        }
        else if (iVar2 - 0x8701U < 4) {
          iVar2 = 10;
          goto LAB_00117824;
        }
      }
      goto LAB_00117818;
    }
    if (0x8c03 < iVar2) {
      if (0x8d00 < iVar2) {
        if (iVar2 < 0x8d03) goto LAB_00117808;
        if (iVar2 == 0x8e01) {
          iVar2 = 0xf;
          goto LAB_00117824;
        }
      }
      goto LAB_00117818;
    }
    if (iVar2 < 0x8c01) {
      if (iVar2 < 0x8a03) {
        if (iVar2 < 0x8a01) {
          if (iVar2 != 0x8901) goto LAB_00117818;
          iVar2 = 0xc;
        }
        else {
          iVar2 = 0xd;
        }
      }
      else {
        if (iVar2 != 0x8b01) goto LAB_00117818;
        iVar2 = 0xe;
      }
    }
    else {
LAB_00117808:
      iVar2 = 5;
    }
  }
LAB_00117824:
  if (iVar2 == 4) goto LAB_00117b18;
  iVar2 = driver_get_module();
  if (iVar2 == 0x820b) {
LAB_00117ac4:
    iVar2 = 3;
    goto LAB_00117b10;
  }
  if (iVar2 < 0x820c) {
    if (iVar2 == 0x80f1) goto LAB_00117ad4;
    if (iVar2 < 0x80f2) {
      if (0x800a < iVar2) {
        if (iVar2 == 0x800f) goto LAB_00117b0c;
        if (iVar2 < 0x8010) {
          if (0x800b < iVar2) goto LAB_00117a9c;
        }
        else if (iVar2 == 0x8010) goto LAB_00117a9c;
        goto LAB_00117b04;
      }
      if (0x8008 < iVar2) {
        iVar2 = 4;
        goto LAB_00117b10;
      }
      if (iVar2 < 0x8003) {
        if (0x8000 < iVar2) {
LAB_00117a9c:
          iVar2 = 1;
          goto LAB_00117b10;
        }
        if (iVar2 == 0x8000) goto LAB_00117ac4;
      }
      else if (0x8006 < iVar2) goto LAB_00117a9c;
      goto LAB_00117b04;
    }
    if (iVar2 == 0x8203) goto LAB_00117aa4;
    if (iVar2 < 0x8204) {
      if (iVar2 == 0x8103) {
        iVar2 = 8;
      }
      else {
        if (0x8103 < iVar2) {
          if (iVar2 == 0x8201) goto LAB_00117abc;
          if (iVar2 == 0x8202) goto LAB_00117aac;
          goto LAB_00117b04;
        }
        if (iVar2 == 0x8101) {
          iVar2 = 6;
        }
        else {
          if (iVar2 != 0x8102) goto LAB_00117b04;
          iVar2 = 7;
        }
      }
    }
    else if (iVar2 < 0x8208) {
      if ((iVar2 < 0x8206) && (iVar2 != 0x8204)) {
        if (iVar2 == 0x8205) goto LAB_00117abc;
        goto LAB_00117b04;
      }
LAB_00117aac:
      iVar2 = 2;
    }
    else {
      if (iVar2 != 0x8208) {
        if (iVar2 == 0x820a) goto LAB_00117aa4;
        goto LAB_00117b04;
      }
LAB_00117abc:
      iVar2 = 2;
    }
  }
  else if (iVar2 == 0x8702) {
LAB_00117aa4:
    iVar2 = 3;
  }
  else if (iVar2 < 0x8703) {
    if (iVar2 < 0x8413) {
      if (iVar2 < 0x8410) {
        if (iVar2 == 0x820d) goto LAB_00117b0c;
        if (iVar2 < 0x820d) goto LAB_00117aac;
        uVar1 = iVar2 - 0x8301;
joined_r0x001179d8:
        if (2 < uVar1) {
LAB_00117b04:
          iVar2 = -1;
          goto LAB_00117b10;
        }
      }
    }
    else if (iVar2 != 0x8418) {
      if (0x8418 < iVar2) {
        if (iVar2 != 0x8601) {
          if (iVar2 == 0x8701) goto LAB_00117ad4;
          if (iVar2 != 0x8501) goto LAB_00117b04;
        }
        goto LAB_00117b0c;
      }
      uVar1 = iVar2 - 0x8414;
      goto joined_r0x001179d8;
    }
LAB_00117ad4:
    iVar2 = 6;
  }
  else if (iVar2 < 0x8a03) {
    if (iVar2 < 0x8a01) {
      if (iVar2 == 0x8704) goto LAB_00117aa4;
      if (iVar2 < 0x8704) goto LAB_00117ad4;
      if (iVar2 != 0x8801) {
        if (iVar2 != 0x8901) goto LAB_00117b04;
        goto LAB_00117b0c;
      }
      iVar2 = 6;
    }
    else {
      iVar2 = 6;
    }
  }
  else if (iVar2 < 0x8c04) {
    if (iVar2 < 0x8c01) {
      if (iVar2 == 0x8b01) goto LAB_00117aac;
      goto LAB_00117b04;
    }
LAB_00117b0c:
    iVar2 = 5;
  }
  else {
    if (iVar2 != 0x8d02) {
      if ((iVar2 == 0x8e01) || (iVar2 == 0x8d01)) goto LAB_00117b0c;
      goto LAB_00117b04;
    }
    iVar2 = 8;
  }
LAB_00117b10:
  if (iVar2 != 7) {
    return 0xfd4f;
  }
LAB_00117b18:
  iVar2 = Pwd_flag_inter(0xfd4f);
  if (iVar2 == 0xfd5f) {
    iVar2 = 0xfd4f;
  }
  else {
    iVar2 = rand();
  }
  return iVar2;
}

