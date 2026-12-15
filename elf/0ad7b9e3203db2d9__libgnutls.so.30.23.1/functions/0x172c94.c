// 功能：功能未能确认；可见对 gnutls_privkey_init、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_pk_self_test
// address: 0x172c94
// body: available
// range: 0x172c94-0x173663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_pk_self_test(ulong param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 local_50;
  long local_48;
  undefined1 auStack_40 [16];
  void *local_30;
  int local_28;
  void *local_20;
  int local_18;
  undefined *local_10;
  undefined4 local_8;
  
  if ((param_1 & 1) == 0) {
    switch(param_2) {
    case 0:
    case 3:
      goto switchD_00172cd0_caseD_0;
    case 1:
switchD_00172cd0_caseD_1:
      iVar1 = FUN_001724c0(1,0x800,6,&DAT_0020b4e4,0x68b,&DAT_0020c006,0x100);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar3 = 0x317;
      }
      else {
        if ((param_1 & 1) == 0) goto LAB_00172d08;
        local_48 = 0;
        local_30 = (void *)0x0;
        local_28 = 0;
        local_20 = (void *)0x0;
        local_18 = 0;
        local_10 = &DAT_0020b4e4;
        local_8 = 0x68b;
        iVar1 = gnutls_privkey_init(&local_50);
        if (iVar1 < 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crypto-selftests-pk.c","test_rsa_enc",0x7b);
          }
        }
        else {
          iVar1 = gnutls_pubkey_init(&local_48);
          if (iVar1 < 0) {
            if (2 < _gnutls_log_level) {
              uVar3 = 0x7f;
LAB_00172e48:
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crypto-selftests-pk.c","test_rsa_enc",uVar3);
            }
          }
          else {
            iVar1 = gnutls_privkey_import_x509_raw(local_50,&local_10,1,0,0);
            if (iVar1 < 0) {
              if (2 < _gnutls_log_level) {
                uVar3 = 0x85;
                goto LAB_00172e48;
              }
            }
            else {
              iVar1 = gnutls_pubkey_import_privkey(local_48,local_50,0,0);
              if (iVar1 < 0) {
                if (2 < _gnutls_log_level) {
                  uVar3 = 0x8b;
                  goto LAB_00172e48;
                }
              }
              else {
                iVar1 = gnutls_pubkey_encrypt_data
                                  (local_48,0,&PTR_s_Hello_there__002790c8,&local_30);
                if (iVar1 < 0) {
                  if (2 < _gnutls_log_level) {
                    uVar3 = 0x91;
                    goto LAB_00172e48;
                  }
                }
                else if ((local_28 == 0xc) &&
                        (iVar1 = memcmp("Hello there!",local_30,0xc), iVar1 == 0)) {
                  if (2 < _gnutls_log_level) {
                    uVar3 = 0x97;
LAB_00172fe4:
                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crypto-selftests-pk.c","test_rsa_enc",uVar3
                               );
                  }
LAB_00172fd4:
                  iVar1 = -400;
                }
                else {
                  iVar1 = gnutls_privkey_decrypt_data(local_50,0,&local_30,&local_20);
                  if (iVar1 < 0) {
                    if (2 < _gnutls_log_level) {
                      uVar3 = 0x9e;
                      goto LAB_00172e48;
                    }
                  }
                  else {
                    if ((local_18 != 0xc) ||
                       (iVar1 = memcmp(local_20,"Hello there!",0xc), iVar1 != 0)) {
                      if (2 < _gnutls_log_level) {
                        uVar3 = 0xa5;
                        goto LAB_00172fe4;
                      }
                      goto LAB_00172fd4;
                    }
                    iVar1 = gnutls_privkey_decrypt_data2(local_50,0,&local_30,auStack_40,0xc);
                    if (iVar1 < 0) {
                      if (2 < _gnutls_log_level) {
                        uVar3 = 0xac;
                        goto LAB_00172e48;
                      }
                    }
                    else {
                      iVar2 = memcmp(auStack_40,"Hello there!",0xc);
                      iVar1 = 0;
                      if (iVar2 != 0) {
                        if (2 < _gnutls_log_level) {
                          uVar3 = 0xb1;
                          goto LAB_00172fe4;
                        }
                        goto LAB_00172fd4;
                      }
                    }
                  }
                }
              }
            }
          }
          if (local_48 != 0) {
            gnutls_pubkey_deinit();
          }
          gnutls_privkey_deinit(local_50);
          (*(code *)gnutls_free)(local_30);
          (*(code *)gnutls_free)(local_20);
          if (iVar1 == 0) {
            if (1 < _gnutls_log_level) {
              uVar3 = gnutls_pk_get_name(1);
              _gnutls_log(2,"%s-%u-enc self test succeeded\n",uVar3,0x800);
            }
            iVar1 = FUN_0017284c(1,0xc00,6);
            if (-1 < iVar1) goto switchD_00172cd0_caseD_6;
            if (_gnutls_log_level < 3) {
              return iVar1;
            }
            uVar3 = 0x319;
            break;
          }
          if (1 < _gnutls_log_level) {
            uVar3 = gnutls_pk_get_name(1);
            _gnutls_log(2,"%s-%u-enc self test failed\n",uVar3,0x800);
          }
        }
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar3 = 0x318;
      }
      break;
    case 2:
