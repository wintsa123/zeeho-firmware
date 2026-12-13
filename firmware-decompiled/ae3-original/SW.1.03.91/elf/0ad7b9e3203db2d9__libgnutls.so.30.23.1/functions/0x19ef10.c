// 功能：功能未能确认；可见对 asn1_number_of_elements、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_pkcs7_verify
// address: 0x19ef10
// body: available
// range: 0x19ef10-0x19f8d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_pkcs7_verify(long param_1,undefined8 param_2,int *param_3,uint param_4,int param_5,
                       undefined8 param_6,uint param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  int local_184;
  uint local_174;
  int local_170;
  int local_16c;
  long local_168;
  long local_160;
  long local_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined8 local_140;
  undefined4 local_138;
  undefined8 local_130 [2];
  char acStack_120 [128];
  undefined4 local_a0 [2];
  undefined1 auStack_98 [16];
  long local_88 [4];
  long local_68 [13];
  
  local_150 = 0;
  local_148 = 0;
  memset(local_a0,0,0xa0);
  if (param_1 == 0) {
    return -0x32;
  }
  iVar2 = asn1_number_of_elements(*(undefined8 *)(param_1 + 0x98),"signerInfos",&local_174);
  if ((iVar2 != 0) || (local_174 < param_5 + 1U)) {
    if (_gnutls_log_level < 3) {
      return -0x38;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","gnutls_pkcs7_verify",0x594);
    return -0x38;
  }
  iVar2 = gnutls_pkcs7_get_signature_info(param_1,param_5,local_a0);
  if (iVar2 < 0) {
    if (_gnutls_log_level < 3) goto LAB_0019f314;
    uVar5 = 0x59b;
  }
  else {
    snprintf(acStack_120,0x80,"signerInfos.?%u",param_5 + 1U);
    iVar2 = FUN_0019d078(param_1,acStack_120,param_6,local_a0[0],&local_150);
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) goto LAB_0019f314;
      uVar5 = 0x5a2;
    }
    else {
      local_168 = 0;
      local_160 = 0;
      if ((local_68[0] != 0) &&
         (iVar2 = gnutls_x509_trust_list_get_issuer_by_subject_key_id
                            (param_2,0,local_68,&local_160,0), iVar2 < 0)) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","find_signer",0x4ef);
        }
        local_160 = 0;
      }
      piVar1 = param_3;
      do {
        piVar4 = piVar1;
        if (piVar4 == param_3 + (ulong)param_4 * 6) {
          lVar7 = 0;
          goto LAB_0019f148;
        }
        piVar1 = piVar4 + 6;
      } while (*piVar4 != 2);
      lVar7 = *(long *)(piVar4 + 2);
