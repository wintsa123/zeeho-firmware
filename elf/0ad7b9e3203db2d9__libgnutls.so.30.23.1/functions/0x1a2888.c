// 功能：功能未能确认；可见对 asn1_create_element、asn1_der_decoding2 的调用。
// rea decompile_all
// name: FUN_001a2888
// address: 0x1a2888
// body: available
// range: 0x1a2888-0x1a36eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a2888(int *param_1,undefined8 param_2,long param_3,undefined4 param_4,void *param_5,
                int *param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  long lVar6;
  undefined8 uVar7;
  int *piVar8;
  undefined4 local_b0;
  int local_ac;
  int local_a8;
  int aiStack_a4 [4];
  int local_94;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80 [16];
  
  local_90 = 0;
  if (*param_1 == 1) {
    iVar3 = asn1_create_element(DAT_00282fa8,"PKIX1.pkcs-5-PBES2-params",&local_90);
    if (iVar3 == 0) {
      local_b0 = param_4;
      iVar3 = asn1_der_decoding2(&local_90,param_3,&local_b0,6,0);
      uVar7 = local_90;
      if (iVar3 == 0) {
        local_88 = 0;
        memset(param_5,0,0x110);
        *(undefined4 *)((long)param_5 + 0x10c) = 3;
        local_94 = 0x80;
        iVar3 = asn1_read_value(uVar7,"keyDerivationFunc.algorithm",local_80,&local_94);
        if (iVar3 == 0) {
          if (8 < _gnutls_log_level) {
            _gnutls_log(9,"keyDerivationFunc.algorithm: %s\n",local_80);
          }
          iVar3 = strcmp((char *)local_80,"1.2.840.113549.1.5.12");
          if (iVar3 != 0) {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","read_pbkdf2_params",0x29d);
            }
            if (1 < _gnutls_log_level) {
              _gnutls_log(2,"PKCS #8 key derivation OID \'%s\' is unsupported.\n",local_80);
            }
            iVar3 = 0;
            goto LAB_001a2a44;
          }
          iVar3 = asn1_der_decoding_startEnd
                            (uVar7,param_3,param_4,"keyDerivationFunc.parameters",aiStack_a4 + 2,
                             aiStack_a4 + 3);
          iVar1 = aiStack_a4[3];
          iVar4 = aiStack_a4[2];
          if (iVar3 != 0) {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","read_pbkdf2_params",0x2a8);
            }
            goto LAB_001a2a44;
          }
          iVar3 = asn1_create_element(DAT_00282fa8,"PKIX1.pkcs-5-PBKDF2-params",&local_88);
          if (iVar3 != 0) {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","read_pbkdf2_params",0x2b4);
            }
            goto LAB_001a2a44;
          }
          local_ac = (iVar1 - iVar4) + 1;
          iVar3 = asn1_der_decoding2(&local_88,param_3 + aiStack_a4[2],&local_ac,6,0);
          if (iVar3 == 0) {
            *(undefined4 *)((long)param_5 + 0x100) = 0x100;
            iVar3 = asn1_read_value(local_88,"salt.specified",param_5,(long)param_5 + 0x100);
            if (iVar3 != 0) {
              if (2 < _gnutls_log_level) {
                uVar7 = 0x2c7;
                goto LAB_001a2c48;
              }
              goto LAB_001a2c6c;
            }
            if (8 < _gnutls_log_level) {
              _gnutls_log(9,"salt.specified.size: %d\n",*(undefined4 *)((long)param_5 + 0x100));
            }
            if (*(int *)((long)param_5 + 0x100) < 0) {
              if (2 < _gnutls_log_level) {
                uVar7 = 0x2ce;
                goto LAB_001a2d04;
              }
LAB_001a2cf8:
              iVar3 = -0x145;
            }
            else {
              iVar3 = FUN_00193764(local_88,"iterationCount",(long)param_5 + 0x104);
              if (-1 < iVar3) {
                if (*(int *)((long)param_5 + 0x104) - 1U < 0x9fffff) {
                  if (8 < _gnutls_log_level) {
                    _gnutls_log(9,"iterationCount: %d\n");
                  }
                  iVar3 = FUN_00193764(local_88,"keyLength",(long)param_5 + 0x108);
                  if (iVar3 < 0) {
                    *(undefined4 *)((long)param_5 + 0x108) = 0;
                  }
                  if (*(uint *)((long)param_5 + 0x108) < 0x21) {
                    if (8 < _gnutls_log_level) {
                      _gnutls_log(9,"keyLength: %d\n");
                    }
                    local_94 = 0x80;
                    iVar3 = asn1_read_value(local_88,"prf.algorithm",local_80,&local_94);
                    if (iVar3 == 0) {
                      iVar3 = gnutls_oid_to_mac(local_80);
                      *(int *)((long)param_5 + 0x10c) = iVar3;
                      if (iVar3 == 0) {
                        if (2 < _gnutls_log_level) {
                          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","read_pbkdf2_params",
                                      0x2fc);
                        }
                        iVar3 = -0x60;
                        if (1 < _gnutls_log_level) {
                          _gnutls_log(2,"Unsupported hash algorithm: %s\n",local_80);
                        }
                        goto LAB_001a2c78;
                      }
                    }
                    iVar3 = 0;
                    goto LAB_001a2c78;
                  }
                  if (2 < _gnutls_log_level) {
                    uVar7 = 0x2ec;
                    goto LAB_001a2d04;
                  }
                }
                else if (2 < _gnutls_log_level) {
                  uVar7 = 0x2dd;
LAB_001a2d04:
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","read_pbkdf2_params",uVar7);
                }
                goto LAB_001a2cf8;
              }
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","read_pbkdf2_params",0x2d8);
              }
            }
          }
          else {
            if (2 < _gnutls_log_level) {
              uVar7 = 700;
LAB_001a2c48:
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","read_pbkdf2_params",uVar7);
            }
LAB_001a2c6c:
            iVar3 = FUN_00142d80(iVar3);
          }
