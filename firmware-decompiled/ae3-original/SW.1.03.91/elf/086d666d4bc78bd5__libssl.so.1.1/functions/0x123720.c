// 功能：功能未能确认；可见对 SSL_in_init、memcpy 的调用。
// rea decompile_all
// name: FUN_00123720
// address: 0x123720
// body: available
// range: 0x123720-0x123fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_00123720(SSL *param_1,int param_2,int *param_3,void *param_4,ulong param_5,int param_6,
                 ulong *param_7)

{
  size_t sVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  size_t sVar11;
  long lVar12;
  SSL_CTX *pSVar13;
  undefined8 uVar14;
  stack_st_OCSP_RESPID *psVar15;
  SSL_SESSION *c;
  stack_st_OCSP_RESPID *psVar16;
  undefined8 uVar17;
  int *piVar18;
  long lVar19;
  undefined8 uVar20;
  BIO *pBVar21;
  uint uVar22;
  BIO *pBVar23;
  BIO *local_20;
  void *local_18;
  char acStack_10 [16];
  
  if (((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) == 0) &&
     (iVar7 = param_1->method->version, 0x303 < iVar7)) {
    bVar6 = iVar7 != 0x10000;
  }
  else {
    bVar6 = false;
  }
  lVar9._0_4_ = param_1[3].rwstate;
  lVar9._4_4_ = param_1[3].in_handshake;
  if ((lVar9 != 0) || (iVar7 = FUN_00124060(param_1), iVar7 != 0)) {
    if (((param_2 == 0 || param_2 == 0x17) || (param_2 == 0x16)) &&
       (param_6 == 0 || param_2 == 0x17)) {
      if ((param_2 != 0x16) || (param_1[8].tlsext_ocsp_ids == (stack_st_OCSP_RESPID *)0x0)) {
        iVar7 = FUN_00143e24(param_1);
        if ((iVar7 == 0) && (iVar7 = SSL_in_init(param_1), iVar7 != 0)) {
          uVar8 = (*param_1->handshake_func)(param_1);
          if ((int)uVar8 < 0) {
            return uVar8;
          }
          if (uVar8 == 0) {
            return 0xffffffff;
          }
        }
        local_20 = (BIO *)0x0;
        local_18 = param_4;
LAB_001238a4:
        pBVar21 = param_1[3].wbio;
        param_1->rwstate = 1;
        if (pBVar21 != (BIO *)0x0) goto LAB_0012390c;
        while( true ) {
          uVar8 = FUN_00125680(param_1);
          if ((int)uVar8 < 1) {
            return uVar8;
          }
          pBVar21 = param_1[3].wbio;
          if (pBVar21 == (BIO *)0x0) break;
LAB_0012390c:
          pBVar23 = (BIO *)0x0;
          do {
            piVar18 = (int *)(param_1[4].sid_ctx + (long)pBVar23 * 0x50 + 0x194);
            if (piVar18[0xe] == 0) {
              iVar7 = piVar18[1];
              if ((iVar7 != 0x15) && (*(long *)(piVar18 + 2) != 0)) {
                *(undefined4 *)((long)&param_1[8].tlsext_opaque_prf_input + 4) = 0;
              }
              if ((*(int *)(*(long *)&param_1->hit + 0xf0) == 0) || (iVar7 == 0x16)) {
                uVar22 = param_1->shutdown;
                uVar8 = uVar22 & 2;
                if ((uVar22 >> 1 & 1) != 0) {
                  piVar18[2] = 0;
                  piVar18[3] = 0;
                  param_1->rwstate = 1;
                  return 0;
                }
                if ((iVar7 == param_2) ||
                   (((iVar7 == 0x14 && (param_3 != (int *)0x0 && param_2 == 0x16)) && (!bVar6)))) {
                  iVar7 = SSL_in_init(param_1);
                  if ((iVar7 == 0) || (param_2 != 0x17)) {
                    if ((param_2 == 0x16) &&
                       ((piVar18[1] == 0x14 &&
                        (param_1[8].tlsext_ocsp_ids != (stack_st_OCSP_RESPID *)0x0)))) {
                      uVar20 = 0x55a;
LAB_00123a34:
                      uVar17 = 0x85;
                      goto LAB_00123960;
                    }
                  }
                  else if (param_1[1].verify_result == 0) {
                    uVar20 = 0x552;
                    uVar17 = 100;
                    goto LAB_00123960;
                  }
                  if (param_3 != (int *)0x0) {
                    *param_3 = piVar18[1];
                  }
                  if (param_5 == 0) {
                    if (*(long *)(piVar18 + 2) == 0) {
                      piVar18[0xe] = 1;
                      return uVar8;
                    }
                    return uVar8;
                  }
                  uVar10 = 0;
                  goto LAB_00123a6c;
                }
                if (*piVar18 == 2) {
                  uVar20 = 0x5a7;
                  goto LAB_00123810;
                }
                iVar2 = param_1->method->version;
                if (iVar2 == 0x10000) {
                  if ((param_1->server != 0) || (iVar7 != 0x15)) {
                    param_1->version = *piVar18;
                    uVar20 = 0x5b5;
                    uVar17 = 0xf4;
                    goto LAB_00123960;
                  }
                }
                else if (iVar7 != 0x15) {
                  if ((uVar22 & 1) == 0) {
                    if (iVar7 == 0x16) goto LAB_00123e14;
                  }
                  else {
                    if (iVar7 != 0x16) {
                      uVar20 = 0x638;
                      uVar17 = 0x123;
                      uVar14 = 0xffffffff;
                      piVar18[2] = 0;
                      piVar18[3] = 0;
                      piVar18[0xe] = 1;
                      goto LAB_00123824;
                    }
                    if (((*(uint *)(param_1->method->get_timeout + 0x60) >> 3 & 1) != 0) ||
                       (iVar2 < 0x304)) {
                      uVar8 = *(uint *)&param_1[2].s2;
                      piVar18[2] = 0;
                      piVar18[3] = 0;
                      piVar18[0xe] = 1;
                      if ((uVar8 >> 2 & 1) == 0) goto LAB_00123da4;
                      goto LAB_001238a4;
                    }
LAB_00123e14:
                    uVar10 = 4 - (long)param_1[8].tlsext_ocsp_ids;
                    sVar1 = *(ulong *)(piVar18 + 2);
                    if (uVar10 < *(ulong *)(piVar18 + 2)) {
                      sVar1 = uVar10;
                    }
                    memcpy((void *)((long)&param_1[8].tlsext_status_expected +
                                   (long)param_1[8].tlsext_ocsp_ids),
                           (void *)(*(long *)(piVar18 + 8) + *(long *)(piVar18 + 6)),sVar1);
                    *(size_t *)(piVar18 + 6) = *(long *)(piVar18 + 6) + sVar1;
                    *(size_t *)(piVar18 + 2) = *(long *)(piVar18 + 2) - sVar1;
                    psVar16 = (stack_st_OCSP_RESPID *)
                              ((long)&((param_1[8].tlsext_ocsp_ids)->stack).num + sVar1);
                    param_1[8].tlsext_ocsp_ids = psVar16;
                    if (*(long *)(piVar18 + 2) == 0) {
                      piVar18[0xe] = 1;
                    }
                    if (psVar16 < (stack_st_OCSP_RESPID *)0x4) goto LAB_001238a4;
                  }
                  if (piVar18[1] == 0x14) {
                    uVar20 = 0x65b;
                    goto LAB_00123a34;
                  }
                  if (((stack_st_OCSP_RESPID *)0x3 < param_1[8].tlsext_ocsp_ids) &&
                     (iVar7 = FUN_00143e24(param_1), iVar7 == 0)) {
                    iVar7 = *(int *)((long)&param_1->s3 + 4);
                    FUN_00143e1c(param_1,1);
                    uVar8 = (*param_1->handshake_func)(param_1);
                    if ((int)uVar8 < 0) {
                      return uVar8;
                    }
                    if (uVar8 == 0) {
                      return 0xffffffff;
                    }
                    if (iVar7 == 0xb) {
                      return 0xffffffff;
                    }
                    if (((*(uint *)&param_1[2].s2 >> 2 & 1) == 0) &&
                       (lVar19._0_4_ = param_1[3].state, lVar19._4_4_ = param_1[3].rstate,
                       lVar19 == 0)) {
LAB_00123da4:
                      param_1->rwstate = 3;
                      pBVar21 = SSL_get_rbio(param_1);
                      BIO_clear_flags(pBVar21,0xf);
                      BIO_set_flags(pBVar21,9);
                      return 0xffffffff;
                    }
                    goto LAB_001238a4;
                  }
                  iVar7 = piVar18[1];
                  if (iVar7 < 0x14) {
LAB_00123f00:
                    uVar20 = 0x698;
                  }
                  else {
                    if (iVar7 < 0x17) {
                      uVar20 = 0x6a3;
                      uVar17 = 0x44;
                      goto LAB_00123960;
                    }
                    if (iVar7 != 0x17) goto LAB_00123f00;
                    iVar7 = FUN_00143fbc(param_1);
                    if (iVar7 != 0) {
                      *(undefined4 *)(*(long *)&param_1->hit + 0x110) = 2;
                      return 0xffffffff;
                    }
                    iVar7 = FUN_00143e44(param_1);
                    if (iVar7 != 0) {
                      iVar7 = FUN_00124430(param_1,*(undefined8 *)(piVar18 + 2),0x68,0);
                      if (iVar7 == 0) {
                        return 0xffffffff;
                      }
                      piVar18[0xe] = 1;
                      goto LAB_001238a4;
                    }
                    uVar20 = 0x6c3;
                  }
                  uVar17 = 0xf5;
                  goto LAB_00123960;
                }
                lVar9 = *(long *)(piVar18 + 6);
                lVar12 = *(long *)(piVar18 + 8);
                lVar19 = *(long *)(piVar18 + 2);
                if ((0 < lVar19) && (cVar4 = *(char *)(lVar12 + lVar9), lVar19 != 1)) {
                  uVar5 = *(ushort *)(lVar12 + lVar9);
                  bVar3 = *(byte *)(lVar12 + lVar9 + 1);
                  if (lVar19 == 2) {
                    if (param_1->cipher_list != (stack_st_SSL_CIPHER *)0x0) {
                      (*(code *)param_1->cipher_list)
                                (0,param_1->version,0x15,lVar12 + lVar9,2,param_1,
                                 param_1->cipher_list_by_id);
                    }
                    pBVar21 = param_1[2].rbio;
                    if ((param_1[2].rbio == (BIO *)0x0) &&
                       (pBVar21 = *(BIO **)(*(long *)&param_1[2].quiet_shutdown + 0x110),
                       pBVar21 == (BIO *)0x0)) {
                      if (local_20 != (BIO *)0x0) {
                        pBVar21 = local_20;
                        goto LAB_00123c38;
                      }
                    }
                    else {
LAB_00123c38:
                      (*(code *)pBVar21)(param_1,0x4004,uVar5 >> 8 | uVar5 << 8);
                      local_20 = pBVar21;
                    }
                    uVar22 = (uint)bVar3;
                    if (cVar4 == '\x01') {
LAB_00123c68:
                      *(uint *)(*(long *)&param_1->hit + 0xf4) = uVar22;
                      iVar7 = *(int *)((long)&param_1[8].tlsext_opaque_prf_input + 4);
                      piVar18[0xe] = 1;
                      iVar7 = iVar7 + 1;
                      *(int *)((long)&param_1[8].tlsext_opaque_prf_input + 4) = iVar7;
                      if (iVar7 == 5) {
                        uVar20 = 0x5e3;
                        uVar17 = 0x199;
                        goto LAB_00123960;
                      }
                      if (bVar6) {
                        if (uVar22 != 0x5a) goto LAB_00123ca8;
                        goto LAB_001238a4;
                      }
                      if (uVar22 != 0) goto LAB_00123f7c;
                      if (cVar4 == '\x01') goto LAB_00123d40;
                      if (cVar4 == '\x02') goto LAB_00123cb8;
                    }
                    else {
                      if (bVar6) {
                        if (uVar22 == 0x5a) goto LAB_00123c68;
LAB_00123ca8:
                        if (uVar22 == 0) {
LAB_00123d40:
                          param_1->shutdown = param_1->shutdown | 2;
                          return uVar8;
                        }
                        if ((cVar4 == '\x02') || (bVar6)) {
LAB_00123cb8:
                          param_1->rwstate = 1;
                          *(uint *)(*(long *)&param_1->hit + 0xf8) = uVar22;
                          FUN_0014345c(param_1,0xffffffff,0x94,uVar22 + 1000,
                                       "ssl/record/rec_layer_s3.c",0x5f8);
                          BIO_snprintf(acStack_10,0x10,"%d",uVar22);
                          ERR_add_error_data(2,"SSL alert number ",acStack_10);
                          c = param_1[1].tls_session_ticket_ext_cb_arg;
                          param_1->shutdown = param_1->shutdown | 2;
                          pSVar13 = (SSL_CTX *)param_1[2].tlsext_hostname;
                          piVar18[0xe] = 1;
                          SSL_CTX_remove_session(pSVar13,c);
                          return uVar8;
                        }
                      }
                      else {
LAB_00123f7c:
                        if (cVar4 == '\x02') goto LAB_00123cb8;
                      }
                      if (uVar22 == 100) {
                        uVar20 = 0x609;
                        uVar17 = 0x153;
                        uVar14 = 0x28;
                        goto LAB_00123824;
                      }
                      if (cVar4 == '\x01') goto LAB_001238a4;
                    }
                    uVar20 = 0x611;
                    uVar17 = 0xf6;
                    uVar14 = 0x2f;
                    goto LAB_00123824;
                  }
                }
                uVar20 = 0x5c9;
                uVar17 = 0xcd;
              }
              else {
                uVar20 = 0x534;
                uVar17 = 0x91;
              }
LAB_00123960:
              uVar14 = 10;
              goto LAB_00123824;
            }
            pBVar23 = (BIO *)((long)&pBVar23->method + 1);
          } while (pBVar21 != pBVar23);
          param_1[3].wbio = (BIO *)0x0;
        }
        uVar20 = 0x516;
        goto LAB_00123810;
      }
      uVar10 = 0;
      while( true ) {
        psVar16 = param_1[8].tlsext_ocsp_ids;
        if (uVar10 == param_5) break;
        if (psVar16 == (stack_st_OCSP_RESPID *)0x0) goto LAB_001237d4;
        *(uchar *)((long)param_4 + uVar10) = param_1[8].sid_ctx[uVar10 + 0xec];
        uVar10 = uVar10 + 1;
        param_1[8].tlsext_ocsp_ids =
             (stack_st_OCSP_RESPID *)((long)&param_1[8].tlsext_ocsp_ids[-1].stack.comp + 7);
      }
      for (psVar15 = (stack_st_OCSP_RESPID *)0x0; psVar15 != psVar16;
          psVar15 = (stack_st_OCSP_RESPID *)((long)&(psVar15->stack).num + 1)) {
        ((undefined1 *)((long)&(psVar15 + 0xbb)[-8].stack.data + 4))[(long)param_1->sid_ctx] =
             *(uchar *)((long)&psVar15[7].stack.num + (long)(param_1[8].sid_ctx + uVar10 + 0xc));
      }
LAB_001237d4:
      if (param_3 != (int *)0x0) {
        *param_3 = 0x16;
      }
      *param_7 = uVar10;
      return 1;
    }
    uVar20 = 0x4d2;
LAB_00123810:
    uVar17 = 0x44;
    uVar14 = 0x50;
LAB_00123824:
    FUN_0014345c(param_1,uVar14,0x94,uVar17,"ssl/record/rec_layer_s3.c",uVar20);
  }
  return 0xffffffff;
LAB_00123a6c:
  do {
    sVar1 = param_5 - uVar10;
    if (*(ulong *)(piVar18 + 2) < param_5 - uVar10) {
      sVar1 = *(ulong *)(piVar18 + 2);
    }
    memcpy(local_18,(void *)(*(long *)(piVar18 + 8) + *(long *)(piVar18 + 6)),sVar1);
    local_18 = (void *)((long)local_18 + sVar1);
    sVar11 = *(size_t *)(piVar18 + 2);
    if (param_6 == 0) {
      *(size_t *)(piVar18 + 2) = sVar11 - sVar1;
      *(size_t *)(piVar18 + 6) = *(long *)(piVar18 + 6) + sVar1;
      if (sVar11 - sVar1 == 0) {
        *(undefined4 *)((long)&param_1[3].rbio + 4) = 0xf0;
        piVar18[6] = 0;
        piVar18[7] = 0;
        goto LAB_00123ab4;
      }
    }
    else {
      if (sVar11 == 0) {
LAB_00123ab4:
        sVar11 = *(size_t *)(piVar18 + 2);
        piVar18[0xe] = 1;
        if (sVar11 != 0) {
          if (param_6 == 0) goto LAB_00123ad4;
          goto LAB_00123ac4;
        }
      }
      else {
LAB_00123ac4:
        if (sVar1 != sVar11) goto LAB_00123ad4;
      }
      pBVar23 = (BIO *)((long)&pBVar23->method + 1);
      piVar18 = piVar18 + 0x14;
    }
LAB_00123ad4:
    uVar10 = uVar10 + sVar1;
  } while ((param_2 == 0x17 && pBVar23 < pBVar21) && (uVar10 < param_5));
  if (uVar10 != 0) {
    if (((param_6 == 0 && pBVar23 == pBVar21) && ((*(uint *)&param_1[2].s2 >> 4 & 1) != 0)) &&
       (lVar12._0_4_ = param_1[3].state, lVar12._4_4_ = param_1[3].rstate, lVar12 == 0)) {
      FUN_001242f8(param_1);
    }
    *param_7 = uVar10;
    return 1;
  }
  goto LAB_001238a4;
}

