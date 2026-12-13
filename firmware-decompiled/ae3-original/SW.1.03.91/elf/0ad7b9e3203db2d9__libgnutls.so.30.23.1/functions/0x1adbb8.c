// 功能：功能未能确认；可见对 gnutls_x509_crt_get_pk_algorithm、gnutls_x509_crt_get_version 的调用。
// rea decompile_all
// name: FUN_001adbb8
// address: 0x1adbb8
// body: available
// range: 0x1adbb8-0x1aefa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001adbb8(long param_1,long param_2,int param_3,ulong param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  char *pcVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined8 local_1d8 [17];
  uint local_14c;
  
  uVar9 = param_4 >> 0x18 & 0xff;
  local_1e0 = 0;
  local_1dc = 0;
  uVar4 = (uint)uVar9;
  if (uVar4 == 0) {
    return 1;
  }
  iVar2 = gnutls_x509_crt_get_pk_algorithm(param_1,&local_1e0);
  if (iVar2 < 0) {
    if (_gnutls_log_level < 3) {
      return 0;
    }
    uVar8 = 0x1d5;
    goto LAB_001adc3c;
  }
  if (param_2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = gnutls_x509_crt_get_pk_algorithm(param_2,&local_1dc);
    if (iVar3 < 0) {
      if (_gnutls_log_level < 3) {
        return 0;
      }
      uVar8 = 0x1da;
      goto LAB_001adc3c;
    }
  }
  if (uVar4 != 5) {
    if (5 < uVar4) {
      if (uVar4 != 7) {
        if (6 < uVar4) {
          if (1 < uVar4 - 0x20) {
            return 1;
          }
          iVar5 = gnutls_x509_crt_get_version(param_1);
          if (iVar5 == 3) {
            if (param_3 - 0xeU < 2) {
              if (iVar2 == 4) {
                if (iVar3 == 4) {
                  iVar2 = FUN_001933ac(param_1,local_1d8);
                  uVar1 = local_14c;
                  if (iVar2 < 0) {
                    if (1 < _gnutls_log_level) {
                      _gnutls_log(2,"SUITEB: cannot read certificate params\n");
                    }
                    if (_gnutls_log_level < 3) {
                      return 0;
                    }
                    uVar8 = 0x201;
                  }
                  else {
                    FUN_00153b74(local_1d8);
                    if (uVar1 - 2 < 2) {
                      if ((uVar4 == 0x21) && (uVar1 != 3)) {
                        if (1 < _gnutls_log_level) {
                          _gnutls_log(2,"SUITEB192: certificate does not use SECP384R1\n");
                        }
                        if (_gnutls_log_level < 3) {
                          return 0;
                        }
                        uVar8 = 0x210;
                      }
                      else {
                        if (param_2 == 0) {
                          return 1;
                        }
                        iVar2 = gnutls_x509_crt_get_version(param_2);
                        if (iVar2 == 3) {
                          iVar2 = FUN_001933ac(param_2,local_1d8);
                          if (iVar2 < 0) {
                            if (1 < _gnutls_log_level) {
                              _gnutls_log(2,"SUITEB: cannot read certificate params\n");
                            }
                            if (_gnutls_log_level < 3) {
                              return 0;
                            }
                            uVar8 = 0x21d;
                          }
                          else {
                            FUN_00153b74(local_1d8);
                            if (local_14c - 2 < 2) {
                              if (local_14c < uVar1) {
                                if (1 < _gnutls_log_level) {
                                  _gnutls_log(2,
                                              "SUITEB: certificate\'s issuer ECC params are weaker than the certificate\'s\n"
                                             );
                                }
                                if (_gnutls_log_level < 3) {
                                  return 0;
                                }
                                uVar8 = 0x22b;
                              }
                              else {
                                if (param_3 != 0xe || local_14c != 3) {
                                  return 1;
                                }
                                if (1 < _gnutls_log_level) {
                                  _gnutls_log(2,
                                              "SUITEB: certificate is signed with ECDSA-SHA256 when using SECP384R1\n"
                                             );
                                }
                                if (_gnutls_log_level < 3) {
                                  return 0;
                                }
                                uVar8 = 0x231;
                              }
                            }
                            else {
                              if (1 < _gnutls_log_level) {
                                _gnutls_log(2,
                                            "SUITEB: certificate\'s issuer ECC params do not contain SECP256R1 or SECP384R1\n"
                                           );
                              }
                              if (_gnutls_log_level < 3) {
                                return 0;
                              }
                              uVar8 = 0x226;
                            }
                          }
                        }
                        else {
                          if (1 < _gnutls_log_level) {
                            _gnutls_log(2,
                                        "SUITEB: certificate\'s issuer uses an unacceptable version number\n"
                                       );
                          }
                          if (_gnutls_log_level < 3) {
                            return 0;
                          }
                          uVar8 = 0x217;
                        }
                      }
                    }
                    else {
                      if (1 < _gnutls_log_level) {
                        _gnutls_log(2,
                                    "SUITEB: certificate\'s ECC params do not contain SECP256R1 or SECP384R1\n"
                                   );
                      }
                      if (_gnutls_log_level < 3) {
                        return 0;
                      }
                      uVar8 = 0x20a;
                    }
                  }
                }
                else {
                  if (1 < _gnutls_log_level) {
                    _gnutls_log(2,"SUITEB: certificate\'s issuer does not have ECC parameters\n");
                  }
                  if (_gnutls_log_level < 3) {
                    return 0;
                  }
                  uVar8 = 0x1fb;
                }
              }
              else {
                if (1 < _gnutls_log_level) {
                  _gnutls_log(2,"SUITEB: certificate does not contain ECC parameters\n");
                }
                if (_gnutls_log_level < 3) {
                  return 0;
                }
                uVar8 = 0x1f6;
              }
            }
            else {
              if (1 < _gnutls_log_level) {
                _gnutls_log(2,
                            "SUITEB: certificate is not signed using ECDSA-SHA256 or ECDSA-SHA384\n"
                           );
              }
              if (_gnutls_log_level < 3) {
                return 0;
              }
              uVar8 = 0x1f1;
            }
          }
          else {
            if (1 < _gnutls_log_level) {
              _gnutls_log(2,"SUITEB: certificate uses an unacceptable version number\n");
            }
            if (_gnutls_log_level < 3) {
              return 0;
            }
            uVar8 = 0x1ec;
          }
          goto LAB_001adc3c;
        }
        uVar4 = gnutls_sec_param_to_symmetric_bits(0x28);
        iVar5 = gnutls_sign_get_hash_algorithm(param_3);
        lVar6 = _gnutls_mac_to_entry();
        if (iVar5 < 1 || lVar6 == 0) {
          if (((2 < _gnutls_log_level) && (param_1 != 0)) &&
             (iVar2 = gnutls_x509_crt_print(param_1,1,local_1d8), -1 < iVar2)) {
            _gnutls_log(3,"%s: %s\n",&DAT_002147d7,local_1d8[0]);
            (*(code *)gnutls_free)(local_1d8[0]);
          }
          if (1 < _gnutls_log_level) {
            pcVar7 = "GNUTLS_SEC_PARAM_HIGH: certificate\'s signature hash is unknown\n";
LAB_001ae7d4:
            _gnutls_log(2,pcVar7);
          }
        }
        else if ((*(uint *)(lVar6 + 0x1c) & 0x1fffffff) << 2 < uVar4) {
          if (((2 < _gnutls_log_level) && (param_1 != 0)) &&
             (iVar2 = gnutls_x509_crt_print(param_1,1,local_1d8), -1 < iVar2)) {
            _gnutls_log(3,"%s: %s\n",&DAT_002147d7,local_1d8[0]);
            (*(code *)gnutls_free)(local_1d8[0]);
          }
          if (1 < _gnutls_log_level) {
            _gnutls_log(2,
                        "GNUTLS_SEC_PARAM_HIGH: certificate\'s signature hash strength is unacceptable (is %u bits, needed %u)\n"
                        ,(*(uint *)(lVar6 + 0x1c) & 0x1fffffff) << 2,uVar4);
          }
        }
        else {
          uVar4 = gnutls_pk_bits_to_sec_param(iVar2,local_1e0);
          if (uVar4 < 0x28) {
            if (((2 < _gnutls_log_level) && (param_1 != 0)) &&
               (iVar2 = gnutls_x509_crt_print(param_1,1,local_1d8), -1 < iVar2)) {
              _gnutls_log(3,"%s: %s\n",&DAT_002147d7,local_1d8[0]);
              (*(code *)gnutls_free)(local_1d8[0]);
            }
            if (1 < _gnutls_log_level) {
              pcVar7 = "GNUTLS_SEC_PARAM_HIGH: certificate\'s security level is unacceptable\n";
              goto LAB_001ae7d4;
            }
          }
          else {
            if (param_2 == 0) {
              return 1;
            }
            uVar4 = gnutls_pk_bits_to_sec_param(iVar3,local_1dc);
            if (0x27 < uVar4) {
              return 1;
            }
            if ((2 < _gnutls_log_level) &&
               (iVar2 = gnutls_x509_crt_print(param_2,1,local_1d8), -1 < iVar2)) {
              _gnutls_log(3,"%s: %s\n","issuer",local_1d8[0]);
              (*(code *)gnutls_free)(local_1d8[0]);
            }
            if (1 < _gnutls_log_level) {
              _gnutls_log(2,
                          "GNUTLS_SEC_PARAM_HIGH: certificate\'s issuer security level is unacceptable\n"
                         );
            }
          }
        }
        if (_gnutls_log_level < 3) {
          return 0;
        }
        uVar8 = 0x1e2;
        goto LAB_001adc3c;
      }
      uVar4 = gnutls_sec_param_to_symmetric_bits(0x2d);
      iVar5 = gnutls_sign_get_hash_algorithm(param_3);
      lVar6 = _gnutls_mac_to_entry();
      if (iVar5 < 1 || lVar6 == 0) {
        if (((2 < _gnutls_log_level) && (param_1 != 0)) &&
           (iVar2 = gnutls_x509_crt_print(param_1,1,local_1d8), -1 < iVar2)) {
          _gnutls_log(3,"%s: %s\n",&DAT_002147d7,local_1d8[0]);
          (*(code *)gnutls_free)(local_1d8[0]);
        }
        if (1 < _gnutls_log_level) {
          pcVar7 = "GNUTLS_SEC_PARAM_ULTRA: certificate\'s signature hash is unknown\n";
LAB_001aea58:
          _gnutls_log(2,pcVar7);
        }
      }
      else if ((*(uint *)(lVar6 + 0x1c) & 0x1fffffff) << 2 < uVar4) {
        if (((2 < _gnutls_log_level) && (param_1 != 0)) &&
           (iVar2 = gnutls_x509_crt_print(param_1,1,local_1d8), -1 < iVar2)) {
          _gnutls_log(3,"%s: %s\n",&DAT_002147d7,local_1d8[0]);
          (*(code *)gnutls_free)(local_1d8[0]);
        }
        if (1 < _gnutls_log_level) {
          _gnutls_log(2,
                      "GNUTLS_SEC_PARAM_ULTRA: certificate\'s signature hash strength is unacceptable (is %u bits, needed %u)\n"
                      ,(*(uint *)(lVar6 + 0x1c) & 0x1fffffff) << 2,uVar4);
        }
      }
      else {
        uVar4 = gnutls_pk_bits_to_sec_param(iVar2,local_1e0);
        if (uVar4 < 0x2d) {
          if (((2 < _gnutls_log_level) && (param_1 != 0)) &&
             (iVar2 = gnutls_x509_crt_print(param_1,1,local_1d8), -1 < iVar2)) {
            _gnutls_log(3,"%s: %s\n",&DAT_002147d7,local_1d8[0]);
            (*(code *)gnutls_free)(local_1d8[0]);
          }
          if (1 < _gnutls_log_level) {
            pcVar7 = "GNUTLS_SEC_PARAM_ULTRA: certificate\'s security level is unacceptable\n";
            goto LAB_001aea58;
          }
        }
        else {
          if (param_2 == 0) {
            return 1;
          }
          uVar4 = gnutls_pk_bits_to_sec_param(iVar3,local_1dc);
          if (0x2c < uVar4) {
            return 1;
          }
          if ((2 < _gnutls_log_level) &&
             (iVar2 = gnutls_x509_crt_print(param_2,1,local_1d8), -1 < iVar2)) {
            _gnutls_log(3,"%s: %s\n","issuer",local_1d8[0]);
            (*(code *)gnutls_free)(local_1d8[0]);
          }
          if (1 < _gnutls_log_level) {
            _gnutls_log(2,
                        "GNUTLS_SEC_PARAM_ULTRA: certificate\'s issuer security level is unacceptable\n"
                       );
          }
        }
      }
      if (_gnutls_log_level < 3) {
        return 0;
      }
      uVar8 = 0x1e3;
      goto LAB_001adc3c;
    }
    if (uVar4 != 2) {
      if (uVar4 != 4) {
        if (uVar4 != 1) {
          return 1;
        }
        uVar4 = gnutls_sec_param_to_symmetric_bits(0xf);
        iVar5 = gnutls_sign_get_hash_algorithm(param_3);
        lVar6 = _gnutls_mac_to_entry();
        if (iVar5 < 1 || lVar6 == 0) {
          if (((2 < _gnutls_log_level) && (param_1 != 0)) &&
             (iVar2 = gnutls_x509_crt_print(param_1,uVar9,local_1d8), -1 < iVar2)) {
            _gnutls_log(3,"%s: %s\n",&DAT_002147d7,local_1d8[0]);
            (*(code *)gnutls_free)(local_1d8[0]);
          }
          if (1 < _gnutls_log_level) {
            pcVar7 = "GNUTLS_SEC_PARAM_VERY_WEAK: certificate\'s signature hash is unknown\n";
LAB_001add5c:
            _gnutls_log(2,pcVar7);
          }
        }
        else if ((*(uint *)(lVar6 + 0x1c) & 0x1fffffff) << 2 < uVar4) {
          if (((2 < _gnutls_log_level) && (param_1 != 0)) &&
             (iVar2 = gnutls_x509_crt_print(param_1,uVar9,local_1d8), -1 < iVar2)) {
            _gnutls_log(3,"%s: %s\n",&DAT_002147d7,local_1d8[0]);
            (*(code *)gnutls_free)(local_1d8[0]);
          }
          if (1 < _gnutls_log_level) {
            _gnutls_log(2,
                        "GNUTLS_SEC_PARAM_VERY_WEAK: certificate\'s signature hash strength is unacceptable (is %u bits, needed %u)\n"
                        ,(*(uint *)(lVar6 + 0x1c) & 0x1fffffff) << 2,uVar4);
          }
        }
        else {
          uVar4 = gnutls_pk_bits_to_sec_param(iVar2,local_1e0);
          if (uVar4 < 0xf) {
            if (((2 < _gnutls_log_level) && (param_1 != 0)) &&
               (iVar2 = gnutls_x509_crt_print(param_1,1,local_1d8), -1 < iVar2)) {
              _gnutls_log(3,"%s: %s\n",&DAT_002147d7,local_1d8[0]);
              (*(code *)gnutls_free)(local_1d8[0]);
            }
            if (1 < _gnutls_log_level) {
              pcVar7 = "GNUTLS_SEC_PARAM_VERY_WEAK: certificate\'s security level is unacceptable\n"
              ;
              goto LAB_001add5c;
            }
          }
          else {
            if (param_2 == 0) {
              return 1;
            }
            uVar4 = gnutls_pk_bits_to_sec_param(iVar3,local_1dc);
            if (0xe < uVar4) {
              return 1;
            }
            if ((2 < _gnutls_log_level) &&
               (iVar2 = gnutls_x509_crt_print(param_2,1,local_1d8), -1 < iVar2)) {
              _gnutls_log(3,"%s: %s\n","issuer",local_1d8[0]);
              (*(code *)gnutls_free)(local_1d8[0]);
            }
            if (1 < _gnutls_log_level) {
              _gnutls_log(2,
                          "GNUTLS_SEC_PARAM_VERY_WEAK: certificate\'s issuer security level is unacceptable\n"
                         );
            }
          }
        }
        if (_gnutls_log_level < 3) {
          return 0;
        }
        uVar8 = 0x1de;
        goto LAB_001adc3c;
      }
      uVar4 = gnutls_sec_param_to_symmetric_bits(0x1e);
      iVar5 = gnutls_sign_get_hash_algorithm(param_3);
      lVar6 = _gnutls_mac_to_entry();
      if (iVar5 < 1 || lVar6 == 0) {
        if (((2 < _gnutls_log_level) && (param_1 != 0)) &&
           (iVar2 = gnutls_x509_crt_print(param_1,1,local_1d8), -1 < iVar2)) {
          _gnutls_log(3,"%s: %s\n",&DAT_002147d7,local_1d8[0]);
          (*(code *)gnutls_free)(local_1d8[0]);
        }
        if (1 < _gnutls_log_level) {
          pcVar7 = "GNUTLS_SEC_PARAM_LEGACY: certificate\'s signature hash is unknown\n";
LAB_001ae2cc:
          _gnutls_log(2,pcVar7);
        }
      }
      else if ((*(uint *)(lVar6 + 0x1c) & 0x1fffffff) << 2 < uVar4) {
        if (((2 < _gnutls_log_level) && (param_1 != 0)) &&
           (iVar2 = gnutls_x509_crt_print(param_1,1,local_1d8), -1 < iVar2)) {
          _gnutls_log(3,"%s: %s\n",&DAT_002147d7,local_1d8[0]);
          (*(code *)gnutls_free)(local_1d8[0]);
        }
        if (1 < _gnutls_log_level) {
          _gnutls_log(2,
                      "GNUTLS_SEC_PARAM_LEGACY: certificate\'s signature hash strength is unacceptable (is %u bits, needed %u)\n"
                      ,(*(uint *)(lVar6 + 0x1c) & 0x1fffffff) << 2,uVar4);
        }
      }
      else {
        uVar4 = gnutls_pk_bits_to_sec_param(iVar2,local_1e0);
        if (uVar4 < 0x1e) {
          if (((2 < _gnutls_log_level) && (param_1 != 0)) &&
             (iVar2 = gnutls_x509_crt_print(param_1,1,local_1d8), -1 < iVar2)) {
            _gnutls_log(3,"%s: %s\n",&DAT_002147d7,local_1d8[0]);
            (*(code *)gnutls_free)(local_1d8[0]);
          }
          if (1 < _gnutls_log_level) {
            pcVar7 = "GNUTLS_SEC_PARAM_LEGACY: certificate\'s security level is unacceptable\n";
            goto LAB_001ae2cc;
          }
        }
        else {
          if (param_2 == 0) {
            return 1;
          }
          uVar4 = gnutls_pk_bits_to_sec_param(iVar3,local_1dc);
          if (0x1d < uVar4) {
            return 1;
          }
          if ((2 < _gnutls_log_level) &&
             (iVar2 = gnutls_x509_crt_print(param_2,1,local_1d8), -1 < iVar2)) {
            _gnutls_log(3,"%s: %s\n","issuer",local_1d8[0]);
            (*(code *)gnutls_free)(local_1d8[0]);
          }
          if (1 < _gnutls_log_level) {
            _gnutls_log(2,
                        "GNUTLS_SEC_PARAM_LEGACY: certificate\'s issuer security level is unacceptable\n"
                       );
          }
        }
      }
      if (_gnutls_log_level < 3) {
        return 0;
      }
      uVar8 = 0x1e0;
      goto LAB_001adc3c;
    }
    uVar4 = gnutls_sec_param_to_symmetric_bits(0x19);
    iVar5 = gnutls_sign_get_hash_algorithm(param_3);
    lVar6 = _gnutls_mac_to_entry();
    if (iVar5 < 1 || lVar6 == 0) {
      if (((2 < _gnutls_log_level) && (param_1 != 0)) &&
         (iVar2 = gnutls_x509_crt_print(param_1,1,local_1d8), -1 < iVar2)) {
        _gnutls_log(3,"%s: %s\n",&DAT_002147d7,local_1d8[0]);
        (*(code *)gnutls_free)(local_1d8[0]);
      }
      if (1 < _gnutls_log_level) {
        pcVar7 = "GNUTLS_SEC_PARAM_LOW: certificate\'s signature hash is unknown\n";
LAB_001ae048:
        _gnutls_log(2,pcVar7);
      }
    }
    else if ((*(uint *)(lVar6 + 0x1c) & 0x1fffffff) << 2 < uVar4) {
      if (((2 < _gnutls_log_level) && (param_1 != 0)) &&
         (iVar2 = gnutls_x509_crt_print(param_1,1,local_1d8), -1 < iVar2)) {
        _gnutls_log(3,"%s: %s\n",&DAT_002147d7,local_1d8[0]);
        (*(code *)gnutls_free)(local_1d8[0]);
      }
      if (1 < _gnutls_log_level) {
        _gnutls_log(2,
                    "GNUTLS_SEC_PARAM_LOW: certificate\'s signature hash strength is unacceptable (is %u bits, needed %u)\n"
                    ,(*(uint *)(lVar6 + 0x1c) & 0x1fffffff) << 2,uVar4);
      }
    }
    else {
      uVar4 = gnutls_pk_bits_to_sec_param(iVar2,local_1e0);
      if (uVar4 < 0x19) {
        if (((2 < _gnutls_log_level) && (param_1 != 0)) &&
           (iVar2 = gnutls_x509_crt_print(param_1,1,local_1d8), -1 < iVar2)) {
          _gnutls_log(3,"%s: %s\n",&DAT_002147d7,local_1d8[0]);
          (*(code *)gnutls_free)(local_1d8[0]);
        }
        if (1 < _gnutls_log_level) {
          pcVar7 = "GNUTLS_SEC_PARAM_LOW: certificate\'s security level is unacceptable\n";
          goto LAB_001ae048;
        }
      }
      else {
        if (param_2 == 0) {
          return 1;
        }
        uVar4 = gnutls_pk_bits_to_sec_param(iVar3,local_1dc);
        if (0x18 < uVar4) {
          return 1;
        }
        if ((2 < _gnutls_log_level) &&
           (iVar2 = gnutls_x509_crt_print(param_2,1,local_1d8), -1 < iVar2)) {
          _gnutls_log(3,"%s: %s\n","issuer",local_1d8[0]);
          (*(code *)gnutls_free)(local_1d8[0]);
        }
        if (1 < _gnutls_log_level) {
          _gnutls_log(2,
                      "GNUTLS_SEC_PARAM_LOW: certificate\'s issuer security level is unacceptable\n"
                     );
        }
      }
    }
    if (_gnutls_log_level < 3) {
      return 0;
    }
    uVar8 = 0x1df;
    goto LAB_001adc3c;
  }
  uVar4 = gnutls_sec_param_to_symmetric_bits(0x23);
  iVar5 = gnutls_sign_get_hash_algorithm(param_3);
  lVar6 = _gnutls_mac_to_entry();
  if (iVar5 < 1 || lVar6 == 0) {
    if (((2 < _gnutls_log_level) && (param_1 != 0)) &&
       (iVar2 = gnutls_x509_crt_print(param_1,1,local_1d8), -1 < iVar2)) {
      _gnutls_log(3,"%s: %s\n",&DAT_002147d7,local_1d8[0]);
      (*(code *)gnutls_free)(local_1d8[0]);
    }
    if (1 < _gnutls_log_level) {
      pcVar7 = "GNUTLS_SEC_PARAM_MEDIUM: certificate\'s signature hash is unknown\n";
LAB_001ae550:
      _gnutls_log(2,pcVar7);
    }
  }
  else if ((*(uint *)(lVar6 + 0x1c) & 0x1fffffff) << 2 < uVar4) {
    if (((2 < _gnutls_log_level) && (param_1 != 0)) &&
       (iVar2 = gnutls_x509_crt_print(param_1,1,local_1d8), -1 < iVar2)) {
      _gnutls_log(3,"%s: %s\n",&DAT_002147d7,local_1d8[0]);
      (*(code *)gnutls_free)(local_1d8[0]);
    }
    if (1 < _gnutls_log_level) {
      _gnutls_log(2,
                  "GNUTLS_SEC_PARAM_MEDIUM: certificate\'s signature hash strength is unacceptable (is %u bits, needed %u)\n"
                  ,(*(uint *)(lVar6 + 0x1c) & 0x1fffffff) << 2,uVar4);
    }
  }
  else {
    uVar4 = gnutls_pk_bits_to_sec_param(iVar2,local_1e0);
    if (uVar4 < 0x23) {
      if (((2 < _gnutls_log_level) && (param_1 != 0)) &&
         (iVar2 = gnutls_x509_crt_print(param_1,1,local_1d8), -1 < iVar2)) {
        _gnutls_log(3,"%s: %s\n",&DAT_002147d7,local_1d8[0]);
        (*(code *)gnutls_free)(local_1d8[0]);
      }
      if (1 < _gnutls_log_level) {
        pcVar7 = "GNUTLS_SEC_PARAM_MEDIUM: certificate\'s security level is unacceptable\n";
        goto LAB_001ae550;
      }
    }
    else {
      if (param_2 == 0) {
        return 1;
      }
      uVar4 = gnutls_pk_bits_to_sec_param(iVar3,local_1dc);
      if (0x22 < uVar4) {
        return 1;
      }
      if ((2 < _gnutls_log_level) &&
         (iVar2 = gnutls_x509_crt_print(param_2,1,local_1d8), -1 < iVar2)) {
        _gnutls_log(3,"%s: %s\n","issuer",local_1d8[0]);
        (*(code *)gnutls_free)(local_1d8[0]);
      }
      if (1 < _gnutls_log_level) {
        _gnutls_log(2,
                    "GNUTLS_SEC_PARAM_MEDIUM: certificate\'s issuer security level is unacceptable\n"
                   );
      }
    }
  }
  if (_gnutls_log_level < 3) {
    return 0;
  }
  uVar8 = 0x1e1;
LAB_001adc3c:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify.c","is_level_acceptable",uVar8);
  return 0;
}