LAB_001a2c78:
          asn1_delete_structure(&local_88);
        }
        else {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","read_pbkdf2_params",0x297);
          }
LAB_001a2a44:
          iVar3 = FUN_00142d80(iVar3);
        }
        uVar7 = local_90;
        if (iVar3 < 0) {
          if (_gnutls_log_level < 3) goto LAB_001a2940;
          uVar7 = 0x3fe;
          goto LAB_001a2a64;
        }
        local_88 = 0;
        memset(param_6,0,200);
        piVar5 = param_6 + 0x12;
        aiStack_a4[1] = 0x80;
        iVar3 = asn1_read_value(uVar7,"encryptionScheme.algorithm",piVar5);
        if (iVar3 == 0) {
          if (8 < _gnutls_log_level) {
            _gnutls_log(9,"encryptionScheme.algorithm: %s\n",piVar5);
          }
          iVar3 = asn1_der_decoding_startEnd
                            (uVar7,param_3,param_4,"encryptionScheme.parameters",&local_a8,
                             aiStack_a4);
          iVar4 = local_a8;
          if (iVar3 != 0) {
            if (_gnutls_log_level < 3) goto LAB_001a2f44;
            uVar7 = 0x394;
LAB_001a2fdc:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","read_pbes2_enc_params",uVar7);
            goto LAB_001a2f44;
          }
          iVar1 = (aiStack_a4[0] - local_a8) + 1;
          iVar3 = strcmp((char *)piVar5,"1.2.643.2.2.21");
          if (iVar3 != 0) {
LAB_001a31c4:
            *param_6 = 0;
            piVar2 = &DAT_00279888;
            do {
              piVar8 = piVar2;
              if (*piVar8 == 0) {
                if (1 < _gnutls_log_level) {
                  _gnutls_log(2,"PKCS #8 encryption OID \'%s\' is unsupported.\n",piVar5);
                }
                iVar3 = -6;
                if (_gnutls_log_level < 3) goto LAB_001a30d8;
                uVar7 = 0x3a5;
                goto LAB_001a30b4;
              }
              piVar2 = piVar8 + 0x12;
            } while ((piVar8[6] == 0) ||
                    (iVar3 = strcmp(*(char **)(piVar8 + 8),(char *)piVar5), iVar3 != 0));
            *param_6 = piVar8[5];
            lVar6 = FUN_001a25a4();
            if (lVar6 == 0) {
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","read_pbes2_enc_params",0x3ad);
              }
              iVar3 = -0x32;
              goto LAB_001a30d8;
            }
            iVar3 = asn1_create_element(DAT_00282fa8,*(undefined8 *)(lVar6 + 0x30),&local_88);
            if (iVar3 != 0) {
              if (_gnutls_log_level < 3) goto LAB_001a2f44;
              uVar7 = 0x3b4;
              goto LAB_001a2fdc;
            }
            local_94 = iVar1;
            iVar3 = asn1_der_decoding2(&local_88,param_3 + local_a8,&local_94,6,0);
            if (iVar3 == 0) {
              uVar7 = *(undefined8 *)(lVar6 + 0x38);
              param_6[0x11] = 0x40;
              iVar3 = asn1_read_value(local_88,uVar7,param_6 + 1);
              if (iVar3 != 0) {
                if (2 < _gnutls_log_level) {
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","read_pbes2_enc_params",0x3c7)
                  ;
                }
                goto LAB_001a3330;
              }
              iVar3 = 0;
              if (8 < _gnutls_log_level) {
                _gnutls_log(9,"IV.size: %d\n",param_6[0x11]);
              }
            }
            else {
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","read_pbes2_enc_params",0x3bc);
              }
LAB_001a3330:
              iVar3 = FUN_00142d80(iVar3);
            }
            asn1_delete_structure(&local_88);
            goto LAB_001a2f4c;
          }
          aiStack_a4[1] = 0x80;
          aiStack_a4[2] = 0x80;
          local_80[0] = 0;
          iVar3 = asn1_create_element(DAT_00282fa8,"PKIX1.Gost28147-89-Parameters",local_80);
          if (iVar3 == 0) {
            aiStack_a4[3] = iVar1;
            iVar4 = asn1_der_decoding2(local_80,param_3 + iVar4,aiStack_a4 + 3,6,0);
            if (iVar4 == 0) {
              iVar4 = asn1_read_value(local_80[0],"encryptionParamSet",piVar5,aiStack_a4 + 2);
              iVar3 = 0;
              if (iVar4 != 0) {
                if (2 < _gnutls_log_level) {
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","read_pbes2_gost_oid",0x36e);
                }
                goto LAB_001a3150;
              }
            }
            else {
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","read_pbes2_gost_oid",0x366);
              }
LAB_001a3150:
              iVar3 = FUN_00142d80(iVar4);
            }
            asn1_delete_structure(local_80);
          }
          else {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","read_pbes2_gost_oid",0x35f);
            }
            iVar3 = FUN_00142d80(iVar3);
          }
          if (-1 < iVar3) goto LAB_001a31c4;
          if (2 < _gnutls_log_level) {
            uVar7 = 0x39f;
LAB_001a30b4:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","read_pbes2_enc_params",uVar7);
          }
        }
        else {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","read_pbes2_enc_params",0x38a);
          }