switchD_00172cd0_caseD_2:
      iVar1 = FUN_001724c0(2,0x800,6,&DAT_0020c154,0x4bc,&DAT_0020c114,0x3f,0);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar3 = 0x328;
      }
      else {
        if ((param_1 & 1) == 0) goto LAB_00172d08;
        iVar1 = FUN_0017284c(2,0xc00,0xb);
        if (-1 < iVar1) goto switchD_00172cd0_caseD_4;
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar3 = 0x329;
      }
      break;
    case 4:
switchD_00172cd0_caseD_4:
      iVar1 = FUN_00172220();
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar3 = 0x334;
      }
      else {
        iVar1 = FUN_001724c0(4,0x80000002,6,
                             "-----BEGIN EC PRIVATE KEY-----\nMHcCAQEEIPAKWV7+pZe9c5EubMNfAEKWRQtP/MvlO9HehwHmJssNoAoGCCqGSM49\nAwEHoUQDQgAE2CNONRio3ciuXtoomJKs3MdbzLbd44VPhtzJN30VLFm5gvnfiCj2\nzzz7pl9Cv0ECHl6yedNI8QEKdcwCDgEmkQ==\n-----END EC PRIVATE KEY-----\n"
                             ,0xe3,&DAT_0020c611,0x47,0);
        if (iVar1 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar1;
          }
          uVar3 = 0x33e;
        }
        else {
          if ((param_1 & 1) == 0) goto LAB_00172d08;
          iVar1 = FUN_0017284c(4,0x80000002,0xe);
          if (iVar1 < 0) {
            if (_gnutls_log_level < 3) {
              return iVar1;
            }
            uVar3 = 0x341;
          }
          else {
            iVar1 = FUN_001724c0(4,0x80000003,6,
                                 "-----BEGIN EC PRIVATE KEY-----MIGkAgEBBDDevshD6gb+4rZpC9vwFcIwNs4KmGzdqCxyyN40a8uOWRbyf7aHdiSS03oAyKtc4JCgBwYFK4EEACKhZANiAARO1KkPMno2tnNXx1S9EZkp8SOpDCZ4aobHIYv8RHnSmKf8I3OKD6TaoeR+1MwJmNJUH90Bj45WXla68/vsPiFcfVKboxsZYe/npv8e4ugXagVQVBXNZJ859iYPdJR24vo=-----END EC PRIVATE KEY-----"
                                 ,0x11a,&DAT_0020c73d,0x68,0);
            if (iVar1 < 0) {
              if (_gnutls_log_level < 3) {
                return iVar1;
              }
              uVar3 = 0x34a;
            }
            else {
              iVar1 = FUN_0017284c(4,0x80000003,0xf);
              if (iVar1 < 0) {
                if (_gnutls_log_level < 3) {
                  return iVar1;
                }
                uVar3 = 0x34d;
              }
              else {
                iVar1 = FUN_001724c0(4,0x80000004,8,
                                     "-----BEGIN EC PRIVATE KEY-----MIHbAgEBBEGO2n7NN363qSCvJVdlQtCvudtaW4o0fEufXRjE1AsCrle+VXX0Zh0wY1slSeDHMndpakoiF+XkQ+bhcB867UV6aKAHBgUrgQQAI6GBiQOBhgAEAQb6jDpobyy1tF8Zucg0TMGUzIN2DK+RZJ3QQRdWdirO25OIC3FoFi1Yird6rpoB6HlNyJ7R0bNG9Uv34bSHMn8yAFoiqxUCdJZQbEenMoZsi6COaePe3e0QqvDMr0hEWT23Sr3tLpEV7eZGFfFIJw5wSUp2KOcs+O9WjmoukTWtDKNV-----END EC PRIVATE KEY-----"
                                     ,0x162,&DAT_0020c8c1,0x8a,0);
                if (iVar1 < 0) {
                  if (_gnutls_log_level < 3) {
                    return iVar1;
                  }
                  uVar3 = 0x353;
                }
                else {
                  iVar1 = FUN_0017284c(4,0x80000004,0x10);
                  if (iVar1 < 0) {
                    if (_gnutls_log_level < 3) {
                      return iVar1;
                    }
                    uVar3 = 0x356;
                  }
                  else {
                    iVar1 = FUN_001724c0(4,0x80000005,6,
                                         "-----BEGIN EC PRIVATE KEY-----MF8CAQEEGLjezFcbgDMeApVrdtZHvu/k1a8/tVZ41KAKBggqhkjOPQMBAaE0AzIABO1lciKdgxeRH8k64vxcaV1OYIK9akVrW02Dw21MXhRLP0l0wzCw6LGSr5rS6AaLFg==-----END EC PRIVATE KEY-----"
                                         ,0xbe,&DAT_0020caaf,0x36,0);
                    if (iVar1 < 0) {
                      if (_gnutls_log_level < 3) {
                        return iVar1;
                      }
                      uVar3 = 0x35d;
                    }
                    else {
                      iVar1 = FUN_0017284c(4,0x80000005,0xe);
                      if (iVar1 < 0) {
                        if (_gnutls_log_level < 3) {
                          return iVar1;
                        }
                        uVar3 = 0x360;
                      }
                      else {
                        iVar1 = FUN_001724c0(4,0x80000001,6,
                                             "-----BEGIN EC PRIVATE KEY-----MGgCAQEEHOKWJFdWdrR/CgVrUeTeawOrJ9GozE9KKx2a8PmgBwYFK4EEACGhPAM6AAQKQj3YpenWT7lFR41SnBvmj/+Bj+kgzQnaF65qWAtPRJsZXFlLTu3/IUNqSRu9DqPsk8xBHAB7pA==-----END EC PRIVATE KEY-----"
                                             ,0xca,&DAT_0020cba5,0x3f,0);
                        if (iVar1 < 0) {
                          if (_gnutls_log_level < 3) {
                            return iVar1;
                          }
                          uVar3 = 0x366;
                        }
                        else {
                          iVar1 = FUN_0017284c(4,0x80000001,0xe);
                          if (-1 < iVar1) goto switchD_00172cd0_caseD_8;
                          if (_gnutls_log_level < 3) {
                            return iVar1;
                          }
                          uVar3 = 0x369;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      break;
    default:
      iVar1 = -0x191;
      if (_gnutls_log_level < 3) {
        return -0x191;
      }
      uVar3 = 0x38e;
      break;
    case 6:
switchD_00172cd0_caseD_6:
      iVar1 = FUN_0017284c(6,0x800,0x28);
      if (-1 < iVar1) {
        if ((param_1 & 1) == 0) goto LAB_00172d08;
        goto switchD_00172cd0_caseD_2;
      }
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar3 = 800;
      break;
    case 8:
switchD_00172cd0_caseD_8:
      iVar1 = FUN_001724c0(8,8,0xf,
                           "-----BEGIN PRIVATE KEY-----\nMEUCAQAwHAYGKoUDAgITMBIGByqFAwICIwEGByqFAwICHgEEIgQgdNfuHGmmTdPm\np5dAa3ea9UYxpdYQPP9lbDwzQwG2bJM=\n-----END PRIVATE KEY-----\n"
                           ,0x98,&DAT_0020ccb0,0x40,0);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar3 = 0x370;
      }
      else {
        if ((param_1 & 1) == 0) goto LAB_00172d08;
        iVar1 = FUN_0017284c(8,0x80000008,0x2b);
        if (-1 < iVar1) goto switchD_00172cd0_caseD_9;
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar3 = 0x372;
      }
      break;
    case 9:
switchD_00172cd0_caseD_9:
      iVar1 = FUN_001724c0(9,8,0x10,
                           "-----BEGIN PRIVATE KEY-----\nMEgCAQAwHwYIKoUDBwEBAQEwEwYHKoUDAgIjAQYIKoUDBwEBAgIEIgQgKOF96tom\nD61rhSnzKjyrmO3fv0gdlHei+6ovrc8SnBk=\n-----END PRIVATE KEY-----\n"
                           ,0x9c,&DAT_0020cd8a,0x40,0);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar3 = 0x37a;
      }
      else {
        if ((param_1 & 1) == 0) goto LAB_00172d08;
        iVar1 = FUN_0017284c(9,0x80000008,0x2c);
        if (-1 < iVar1) goto switchD_00172cd0_caseD_a;
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar3 = 0x37c;
      }
      break;
    case 10:
switchD_00172cd0_caseD_a:
      iVar1 = FUN_001724c0(10,0xd,0x11,
                           "-----BEGIN PRIVATE KEY-----\nMGoCAQAwIQYIKoUDBwEBAQIwFQYJKoUDBwECAQIBBggqhQMHAQECAwRCBECjFpvp\nB0vdc7u59b99TCNXhHiB69JJtUjvieNkGYJpoaaIvoKZTNCjpSZASsZcQZCHOTof\nhsQ3JCCy4xnd5jWT\n-----END PRIVATE KEY-----\n"
                           ,0xc9,&DAT_0020ce68,0x80,0);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar3 = 900;
      }
      else {
        if (((param_1 & 1) == 0) || (iVar1 = FUN_0017284c(10,0x8000000d,0x2d), -1 < iVar1))
        goto LAB_00172d08;
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar3 = 0x386;
      }
    }
LAB_00172d64:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crypto-selftests-pk.c","gnutls_pk_self_test",uVar3);
  }
  else {
switchD_00172cd0_caseD_0:
    iVar1 = FUN_00171fd4();
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar3 = 0x30d;
      goto LAB_00172d64;
    }
    if ((param_1 & 1) != 0) goto switchD_00172cd0_caseD_1;
LAB_00172d08:
    iVar1 = 0;
  }
  return iVar1;
}

