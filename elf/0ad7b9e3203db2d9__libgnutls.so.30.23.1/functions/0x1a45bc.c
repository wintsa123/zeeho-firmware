// 功能：功能未能确认；可见对 asn1_create_element、asn1_write_value 的调用。
// rea decompile_all
// name: FUN_001a45bc
// address: 0x1a45bc
// body: available
// range: 0x1a45bc-0x1a4e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a467c to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001a45bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  size_t sVar5;
  int *piVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80 [16];
  
  local_90 = 0;
  lVar3 = FUN_001a2804();
  if (lVar3 == 0) {
LAB_001a4cc4:
    uVar4 = 0;
  }
  else {
    if (*(int *)(lVar3 + 0x18) == 0) {
      iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.pkcs-12-PbeParams",&local_90);
      uVar7 = local_90;
      if (iVar1 == 0) {
        iVar1 = asn1_write_value(local_90,&DAT_0020685c,param_4,*(undefined4 *)(param_4 + 0x100));
        if (iVar1 == 0) {
          if (8 < _gnutls_log_level) {
            _gnutls_log(9,"salt.size: %d\n",*(undefined4 *)(param_4 + 0x100));
          }
          uVar2 = FUN_00193ad4(uVar7,"iterations",*(undefined4 *)(param_4 + 0x104));
          uVar4 = (ulong)uVar2;
          if (-1 < (int)uVar2) {
            if (8 < _gnutls_log_level) {
              _gnutls_log(9,"iterationCount: %d\n",*(undefined4 *)(param_4 + 0x104));
            }
            goto LAB_001a4db8;
          }
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","write_pkcs12_kdf_params",0x34a);
          }
LAB_001a4e64:
          if (_gnutls_log_level < 3) goto LAB_001a4d24;
          uVar7 = 0x6be;
          goto LAB_001a4708;
        }
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","write_pkcs12_kdf_params",0x33e);
        }
        uVar2 = FUN_00142d80(iVar1);
        uVar4 = (ulong)uVar2;
        if ((int)uVar2 < 0) goto LAB_001a4e64;
LAB_001a4db8:
        uVar2 = FUN_00181584(local_90,&DAT_00200366,param_2,param_3,0);
        uVar4 = (ulong)uVar2;
        if ((int)uVar2 < 0) {
          if (_gnutls_log_level < 3) goto LAB_001a4d24;
          uVar7 = 0x6c5;
          goto LAB_001a4708;
        }
LAB_001a4cbc:
        asn1_delete_structure(&local_90);
        goto LAB_001a4cc4;
      }
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","_gnutls_pkcs_write_schema_params",0x6b7
                   );
      }
      uVar4 = FUN_00142d80(iVar1);
      uVar4 = uVar4 & 0xffffffff;
    }
    else {
      iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.pkcs-5-PBES2-params",&local_90);
      uVar7 = local_90;
      if (iVar1 != 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","_gnutls_pkcs_write_schema_params",
                      0x698);
        }
        uVar4 = FUN_00142d80(iVar1);
        return uVar4;
      }
      local_88 = 0;
      iVar1 = asn1_write_value(local_90,"keyDerivationFunc.algorithm","1.2.840.113549.1.5.12",1);
      if (iVar1 == 0) {
        iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.pkcs-5-PBKDF2-params",&local_88);
        if (iVar1 != 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","write_pbkdf2_params",0x54e);
          }
          goto LAB_001a46e8;
        }
        iVar1 = asn1_write_value(local_88,&DAT_0020685c,"specified",1);
        if (iVar1 == 0) {
          iVar1 = asn1_write_value(local_88,"salt.specified",param_4,
                                   *(undefined4 *)(param_4 + 0x100));
          if (iVar1 != 0) {
            if (2 < _gnutls_log_level) {
              uVar7 = 0x55f;
              goto LAB_001a47c8;
            }
            goto LAB_001a47ec;
          }
          if (8 < _gnutls_log_level) {
            _gnutls_log(9,"salt.specified.size: %d\n",*(undefined4 *)(param_4 + 0x100));
          }
          uVar2 = (*(uint *)(param_4 + 0x104) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_4 + 0x104) & 0xff00ff) << 8;
          local_80[0] = CONCAT44(local_80[0]._4_4_,uVar2 >> 0x10 | uVar2 << 0x10);
          iVar1 = asn1_write_value(local_88,"iterationCount",local_80,4);
          if (iVar1 != 0) {
            if (2 < _gnutls_log_level) {
              uVar7 = 0x56b;
              goto LAB_001a47c8;
            }
            goto LAB_001a47ec;
          }
          if (8 < _gnutls_log_level) {
            _gnutls_log(9,"iterationCount: %d\n",*(undefined4 *)(param_4 + 0x104));
          }
          iVar1 = asn1_write_value(local_88,"keyLength",0,0);
          if (iVar1 != 0) {
            if (2 < _gnutls_log_level) {
              uVar7 = 0x575;
              goto LAB_001a47c8;
            }
            goto LAB_001a47ec;
          }
          lVar3 = _gnutls_mac_to_entry(*(undefined4 *)(param_4 + 0x10c));
          if ((lVar3 != 0) && (pcVar8 = *(char **)(lVar3 + 0x10), pcVar8 != (char *)0x0)) {
            sVar5 = strlen(pcVar8);
            iVar1 = asn1_write_value(local_88,"prf.algorithm",pcVar8,sVar5 & 0xffffffff);
            if (iVar1 == 0) {
              iVar1 = asn1_write_value(local_88,"prf.parameters",0,0);
              if (iVar1 == 0) {
                uVar2 = FUN_00181584(local_88,&DAT_00200366,uVar7,"keyDerivationFunc.parameters",0);
                uVar4 = (ulong)uVar2;
                if ((int)uVar2 < 0) {
                  if (2 < _gnutls_log_level) {
                    uVar7 = 0x598;
                    goto LAB_001a491c;
                  }
                }
                else {
                  uVar4 = 0;
                }
                goto LAB_001a47f8;
              }
              if (2 < _gnutls_log_level) {
                uVar7 = 0x58b;
                goto LAB_001a47c8;
              }
            }
            else if (2 < _gnutls_log_level) {
              uVar7 = 0x584;
              goto LAB_001a47c8;
            }
            goto LAB_001a47ec;
          }
          uVar4 = 0xffffffc5;
          if (2 < _gnutls_log_level) {
            uVar7 = 0x57c;
LAB_001a491c:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","write_pbkdf2_params",uVar7);
          }
        }
        else {
          if (2 < _gnutls_log_level) {
            uVar7 = 0x554;
LAB_001a47c8:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","write_pbkdf2_params",uVar7);
          }
LAB_001a47ec:
          uVar4 = FUN_00142d80(iVar1);
          uVar4 = uVar4 & 0xffffffff;
        }
