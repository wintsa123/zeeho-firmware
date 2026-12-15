// 功能：功能未能确认；可见对 _gnutls_log、gnutls_x509_crt_get_expiration_time 的调用。
// rea decompile_all
// name: FUN_001af774
// address: 0x1af774
// body: available
// range: 0x1af774-0x1b047f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001af774(undefined8 *param_1,undefined8 *param_2,int param_3,uint param_4,uint *param_5,
                 undefined8 *param_6,int param_7)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  undefined8 *puVar12;
  uint uVar13;
  uint local_68;
  int local_64;
  long local_60;
  undefined4 local_58;
  long local_50;
  undefined4 local_48;
  void *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  *param_5 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  if (*(int *)(param_6 + 1) == 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","verify_crt",0x270);
    }
    uVar10 = 0x10002;
    puVar12 = (undefined8 *)0x0;
    uVar13 = 0;
    goto LAB_001b035c;
  }
  *(int *)(param_6 + 1) = *(int *)(param_6 + 1) + -1;
  if (param_3 < 1) {
    puVar12 = (undefined8 *)0x0;
  }
  else {
    puVar1 = param_2 + (ulong)(param_3 - 1) + 1;
    puVar12 = (undefined8 *)0x0;
    do {
      iVar3 = FUN_001aefa4(param_1,*param_2);
      if (iVar3 != 0) {
        if (puVar12 != (undefined8 *)0x0) {
          lVar7 = (*DAT_00282fd0)(0);
          lVar6 = gnutls_x509_crt_get_expiration_time(*param_2);
          if ((lVar6 <= lVar7) ||
             (lVar6 = gnutls_x509_crt_get_activation_time(*param_2), lVar7 < lVar6))
          goto LAB_001af884;
        }
        puVar12 = (undefined8 *)*param_2;
      }
LAB_001af884:
      param_2 = param_2 + 1;
    } while (puVar1 != param_2);
  }
  iVar3 = FUN_00181d84(*param_1,param_1 + 0xb,"tbsCertificate",&local_60);
  if (iVar3 < 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","verify_crt",0x27d);
    }
    uVar10 = 2;
    uVar11 = 0;
    local_60 = 0;
  }
  else {
    uVar10 = 0;
    uVar11 = 1;
  }
  iVar3 = FUN_00182018(*param_1,"signature",&local_50);
  if (iVar3 < 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","verify_crt",0x285);
    }
    uVar10 = 2;
    uVar11 = 0;
    local_50 = 0;
  }
  iVar3 = FUN_00181e7c(*param_1,"signatureAlgorithm");
  if (iVar3 < 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","verify_crt",0x28d);
    }
    uVar10 = 2;
    uVar11 = 0;
  }
  lVar7 = FUN_001e65fc(iVar3);
  if (puVar12 == (undefined8 *)0x0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","verify_crt",0x297);
    }
    uVar10 = 0x42;
LAB_001b0154:
    uVar11 = 0;
  }
  else {
    if (param_6[2] != 0) {
      iVar4 = gnutls_x509_crt_get_name_constraints(puVar12,param_6[2],1,0);
      if (iVar4 < 0 && iVar4 != -0x38) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","verify_crt",0x29e);
        }
      }
      else {
        if (param_7 == 0) goto LAB_001afa78;
        iVar4 = gnutls_x509_name_constraints_check_crt(param_6[2],1,param_1);
        if (iVar4 == 0) {
          if (2 < _gnutls_log_level) {
            uVar8 = 0x2a6;
LAB_001afbb8:
            uVar10 = 0x10002;
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","verify_crt",uVar8);
            uVar11 = 0;
            goto LAB_001afa78;
          }
        }
        else {
          iVar4 = gnutls_x509_name_constraints_check_crt(param_6[2],2,param_1);
          if (iVar4 == 0) {
            if (2 < _gnutls_log_level) {
              uVar8 = 0x2ac;
              goto LAB_001afbb8;
            }
          }
          else {
            iVar4 = gnutls_x509_name_constraints_check_crt(param_6[2],6,param_1);
            if (iVar4 == 0) {
              if (2 < _gnutls_log_level) {
                uVar8 = 0x2b2;
                goto LAB_001afbb8;
              }
            }
            else {
              iVar4 = gnutls_x509_name_constraints_check_crt(param_6[2],3,param_1);
              if (iVar4 == 0) {
                if (2 < _gnutls_log_level) {
                  uVar8 = 0x2b8;
                  goto LAB_001afbb8;
                }
              }
              else {
                iVar4 = gnutls_x509_name_constraints_check_crt(param_6[2],4,param_1);
                if (iVar4 != 0) goto LAB_001afa78;
                if (2 < _gnutls_log_level) {
                  uVar8 = 0x2be;
                  goto LAB_001afbb8;
                }
              }
            }
          }
        }
      }
      uVar10 = 0x10002;
      uVar11 = 0;
    }
