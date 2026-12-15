// 功能：功能未能确认；可见对 gnutls_auth_get_type、gnutls_x509_crt_init 的调用。
// rea decompile_all
// name: FUN_0016ec78
// address: 0x16ec78
// body: available
// range: 0x16ec78-0x16f60f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0016ec78(long param_1,undefined8 param_2,undefined4 param_3,uint *param_4)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined8 uVar11;
  uint uVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  int iVar16;
  undefined8 *local_c0;
  undefined8 *local_b8;
  int local_b0;
  int local_ac;
  undefined8 local_a8;
  undefined1 auStack_a0 [8];
  int local_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [16];
  int local_80;
  undefined4 uStack_7c;
  
  *(undefined1 *)(param_1 + 0x80c) = 0;
  iVar5 = gnutls_auth_get_type();
  if (iVar5 == 1) {
    if ((*(int *)(param_1 + 0x1940) == 1) && (lVar13 = *(long *)(param_1 + 0x1938), lVar13 != 0)) {
      lVar7 = FUN_0014d620(param_1);
      if (lVar7 == 0) {
        iVar5 = -0x20;
        if (_gnutls_log_level < 3) {
          return -0x20;
        }
        uVar11 = 0x1d5;
      }
      else {
        if ((*(long *)(lVar13 + 0x48) == 0) || (uVar2 = *(uint *)(lVar13 + 0x50), uVar2 == 0)) {
          return -0x31;
        }
        if ((*(uint *)(lVar7 + 0x40) < uVar2) && (*(uint *)(lVar7 + 0x40) != 0)) {
          iVar5 = -0x65;
          if (_gnutls_log_level < 3) {
            return -0x65;
          }
          uVar11 = 0x1dd;
        }
        else {
          uVar12 = *(uint *)(param_1 + 0x858);
          uVar3 = *(uint *)(lVar7 + 0x3c);
          puVar8 = (undefined8 *)(*(code *)gnutls_calloc)((long)(int)uVar2,8);
          if (puVar8 != (undefined8 *)0x0) {
            lVar15 = 0;
            do {
              if ((int)uVar2 <= (int)lVar15) {
                uVar3 = uVar3 | uVar12;
                if ((uVar3 >> 9 & 1) == 0) {
                  uVar12 = 0;
                  iVar16 = 0;
                  puVar4 = puVar8;
                  goto LAB_0016ef4c;
                }
                uVar12 = 0;
                goto LAB_0016ef54;
              }
              iVar5 = gnutls_x509_crt_init(puVar8 + lVar15);
              if (iVar5 < 0) {
                if (2 < _gnutls_log_level) {
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-session.c",
                              "_gnutls_x509_cert_verify_peers",0x1f2);
                }
                for (lVar13 = 0; (int)lVar13 < (int)uVar2; lVar13 = lVar13 + 1) {
                  if (puVar8[lVar13] != 0) {
                    gnutls_x509_crt_deinit();
                  }
                }
                goto LAB_0016ee60;
              }
              puVar4 = puVar8 + lVar15;
              lVar1 = lVar15 * 0x10;
              lVar15 = lVar15 + 1;
              iVar5 = gnutls_x509_crt_import(*puVar4,*(long *)(lVar13 + 0x48) + lVar1,0);
            } while (-1 < iVar5);
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-session.c","_gnutls_x509_cert_verify_peers",
                          0x1fc);
            }
            for (lVar13 = 0; (int)lVar13 < (int)uVar2; lVar13 = lVar13 + 1) {
              if (puVar8[lVar13] != 0) {
                gnutls_x509_crt_deinit();
              }
            }
            goto LAB_0016ee60;
          }
          iVar5 = -0x19;
          if (_gnutls_log_level < 3) {
            return -0x19;
          }
          uVar11 = 0x1eb;
        }
      }
    }
    else {
      iVar5 = -0x32;
      if (_gnutls_log_level < 3) {
        return -0x32;
      }
      uVar11 = 0x1ce;
    }
  }
  else {
    iVar5 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar11 = 0x1ca;
  }
LAB_0016ecd4:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-session.c","_gnutls_x509_cert_verify_peers",uVar11);
  return iVar5;
