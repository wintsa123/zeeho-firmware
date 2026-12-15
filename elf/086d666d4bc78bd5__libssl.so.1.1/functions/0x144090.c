// 功能：功能未能确认；可见对 SSL_SESSION_is_resumable、memcpy 的调用。
// rea decompile_all
// name: FUN_00144090
// address: 0x144090
// body: available
// range: 0x144090-0x144667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

bool FUN_00144090(SSL *param_1,uchar *param_2)

{
  bool bVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  stack_st_SSL_CIPHER *psVar9;
  SSL_CIPHER *cipher;
  X509_VERIFY_PARAM *pXVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 *puVar13;
  size_t __n;
  ulong uVar14;
  uchar *buf;
  ulong uVar15;
  int iVar16;
  long local_8;
  
  puVar13 = param_1[1].tls_session_ticket_ext_cb_arg;
  iVar4 = FUN_001206e8(param_2,0x4000);
  if (iVar4 == 0) {
    uVar12 = 0x45e;
  }
  else {
    iVar4 = FUN_0014c7cc(param_1);
    if (iVar4 != 0) {
      uVar12 = 0x466;
LAB_00144104:
      uVar11 = 0x1e7;
LAB_00144338:
      FUN_0014345c(param_1,0x50,uVar11,iVar4,"ssl/statem/statem_clnt.c",uVar12);
      return false;
    }
    if ((((puVar13 == (undefined4 *)0x0) || (iVar4 = FUN_0014bc3c(param_1,*puVar13,0), iVar4 == 0))
        || (iVar4 = SSL_SESSION_is_resumable(puVar13), iVar4 == 0)) &&
       (((int)param_1[1].tlsext_ellipticcurvelist_length == 0 &&
        (iVar4 = FUN_00138d94(param_1,0), iVar4 == 0)))) {
      return false;
    }
    lVar2 = *(long *)&param_1->hit + 0xb8;
    if ((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) == 0) {
      if ((int)param_1[1].tlsext_ellipticcurvelist_length == 0) goto LAB_001441a4;
    }
    else {
      lVar7 = 0;
      do {
        if (*(char *)(lVar2 + lVar7) != '\0') goto LAB_00144170;
        lVar7 = lVar7 + 1;
      } while (lVar7 != 0x20);
LAB_001441a4:
      iVar4 = FUN_001293a0(param_1,0,lVar2,0x20,0);
      if (iVar4 < 1) {
        uVar12 = 0x48b;
        goto LAB_001440d0;
      }
    }
LAB_00144170:
    iVar4 = FUN_00120b44(param_2,*(undefined4 *)&param_1[2].field_0x94,2);
    if ((iVar4 == 0) ||
       (iVar4 = FUN_00120c04(param_2,*(long *)&param_1->hit + 0xb8,0x20), iVar4 == 0)) {
      uVar12 = 0x4b3;
    }
    else {
      piVar8 = param_1[1].tls_session_ticket_ext_cb_arg;
      buf = (uchar *)(piVar8 + 0x56);
      if ((param_1->new_session == 0) && (*piVar8 != 0x304)) {
        __n = *(size_t *)(piVar8 + 0x54);
        if (param_1->version == 0x304) {
          param_1[1].tlsext_hb_seq = (int)__n;
          param_1[1].renegotiate = (int)(__n >> 0x20);
          memcpy(&param_1[1].next_proto_negotiated_len,buf,__n);
        }
      }
      else if ((param_1->version == 0x304) && ((*(uint *)&param_1[2].field_0x74 >> 0x14 & 1) != 0))
      {
        __n = 0x20;
        param_1[1].tlsext_hb_seq = 0x20;
        param_1[1].renegotiate = 0;
        buf = &param_1[1].next_proto_negotiated_len;
        if (((int)param_1[1].tlsext_ellipticcurvelist_length == 0) &&
           (iVar4 = RAND_bytes(buf,0x20), iVar4 < 1)) {
          uVar12 = 0x4c3;
          goto LAB_001440d0;
        }
      }
      else {
        __n = 0;
      }
      iVar4 = FUN_00120a08(param_2,1);
      if ((iVar4 != 0) &&
         (((__n == 0 || (iVar4 = FUN_00120c04(param_2,buf,__n), iVar4 != 0)) &&
          (iVar4 = FUN_00120668(param_2), iVar4 != 0)))) {
        if ((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) != 0) {
          pXVar10 = param_1->param;
          uVar14._0_4_ = pXVar10[4].purpose;
          uVar14._4_4_ = pXVar10[4].trust;
          if ((0x100 < uVar14) || (iVar4 = FUN_00120c54(param_2,pXVar10,uVar14,1), iVar4 == 0)) {
            uVar12 = 0x4e0;
            goto LAB_001440d0;
          }
        }
        iVar4 = FUN_00120a08(param_2,2);
        if (iVar4 != 0) {
          psVar9 = SSL_get_ciphers(param_1);
          iVar4 = *(int *)&param_1[2].tlsext_ocsp_ids;
          iVar5 = FUN_00154e28(param_1);
          if (iVar5 == 0) {
            uVar12 = 0xe97;
            iVar4 = 0xbf;
          }
          else {
            if (psVar9 == (stack_st_SSL_CIPHER *)0x0) {
              uVar12 = 0xe9d;
              uVar11 = 0x1a9;
              goto LAB_00144360;
            }
            uVar14 = 0xfffc;
            if (iVar4 != 0) {
              uVar14 = 0xfffe;
            }
            if ((*(uint *)&param_1[2].s2 >> 7 & 1) != 0) {
              uVar14 = uVar14 - 2;
            }
            iVar5 = 0;
            bVar1 = false;
            uVar15 = 0;
            while ((iVar6 = OPENSSL_sk_num(psVar9), iVar5 < iVar6 && (uVar15 < uVar14))) {
              cipher = (SSL_CIPHER *)OPENSSL_sk_value(psVar9,iVar5);
              iVar6 = FUN_001544b8(param_1,cipher,0x10001,0);
              if (iVar6 == 0) {
                iVar6 = (*param_1->method->put_cipher_by_char)(cipher,param_2);
                if (iVar6 == 0) {
                  uVar12 = 0xec0;
                  goto LAB_0014446c;
                }
                if (!bVar1) {
                  iVar6 = *(int *)(*(long *)&param_1->hit + 0x340);
                  if ((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) == 0) {
                    if (iVar6 <= (int)cipher->algorithm_mac) {
                      bVar1 = *(int *)((long)&cipher->algorithm_enc + 4) <= iVar6;
                    }
                  }
                  else {
                    iVar16 = (int)cipher->algorithm_ssl;
                    if (iVar16 == 0x100) {
                      if (iVar6 != 0x100) {
                        iVar16 = 0xff00;
                        goto LAB_001444ac;
                      }
                      iVar6 = 0xff00;
                    }
                    else {
                      if (iVar6 == 0x100) {
                        iVar6 = 0xff00;
                      }
LAB_001444ac:
                      if (iVar6 < iVar16) goto LAB_001444c8;
                    }
                    iVar16 = *(int *)((long)&cipher->algorithm_mac + 4);
                    if (iVar16 == 0x100) {
                      iVar16 = 0xff00;
                    }
                    bVar1 = iVar6 <= iVar16;
                  }
                }
LAB_001444c8:
                uVar15 = uVar15 + local_8;
              }
              iVar5 = iVar5 + 1;
            }
            bVar3 = (bool)(bVar1 ^ 1);
            if (uVar15 == 0) {
              bVar3 = true;
            }
            if (bVar3) {
              FUN_0014345c(param_1,0x50,0x1a9,0xb5,"ssl/statem/statem_clnt.c",0xed6);
              if (!bVar1) {
                ERR_add_error_data(1,"No ciphers enabled for max supported SSL/TLS version");
                return false;
              }
              return false;
            }
            if ((iVar4 == 0) &&
               (iVar4 = (*param_1->method->put_cipher_by_char)((SSL_CIPHER *)&DAT_0017d430,param_2),
               iVar4 == 0)) {
              uVar12 = 0xee6;
            }
            else {
              if (((*(uint *)&param_1[2].s2 >> 7 & 1) == 0) ||
                 (iVar4 = (*param_1->method->put_cipher_by_char)
                                    ((SSL_CIPHER *)&DAT_0017d480,param_2), iVar4 != 0)) {
                iVar4 = FUN_00120668(param_2);
                if (iVar4 == 0) {
                  uVar12 = 0x4f2;
                }
                else {
                  iVar4 = FUN_00120a08(param_2,1);
                  if (iVar4 != 0) {
                    iVar4 = FUN_0014bc18(param_1);
                    if (((iVar4 != 0) &&
                        (*(long *)(*(long *)&param_1[2].quiet_shutdown + 0x108) != 0)) &&
                       (((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) != 0 ||
                        (*(int *)(*(long *)&param_1->hit + 0x340) < 0x304)))) {
                      iVar5 = OPENSSL_sk_num();
                      for (iVar4 = 0; iVar4 < iVar5; iVar4 = iVar4 + 1) {
                        puVar13 = (undefined4 *)
                                  OPENSSL_sk_value(*(undefined8 *)
                                                    (*(long *)&param_1[2].quiet_shutdown + 0x108),
                                                   iVar4);
                        iVar6 = FUN_00120b44(param_2,*puVar13,1);
                        if (iVar6 == 0) {
                          uVar12 = 0x506;
                          goto LAB_001442f4;
                        }
                      }
                    }
                    iVar4 = FUN_00120b44(param_2,0,1);
                    if ((iVar4 != 0) && (iVar4 = FUN_00120668(param_2), iVar4 != 0)) {
                      iVar4 = FUN_0013c290(param_1,param_2,0x80,0,0);
                      return iVar4 != 0;
                    }
                    uVar12 = 0x50f;
                    goto LAB_001440d0;
                  }
                  uVar12 = 0x4f9;
                }
                goto LAB_001442f4;
              }
              uVar12 = 0xef0;
            }
LAB_0014446c:
            iVar4 = 0x44;
          }
          uVar11 = 0x1a9;
          goto LAB_00144338;
        }
        uVar12 = 0x4e8;
LAB_001442f4:
        iVar4 = 0x44;
        goto LAB_00144104;
      }
      uVar12 = 0x4d6;
    }
  }
LAB_001440d0:
  uVar11 = 0x1e7;
LAB_00144360:
  FUN_0014345c(param_1,0x50,uVar11,0x44,"ssl/statem/statem_clnt.c",uVar12);
  return false;
}