LAB_001afa78:
    if (param_6[3] != 0) {
      iVar4 = gnutls_x509_crt_get_tlsfeatures(puVar12,param_6[3],1,0);
      if (iVar4 < 0 && iVar4 != -0x38) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","verify_crt",0x2c9);
        }
LAB_001afab4:
        uVar10 = 0x10002;
        uVar11 = 0;
      }
      else {
        iVar4 = gnutls_x509_tlsfeatures_check_crt(param_6[3],param_1);
        if (iVar4 == 0) {
          if (_gnutls_log_level < 3) goto LAB_001afab4;
          uVar10 = 0x10002;
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","verify_crt",0x2cf);
          uVar11 = 0;
        }
      }
    }
    iVar4 = gnutls_x509_crt_get_version(puVar12);
    if (iVar4 < 0) {
      if (2 < _gnutls_log_level) {
        uVar8 = 0x2d8;
LAB_001afae4:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","verify_crt",uVar8);
      }
LAB_001afb08:
      uVar10 = uVar10 | 2;
LAB_001afb0c:
      uVar11 = 0;
    }
    else if (((param_4 & 1) == 0) && (((param_4 >> 8 & 1) != 0 || (iVar4 != 1)))) {
      local_68 = 0xffffffff;
      local_64 = 0;
      local_40 = (void *)0x0;
      local_38 = 0;
      local_30 = (void *)0x0;
      local_28 = 0;
      local_20 = (void *)0x0;
      local_18 = 0;
      local_10 = (void *)0x0;
      local_8 = 0;
      iVar4 = FUN_00181d84(*puVar12,puVar12 + 0xb,"tbsCertificate",&local_30);
      if (iVar4 < 0) {
        if (2 < _gnutls_log_level) {
          uVar8 = 0xa0;
LAB_001afe78:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","check_if_ca",uVar8);
        }
LAB_001afdc8:
        uVar13 = 0;
      }
      else {
        iVar4 = FUN_00181d84(*param_1,param_1 + 0xb,"tbsCertificate",&local_40);
        if (iVar4 < 0) {
          if (2 < _gnutls_log_level) {
            uVar8 = 0xa8;
            goto LAB_001afe78;
          }
          goto LAB_001afdc8;
        }
        iVar4 = FUN_00182018(*puVar12,"signature",&local_10);
        if (iVar4 < 0) {
          if (2 < _gnutls_log_level) {
            uVar8 = 0xb0;
            goto LAB_001afe78;
          }
          goto LAB_001afdc8;
        }
        iVar4 = FUN_00182018(*param_1,"signature",&local_20);
        if (iVar4 < 0) {
          if (2 < _gnutls_log_level) {
            uVar8 = 0xb8;
            goto LAB_001afe78;
          }
          goto LAB_001afdc8;
        }
        if (((((param_4 >> 2 & 1) == 0) && (local_38 == local_28)) &&
            (iVar4 = memcmp(local_40,local_30,(ulong)local_38), iVar4 == 0)) &&
           ((local_18 == local_8 && (iVar4 = memcmp(local_20,local_10,(ulong)local_18), iVar4 == 0))
           )) {
LAB_001aff88:
          uVar13 = 1;
        }
        else {
          iVar4 = gnutls_x509_crt_get_basic_constraints(puVar12,0,&local_64,&local_68);
          if (iVar4 < 0) {
            local_68 = 0xffffffff;
            local_64 = 0;
          }
          if (local_64 != 0) {
            if ((local_68 != 0xffffffff) && (local_68 < *(uint *)(param_6 + 1))) {
              *(uint *)(param_6 + 1) = local_68;
            }
            goto LAB_001aff88;
          }
          if ((iVar4 == -0x38) &&
             (((param_4 >> 3 & 1) != 0 ||
              (((param_4 & 0x100) == 0 &&
               (iVar4 = gnutls_x509_crt_check_issuer(puVar12,puVar12), iVar4 != 0)))))) {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","check_if_ca",0xe7);
            }
            goto LAB_001aff88;
          }
          if (_gnutls_log_level < 3) goto LAB_001afdc8;
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","check_if_ca",0xeb);
          uVar13 = 0;
        }
      }
      FUN_001adb7c(&local_40);
      FUN_001adb7c(&local_30);
      FUN_001adb7c(&local_20);
      FUN_001adb7c(&local_10);
      if (uVar13 != 1) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","verify_crt",0x2dd);
        }
        uVar10 = uVar10 | 0x82;
        uVar11 = uVar13;
      }
      iVar4 = gnutls_x509_crt_get_key_usage(puVar12,&local_10,0);
      if (iVar4 != -0x38) {
        if (iVar4 < 0) {
          if (2 < _gnutls_log_level) {
            uVar8 = 0x2e4;
            goto LAB_001afae4;
          }
          goto LAB_001afb08;
        }
        if (((uint)local_10 >> 2 & 1) == 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","verify_crt",0x2e6);
          }
          uVar10 = uVar10 | 0x10002;
          goto LAB_001afb0c;
        }
      }
    }
    if (iVar3 < 0) {
      if (2 < _gnutls_log_level) {
        uVar8 = 0x2ec;
LAB_001afb2c:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","verify_crt",uVar8);
      }
LAB_001afb50:
      uVar10 = uVar10 | 2;
LAB_001b00f8:
      uVar11 = 0;
    }
    else if ((local_60 != 0) && (local_50 != 0)) {
      iVar4 = FUN_001af0d8(iVar3,&local_60,&local_50,param_1,puVar12,param_4);
      if (iVar4 == -0x59) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","verify_crt",0x2f7);
        }
        uVar13 = 0x802;
      }
      else {
        if (iVar4 != -0x65) {
          if (iVar4 < 0) {
            if (2 < _gnutls_log_level) {
              uVar8 = 0x2fb;
              goto LAB_001afb2c;
            }
            goto LAB_001afb50;
          }
          goto LAB_001b00fc;
        }
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","verify_crt",0x2f9);
        }
        uVar13 = 0x10002;
      }
      uVar10 = uVar10 | uVar13;
      goto LAB_001b00f8;
    }