LAB_0016ef4c:
  local_b8 = puVar4 + 1;
  if ((int)uVar2 <= iVar16) goto LAB_0016ef54;
  iVar5 = gnutls_ocsp_status_request_get2(param_1,iVar16,auStack_90);
  if (iVar5 < 0) {
    if ((*(uint *)(param_1 + 0xcb8) >> 1 & 1) != 0) {
      uVar11 = *puVar4;
      iVar5 = gnutls_x509_tlsfeatures_init(&local_80);
      if (iVar5 < 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-session.c",
                      "_gnutls_ocsp_verify_mandatory_stapling",0x188);
        }
      }
      else {
        iVar5 = gnutls_x509_crt_get_tlsfeatures(uVar11,CONCAT44(uStack_7c,local_80),0,0);
        if (iVar5 == 0) {
          iVar6 = 0;
          while (iVar5 = gnutls_x509_tlsfeatures_get(CONCAT44(uStack_7c,local_80),iVar6,&local_98),
                iVar5 != -0x38) {
            if (iVar5 < 0) {
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-session.c",
                            "_gnutls_ocsp_verify_mandatory_stapling",0x195);
              }
              goto LAB_0016f128;
            }
            if (local_98 == 5) {
              uVar12 = uVar12 | 0x80000;
              break;
            }
            iVar6 = iVar6 + 1;
          }
        }
        iVar5 = 0;
LAB_0016f128:
        gnutls_x509_tlsfeatures_deinit((void *)CONCAT44(uStack_7c,local_80));
        if (iVar5 == 0) goto LAB_0016f134;
      }
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-session.c","_gnutls_x509_cert_verify_peers",0x20c)
        ;
      }
      for (lVar13 = 0; (int)lVar13 < (int)uVar2; lVar13 = lVar13 + 1) {
        if (puVar8[lVar13] != 0) {
          gnutls_x509_crt_deinit();
        }
      }
      goto LAB_0016ee60;
    }
  }
  else {
    if (iVar16 + 1 < (int)uVar2) {
      uVar14 = (uVar2 - 1) - iVar16;
      local_c0 = local_b8;
    }
    else {
      uVar14 = 0;
      local_c0 = (undefined8 *)0x0;
    }
    uVar11 = *puVar4;
    uVar9 = *(undefined8 *)(lVar7 + 0x30);
    lVar13 = (*DAT_00282fd0)(0);
    iVar5 = gnutls_ocsp_resp_init(&local_a8);
    if (iVar5 < 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-session.c","check_ocsp_response",0xf9);
      }
      for (lVar13 = 0; (int)lVar13 < (int)uVar2; lVar13 = lVar13 + 1) {
        if (puVar8[lVar13] != 0) {
          gnutls_x509_crt_deinit();
        }
      }
      (*(code *)gnutls_free)(puVar8);
      if (_gnutls_log_level < 3) {
        return iVar5;
      }
      uVar11 = 0x225;
      goto LAB_0016ecd4;
    }
    iVar5 = gnutls_ocsp_resp_import(local_a8,auStack_90);
    if (iVar5 < 0) {
      uVar11 = gnutls_strerror();
      FUN_00143184(param_1,"There was an error parsing the OCSP response: %s.\n",uVar11);
      if (2 < _gnutls_log_level) {
        uVar11 = 0x100;
LAB_0016f254:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-session.c","check_ocsp_response",uVar11);
      }
LAB_0016f2cc:
      uVar12 = uVar12 | 0x100000;
    }
    else {
      iVar5 = gnutls_ocsp_resp_check_crt(local_a8,0,uVar11);
      if (iVar5 < 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-session.c","check_ocsp_response",0x108);
        }
        FUN_00143184(param_1,"Got OCSP response with an unrelated certificate.\n");
        goto LAB_0016f2cc;
      }
      iVar5 = gnutls_ocsp_resp_verify(local_a8,uVar9,&local_b0,uVar3);
      if (iVar5 < 0) {
        if (uVar14 != 0) {
LAB_0016f530:
          iVar5 = gnutls_ocsp_resp_verify_direct(local_a8,*local_c0,&local_b0,uVar3);
          if (iVar5 < 0) {
            if (uVar14 == 1) goto LAB_0016f37c;
          }
          else {
            if (local_b0 == 0) goto LAB_0016f300;
            if (uVar14 == 1) goto LAB_0016f5a8;
          }
          lVar15 = 1;
          do {
            iVar6 = gnutls_ocsp_resp_verify_direct(local_a8,local_c0[lVar15],&local_80,uVar3);
            if ((-1 < iVar6) && (local_80 == 0)) {
              local_b0 = 0;
              goto LAB_0016f5a0;
            }
            lVar15 = lVar15 + 1;
          } while ((uint)lVar15 < uVar14);
          if (-1 < iVar5) {
LAB_0016f5a0:
            if (local_b0 != 0) goto LAB_0016f5a8;
            goto LAB_0016f300;
          }
        }
LAB_0016f37c:
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-session.c","check_ocsp_response",0x128);
        }
        if (2 < _gnutls_log_level) {
          uVar11 = 0x129;
          goto LAB_0016f254;
        }
        goto LAB_0016f2cc;
      }
      if (local_b0 != 0) {
        if (uVar14 != 0) goto LAB_0016f530;
LAB_0016f5a8:
        if (1 < _gnutls_log_level) {
          uVar11 = FUN_001cbfa4(local_b0,&local_80);
          _gnutls_log(2,"OCSP rejection reason: %s\n",uVar11);
        }
        if (2 < _gnutls_log_level) {
          uVar11 = 0x136;
          goto LAB_0016f254;
        }
        goto LAB_0016f2cc;
      }
