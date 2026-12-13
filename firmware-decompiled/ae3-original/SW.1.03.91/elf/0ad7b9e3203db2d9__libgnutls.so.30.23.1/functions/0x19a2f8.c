// 功能：功能未能确认；可见对 gnutls_pkcs12_bag_init、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_pkcs12_simple_parse
// address: 0x19a2f8
// body: available
// range: 0x19a2f8-0x19ae13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_pkcs12_simple_parse
              (undefined8 param_1,long param_2,long *param_3,long *param_4,uint *param_5,
              long *param_6,uint *param_7,long *param_8,uint param_9)

{
  uint uVar1;
  undefined8 *puVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  ulong uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  ulong uVar17;
  long local_60;
  size_t local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [24];
  
  *param_3 = 0;
  local_58 = 0;
  local_50 = 0;
  if (param_8 != (long *)0x0) {
    *param_8 = 0;
  }
  iVar7 = 0;
  do {
    local_60 = 0;
    iVar4 = gnutls_pkcs12_bag_init(&local_60);
    if (iVar4 < 0) {
      local_60 = 0;
      if (2 < _gnutls_log_level) {
        uVar8 = 0x62a;
LAB_0019a388:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_simple_parse",uVar8);
      }
LAB_0019a3ac:
      uVar12 = 0;
      puVar15 = (undefined8 *)0x0;
      uVar11 = 0;
      lVar14 = 0;
      goto LAB_0019a9b4;
    }
    iVar4 = gnutls_pkcs12_get_bag(param_1,iVar7,local_60);
    if (iVar4 == -0x38) {
      gnutls_pkcs12_bag_deinit(local_60);
      local_60 = 0;
      if (_gnutls_log_level < 3) {
        return -0x38;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_simple_parse",0x69f);
      return -0x38;
    }
    if (iVar4 < 0) {
      if (2 < _gnutls_log_level) {
        uVar8 = 0x635;
        goto LAB_0019a388;
      }
      goto LAB_0019a3ac;
    }
    iVar4 = gnutls_pkcs12_bag_get_type(local_60,0);
    if (iVar4 < 0) {
      if (2 < _gnutls_log_level) {
        uVar8 = 0x63b;
        goto LAB_0019a388;
      }
      goto LAB_0019a3ac;
    }
    if (iVar4 == 10) {
      if (param_2 == 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_simple_parse",0x643);
        }
        uVar12 = 0;
        puVar15 = (undefined8 *)0x0;
        uVar11 = 0;
        lVar14 = 0;
        iVar4 = -0x18;
        goto LAB_0019a9b4;
      }
      iVar4 = gnutls_pkcs12_bag_decrypt(local_60,param_2);
      if (iVar4 < 0) {
        if (2 < _gnutls_log_level) {
          uVar8 = 0x649;
          goto LAB_0019a388;
        }
        goto LAB_0019a3ac;
      }
    }
    iVar5 = gnutls_pkcs12_bag_get_count(local_60);
    if (iVar5 < 0) {
      if (2 < _gnutls_log_level) {
        uVar8 = 0x650;
        goto LAB_0019a388;
      }
      goto LAB_0019a3ac;
    }
    bVar3 = false;
    for (iVar10 = 0; iVar5 != iVar10; iVar10 = iVar10 + 1) {
      iVar6 = gnutls_pkcs12_bag_get_type(local_60,iVar10);
      if (iVar6 < 0) {
        if (_gnutls_log_level < 3) goto LAB_0019a3ac;
        uVar8 = 0x65a;
        goto LAB_0019a388;
      }
      iVar4 = gnutls_pkcs12_bag_get_data(local_60,iVar10,auStack_30);
      if (iVar4 < 0) {
        if (_gnutls_log_level < 3) goto LAB_0019a3ac;
        uVar8 = 0x660;
        goto LAB_0019a388;
      }
      if (iVar6 == 1) {
        if (param_2 == 0) {
          iVar4 = -0x18;
          if (_gnutls_log_level < 3) goto LAB_0019a3ac;
          uVar8 = 0x669;
          goto LAB_0019a388;
        }
LAB_0019a69c:
        if (*param_3 == 0) {
          iVar4 = gnutls_x509_privkey_init(param_3);
          if (iVar4 < 0) {
            if (_gnutls_log_level < 3) goto LAB_0019a3ac;
            uVar8 = 0x676;
            goto LAB_0019a388;
          }
          iVar4 = gnutls_x509_privkey_import_pkcs8(*param_3,auStack_30,0,param_2,iVar6 == 2);
          if (iVar4 < 0) {
            if (_gnutls_log_level < 3) goto LAB_0019a3ac;
            uVar8 = 0x681;
            goto LAB_0019a388;
          }
          local_50 = 0x14;
          iVar4 = gnutls_x509_privkey_get_key_id(*param_3,0,auStack_18,&local_50);
          if (iVar4 < 0) {
            if (_gnutls_log_level < 3) goto LAB_0019a3ac;
            uVar8 = 0x68b;
            goto LAB_0019a388;
          }
          bVar3 = true;
        }
        else if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_simple_parse",0x670);
        }
      }
      else if (iVar6 == 2) goto LAB_0019a69c;
    }
    gnutls_pkcs12_bag_deinit();
    iVar7 = iVar7 + 1;
  } while (!bVar3);
  uVar13 = 0;
  puVar15 = (undefined8 *)0x0;
  uVar11 = 0;
  lVar14 = 0;
  iVar7 = 0;
