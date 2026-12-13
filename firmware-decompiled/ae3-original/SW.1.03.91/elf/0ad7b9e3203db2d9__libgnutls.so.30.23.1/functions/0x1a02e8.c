// 功能：功能未能确认；可见对 _gnutls_mac_to_entry、asn1_create_element 的调用。
// rea decompile_all
// name: gnutls_pkcs7_sign
// address: 0x1a02e8
// body: available
// range: 0x1a02e8-0x1a1203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong gnutls_pkcs7_sign(long param_1,undefined8 *param_2,undefined8 param_3,long *param_4,
                       long param_5,undefined8 param_6,undefined4 param_7,uint param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined1 local_1b1;
  undefined8 local_1b0;
  undefined4 local_1a8;
  undefined8 local_1a0;
  undefined4 local_198;
  ulong local_190;
  undefined4 local_188;
  undefined1 auStack_180 [128];
  undefined4 local_100 [3];
  undefined4 local_f4;
  
  local_1b0 = 0;
  local_1a8 = 0;
  local_1a0 = 0;
  local_198 = 0;
  lVar5 = _gnutls_mac_to_entry(param_7);
  if (param_1 == 0 || lVar5 == 0) {
    return 0xffffffce;
  }
  if (*(long *)(param_1 + 0x98) == 0) {
    uVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.pkcs-7-SignedData",param_1 + 0x98);
    uVar8 = (ulong)uVar1;
    if (uVar1 == 0) {
      if ((param_8 & 1) == 0) {
        asn1_write_value(*(undefined8 *)(param_1 + 0x98),"encapContentInfo.eContent",0,0);
      }
      goto LAB_001a03e4;
    }
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","gnutls_pkcs7_sign",0x93b);
    }
  }
  else {
LAB_001a03e4:
    uVar8 = asn1_write_value(*(undefined8 *)(param_1 + 0x98),"version",&DAT_00212a49,1);
    if (((int)uVar8 == 0) &&
       (uVar8 = asn1_write_value(*(undefined8 *)(param_1 + 0x98),"encapContentInfo.eContentType",
                                 "1.2.840.113549.1.7.1",0), (int)uVar8 == 0)) {
      if (((param_8 & 1) != 0) && (*param_4 != 0)) {
        uVar1 = FUN_001816f8(*(undefined8 *)(param_1 + 0x98),"encapContentInfo.eContent",param_4,7);
        uVar8 = (ulong)uVar1;
        if ((int)uVar1 < 0) goto LAB_001a04c8;
      }
      if ((param_8 >> 2 & 1) != 0) {
        uVar1 = gnutls_pkcs7_set_crt(param_1,param_2);
        uVar8 = (ulong)uVar1;
        if (-1 < (int)uVar1) goto LAB_001a0434;
        if (_gnutls_log_level < 3) goto LAB_001a04c8;
        uVar7 = 0x962;
        goto LAB_001a053c;
      }
LAB_001a0434:
      uVar1 = asn1_write_value(*(undefined8 *)(param_1 + 0x98),"digestAlgorithms",&DAT_0020e948,1);
      uVar8 = (ulong)uVar1;
      if (uVar1 == 0) {
        uVar1 = asn1_write_value(*(undefined8 *)(param_1 + 0x98),"digestAlgorithms.?LAST.algorithm",
                                 *(undefined8 *)(lVar5 + 8),1);
        uVar8 = (ulong)uVar1;
        if (uVar1 == 0) {
          asn1_write_value(*(undefined8 *)(param_1 + 0x98),"digestAlgorithms.?LAST.parameters",0,0);
          uVar1 = asn1_write_value(*(undefined8 *)(param_1 + 0x98),"signerInfos",&DAT_0020e948,1);
          uVar8 = (ulong)uVar1;
          if (uVar1 == 0) {
            uVar1 = asn1_write_value(*(undefined8 *)(param_1 + 0x98),"signerInfos.?LAST.version",
                                     &DAT_00212a49,1);
            uVar8 = (ulong)uVar1;
            if (uVar1 == 0) {
              uVar1 = asn1_write_value(*(undefined8 *)(param_1 + 0x98),
                                       "signerInfos.?LAST.digestAlgorithm.algorithm",
                                       *(undefined8 *)(lVar5 + 8),1);
              uVar8 = (ulong)uVar1;
              if (uVar1 == 0) {
                asn1_write_value(*(undefined8 *)(param_1 + 0x98),
                                 "signerInfos.?LAST.digestAlgorithm.parameters",0,0);
                uVar7 = *(undefined8 *)(param_1 + 0x98);
                if ((param_8 >> 3 & 1) == 0) {
                  local_190 = 0x80;
                  uVar1 = gnutls_x509_crt_get_serial(param_2,auStack_180,&local_190);
                  uVar8 = (ulong)uVar1;
                  if (-1 < (int)uVar1) {
                    snprintf((char *)local_100,0x100,"%s.sid","signerInfos.?LAST");
                    iVar2 = asn1_write_value(uVar7,local_100,"issuerAndSerialNumber",1);
                    if (iVar2 == 0) {
                      snprintf((char *)local_100,0x100,"%s.sid.issuerAndSerialNumber.serialNumber",
                               "signerInfos.?LAST");
                      iVar2 = asn1_write_value(uVar7,local_100,auStack_180,local_190 & 0xffffffff);
                      if (iVar2 == 0) {
                        snprintf((char *)local_100,0x100,"%s.sid.issuerAndSerialNumber.issuer",
                                 "signerInfos.?LAST");
                        iVar2 = asn1_copy_node(uVar7,local_100,*param_2,"tbsCertificate.issuer");
                        if (iVar2 == 0) goto LAB_001a0800;
                        if (2 < _gnutls_log_level) {
                          uVar7 = 0x84b;
                          goto LAB_001a0890;
                        }
                      }
                      else if (2 < _gnutls_log_level) {
                        uVar7 = 0x841;
LAB_001a0890:
                        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","write_signer_id",uVar7);
                      }
                    }
                    else if (2 < _gnutls_log_level) {
                      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","write_signer_id",0x839);
                    }
                    goto LAB_001a073c;
                  }
                  if (2 < _gnutls_log_level) {
                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","write_signer_id",0x834);
                  }
LAB_001a090c:
                  if (_gnutls_log_level < 3) goto LAB_001a04c8;
                  uVar7 = 0x9a0;
                }
                else {
                  local_1b1 = 3;
                  snprintf((char *)local_100,0x100,"%s.version","signerInfos.?LAST");
                  iVar2 = asn1_write_value(uVar7,local_100,&local_1b1,1);
                  if (iVar2 == 0) {
                    snprintf((char *)local_100,0x100,"%s.sid","signerInfos.?LAST");
                    iVar2 = asn1_write_value(uVar7,local_100,"subjectKeyIdentifier",1);
                    if (iVar2 != 0) {
                      if (2 < _gnutls_log_level) {
                        uVar7 = 0x81e;
                        goto LAB_001a071c;
                      }
                      goto LAB_001a073c;
                    }
                    local_190 = 0x80;
                    uVar1 = gnutls_x509_crt_get_subject_key_id(param_2,auStack_180,&local_190,0);
                    uVar8 = (ulong)uVar1;
                    if ((int)uVar1 < 0) {
                      if (2 < _gnutls_log_level) {
                        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","write_signer_id",0x827);
                      }
                      goto LAB_001a07fc;
                    }
                    snprintf((char *)local_100,0x100,"%s.subjectKeyIdentifier","signerInfos.?LAST");
                    iVar2 = asn1_write_value(uVar7,local_100,auStack_180,local_190 & 0xffffffff);
                    if (iVar2 != 0) {
                      if (2 < _gnutls_log_level) {
                        uVar7 = 0x82c;
                        goto LAB_001a0890;
                      }
                      goto LAB_001a073c;
                    }
                  }
                  else {
                    if (2 < _gnutls_log_level) {
                      uVar7 = 0x817;
LAB_001a071c:
                      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","write_signer_id",uVar7);
                    }
LAB_001a073c:
                    uVar8 = FUN_00142d80(iVar2);
                    uVar8 = uVar8 & 0xffffffff;
LAB_001a07fc:
                    if ((int)uVar8 < 0) goto LAB_001a090c;
                  }
LAB_001a0800:
                  uVar1 = FUN_00131b98(*(undefined8 *)(param_1 + 0x98),
                                       "signerInfos.?LAST.unsignedAttrs",param_6,0);
                  uVar8 = (ulong)uVar1;
                  if ((int)uVar1 < 0) {
                    if (_gnutls_log_level < 3) goto LAB_001a04c8;
                    uVar7 = 0x9a8;
                  }
                  else {
                    local_190 = 0;
                    uVar1 = param_8 & 2;
                    local_188 = 0;
                    uVar7 = *(undefined8 *)(param_1 + 0x98);
                    if ((param_8 >> 1 & 1) == 0) {
LAB_001a0d18:
                      uVar4 = FUN_00131b98(uVar7,"signerInfos.?LAST.signedAttrs",param_5,uVar1);
                      uVar8 = (ulong)uVar4;
                      if (-1 < (int)uVar4) {
                        uVar1 = uVar1 & 1;
                        if (param_5 != 0) {
                          uVar1 = 1;
                        }
                        if (uVar1 != 0) {
                          iVar2 = asn1_write_value(uVar7,"signerInfos.?LAST.signedAttrs",
                                                   &DAT_0020e948,1);
                          if (iVar2 == 0) {
                            snprintf((char *)local_100,0x100,"%s.?LAST.type",
                                     "signerInfos.?LAST.signedAttrs");
                            iVar2 = asn1_write_value(uVar7,local_100,"1.2.840.113549.1.9.3",1);
                            if (iVar2 == 0) {
                              snprintf((char *)local_100,0x100,"%s.?LAST.values",
                                       "signerInfos.?LAST.signedAttrs");
                              iVar2 = asn1_write_value(uVar7,local_100,&DAT_0020e948,1);
                              if (iVar2 == 0) {
                                uVar1 = FUN_00181070(uVar7,"encapContentInfo.eContentType",
                                                     &local_190,0);
                                uVar8 = (ulong)uVar1;
                                if ((int)uVar1 < 0) {
                                  if (2 < _gnutls_log_level) {
                                    uVar7 = 0x8dd;
LAB_001a0cf4:
                                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","write_attributes"
                                                ,uVar7);
                                  }
                                }
                                else {
                                  snprintf((char *)local_100,0x100,"%s.?LAST.values.?1",
                                           "signerInfos.?LAST.signedAttrs");
                                  iVar2 = asn1_write_value(uVar7,local_100,local_190,local_188);
                                  (*(code *)gnutls_free)(local_190);
                                  if (iVar2 != 0) {
                                    if (2 < _gnutls_log_level) {
                                      uVar7 = 0x8e6;
                                      goto LAB_001a0bfc;
                                    }
                                    goto LAB_001a0b48;
                                  }
                                  uVar3 = *(undefined4 *)(lVar5 + 0x1c);
                                  uVar1 = gnutls_hash_fast(*(undefined4 *)(lVar5 + 0x18),*param_4,
                                                           (int)param_4[1],auStack_180);
                                  uVar8 = (ulong)uVar1;
                                  if ((int)uVar1 < 0) {
                                    if (2 < _gnutls_log_level) {
                                      uVar7 = 0x8f0;
                                      goto LAB_001a0cf4;
                                    }
                                  }
                                  else {
                                    iVar2 = asn1_write_value(uVar7,"signerInfos.?LAST.signedAttrs",
                                                             &DAT_0020e948,1);
                                    if (iVar2 != 0) {
                                      if (2 < _gnutls_log_level) {
                                        uVar7 = 0x8f6;
                                        goto LAB_001a0c70;
                                      }
                                      goto LAB_001a0b48;
                                    }
                                    snprintf((char *)local_100,0x100,"%s.?LAST",
                                             "signerInfos.?LAST.signedAttrs");
                                    uVar1 = FUN_001821b4("1.2.840.113549.1.9.4",uVar7,local_100,
                                                         auStack_180,uVar3,1);
                                    uVar8 = (ulong)uVar1;
                                    if (-1 < (int)uVar1) goto LAB_001a0b54;
                                    if (2 < _gnutls_log_level) {
                                      uVar7 = 0x901;
                                      goto LAB_001a0cf4;
                                    }
                                  }
                                }
                                goto LAB_001a0a98;
                              }
                              if (2 < _gnutls_log_level) {
                                uVar7 = 0x8d3;
                                goto LAB_001a0bfc;
                              }
                            }
                            else if (2 < _gnutls_log_level) {
                              uVar7 = 0x8cb;
LAB_001a0bfc:
                              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","write_attributes",uVar7
                                         );
                            }
                          }
                          else if (2 < _gnutls_log_level) {
                            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","write_attributes",0x8c3);
                          }
LAB_001a0b48:
                          uVar1 = FUN_00142d80(iVar2);
                          uVar8 = (ulong)uVar1;
                          if ((int)uVar1 < 0) goto LAB_001a0a98;
                        }
LAB_001a0b54:
                        FUN_0019cd78(param_1 + 0x98);
                        uVar3 = gnutls_x509_crt_get_pk_algorithm(param_2,0);
                        uVar1 = FUN_00164e9c(param_3,auStack_180);
                        uVar8 = (ulong)uVar1;
                        if ((int)uVar1 < 0) {
                          if (_gnutls_log_level < 3) goto LAB_001a04c8;
                          uVar7 = 0x9bc;
                        }
                        else {
                          uVar1 = FUN_001ad664(param_2,auStack_180,local_100);
                          uVar8 = (ulong)uVar1;
                          if ((int)uVar1 < 0) {
                            if (_gnutls_log_level < 3) goto LAB_001a04c8;
                            uVar7 = 0x9c2;
                          }
                          else {
                            uVar1 = FUN_00164f1c(param_3,uVar3,param_7,0,local_100);
                            uVar8 = (ulong)uVar1;
                            if ((int)uVar1 < 0) {
                              if (_gnutls_log_level < 3) goto LAB_001a04c8;
                              uVar7 = 0x9c9;
                            }
                            else {
                              lVar5 = FUN_001e63c8(local_100[0],param_7);
                              if (lVar5 == 0) {
                                uVar8 = 0xffffff96;
                                if (_gnutls_log_level < 3) goto LAB_001a04c8;
                                uVar7 = 0x9cf;
                              }
                              else {
                                local_f4 = 1;
                                uVar1 = FUN_001936a0(*(undefined8 *)(param_1 + 0x98),
                                                     "signerInfos.?LAST.signatureAlgorithm",lVar5,
                                                     local_100);
                                uVar8 = (ulong)uVar1;
                                if ((int)uVar1 < 0) {
                                  if (_gnutls_log_level < 3) goto LAB_001a04c8;
                                  uVar7 = 0x9de;
                                }
                                else {
                                  uVar1 = FUN_0019d078(param_1,"signerInfos.?LAST",param_4,
                                                       *(undefined4 *)(lVar5 + 0x10),&local_1b0);
                                  uVar8 = (ulong)uVar1;
                                  if ((int)uVar1 < 0) {
                                    if (_gnutls_log_level < 3) goto LAB_001a04c8;
                                    uVar7 = 0x9e9;
                                  }
                                  else {
                                    uVar1 = FUN_00165f54(param_3,lVar5,&local_1b0,&local_1a0,
                                                         local_100);
                                    uVar8 = (ulong)uVar1;
                                    if (-1 < (int)uVar1) {
                                      uVar1 = asn1_write_value(*(undefined8 *)(param_1 + 0x98),
                                                               "signerInfos.?LAST.signature",
                                                               local_1a0,local_198);
                                      uVar8 = (ulong)uVar1;
                                      if (uVar1 == 0) goto LAB_001a04c8;
                                      if (2 < _gnutls_log_level) {
                                        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c",
                                                    "gnutls_pkcs7_sign",0x9f8);
                                      }
                                      goto LAB_001a03bc;
                                    }
                                    if (_gnutls_log_level < 3) goto LAB_001a04c8;
                                    uVar7 = 0x9f0;
                                  }
                                }
                              }
                            }
                          }
                        }
                        goto LAB_001a053c;
                      }
                      if (2 < _gnutls_log_level) {
                        uVar7 = 0x8bb;
                        goto LAB_001a0cf4;
                      }
                    }
                    else {
                      if ((param_4 != (long *)0x0) && (*param_4 != 0)) {
                        iVar2 = asn1_write_value(uVar7,"signerInfos.?LAST.signedAttrs",&DAT_0020e948
                                                 ,1);
                        if (iVar2 == 0) {
                          snprintf((char *)local_100,0x100,"%s.?LAST.type",
                                   "signerInfos.?LAST.signedAttrs");
                          iVar2 = asn1_write_value(uVar7,local_100,"1.2.840.113549.1.9.5",1);
                          if (iVar2 == 0) {
                            snprintf((char *)local_100,0x100,"%s.?LAST.values",
                                     "signerInfos.?LAST.signedAttrs");
                            iVar2 = asn1_write_value(uVar7,local_100,&DAT_0020e948,1);
                            if (iVar2 == 0) {
                              snprintf((char *)local_100,0x100,"%s.?LAST.values.?1",
                                       "signerInfos.?LAST.signedAttrs");
                              uVar6 = (*DAT_00282fd0)(0);
                              uVar1 = FUN_00187d04(uVar7,local_100,uVar6);
                              uVar8 = (ulong)uVar1;
                              if (-1 < (int)uVar1) {
                                uVar1 = 1;
                                goto LAB_001a0d18;
                              }
                              if (_gnutls_log_level < 3) goto LAB_001a0a98;
                              uVar7 = 0x8b2;
                              goto LAB_001a0cf4;
                            }
                            if (2 < _gnutls_log_level) {
                              uVar7 = 0x8aa;
LAB_001a0c70:
                              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","write_attributes",uVar7
                                         );
                            }
                          }
                          else if (2 < _gnutls_log_level) {
                            uVar7 = 0x8a2;
                            goto LAB_001a0bfc;
                          }
                        }
                        else if (2 < _gnutls_log_level) {
                          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","write_attributes",0x89a);
                        }
                        goto LAB_001a0b48;
                      }
                      if (2 < _gnutls_log_level) {
                        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","write_attributes",0x893);
                      }
                      uVar8 = 0xffffffce;
                    }
LAB_001a0a98:
                    if (_gnutls_log_level < 3) goto LAB_001a04c8;
                    uVar7 = 0x9b1;
                  }
                }
LAB_001a053c:
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","gnutls_pkcs7_sign",uVar7);
                goto LAB_001a04c8;
              }
              if (2 < _gnutls_log_level) {
                uVar7 = 0x993;
                goto LAB_001a0480;
              }
            }
            else if (2 < _gnutls_log_level) {
              uVar7 = 0x989;
              goto LAB_001a0480;
            }
          }
          else if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","gnutls_pkcs7_sign",0x980);
          }
        }
        else if (2 < _gnutls_log_level) {
          uVar7 = 0x975;
          goto LAB_001a0480;
        }
      }
      else if (2 < _gnutls_log_level) {
        uVar7 = 0x96b;
LAB_001a0480:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","gnutls_pkcs7_sign",uVar7);
      }
    }
  }
LAB_001a03bc:
  uVar8 = FUN_00142d80(uVar8);
  uVar8 = uVar8 & 0xffffffff;
LAB_001a04c8:
  (*(code *)gnutls_free)(local_1b0);
  (*(code *)gnutls_free)(local_1a0);
  return uVar8;
}

