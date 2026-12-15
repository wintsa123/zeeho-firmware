// 功能：功能未能确认；可见对 EVP_MD_CTX_md、EVP_CIPHER_CTX_cipher 的调用。
// rea decompile_all
// name: FUN_00122994
// address: 0x122994
// body: available
// range: 0x122994-0x123433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00122994(SSL *param_1,int param_2,uchar *param_3,long param_4,BIO *param_5,int param_6,
                  ulong *param_7)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  EVP_MD *pEVar8;
  EVP_CIPHER *cipher;
  ulong uVar9;
  ulong uVar10;
  SRTP_PROTECTION_PROFILE *pSVar11;
  long lVar12;
  undefined1 *puVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  uchar *puVar17;
  int *piVar18;
  ulong *puVar19;
  undefined1 *puVar20;
  BIO *pBVar21;
  BIO *pBVar22;
  ssl2_state_st **ppsVar23;
  BIO *pBVar24;
  int local_1040;
  ulong local_1020;
  long local_1018;
  ulong local_1010;
  undefined1 local_1008;
  undefined7 uStack_1007;
  undefined1 auStack_1000 [1536];
  int local_a00 [2];
  ulong local_9f8 [319];
  
  puVar17 = (uchar *)0x0;
  local_1020 = 0;
  for (pBVar22 = (BIO *)0x0; pBVar22 != param_5; pBVar22 = (BIO *)((long)&pBVar22->method + 1)) {
    puVar17 = puVar17 + *(long *)(param_4 + (long)pBVar22 * 8);
  }
  iVar2 = FUN_00122384(&param_1[3].method);
  if (iVar2 == 0) {
    if (*(int *)(*(long *)&param_1->hit + 0xfc) != 0) {
      uVar3 = (*param_1->method->ssl_dispatch_alert)(param_1);
      if ((int)uVar3 < 1) {
        return (ulong)uVar3;
      }
    }
    if ((pBVar22 <= param_1[3].bbio) || (iVar2 = FUN_00124128(param_1,pBVar22,0), iVar2 != 0)) {
      if (puVar17 == (uchar *)0x0 && param_6 == 0) {
        return 0;
      }
      if (((param_1[1].tls_session_ticket_ext_cb_arg == (void *)0x0) || (param_1[1].mode == 0)) ||
         (pEVar8 = EVP_MD_CTX_md(*(EVP_MD_CTX **)&param_1[1].max_send_fragment),
         pEVar8 == (EVP_MD *)0x0)) {
        iVar2 = 0;
        bVar1 = param_1[1].mode == 0;
LAB_00122abc:
        if (bVar1 || param_6 != 0) {
          if (param_6 == 0) goto LAB_00122ba8;
          uVar16._0_4_ = param_1[3].init_num;
          uVar16._4_4_ = param_1[3].init_off;
          puVar17 = (uchar *)(-(long)param_1[3].init_buf - 10U & 7);
          param_1[3].packet = puVar17;
          iVar4 = FUN_00120970(auStack_1000,param_1[3].init_buf,uVar16,0);
          if ((iVar4 == 0) || (iVar4 = FUN_00120868(auStack_1000,puVar17,0), iVar4 == 0)) {
            uVar16 = 0x2fa;
            goto LAB_00122b50;
          }
LAB_00122c60:
          pBVar21 = (BIO *)0x1;
        }
        else {
          if (*(int *)(*(long *)&param_1->hit + 0xdc) == 0) {
            if ((*(int *)(*(long *)&param_1->hit + 0xd8) == 0) || (param_2 != 0x17)) {
LAB_00122b9c:
              *(undefined4 *)(*(long *)&param_1->hit + 0xdc) = 1;
              goto LAB_00122ba8;
            }
            local_a00[0] = 0;
            local_a00[1] = 0;
            iVar4 = FUN_00122994(param_1,0x17,param_3,local_a00,1,1,&local_1020);
            if (0 < iVar4) {
              if (0x55 < local_1020) {
                uVar16 = 0x2e2;
                goto LAB_00122b50;
              }
              goto LAB_00122b9c;
            }
            goto LAB_00122b6c;
          }
LAB_00122ba8:
          ppsVar23 = (ssl2_state_st **)&param_1[3].init_buf;
          if (local_1020 != 0) {
            uVar15._0_4_ = param_1[3].init_num;
            uVar15._4_4_ = param_1[3].init_off;
            iVar4 = FUN_00120970(auStack_1000,param_1[3].init_buf,uVar15,0);
            if ((iVar4 == 0) ||
               (iVar4 = FUN_00120868(auStack_1000,param_1[3].packet + local_1020,0), iVar4 == 0)) {
              uVar16 = 0x306;
              goto LAB_00122b50;
            }
            goto LAB_00122c60;
          }
          for (pBVar21 = (BIO *)0x0; pBVar21 != pBVar22;
              pBVar21 = (BIO *)((long)&pBVar21->method + 1)) {
            puVar17 = (uchar *)(-(long)*ppsVar23 - 5U & 7);
            ppsVar23[3] = (ssl2_state_st *)puVar17;
            iVar4 = FUN_00120970(auStack_1000 + (long)pBVar21 * 0x30,*ppsVar23,
                                 (dtls1_state_st *)ppsVar23[2],0);
            if (iVar4 == 0) {
LAB_00122bfc:
              uVar16 = 0x318;
              goto LAB_00122c00;
            }
            ppsVar23 = ppsVar23 + 5;
            iVar4 = FUN_00120868(auStack_1000 + (long)pBVar21 * 0x30,puVar17,0);
            if (iVar4 == 0) goto LAB_00122bfc;
          }
        }
        if ((EVP_CIPHER_CTX *)param_1[1].mode == (EVP_CIPHER_CTX *)0x0) {
LAB_00122c6c:
          iVar4 = 0;
        }
        else {
          uVar3 = *(uint *)(param_1->method->get_timeout + 0x60);
          if (((uVar3 & 1) == 0) ||
             (((((uVar3 >> 3 & 1) == 0 && (iVar4 = param_1->method->version, 0x303 < iVar4)) &&
               (iVar4 != 0x10000)) ||
              ((*(int *)((long)&param_1->s3 + 4) - 1U < 4 ||
               ((int)param_1[1].tlsext_ellipticcurvelist_length == 1)))))) goto LAB_00122c6c;
          cipher = EVP_CIPHER_CTX_cipher((EVP_CIPHER_CTX *)param_1[1].mode);
          uVar7 = EVP_CIPHER_flags(cipher);
          uVar3 = (uint)uVar7 & 0xf0007;
          if (uVar3 == 2) {
            iVar4 = EVP_CIPHER_CTX_iv_length((EVP_CIPHER_CTX *)param_1[1].mode);
            if (iVar4 < 2) goto LAB_00122c6c;
          }
          else {
            if (1 < uVar3 - 6) goto LAB_00122c6c;
            iVar4 = 8;
          }
        }
        memset(local_a00,0,0xa00);
        puVar17 = (uchar *)0x0;
        piVar18 = local_a00;
        for (pBVar24 = (BIO *)0x0; pBVar22 != pBVar24; pBVar24 = (BIO *)((long)&pBVar24->method + 1)
            ) {
          iVar6 = param_1->version;
          if (iVar6 == 0x304) {
            iVar6 = 0x303;
          }
          puVar20 = auStack_1000 + (long)pBVar24 * 0x30;
          local_1010 = 0;
          local_1040 = param_2;
          if ((((((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) == 0) &&
                (iVar5 = param_1->method->version, 0x303 < iVar5)) && (iVar5 != 0x10000)) ||
              ((*(int *)((long)&param_1->s3 + 4) - 1U < 4 ||
               ((int)param_1[1].tlsext_ellipticcurvelist_length == 1)))) &&
             ((param_1[1].mode != 0 &&
              ((*(int *)((long)&param_1->s2 + 4) != 2 || (param_2 != 0x15)))))) {
            local_1040 = 0x17;
          }
          piVar18[1] = local_1040;
          iVar5 = SSL_get_state(param_1);
          if ((((iVar5 == 0xc) && (*(int *)&param_1[2].tlsext_ocsp_ids == 0)) &&
              (iVar5 = SSL_version(param_1), iVar5 >> 8 == 3)) &&
             ((iVar5 = SSL_version(param_1), 0x301 < iVar5 &&
              ((int)param_1[1].tlsext_ellipticcurvelist_length == 0)))) {
            iVar6 = 0x301;
          }
          *piVar18 = iVar6;
          lVar12 = *(long *)(param_4 + (long)pBVar24 * 8);
          if (*(long *)&param_1[1].references != 0) {
            lVar12 = lVar12 + 0x400;
          }
          iVar5 = FUN_00120b44(puVar20,local_1040,1);
          if ((((iVar5 == 0) || (iVar6 = FUN_00120b44(puVar20,iVar6,2), iVar6 == 0)) ||
              ((iVar6 = FUN_00120a08(puVar20,2), iVar6 == 0 ||
               ((iVar4 != 0 && (iVar6 = FUN_00120868(puVar20,(long)iVar4,0), iVar6 == 0)))))) ||
             ((lVar12 != 0 && (iVar6 = FUN_001207bc(puVar20,lVar12,&local_1010), iVar6 == 0)))) {
            uVar16 = 0x362;
            goto LAB_00122c00;
          }
          *(ulong *)(piVar18 + 8) = local_1010;
          lVar14 = *(long *)(param_4 + (long)pBVar24 * 8);
          *(long *)(piVar18 + 2) = lVar14;
          lVar12 = *(long *)&param_1[1].references;
          *(uchar **)(piVar18 + 10) = param_3 + (long)puVar17;
          puVar17 = puVar17 + lVar14;
          if (lVar12 == 0) {
            iVar6 = FUN_00120c04(puVar20);
            if (iVar6 == 0) {
              uVar16 = 0x37c;
              goto LAB_00122c00;
            }
            *(undefined8 *)(piVar18 + 10) = *(undefined8 *)(piVar18 + 8);
          }
          else {
            iVar6 = FUN_00124590(param_1,piVar18);
            if ((iVar6 == 0) ||
               (iVar6 = FUN_00120868(puVar20,*(undefined8 *)(piVar18 + 2),0), iVar6 == 0)) {
              uVar16 = 0x376;
              uVar15 = 0x8d;
              goto LAB_00122f9c;
            }
          }
          if ((((((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) == 0) &&
                (iVar6 = param_1->method->version, 0x303 < iVar6)) && (iVar6 != 0x10000)) ||
              ((*(int *)((long)&param_1->s3 + 4) - 1U < 4 ||
               ((int)param_1[1].tlsext_ellipticcurvelist_length == 1)))) &&
             ((param_1[1].mode != 0 &&
              ((*(int *)((long)&param_1->s2 + 4) != 2 || (param_2 != 0x15)))))) {
            iVar6 = FUN_00120b44(puVar20,param_2,1);
            if (iVar6 == 0) {
              uVar16 = 0x38a;
              goto LAB_00122c00;
            }
            *(long *)(piVar18 + 2) = *(long *)(piVar18 + 2) + 1;
            uVar9 = FUN_00136410(param_1);
            uVar7 = *(ulong *)(piVar18 + 2);
            if (uVar7 < (uVar9 & 0xffffffff)) {
              if (*(code **)&param_1[8].next_proto_negotiated_len == (code *)0x0) {
                pSVar11 = param_1[8].srtp_profile;
                if (pSVar11 != (SRTP_PROTECTION_PROFILE *)0x0) {
                  puVar13 = (undefined1 *)((long)&pSVar11[-1].id + 7);
                  if (((ulong)pSVar11 & (ulong)puVar13) == 0) {
                    uVar10 = uVar7 & (ulong)puVar13;
                  }
                  else {
                    uVar10 = 0;
                    if (pSVar11 != (SRTP_PROTECTION_PROFILE *)0x0) {
                      uVar10 = uVar7 / (ulong)pSVar11;
                    }
                    uVar10 = uVar7 - uVar10 * (long)pSVar11;
                  }
                  if (uVar10 != 0) {
                    uVar10 = (long)pSVar11 - uVar10;
                    goto LAB_001230bc;
                  }
                }
              }
              else {
                uVar10 = (**(code **)&param_1[8].next_proto_negotiated_len)
                                   (param_1,param_2,uVar7,param_1[8].srtp_profiles);
LAB_001230bc:
                if (uVar10 != 0) {
                  uVar7 = (uVar9 & 0xffffffff) - uVar7;
                  if (uVar10 < uVar7) {
                    uVar7 = uVar10;
                  }
                  iVar6 = FUN_00120bb4(puVar20,0,uVar7);
                  if (iVar6 == 0) {
                    uVar16 = 0x3ac;
                    goto LAB_00122c00;
                  }
                  *(ulong *)(piVar18 + 2) = *(long *)(piVar18 + 2) + uVar7;
                }
              }
            }
          }
          if (((((uint)**(undefined8 **)&param_1->hit >> 10 & 1) == 0) && (iVar2 != 0)) &&
             ((iVar6 = FUN_00120868(puVar20,(long)iVar2,&local_1008), iVar6 == 0 ||
              (iVar6 = (**(code **)(param_1->method->get_timeout + 8))
                                 (param_1,piVar18,CONCAT71(uStack_1007,local_1008),1), iVar6 == 0)))
             ) {
            uVar16 = 0x3c0;
            goto LAB_00122c00;
          }
          iVar6 = FUN_001207bc(puVar20,0x10,0);
          if (iVar6 == 0) {
LAB_00123188:
            uVar16 = 0x3d2;
            goto LAB_00122c00;
          }
          iVar6 = FUN_00120774(puVar20,&local_1018);
          if (iVar6 == 0) goto LAB_00123188;
          lVar12 = FUN_001207a0(puVar20);
          *(long *)(piVar18 + 2) = local_1018;
          *(long *)(piVar18 + 8) = lVar12 - local_1018;
          *(long *)(piVar18 + 10) = lVar12 - local_1018;
          piVar18 = piVar18 + 0x14;
        }
        if (*(int *)((long)&param_1->s2 + 4) == 2) {
          iVar4 = FUN_00126938(param_1,local_a00,pBVar22,1);
          if (0 < iVar4) goto LAB_00123404;
          iVar2 = FUN_00143e0c(param_1);
          if (iVar2 == 0) {
            uVar16 = 0x3e6;
            goto LAB_00122c00;
          }
        }
        else {
          iVar4 = (**(code **)param_1->method->get_timeout)(param_1,local_a00,pBVar22,1);
          if (0 < iVar4) {
LAB_00123404:
            puVar19 = local_9f8;
            for (pBVar24 = (BIO *)0x0; pBVar22 != pBVar24;
                pBVar24 = (BIO *)((long)&pBVar24->method + 1)) {
              puVar20 = auStack_1000 + (long)pBVar24 * 0x30;
              iVar4 = FUN_00120774(puVar20,&local_1010);
              if (((iVar4 == 0) || (uVar7 = *puVar19, uVar7 < local_1010)) ||
                 ((local_1010 < uVar7 &&
                  (iVar4 = FUN_00120868(puVar20,uVar7 - local_1010,0), iVar4 == 0)))) {
                uVar16 = 0x402;
                goto LAB_00122c00;
              }
              if ((((uint)**(undefined8 **)&param_1->hit >> 10 & 1) != 0) && (iVar2 != 0)) {
                iVar4 = FUN_00120868(puVar20,(long)iVar2,&local_1008);
                if ((iVar4 == 0) ||
                   (iVar4 = (**(code **)(param_1->method->get_timeout + 8))
                                      (param_1,puVar19 + -1,CONCAT71(uStack_1007,local_1008),1),
                   iVar4 == 0)) {
                  uVar16 = 0x40b;
                  goto LAB_00122c00;
                }
                *puVar19 = *puVar19 + (long)iVar2;
              }
              iVar4 = FUN_00120774(puVar20,&local_1018);
              if ((iVar4 == 0) || (iVar4 = FUN_00120668(puVar20), iVar4 == 0)) {
                uVar16 = 0x414;
                goto LAB_00122c00;
              }
              if (param_1->cipher_list != (stack_st_SSL_CIPHER *)0x0) {
                lVar12 = FUN_001207a0(puVar20);
                (*(code *)param_1->cipher_list)
                          (1,0,0x100,(lVar12 - local_1018) + -5,5,param_1,param_1->cipher_list_by_id
                          );
                if ((((((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) == 0) &&
                      (iVar4 = param_1->method->version, 0x303 < iVar4)) && (iVar4 != 0x10000)) ||
                    ((*(int *)((long)&param_1->s3 + 4) - 1U < 4 ||
                     ((int)param_1[1].tlsext_ellipticcurvelist_length == 1)))) &&
                   (param_1[1].mode != 0)) {
                  local_1008 = (undefined1)param_2;
                  (*(code *)param_1->cipher_list)
                            (1,param_1->version,0x101,&local_1008,1,param_1,
                             param_1->cipher_list_by_id);
                }
              }
              iVar4 = FUN_00120688(puVar20);
              if (iVar4 == 0) {
                uVar16 = 0x429;
                goto LAB_00122c00;
              }
              *(int *)((long)puVar19 + -4) = param_2;
              uVar7 = *puVar19 + 5;
              *puVar19 = uVar7;
              if (param_6 != 0) {
                if (pBVar24 == (BIO *)0x0) {
                  *param_7 = uVar7;
                  return 1;
                }
                uVar16 = 0x43d;
                goto LAB_00122c00;
              }
              *(ulong *)(param_1[3].sid_ctx + (long)pBVar24 * 0x28 + -0x9c) = local_1020 + uVar7;
              puVar19 = puVar19 + 10;
            }
            param_1[8].tlsext_ocsp_resp = puVar17;
            param_1[8].tlsext_ocsp_resplen = param_2;
            param_1[8].tlsext_ecpointformatlist_length = (size_t)puVar17;
            param_1[8].tlsext_ecpointformatlist = param_3;
            goto LAB_001229f8;
          }
          iVar2 = FUN_00143e0c(param_1);
          if (iVar2 == 0) {
            uVar16 = 0x3ee;
LAB_00122c00:
            uVar15 = 0x44;
LAB_00122f9c:
            FUN_0014345c(param_1,0x50,0x68,uVar15,"ssl/record/rec_layer_s3.c",uVar16);
          }
        }
      }
      else {
        pEVar8 = EVP_MD_CTX_md(*(EVP_MD_CTX **)&param_1[1].max_send_fragment);
        iVar2 = EVP_MD_size(pEVar8);
        if (-1 < iVar2) {
          bVar1 = false;
          goto LAB_00122abc;
        }
        uVar16 = 0x2c0;
LAB_00122b50:
        FUN_0014345c(param_1,0x50,0x68,0x44,"ssl/record/rec_layer_s3.c",uVar16);
LAB_00122b6c:
        pBVar21 = (BIO *)0x0;
      }
      for (pBVar22 = (BIO *)0x0; pBVar21 != pBVar22; pBVar22 = (BIO *)((long)&pBVar22->method + 1))
      {
        FUN_00120cf4(auStack_1000 + (long)pBVar22 * 0x30);
      }
    }
    uVar7 = 0xffffffff;
  }
  else {
LAB_001229f8:
    uVar7 = FUN_00122810(param_1,param_2,param_3,puVar17,param_7);
  }
  return uVar7;
}