LAB_001a47f8:
        asn1_delete_structure(&local_88);
      }
      else {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","write_pbkdf2_params",0x543);
        }
LAB_001a46e8:
        uVar4 = FUN_00142d80(iVar1);
        uVar4 = uVar4 & 0xffffffff;
      }
      uVar7 = local_90;
      if ((int)uVar4 < 0) {
        if (_gnutls_log_level < 3) goto LAB_001a4d24;
        uVar7 = 0x69e;
      }
      else {
        local_80[0] = 0;
        piVar6 = (int *)FUN_001a25a4(*param_5);
        if ((piVar6 == (int *)0x0) || (piVar6[6] == 0)) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","write_pbes2_enc_params",0x5b0);
          }
          uVar4 = 0xffffffce;
        }
        else {
          iVar1 = asn1_create_element(DAT_00282fa8,*(undefined8 *)(piVar6 + 0xc),local_80);
          if (iVar1 == 0) {
            pcVar8 = *(char **)(piVar6 + 8);
            if (*piVar6 - 7U < 5) {
              iVar1 = asn1_write_value(local_80[0],"encryptionParamSet",pcVar8,1);
              if (iVar1 == 0) {
                pcVar8 = "1.2.643.2.2.21";
                goto LAB_001a4bac;
              }
              if (2 < _gnutls_log_level) {
                uVar7 = 0x5c6;
LAB_001a4b68:
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","write_pbes2_enc_params",uVar7);
              }
LAB_001a4b8c:
              uVar4 = FUN_00142d80(iVar1);
              uVar4 = uVar4 & 0xffffffff;
            }
            else {
LAB_001a4bac:
              uVar2 = asn1_write_value(uVar7,"encryptionScheme.algorithm",pcVar8,1);
              uVar4 = (ulong)uVar2;
              if (uVar2 == 0) {
                if (8 < _gnutls_log_level) {
                  _gnutls_log(9,"encryptionScheme.algorithm: %s\n",pcVar8);
                }
                iVar1 = asn1_write_value(local_80[0],*(undefined8 *)(piVar6 + 0xe),param_5 + 1,
                                         param_5[0x11]);
                if (iVar1 != 0) {
                  if (2 < _gnutls_log_level) {
                    uVar7 = 0x5dc;
                    goto LAB_001a4b68;
                  }
                  goto LAB_001a4b8c;
                }
                if (8 < _gnutls_log_level) {
                  _gnutls_log(9,"IV.size: %d\n",param_5[0x11]);
                }
                uVar2 = FUN_00181584(local_80[0],&DAT_00200366,uVar7,"encryptionScheme.parameters",0
                                    );
                uVar4 = (ulong)uVar2;
                if ((int)uVar2 < 0) {
                  if (2 < _gnutls_log_level) {
                    uVar7 = 0x5ea;
                    goto LAB_001a4be0;
                  }
                }
                else {
                  uVar4 = 0;
                }
              }
              else if (2 < _gnutls_log_level) {
                uVar7 = 0x5d3;
LAB_001a4be0:
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","write_pbes2_enc_params",uVar7);
              }
            }
            asn1_delete_structure(local_80);
          }
          else {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","write_pbes2_enc_params",0x5b9);
            }
            uVar4 = FUN_00142d80(iVar1);
            uVar4 = uVar4 & 0xffffffff;
          }
          if (-1 < (int)uVar4) {
            uVar2 = FUN_00181584(local_90,&DAT_00200366,param_2,param_3,0);
            uVar4 = (ulong)uVar2;
            if (-1 < (int)uVar2) goto LAB_001a4cbc;
            if (_gnutls_log_level < 3) goto LAB_001a4d24;
            uVar7 = 0x6ab;
            goto LAB_001a4708;
          }
        }
        if (_gnutls_log_level < 3) goto LAB_001a4d24;
        uVar7 = 0x6a4;
      }
LAB_001a4708:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","_gnutls_pkcs_write_schema_params",uVar7);
    }
LAB_001a4d24:
    asn1_delete_structure(&local_90);
  }
  return uVar4;
}