LAB_0019f148:
      if (local_88[0] == 0) goto LAB_0019f34c;
      if (local_160 == 0) {
        iVar2 = gnutls_x509_trust_list_get_issuer_by_dn(param_2,local_88,&local_168,0);
        if (iVar2 < 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","find_signer",0x503);
          }
          local_160 = 0;
        }
        if (local_168 == 0) {
LAB_0019f34c:
          if (local_160 != 0) goto LAB_0019f7e4;
          local_160 = FUN_0019df18(param_1,0,lVar7,local_a0);
          if (local_160 == 0) {
            if (2 < _gnutls_log_level) {
              uVar5 = 0x51a;
              goto LAB_0019f1e8;
            }
            goto LAB_0019f22c;
          }
          iVar2 = gnutls_x509_trust_list_verify_crt2
                            (param_2,&local_160,1,param_3,param_4,param_7,&local_170,0);
          if ((iVar2 < 0) || (local_170 != 0)) {
            local_168 = local_160;
LAB_0019f3e0:
            lVar6 = local_168;
            local_158 = 0;
            local_140 = 0;
            local_138 = 0;
            iVar2 = gnutls_pkcs7_get_crt_count(param_1);
            if (iVar2 < 0) {
              if (2 < _gnutls_log_level) {
                uVar5 = 0x41c;
LAB_0019f514:
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","find_verified_issuer_of",uVar5);
              }
LAB_0019f4e8:
              local_168 = 0;
LAB_0019f4ec:
              if (local_168 == 0) goto LAB_0019f4b0;
              if ((lVar6 != 0) && (local_160 != lVar6)) {
                gnutls_x509_crt_deinit(lVar6);
              }
              goto LAB_0019f3e0;
            }
            for (local_184 = 0; local_184 != iVar2; local_184 = local_184 + 1) {
              iVar3 = gnutls_pkcs7_get_crt_raw2(param_1,local_184,&local_140);
              if (iVar3 < 0) {
                if (2 < _gnutls_log_level) {
                  uVar5 = 0x424;
LAB_0019f448:
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","find_verified_issuer_of",uVar5);
                }
LAB_0019f464:
                if (local_158 != 0) {
                  gnutls_x509_crt_deinit();
                  local_158 = 0;
                }
                goto LAB_0019f474;
              }
              iVar3 = gnutls_x509_crt_init(&local_158);
              if (iVar3 < 0) {
                if (2 < _gnutls_log_level) {
                  uVar5 = 0x42a;
                  goto LAB_0019f448;
                }
                goto LAB_0019f464;
              }
              iVar3 = gnutls_x509_crt_import(local_158,&local_140,0);
              if (iVar3 < 0) {
                if (2 < _gnutls_log_level) {
                  uVar5 = 0x430;
                  goto LAB_0019f448;
                }
                goto LAB_0019f464;
              }
              iVar3 = gnutls_x509_crt_check_issuer(lVar6,local_158);
              if (iVar3 == 0) {
                if (2 < _gnutls_log_level) {
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","find_verified_issuer_of",0x435);
                }
              }
              else {
                iVar3 = gnutls_x509_crt_verify(lVar6,&local_158,1,param_7 | 4,&local_16c);
                if (((-1 < iVar3) && (local_16c == 0)) &&
                   ((lVar7 == 0 || (iVar3 = FUN_001b0480(local_158,lVar7,0), iVar3 != 0)))) {
                  if (2 < _gnutls_log_level) {
                    if (local_158 == 0) goto LAB_0019f720;
                    iVar2 = gnutls_x509_crt_print(local_158,1,local_130);
                    if (-1 < iVar2) {
                      _gnutls_log(3,"%s: %s\n","issued by",local_130[0]);
                      (*(code *)gnutls_free)(local_130[0]);
                    }
                  }
                  break;
                }
                if (2 < _gnutls_log_level) {
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","find_verified_issuer_of",0x43c);
                }
                if (((2 < _gnutls_log_level) && (local_158 != 0)) &&
                   (iVar3 = gnutls_x509_crt_print(local_158,1,local_130), -1 < iVar3)) {
                  _gnutls_log(3,"%s: %s\n","failed verification with",local_130[0]);
                  (*(code *)gnutls_free)(local_130[0]);
                }
              }
              gnutls_x509_crt_deinit(local_158);
              local_158 = 0;
              (*(code *)gnutls_free)(local_140);
              local_140 = 0;
            }
            if (local_158 == 0) {
LAB_0019f720:
              if (2 < _gnutls_log_level) {
                uVar5 = 0x44d;
                goto LAB_0019f514;
              }
              goto LAB_0019f4e8;
            }
LAB_0019f474:
            (*(code *)gnutls_free)(local_140);
            local_168 = local_158;
            if (local_158 == 0) goto LAB_0019f4b0;
            iVar2 = gnutls_x509_crt_check_issuer(local_158);
            if (iVar2 == 0) goto LAB_0019f4ec;
            if (lVar6 != 0) {
              gnutls_x509_crt_deinit(lVar6);
            }
            lVar6 = local_168;
LAB_0019f4b0:
            local_168 = lVar6;
            if (lVar6 == 0) {
              if (2 < _gnutls_log_level) {
                uVar5 = 0x538;
                goto LAB_0019f1e8;
              }
            }
            else {
              iVar2 = gnutls_x509_trust_list_verify_crt2
                                (param_2,&local_168,1,param_3,param_4,param_7,&local_170,0);
              if ((-1 < iVar2) && (local_170 == 0)) goto LAB_0019f88c;
              if ((2 < _gnutls_log_level) &&
                 (iVar2 = gnutls_certificate_verification_status_print(local_170,1,local_130,0),
                 -1 < iVar2)) {
                _gnutls_log(3,"%s: %s\n","signer\'s chain failed trust list verification",
                            local_130[0]);
                (*(code *)gnutls_free)(local_130[0]);
              }
              if (2 < _gnutls_log_level) {
                uVar5 = 0x540;
                goto LAB_0019f1e8;
              }
            }
            goto LAB_0019f20c;
          }
          goto LAB_0019f88c;
        }
        local_160 = FUN_0019df18(param_1,local_168,lVar7,local_a0);
        if (local_160 != 0) {
          gnutls_x509_crt_deinit(local_168);
          local_168 = 0;
          goto LAB_0019f34c;
        }
        if (2 < _gnutls_log_level) {
          uVar5 = 0x50c;
          goto LAB_0019f1e8;
        }
      }
      else {
LAB_0019f7e4:
        iVar2 = gnutls_x509_trust_list_verify_crt2
                          (param_2,&local_160,1,param_3,param_4,param_7,&local_170,0);
        if ((iVar2 < 0) || (local_170 != 0)) {
          if ((2 < _gnutls_log_level) &&
             (iVar2 = gnutls_certificate_verification_status_print(local_170,1,local_130,0),
             -1 < iVar2)) {
            _gnutls_log(3,"%s: %s\n","signer failed trust list verification",local_130[0]);
            (*(code *)gnutls_free)(local_130[0]);
          }
          if (2 < _gnutls_log_level) {
            uVar5 = 0x54a;
            goto LAB_0019f1e8;
          }
        }
        else {
LAB_0019f88c:
          if ((local_160 != 0) || (_gnutls_log_level < 3)) goto LAB_0019f22c;
          uVar5 = 0x550;
LAB_0019f1e8:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","find_signer",uVar5);
        }
LAB_0019f20c:
        if (local_160 != 0) {
          if (local_160 == local_168) {
            local_168 = 0;
          }
          gnutls_x509_crt_deinit();
          local_160 = 0;
        }
      }