LAB_0016f300:
      iVar5 = gnutls_ocsp_resp_get_single
                        (local_a8,0,0,0,0,0,&local_ac,&local_98,&local_80,auStack_a0,0);
      if (iVar5 < 0) {
        uVar11 = gnutls_strerror();
        FUN_00143184(param_1,"There was an error parsing the OCSP response: %s.\n",uVar11);
        if (2 < _gnutls_log_level) {
          uVar11 = 0x143;
          goto LAB_0016f254;
        }
        goto LAB_0016f2cc;
      }
      if (local_ac == 1) {
        FUN_00143184(param_1,"The certificate was revoked via OCSP\n");
        uVar12 = uVar12 | 0x20;
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-session.c","check_ocsp_response",0x14e);
        }
      }
      else {
        if (CONCAT44(uStack_7c,local_80) == -1) {
          if (lVar13 - CONCAT44(uStack_94,local_98) < 0x13c681) {
LAB_0016f47c:
            *(undefined1 *)(param_1 + 0x80c) = 1;
            goto LAB_0016f2d0;
          }
          pcVar10 = "The OCSP response is old\n";
        }
        else {
          if (lVar13 <= CONCAT44(uStack_7c,local_80)) goto LAB_0016f47c;
          pcVar10 = "There is a newer OCSP response but was not provided by the server\n";
        }
        uVar12 = uVar12 | 0x1000;
        FUN_00143184(param_1,pcVar10);
      }
    }
LAB_0016f2d0:
    gnutls_ocsp_resp_deinit(local_a8);
  }
LAB_0016f134:
  iVar16 = iVar16 + 1;
  puVar4 = local_b8;
  goto LAB_0016ef4c;
LAB_0016ef54:
  iVar5 = gnutls_x509_trust_list_verify_crt2
                    (*(undefined8 *)(lVar7 + 0x30),puVar8,uVar2,param_2,param_3,uVar3,param_4,0);
  if (-1 < iVar5) {
    for (lVar13 = 0; (int)lVar13 < (int)uVar2; lVar13 = lVar13 + 1) {
      if (puVar8[lVar13] != 0) {
        gnutls_x509_crt_deinit();
      }
    }
    (*(code *)gnutls_free)(puVar8);
    *param_4 = *param_4 | uVar12;
    return 0;
  }
  if (2 < _gnutls_log_level) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-session.c","_gnutls_x509_cert_verify_peers",0x235);
  }
  for (lVar13 = 0; (int)lVar13 < (int)uVar2; lVar13 = lVar13 + 1) {
    if (puVar8[lVar13] != 0) {
      gnutls_x509_crt_deinit();
    }
  }
LAB_0016ee60:
  (*(code *)gnutls_free)(puVar8);
  return iVar5;
}

