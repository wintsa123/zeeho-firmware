// 功能：功能未能确认；可见对 asn1_create_element、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001aa764
// address: 0x1aa764
// body: available
// range: 0x1aa764-0x1ab52f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001aa764(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  uint local_228;
  uint local_224;
  undefined8 local_220;
  undefined4 local_218;
  undefined4 uStack_214;
  char *local_210;
  uint local_208;
  undefined1 auStack_200 [128];
  undefined8 local_180;
  ulong local_178;
  
  local_220 = 0;
  iVar3 = asn1_create_element(DAT_00282fa8,"PKIX1.pkcs-8-PrivateKeyInfo",&local_220);
  if (iVar3 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","decode_private_key_info",0x57a);
    }
LAB_001aa7f4:
    iVar3 = FUN_00142d80(iVar3);
    goto LAB_001aa7fc;
  }
  local_230 = *(undefined4 *)(param_1 + 1);
  iVar3 = asn1_der_decoding2(&local_220,*param_1,&local_230,6,0);
  if (iVar3 != 0) {
    if (2 < _gnutls_log_level) {
      uVar8 = 0x581;
LAB_001aa868:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","decode_private_key_info",uVar8);
    }
    goto LAB_001aa7f4;
  }
  local_234 = 0x80;
  iVar3 = asn1_read_value(local_220,"privateKeyAlgorithm.algorithm",auStack_200,&local_234);
  if (iVar3 != 0) {
    if (2 < _gnutls_log_level) {
      uVar8 = 0x58d;
      goto LAB_001aa868;
    }
    goto LAB_001aa7f4;
  }
  iVar4 = gnutls_oid_to_pk(auStack_200);
  uVar8 = local_220;
  *(int *)(param_2 + 0x3a) = iVar4;
  if (iVar4 == 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","decode_private_key_info",0x594);
    }
    iVar3 = -0x50;
    if (1 < _gnutls_log_level) {
      _gnutls_log(2,"PKCS #8 private key OID \'%s\' is unsupported.\n",auStack_200);
    }
    goto LAB_001aa7fc;
  }
  switch(iVar4) {
  case 1:
    iVar3 = FUN_001aa694(local_220,param_2);
    if (-1 < iVar3) {
LAB_001aaaac:
      iVar3 = FUN_00190774(local_220,"attributes","1.3.6.1.4.1.2312.18.8.1",0,1,&local_180);
      if (-1 < iVar3) {
        iVar3 = FUN_001910c8(param_2,&local_180);
        (*(code *)gnutls_free)(local_180);
        if ((iVar3 < 0) && (2 < _gnutls_log_level)) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","decode_private_key_info",0x5c5);
        }
      }
      iVar3 = 0;
      goto LAB_001aa7fc;
    }
    break;
  case 2:
    local_180 = 0;
    local_178 = local_178 & 0xffffffff00000000;
    FUN_00153b68(param_2);
    iVar3 = FUN_00180694(uVar8,"privateKey",&local_180);
    if (iVar3 < 0) {
      if (2 < _gnutls_log_level) {
        uVar8 = 0x524;
LAB_001aab2c:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","_decode_pkcs8_dsa_key",uVar8);
      }
    }
    else {
      iVar3 = FUN_00192fe8(local_180,local_178 & 0xffffffff,param_2 + 4);
      FUN_001a9bc8(&local_180);
      if (iVar3 < 0) {
        if (2 < _gnutls_log_level) {
          uVar8 = 0x52e;
          goto LAB_001aab2c;
        }
      }
      else {
        iVar3 = FUN_00180694(uVar8,"privateKeyAlgorithm.parameters",&local_180);
        if (iVar3 < 0) {
          if (2 < _gnutls_log_level) {
            uVar8 = 0x537;
            goto LAB_001aab2c;
          }
        }
        else {
          iVar3 = FUN_00186f90(2,local_180,local_178 & 0xffffffff,param_2);
          FUN_001a9b8c(&local_180);
          if (iVar3 < 0) {
            if (2 < _gnutls_log_level) {
              uVar8 = 0x540;
              goto LAB_001aab2c;
            }
          }
          else {
            iVar3 = (*(code *)PTR___gmpz_cmp_ui_00282d50)(*param_2,0);
            if (iVar3 == 0) {
              iVar3 = -0x145;
              if (2 < _gnutls_log_level) {
                uVar8 = 0x545;
                goto LAB_001aab2c;
              }
            }
            else {
              iVar3 = (*(code *)_gnutls_mpi_ops)(param_2 + 3);
              if (iVar3 < 0) {
                if (2 < _gnutls_log_level) {
                  uVar8 = 0x54d;
                  goto LAB_001aab2c;
                }
              }
              else {
                iVar3 = (*(code *)PTR_FUN_00282d80)(param_2[3],param_2[2],param_2[4],*param_2);
                if (iVar3 < 0) {
                  if (2 < _gnutls_log_level) {
                    uVar8 = 0x554;
                    goto LAB_001aab2c;
                  }
                }
                else {
                  *(undefined4 *)(param_2 + 0x3a) = 2;
                  *(undefined4 *)(param_2 + 0x10) = 5;
                  iVar3 = FUN_0018488c(param_2 + 0x3c,param_2);
                  if (-1 < iVar3) goto LAB_001aaaac;
                  if (2 < _gnutls_log_level) {
                    uVar8 = 0x55f;
                    goto LAB_001aab2c;
                  }
                }
              }
            }
          }
        }
      }
    }
    if ((*(int *)(param_2 + 0x10) != 5) && (param_2[4] != 0)) {
      (*(code *)PTR_FUN_00282d38)();
      param_2[4] = 0;
    }
    break;
  default:
    iVar3 = -0x4e2;
    if (_gnutls_log_level < 3) goto LAB_001aa7fc;
    uVar8 = 0x5b6;
    goto LAB_001ab4a0;
  case 4:
    local_224 = 0;
    local_218 = 0x80;
    local_210 = (char *)0x0;
    local_208 = 0;
    iVar3 = asn1_read_value(local_220,"privateKeyAlgorithm.parameters",&local_180,&local_218);
    if ((iVar3 == 0) && (iVar3 = FUN_00186060(&local_180,local_218,&local_224), iVar3 < 0)) {
      if (1 < _gnutls_log_level) {
        _gnutls_log(2,"PKCS#8: unknown curve OID %s\n",&local_180);
      }
      local_224 = 0;
    }
    iVar3 = FUN_00180694(uVar8,"privateKey",&local_210);
    if (iVar3 < 0) {
      if (2 < _gnutls_log_level) {
        uVar8 = 0x430;
LAB_001aadc4:
        pcVar7 = "_decode_pkcs8_ecc_key";
        goto LAB_001aaa14;
      }
    }
    else {
      iVar3 = FUN_001a5dd8(param_2 + 0x3c,&local_210,param_2,local_224);
      FUN_001a9bc8(&local_210);
      if (-1 < iVar3) goto LAB_001aaaac;
      if (2 < _gnutls_log_level) {
        uVar8 = 0x438;
        goto LAB_001aadc4;
      }
    }
    break;
  case 6:
    local_210 = (char *)0x0;
    local_208 = 0;
    local_180 = 0;
    local_178 = 0;
    iVar3 = FUN_00180694(local_220,"privateKeyAlgorithm.parameters",&local_210);
    if (iVar3 < 0) {
      if (iVar3 == -0x46 || iVar3 == -0x43) {
LAB_001aaa6c:
        iVar3 = FUN_001aa694(uVar8,param_2);
        if (-1 < iVar3) {
          *(undefined4 *)(param_2 + 0x3a) = 6;
          param_2[0x38] = local_180;
          param_2[0x39] = local_178;
          goto LAB_001aaaac;
        }
        if (_gnutls_log_level < 3) break;
        uVar8 = 0x407;
      }
      else {
        if (_gnutls_log_level < 3) break;
        uVar8 = 0x3f8;
      }
LAB_001aaa08:
      pcVar7 = "_decode_pkcs8_rsa_pss_key";
LAB_001aaa14:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c",pcVar7,uVar8);
    }
    else {
      iVar3 = FUN_0018623c(local_210,local_208,&local_180);
      FUN_001a9bc8(&local_210);
      if (-1 < iVar3) goto LAB_001aaa6c;
      if (2 < _gnutls_log_level) {
        uVar8 = 0x400;
        goto LAB_001aaa08;
      }
    }
    break;
  case 7:
    FUN_00153b68(param_2);
    iVar4 = gnutls_oid_to_ecc_curve(auStack_200);
    if (iVar4 == 0) {
      if (1 < _gnutls_log_level) {
        _gnutls_log(2,"PKCS#8: unknown curve OID %s\n",auStack_200);
      }
      if (2 < _gnutls_log_level) {
        uVar8 = 0x44f;
LAB_001aae70:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","_decode_pkcs8_eddsa_key",uVar8);
      }
    }
    else {
      lVar6 = FUN_001e4f28();
      if ((lVar6 != 0) && (*(int *)(lVar6 + 0x14) == 7)) {
        iVar3 = FUN_00180d00(uVar8,"privateKey",&local_180,7,1);
        if (iVar3 < 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","_decode_pkcs8_eddsa_key",0x456);
          }
          if (2 < _gnutls_log_level) {
            uVar8 = 0x457;
LAB_001aaf2c:
            pcVar7 = "_decode_pkcs8_eddsa_key";
            goto LAB_001aaa14;
          }
        }
        else {
          if ((int)local_178 == *(int *)(lVar6 + 0x18)) {
            (*(code *)gnutls_free)(param_2[0x15]);
            *(int *)((long)param_2 + 0x8c) = iVar4;
            param_2[0x15] = local_180;
            *(int *)(param_2 + 0x16) = (int)local_178;
            *(undefined4 *)(param_2 + 0x3a) = 7;
            goto LAB_001aaaac;
          }
          iVar3 = -0x145;
          (*(code *)gnutls_free)(local_180);
          if (2 < _gnutls_log_level) {
            uVar8 = 0x45c;
            goto LAB_001aaf2c;
          }
        }
        break;
      }
      if (2 < _gnutls_log_level) {
        uVar8 = 0x467;
        goto LAB_001aae70;
      }
    }
    iVar3 = -0x142;
    break;
  case 8:
  case 9:
  case 10:
    FUN_00153b68(param_2);
    local_22c = 0x180;
    iVar3 = asn1_read_value(uVar8,"privateKeyAlgorithm.parameters",&local_180,&local_22c);
    if (iVar3 == 0) {
      iVar3 = FUN_001867b8(&local_180,local_22c,param_2,iVar4);
      if (iVar3 < 0) {
        if (2 < _gnutls_log_level) {
          uVar8 = 0x4e8;
          goto LAB_001ab010;
        }
      }
      else {
        iVar3 = (*(code *)_gnutls_mpi_ops)(param_2);
        puVar2 = _gnutls_mpi_ops;
        if (iVar3 < 0) {
          if (2 < _gnutls_log_level) {
            uVar8 = 0x4f0;
            goto LAB_001ab010;
          }
        }
        else {
          *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
          iVar3 = (*(code *)puVar2)(param_2 + 1);
          puVar2 = PTR_FUN_00282d70;
          if (iVar3 < 0) {
            if (2 < _gnutls_log_level) {
              uVar8 = 0x4f7;
              goto LAB_001ab010;
            }
          }
          else {
            *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
            (*(code *)puVar2)(*param_2,0);
            (*(code *)PTR_FUN_00282d70)(param_2[1],0);
            iVar3 = FUN_00180694(uVar8,"privateKey",&local_210);
            if (iVar3 < 0) {
              if (2 < _gnutls_log_level) {
                uVar8 = 0x501;
                goto LAB_001ab010;
              }
            }
            else {
              uVar5 = gnutls_ecc_curve_get_size(*(undefined4 *)((long)param_2 + 0x8c));
              if ((int)uVar5 < 1) {
                iVar3 = -0x142;
                if (2 < _gnutls_log_level) {
                  uVar8 = 0x477;
LAB_001ab188:
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","_privkey_decode_gost_key",
                              uVar8);
                }
              }
              else {
                uVar1 = 0;
                if (uVar5 != 0) {
                  uVar1 = local_208 / uVar5;
                }
                if (local_208 == uVar1 * uVar5) {
                  iVar3 = FUN_001522a0(param_2 + 2,local_210,local_208);
                  if (iVar3 < 0) {
                    if (2 < _gnutls_log_level) {
                      uVar8 = 0x483;
                      goto LAB_001ab188;
                    }
                  }
                  else {
LAB_001ab448:
                    iVar3 = 0;
                    *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + 1;
                  }
                }
                else if (*local_210 == '\x02') {
                  iVar3 = asn1_create_element(DAT_00282fa0,"GNUTLS.GOSTPrivateKeyOld",&local_218);
                  if (iVar3 == 0) {
                    local_228 = local_208;
                    iVar3 = asn1_der_decoding2(&local_218,local_210,&local_228,6,0);
                    if (iVar3 == 0) {
                      iVar3 = FUN_00152a80(CONCAT44(uStack_214,local_218),&DAT_00200366,param_2 + 2)
                      ;
                      if (-1 < iVar3) {
LAB_001ab43c:
                        asn1_delete_structure2(&local_218,1);
                        goto LAB_001ab448;
                      }
                      if (2 < _gnutls_log_level) {
                        uVar8 = 0x49f;
LAB_001ab34c:
                        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c",
                                    "_privkey_decode_gost_key",uVar8);
                      }
                    }
                    else {
                      if (2 < _gnutls_log_level) {
                        uVar8 = 0x496;
LAB_001ab2d8:
                        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c",
                                    "_privkey_decode_gost_key",uVar8);
                      }
LAB_001ab2fc:
                      iVar3 = FUN_00142d80(iVar3);
                    }
LAB_001ab308:
                    asn1_delete_structure2(&local_218,1);
                  }
                  else {
                    if (2 < _gnutls_log_level) {
                      uVar8 = 0x48d;
LAB_001ab264:
                      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c",
                                  "_privkey_decode_gost_key",uVar8);
                    }
LAB_001ab288:
                    iVar3 = FUN_00142d80(iVar3);
                  }
                }
                else {
                  if (*local_210 == '\x04') {
                    iVar3 = asn1_create_element(DAT_00282fa0,"GNUTLS.GOSTPrivateKey",&local_218);
                    if (iVar3 == 0) {
                      local_224 = local_208;
                      iVar3 = asn1_der_decoding2(&local_218,local_210,&local_224,6,0);
                      if (iVar3 == 0) {
                        iVar3 = FUN_00152a88(CONCAT44(uStack_214,local_218),&DAT_00200366,
                                             param_2 + 2);
                        if (-1 < iVar3) goto LAB_001ab43c;
                        if (2 < _gnutls_log_level) {
                          uVar8 = 0x4bd;
                          goto LAB_001ab34c;
                        }
                        goto LAB_001ab308;
                      }
                      if (2 < _gnutls_log_level) {
                        uVar8 = 0x4b4;
                        goto LAB_001ab2d8;
                      }
                      goto LAB_001ab2fc;
                    }
                    if (2 < _gnutls_log_level) {
                      uVar8 = 0x4ab;
                      goto LAB_001ab264;
                    }
                    goto LAB_001ab288;
                  }
                  iVar3 = -0x12e;
                  if (2 < _gnutls_log_level) {
                    uVar8 = 0x4c3;
                    goto LAB_001ab188;
                  }
                }
              }
              FUN_001a9bc8(&local_210);
              if (-1 < iVar3) {
                *(int *)(param_2 + 0x3a) = iVar4;
                goto LAB_001aaaac;
              }
              if (2 < _gnutls_log_level) {
                uVar8 = 0x509;
                goto LAB_001ab010;
              }
            }
          }
        }
      }
    }
    else {
      iVar3 = -0x12e;
      if (2 < _gnutls_log_level) {
        uVar8 = 0x4e2;
LAB_001ab010:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","_decode_pkcs8_gost_key",uVar8);
      }
    }
    FUN_00153bdc(param_2);
    FUN_00153b74(param_2);
  }
  if (2 < _gnutls_log_level) {
    uVar8 = 0x5bb;
LAB_001ab4a0:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","decode_private_key_info",uVar8);
  }
LAB_001aa7fc:
  asn1_delete_structure2(&local_220,1);
  return iVar3;
}