LAB_0019a590:
  local_60 = 0;
  uVar12 = (uint)uVar13;
  iVar4 = gnutls_pkcs12_bag_init(&local_60);
  if (-1 < iVar4) {
    iVar4 = gnutls_pkcs12_get_bag(param_1,iVar7,local_60);
    if (iVar4 != -0x38) {
      if (iVar4 < 0) {
        if (_gnutls_log_level < 3) goto LAB_0019a9b4;
        uVar8 = 0x6b6;
      }
      else {
        iVar4 = gnutls_pkcs12_bag_get_type(local_60,0);
        if (iVar4 < 0) {
          if (_gnutls_log_level < 3) goto LAB_0019a9b4;
          uVar8 = 0x6bc;
        }
        else if ((iVar4 == 10) && (iVar4 = gnutls_pkcs12_bag_decrypt(local_60,param_2), iVar4 < 0))
        {
          if (_gnutls_log_level < 3) goto LAB_0019a9b4;
          uVar8 = 0x6c3;
        }
        else {
          iVar5 = gnutls_pkcs12_bag_get_count(local_60);
          if (-1 < iVar5) {
            iVar10 = 0;
LAB_0019a870:
            uVar12 = (uint)uVar13;
            if (iVar5 == iVar10) goto code_r0x0019a880;
            iVar6 = gnutls_pkcs12_bag_get_type(local_60,iVar10);
            if (iVar6 < 0) {
              if (_gnutls_log_level < 3) goto LAB_0019a9b4;
              uVar8 = 0x6d5;
              goto LAB_0019a5bc;
            }
            iVar4 = gnutls_pkcs12_bag_get_data(local_60,iVar10,auStack_40);
            if (iVar4 < 0) {
              if (_gnutls_log_level < 3) goto LAB_0019a9b4;
              uVar8 = 0x6db;
              goto LAB_0019a5bc;
            }
            if (iVar6 != 3) {
              if (iVar6 == 4) {
                if ((param_8 == (long *)0x0) || (*param_8 != 0)) {
                  if (2 < _gnutls_log_level) {
                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_simple_parse",
                                0x72a);
                  }
                }
                else {
                  iVar4 = gnutls_x509_crl_init(param_8);
                  if (iVar4 < 0) {
                    if (_gnutls_log_level < 3) goto LAB_0019a9b4;
                    uVar8 = 0x730;
                    goto LAB_0019a5bc;
                  }
                  iVar4 = gnutls_x509_crl_import(*param_8,auStack_40,0);
                  if (iVar4 < 0) {
                    if (2 < _gnutls_log_level) {
                      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_simple_parse",
                                  0x738);
                    }
                    gnutls_x509_crl_deinit(*param_8);
                    *param_8 = 0;
                    goto LAB_0019a9b4;
                  }
                }
              }
LAB_0019a924:
              iVar10 = iVar10 + 1;
              goto LAB_0019a870;
            }
            iVar4 = gnutls_x509_crt_init(&local_48);
            if (iVar4 < 0) {
              if (_gnutls_log_level < 3) goto LAB_0019a9b4;
              uVar8 = 0x6e3;
              goto LAB_0019a5bc;
            }
            iVar4 = gnutls_x509_crt_import(local_48,auStack_40,0);
            if (iVar4 < 0) {
              if (2 < _gnutls_log_level) {
                uVar8 = 0x6ec;
LAB_0019a988:
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_simple_parse",uVar8);
              }
            }
            else {
              local_58 = 0x14;
              iVar4 = gnutls_x509_crt_get_key_id(local_48,0,auStack_30);
              if (-1 < iVar4) {
                iVar6 = memcmp(auStack_30,auStack_18,local_58);
                if (iVar6 == 0) {
                  if (param_4 != (long *)0x0 && uVar12 == 0) {
                    puVar15 = (undefined8 *)(*(code *)gnutls_malloc)(8);
                    if (puVar15 != (undefined8 *)0x0) {
                      uVar13 = 1;
                      *puVar15 = local_48;
                      goto LAB_0019a924;
                    }
                    if (2 < _gnutls_log_level) {
                      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_simple_parse",
                                  0x718);
                    }
                    uVar12 = 1;
                    goto LAB_0019aab8;
                  }
                  gnutls_x509_crt_deinit(local_48);
                }
                else {
                  uVar1 = uVar11 + 1;
                  lVar14 = FUN_00159fd4(lVar14,(ulong)uVar1 << 3);
                  if (lVar14 == 0) {
                    if (2 < _gnutls_log_level) {
                      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_simple_parse",
                                  0x707);
                    }
                    uVar11 = uVar1;
                    goto LAB_0019aab8;
                  }
                  *(undefined8 *)(lVar14 + (ulong)uVar11 * 8) = local_48;
                  uVar11 = uVar1;
                }
                goto LAB_0019a924;
              }
              if (2 < _gnutls_log_level) {
                uVar8 = 0x6f9;
                goto LAB_0019a988;
              }
            }
            gnutls_x509_crt_deinit(local_48);
            goto LAB_0019a9b4;
          }
          if (_gnutls_log_level < 3) goto LAB_0019a9b4;
          uVar8 = 0x6ca;
        }
      }
      goto LAB_0019a5bc;
    }
    gnutls_pkcs12_bag_deinit(local_60);
    local_60 = 0;
    if (param_4 == (long *)0x0) goto LAB_0019a7c0;
    if (uVar12 != 1) goto LAB_0019a9b4;
    uVar17 = 0;
    uVar9 = uVar13;
    goto LAB_0019ac48;
  }
  local_60 = 0;
  if (2 < _gnutls_log_level) {
    uVar8 = 0x6ab;
LAB_0019a5bc:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_simple_parse",uVar8);
  }