LAB_001a2f44:
          iVar3 = FUN_00142d80(iVar3);
LAB_001a2f4c:
          if (-1 < iVar3) {
            asn1_delete_structure2(&local_90,1);
            piVar5 = (int *)FUN_001a25a4(*param_6);
            if (piVar5 != (int *)0x0) {
              *param_1 = *piVar5;
              return 0;
            }
            iVar3 = -0x32;
            if (_gnutls_log_level < 3) goto LAB_001a2940;
            uVar7 = 0x40d;
            goto LAB_001a2a64;
          }
        }
LAB_001a30d8:
        if (_gnutls_log_level < 3) goto LAB_001a2940;
        uVar7 = 0x404;
        goto LAB_001a2a64;
      }
      if (2 < _gnutls_log_level) {
        uVar7 = 0x3f4;
        goto LAB_001a2988;
      }
    }
    else if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","_gnutls_read_pkcs_schema_params",0x3eb);
    }
LAB_001a2938:
    iVar3 = FUN_00142d80(iVar3);
  }
  else {
    if (*param_1 == 0xf) {
      iVar3 = FUN_001ac43c(param_3,param_4,param_5,param_6);
      return iVar3;
    }
    memset(param_6,0,200);
    lVar6 = FUN_001a2804(*param_1);
    if (lVar6 != 0) {
      *param_6 = *(int *)(lVar6 + 0x14);
      iVar3 = gnutls_cipher_get_iv_size();
      param_6[0x11] = iVar3;
      iVar3 = asn1_create_element(DAT_00282fa8,"PKIX1.pkcs-12-PbeParams",&local_90);
      if (iVar3 == 0) {
        local_80[0] = CONCAT44(local_80[0]._4_4_,param_4);
        iVar3 = asn1_der_decoding2(&local_90,param_3,local_80,6,0);
        uVar7 = local_90;
        if (iVar3 == 0) {
          memset(param_5,0,0x110);
          *(undefined4 *)((long)param_5 + 0x100) = 0x100;
          iVar3 = asn1_read_value(uVar7,&DAT_0020685c,param_5,(long)param_5 + 0x100);
          if (iVar3 == 0) {
            if (*(int *)((long)param_5 + 0x100) < 0) {
              if (_gnutls_log_level < 3) {
LAB_001a36e4:
                iVar3 = -0x145;
                goto LAB_001a2940;
              }
              uVar7 = 0x31c;
            }
            else {
              if (8 < _gnutls_log_level) {
                _gnutls_log(9,"salt.size: %d\n");
              }
              iVar3 = FUN_00193764(uVar7,"iterations",(long)param_5 + 0x104);
              if (iVar3 < 0) {
                if (2 < _gnutls_log_level) {
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","read_pkcs12_kdf_params",0x325
                             );
                }
                goto LAB_001a356c;
              }
              if (*(int *)((long)param_5 + 0x104) - 1U < 0x9fffff) {
                if (8 < _gnutls_log_level) {
                  _gnutls_log(9,"iterationCount: %d\n");
                }
                *(undefined4 *)((long)param_5 + 0x108) = 0;
                goto LAB_001a3688;
              }
              if (_gnutls_log_level < 3) goto LAB_001a36e4;
              uVar7 = 0x328;
            }
            iVar3 = -0x145;
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","read_pkcs12_kdf_params",uVar7);
          }
          else {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","read_pkcs12_kdf_params",0x317);
            }
            iVar3 = FUN_00142d80(iVar3);
            if (-1 < iVar3) {
LAB_001a3688:
              if (param_6[0x11] == 0) {
LAB_001a36d8:
                asn1_delete_structure(&local_90);
                return 0;
              }
              uVar7 = _gnutls_mac_to_entry(3);
              iVar3 = _gnutls_pkcs12_string_to_key
                                (uVar7,2,param_5,*(undefined4 *)((long)param_5 + 0x100),
                                 *(undefined4 *)((long)param_5 + 0x104),param_2,param_6[0x11],
                                 param_6 + 1);
              if (-1 < iVar3) goto LAB_001a36d8;
              if (_gnutls_log_level < 3) goto LAB_001a2940;
              uVar7 = 0x446;
              goto LAB_001a2a64;
            }
          }
LAB_001a356c:
          if (_gnutls_log_level < 3) goto LAB_001a2940;
          uVar7 = 0x436;
          goto LAB_001a2a64;
        }
        if (2 < _gnutls_log_level) {
          uVar7 = 0x42f;
          goto LAB_001a2988;
        }
      }
      else if (2 < _gnutls_log_level) {
        uVar7 = 0x426;
LAB_001a2988:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","_gnutls_read_pkcs_schema_params",uVar7)
        ;
      }
      goto LAB_001a2938;
    }
    iVar3 = -6;
    if (_gnutls_log_level < 3) goto LAB_001a2940;
    uVar7 = 0x41b;
LAB_001a2a64:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","_gnutls_read_pkcs_schema_params",uVar7);
  }
LAB_001a2940:
  asn1_delete_structure(&local_90);
  return iVar3;
}

