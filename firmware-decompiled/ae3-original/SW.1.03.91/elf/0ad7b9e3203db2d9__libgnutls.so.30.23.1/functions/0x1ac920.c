// 功能：功能未能确认；可见对 memmem、strlen 的调用。
// rea decompile_all
// name: gnutls_x509_privkey_import_openssl
// address: 0x1ac920
// body: available
// range: 0x1ac920-0x1ad1ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_privkey_import_openssl(undefined8 param_1,undefined8 *param_2,char *param_3)

{
  byte *pbVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  size_t sVar9;
  char *pcVar10;
  long lVar11;
  char *pcVar12;
  ulong uVar13;
  byte *pbVar14;
  undefined8 uVar15;
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  void *__haystack;
  void *local_78;
  uint local_70;
  long local_68;
  int local_60;
  long local_58;
  uint local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  char *local_38;
  uint local_30;
  undefined4 uStack_2c;
  undefined8 local_8;
  
  __haystack = (void *)*param_2;
  uVar16 = (ulong)*(uint *)(param_2 + 1);
  pvVar8 = memmem(__haystack,uVar16,"PRIVATE KEY---",0xe);
  if (pvVar8 == (void *)0x0) {
    iVar6 = -0x12e;
    if (_gnutls_log_level < 3) {
      return -0x12e;
    }
    uVar15 = 0x9f;
  }
  else {
    pvVar8 = memmem(pvVar8,uVar16 - ((long)pvVar8 - (long)__haystack),"DEK-Info: ",10);
    if (pvVar8 == (void *)0x0) {
      iVar6 = -0x12e;
      if (_gnutls_log_level < 3) {
        return -0x12e;
      }
      uVar15 = 0xa7;
    }
    else {
      pcVar10 = (char *)((long)pvVar8 + 10);
      uVar17 = 0;
      do {
        pcVar12 = (&PTR_s_DES_CBC_002139b2_6_00279cc0)[uVar17 * 2];
        sVar9 = strlen(pcVar12);
        iVar6 = strncmp(pcVar10,pcVar12,sVar9 & 0xffffffff);
        if ((iVar6 == 0) && (pcVar10[sVar9 & 0xffffffff] == ',')) {
          pcVar10 = pcVar10 + ((int)sVar9 + 1);
          iVar6 = (&DAT_00279cc8)[(uVar17 & 0xffffffff) * 4];
          if (iVar6 != 0) {
            local_60 = gnutls_cipher_get_iv_size(iVar6);
            local_68 = (*(code *)gnutls_malloc)(local_60);
            if (local_68 != 0) {
              uVar17 = 0;
              goto LAB_001acb5c;
            }
            iVar6 = -0x19;
            if (_gnutls_log_level < 3) {
              return -0x19;
            }
            uVar15 = 0xc5;
            local_68 = 0;
            goto LAB_001ac984;
          }
          break;
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 != 8);
      if (1 < _gnutls_log_level) {
        _gnutls_log(2,"Unsupported PEM encryption type: %.10s\n",pcVar10);
      }
      iVar6 = -0x32;
      if (_gnutls_log_level < 3) {
        return -0x32;
      }
      uVar15 = 0xbd;
    }
  }
LAB_001ac984:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_openssl.c","gnutls_x509_privkey_import_openssl",
              uVar15);
  return iVar6;
LAB_001acb5c:
  uVar18 = local_60 * 2;
  if (uVar18 <= (uint)uVar17) goto code_r0x001acb60;
  cVar3 = pcVar10[uVar17];
  bVar5 = cVar3 - 0x30;
  if (9 < bVar5) {
    if (5 < (byte)(cVar3 + 0xbfU)) {
      iVar7 = -0x32;
      if (_gnutls_log_level < 3) goto LAB_001acbdc;
      uVar15 = 0xd0;
      goto LAB_001acbbc;
    }
    bVar5 = cVar3 - 0x37;
  }
  uVar13 = uVar17 >> 1;
  if ((uVar17 & 1) == 0) {
    bVar5 = bVar5 << 4;
  }
  else {
    bVar5 = bVar5 | *(byte *)(local_68 + uVar13);
  }
  uVar17 = (ulong)((uint)uVar17 + 1);
  *(byte *)(local_68 + uVar13) = bVar5;
  goto LAB_001acb5c;
code_r0x001acb60:
  pcVar12 = pcVar10 + uVar18;
  if (pcVar10[uVar18] == '\r' || pcVar10[uVar18] == '\n') {
    for (; *pcVar12 == '\n' || *pcVar12 == '\r'; pcVar12 = pcVar12 + 1) {
    }
    iVar7 = FUN_0014b538(pcVar12,(uVar16 - ((long)pvVar8 - (long)__haystack)) + -10,&local_78);
    if (-1 < iVar7) {
      if (local_70 < 0x10) {
        iVar7 = -0x12e;
        if (2 < _gnutls_log_level) {
          uVar15 = 0xee;
LAB_001acc78:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_openssl.c",
                      "gnutls_x509_privkey_import_openssl",uVar15);
        }
      }
      else {
        local_50 = gnutls_cipher_get_key_size(iVar6);
        local_58 = (*(code *)gnutls_malloc)(local_50);
        if (local_58 == 0) {
          iVar7 = -0x19;
          local_58 = 0;
          if (2 < _gnutls_log_level) {
            uVar15 = 0xf6;
            goto LAB_001acc78;
          }
        }
        else {
          uVar16 = (ulong)local_70;
          pcVar10 = (char *)(*(code *)gnutls_malloc)(uVar16);
          if (pcVar10 == (char *)0x0) {
            iVar7 = -0x19;
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_openssl.c",
                          "gnutls_x509_privkey_import_openssl",0xfd);
            }
          }
          else {
            memcpy(pcVar10,local_78,uVar16);
            if (param_3 == (char *)0x0) {
              pcVar12 = (char *)0x0;
LAB_001ace30:
              uVar17 = 0;
              while (uVar18 = (uint)uVar17, uVar18 < local_50) {
                uVar15 = _gnutls_mac_to_entry(2);
                iVar7 = FUN_00147c18(&local_38,uVar15);
                if (iVar7 < 0) {
                  if (2 < _gnutls_log_level) {
                    uVar15 = 0x3a;
LAB_001acfb4:
                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_openssl.c","openssl_hash_password",
                                uVar15);
                  }
                  goto LAB_001acfd8;
                }
                if ((uVar18 != 0) &&
                   (iVar7 = (*(code *)CONCAT44(uStack_2c,local_30))(local_8,&local_48,0x10),
                   iVar7 < 0)) {
LAB_001ace60:
                  FUN_00147d9c(&local_38,0);
                  if (2 < _gnutls_log_level) {
                    uVar15 = 0x43;
                    goto LAB_001acfb4;
                  }
                  goto LAB_001acfd8;
                }
                if ((pcVar12 != (char *)0x0) &&
                   ((sVar9 = strlen(pcVar12), sVar9 != 0 &&
                    (iVar7 = (*(code *)CONCAT44(uStack_2c,local_30))(local_8,pcVar12,sVar9),
                    iVar7 < 0)))) {
                  if (2 < _gnutls_log_level) {
                    uVar15 = 0x4b;
LAB_001acecc:
                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_openssl.c","openssl_hash_password",
                                uVar15);
                  }
                  goto LAB_001ace60;
                }
                iVar7 = (*(code *)CONCAT44(uStack_2c,local_30))(local_8,local_68,8);
                if (iVar7 < 0) {
                  if (2 < _gnutls_log_level) {
                    uVar15 = 0x51;
                    goto LAB_001acecc;
                  }
                  goto LAB_001ace60;
                }
                FUN_00147d9c(&local_38,&local_48);
                if (local_50 - uVar18 < 0x11) {
                  memcpy((void *)(local_58 + uVar17),&local_48,(ulong)(local_50 - uVar18));
                  break;
                }
                *(undefined8 *)(local_58 + uVar17) = local_48;
                ((undefined8 *)(local_58 + uVar17))[1] = uStack_40;
                uVar17 = (ulong)(uVar18 + 0x10);
              }
              iVar7 = 0;
LAB_001acfd8:
              (*(code *)gnutls_free)(pcVar12);
              if (iVar7 != 0) goto LAB_001acdf0;
              iVar7 = gnutls_cipher_init(&local_48,iVar6,&local_58,&local_68);
              if (-1 < iVar7) {
                iVar7 = gnutls_cipher_decrypt(local_48,pcVar10,uVar16);
                gnutls_cipher_deinit(local_48);
                if (-1 < iVar7) {
                  if (*pcVar10 != '0') goto LAB_001ad170;
                  uVar17 = gnutls_cipher_get_block_size(iVar6);
                  bVar5 = pcVar10[1];
                  uVar18 = (uint)bVar5;
                  if ((char)bVar5 < '\0') {
                    uVar2 = bVar5 & 0x7f;
                    if (uVar2 < 4) {
                      pbVar14 = (byte *)(pcVar10 + 2);
                      pbVar1 = pbVar14 + uVar2;
                      uVar18 = 0;
                      for (; pbVar14 != pbVar1; pbVar14 = pbVar14 + 1) {
                        uVar18 = (uint)*pbVar14 | uVar18 << 8;
                      }
                      iVar6 = uVar2 + 2;
                      goto LAB_001ad0fc;
                    }
                    if (_gnutls_log_level < 3) goto LAB_001ad170;
                    uVar15 = 0x128;
LAB_001ad150:
                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_openssl.c",
                                "gnutls_x509_privkey_import_openssl",uVar15);
                  }
                  else {
                    iVar6 = 2;
LAB_001ad0fc:
                    uVar18 = uVar18 + iVar6;
                    uVar13 = uVar16 - uVar18;
                    if (((uVar17 & 0xffffffff) < uVar13) || (local_70 < uVar18 + 1)) {
                      if (2 < _gnutls_log_level) {
                        uVar15 = 0x136;
                        goto LAB_001ad150;
                      }
                    }
                    else {
                      lVar11 = 0;
                      do {
                        if (local_70 <= uVar18 + (int)lVar11) {
                          local_38 = pcVar10;
                          local_30 = uVar18;
                          iVar6 = gnutls_x509_privkey_import(param_1,&local_38,0);
                          iVar7 = 0;
                          if (iVar6 != 0) goto LAB_001ad170;
                          goto LAB_001ad04c;
                        }
                        lVar4 = lVar11 + (ulong)uVar18;
                        lVar11 = lVar11 + 1;
                      } while (uVar13 == (byte)pcVar10[lVar4]);
                      if (2 < _gnutls_log_level) {
                        uVar15 = 0x13f;
                        goto LAB_001ad150;
                      }
                    }
                  }
LAB_001ad170:
                  iVar7 = -0x18;
                  goto LAB_001ad04c;
                }
                if (_gnutls_log_level < 3) goto LAB_001ad04c;
                uVar15 = 0x116;
                goto LAB_001ace08;
              }
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_openssl.c",
                            "gnutls_x509_privkey_import_openssl",0x10c);
              }
              gnutls_cipher_deinit(local_48);
            }
            else {
              sVar9 = strlen(param_3);
              iVar7 = gnutls_utf8_password_normalize(param_3,sVar9 & 0xffffffff,&local_38,1);
              if (-1 < iVar7) {
                pcVar12 = local_38;
                goto LAB_001ace30;
              }
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_openssl.c","openssl_hash_password",0x32
                           );
              }
LAB_001acdf0:
              if (2 < _gnutls_log_level) {
                uVar15 = 0x106;
LAB_001ace08:
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_openssl.c",
                            "gnutls_x509_privkey_import_openssl",uVar15);
              }
            }
LAB_001ad04c:
            gnutls_memset(pcVar10,0,uVar16);
            (*(code *)gnutls_free)(pcVar10);
          }
          if (local_58 != 0) {
            gnutls_memset(local_58,0,local_50);
            (*(code *)gnutls_free)(local_58);
          }
          local_58 = 0;
          local_50 = 0;
        }
      }
      (*(code *)gnutls_free)(local_78);
      goto LAB_001acbdc;
    }
    if (_gnutls_log_level < 3) goto LAB_001acbdc;
    uVar15 = 0xe8;
  }
  else {
    iVar7 = -0x32;
    if (_gnutls_log_level < 3) goto LAB_001acbdc;
    uVar15 = 0xdd;
  }
LAB_001acbbc:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_openssl.c","gnutls_x509_privkey_import_openssl",
              uVar15);
LAB_001acbdc:
  (*(code *)gnutls_free)(local_68);
  return iVar7;
}