LAB_0019a9b4:
  if (local_60 != 0) {
    gnutls_pkcs12_bag_deinit();
  }
  if (iVar4 < 0) {
    if (*param_3 != 0) {
      gnutls_x509_privkey_deinit();
      *param_3 = 0;
    }
    if ((param_8 != (long *)0x0) && (*param_8 != 0)) {
      gnutls_x509_crl_deinit();
      *param_8 = 0;
    }
    if ((uVar11 != 0) && (lVar14 != 0)) {
      for (lVar16 = 0; (uint)lVar16 < uVar11; lVar16 = lVar16 + 1) {
        gnutls_x509_crt_deinit(*(undefined8 *)(lVar14 + lVar16 * 8));
      }
      (*(code *)gnutls_free)(lVar14);
    }
    if (uVar12 == 0) {
      return iVar4;
    }
    if (puVar15 == (undefined8 *)0x0) {
      return iVar4;
    }
    for (lVar14 = 0; (uint)lVar14 < uVar12; lVar14 = lVar14 + 1) {
      gnutls_x509_crt_deinit(puVar15[lVar14]);
    }
    (*(code *)gnutls_free)(puVar15);
    return iVar4;
  }
  if (param_6 == (long *)0x0) {
    for (lVar16 = 0; (uint)lVar16 < uVar11; lVar16 = lVar16 + 1) {
      gnutls_x509_crt_deinit(*(undefined8 *)(lVar14 + lVar16 * 8));
    }
  }
  else {
    if (uVar11 != 0) {
      *param_6 = lVar14;
      *param_7 = uVar11;
      goto LAB_0019adb4;
    }
    *param_6 = 0;
    *param_7 = 0;
  }
  (*(code *)gnutls_free)(lVar14);
LAB_0019adb4:
  if (param_4 != (long *)0x0) {
    *param_4 = (long)puVar15;
    *param_5 = uVar12;
  }
  return iVar4;
code_r0x0019a880:
  iVar7 = iVar7 + 1;
  gnutls_pkcs12_bag_deinit();
  goto LAB_0019a590;
LAB_0019ac48:
  uVar12 = (uint)uVar13;
  if ((uint)uVar17 < uVar11) {
    puVar2 = (undefined8 *)(lVar14 + uVar17 * 8);
    iVar7 = gnutls_x509_crt_check_issuer(puVar15[uVar12 - 1],*(undefined8 *)(lVar14 + uVar17 * 8));
    if ((iVar7 == 0) ||
       (((param_9 & 1) == 0 && (iVar7 = gnutls_x509_crt_check_issuer(*puVar2), iVar7 != 0))))
    goto LAB_0019ad14;
    uVar12 = uVar12 + 1;
    uVar13 = (ulong)uVar12;
    puVar15 = (undefined8 *)FUN_00159fd4(puVar15,uVar13 << 3);
    if (puVar15 == (undefined8 *)0x0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","make_chain",0x5c2);
      }
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_simple_parse",0x757);
      }
LAB_0019aab8:
      iVar4 = -0x19;
      goto LAB_0019a9b4;
    }
    uVar11 = uVar11 - 1;
    puVar15[uVar9] = *puVar2;
    uVar17 = 0;
    *puVar2 = *(undefined8 *)(lVar14 + (ulong)uVar11 * 8);
    uVar9 = uVar13;
    goto LAB_0019ac48;
  }
  goto LAB_0019a7c0;
LAB_0019ad14:
  uVar17 = (ulong)((uint)uVar17 + 1);
  goto LAB_0019ac48;
LAB_0019a7c0:
  iVar4 = 0;
  goto LAB_0019a9b4;
}