LAB_0019f22c:
      if (local_168 != 0) {
        gnutls_x509_crt_deinit();
        local_168 = 0;
      }
      (*(code *)gnutls_free)(0);
      lVar7 = local_160;
      if (local_160 != 0) {
        iVar2 = FUN_001b6e44(local_160,local_a0[0],param_3,param_4,&local_150,auStack_98,param_7);
        if (iVar2 < 0) {
          if ((2 < _gnutls_log_level) &&
             (iVar3 = gnutls_x509_crt_print(lVar7,1,local_130), -1 < iVar3)) {
            _gnutls_log(3,"%s: %s\n","failed struct verification with",local_130[0]);
            (*(code *)gnutls_free)(local_130[0]);
          }
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","gnutls_pkcs7_verify",0x5ad);
          }
        }
        gnutls_x509_crt_deinit(lVar7);
        goto LAB_0019f314;
      }
      iVar2 = -0x59;
      if (_gnutls_log_level < 3) goto LAB_0019f314;
      uVar5 = 0x5b1;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","gnutls_pkcs7_verify",uVar5);
LAB_0019f314:
  (*(code *)gnutls_free)(0);
  (*(code *)gnutls_free)(local_150);
  gnutls_pkcs7_signature_info_deinit(local_a0);
  return iVar2;
}