LAB_001b00fc:
    iVar4 = FUN_001af46c(puVar12);
    if ((iVar4 != 0) && ((param_4 >> 0xe & 1) == 0)) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","verify_crt",0x303);
      }
      uVar10 = uVar10 | 0x200002;
      goto LAB_001b0154;
    }
  }
  if (((param_7 != 0) && (iVar4 = FUN_001af46c(param_1), iVar4 != 0)) && ((param_4 >> 0xe & 1) == 0)
     ) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","verify_crt",0x30c);
    }
    uVar10 = uVar10 | 0x200002;
    uVar11 = 0;
  }
  if (-1 < iVar3 && lVar7 != 0) {
    iVar3 = FUN_001adbb8(param_1,puVar12,iVar3,param_4);
    if (iVar3 == 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","verify_crt",0x312);
      }
      uVar10 = uVar10 | 0x102;
      uVar11 = 0;
    }
    cVar2 = FUN_001e620c(lVar7,1);
    if (((cVar2 == '\0') && (iVar3 = FUN_001af72c(lVar7,param_4), iVar3 == 0)) &&
       (iVar3 = FUN_001aefa4(param_1,param_1), iVar3 == 0)) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","verify_crt",0x31c);
      }
      uVar10 = uVar10 | 0x102;
      uVar11 = 0;
    }
  }
  uVar13 = param_4 & 0x40;
  if ((param_4 >> 6 & 1) == 0) {
    if ((puVar12 != (undefined8 *)0x0) && ((param_4 >> 7 & 1) == 0)) {
      uVar5 = FUN_001af088(puVar12,*param_6);
      uVar10 = uVar10 | uVar5;
      if ((uVar10 != 0) && (uVar11 = 0, 2 < _gnutls_log_level)) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","verify_crt",0x328);
      }
    }
    uVar5 = FUN_001af088(param_1,*param_6);
    uVar10 = uVar10 | uVar5;
    if (uVar10 != 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","verify_crt",0x32f);
      }
      goto LAB_001b035c;
    }
  }
  uVar13 = uVar11;
LAB_001b035c:
  pcVar9 = (code *)param_6[4];
  *param_5 = *param_5 | uVar10;
  if (pcVar9 != (code *)0x0) {
    if (uVar13 == 0) {
      uVar10 = uVar10 | 2;
    }
    (*pcVar9)(param_1,puVar12,0,uVar10);
  }
  FUN_001adb7c(&local_60);
  FUN_001adb7c(&local_50);
  return uVar13;
}

