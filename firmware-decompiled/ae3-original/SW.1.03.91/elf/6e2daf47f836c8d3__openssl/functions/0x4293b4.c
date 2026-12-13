// 功能：功能未能确认；可见对 EC_get_builtin_curves、CRYPTO_free 的调用。
// rea decompile_all
// name: FUN_004293b4
// address: 0x4293b4
// body: available
// range: 0x4293b4-0x429ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004293b4(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  point_conversion_form_t form;
  int iVar8;
  char *pcVar9;
  BIO *bp;
  size_t nitems;
  EC_builtin_curve *r;
  size_t sVar10;
  undefined8 uVar11;
  EC_METHOD *meth;
  EC_POINT *pEVar12;
  BIGNUM *pBVar13;
  EC_KEY *key;
  int *piVar14;
  ulong uVar15;
  undefined8 uVar16;
  EC_builtin_curve *pEVar17;
  EC_GROUP *group;
  char *pcVar18;
  void *ptr;
  ulong uVar19;
  ulong uVar20;
  BIGNUM *order;
  BIGNUM *a;
  undefined8 uVar21;
  BIGNUM *cofactor;
  BIGNUM *a_00;
  BIGNUM *a_01;
  BIGNUM *a_02;
  undefined8 local_30;
  int local_20;
  point_conversion_form_t local_1c;
  BIO *local_18;
  int local_10;
  int local_c;
  int local_8;
  point_conversion_form_t local_4;
  
  iVar5 = 0;
  uVar16 = 0;
  local_10 = 1;
  iVar8 = 0;
  iVar6 = 0;
  iVar7 = 0;
  local_c = 0x8005;
  local_8 = 0x8005;
  local_4 = 0;
  pcVar9 = (char *)FUN_00455908(param_1,param_2,&PTR_DAT_00460410);
  local_30 = 0;
  bVar2 = false;
  bVar3 = false;
  local_20 = 0;
  local_1c = POINT_CONVERSION_UNCOMPRESSED;
  bVar1 = false;
  uVar21 = 0;
  pcVar18 = (char *)0x0;
LAB_00429438:
  iVar4 = FUN_004560c8();
  if (iVar4 != 0) {
    if (iVar4 == 9) {
      iVar5 = 1;
      goto LAB_00429438;
    }
    if (9 < iVar4) {
      if (iVar4 == 0xe) {
        uVar11 = FUN_004563e4();
        iVar4 = FUN_00455d38(uVar11,&PTR_s_named_curve_0048bad8,&local_10);
        if (iVar4 == 0) goto LAB_0042951c;
        bVar1 = true;
      }
      else if (iVar4 < 0xf) {
        if (iVar4 == 0xb) {
          bVar3 = true;
        }
        else if (iVar4 < 0xb) {
          bVar2 = true;
        }
        else if (iVar4 == 0xc) {
          pcVar18 = (char *)FUN_004563e4();
        }
        else if (iVar4 == 0xd) {
          uVar11 = FUN_004563e4();
          iVar4 = FUN_00455d38(uVar11,&DAT_0048ba98,&local_4);
          if (iVar4 == 0) goto LAB_0042951c;
          local_1c = local_4;
          local_4 = 1;
        }
      }
      else if (iVar4 == 0x10) {
        uVar11 = FUN_004563e4();
        local_30 = FUN_0045287c(uVar11,0);
      }
      else if (iVar4 < 0x10) {
        local_20 = 1;
      }
      else if ((iVar4 - 0x5ddU < 2) && (iVar4 = FUN_004512f8(), iVar4 == 0)) goto LAB_00429534;
      goto LAB_00429438;
    }
    if (iVar4 == 4) {
      uVar21 = FUN_004563e4();
      goto LAB_00429438;
    }
    if (4 < iVar4) {
      if (iVar4 == 6) {
        iVar6 = 1;
      }
      else if (iVar4 < 6) {
        uVar16 = FUN_004563e4();
      }
      else if (iVar4 == 7) {
        iVar8 = 1;
      }
      else if (iVar4 == 8) {
        iVar7 = 1;
      }
      goto LAB_00429438;
    }
    if (iVar4 == 1) {
      iVar6 = 0;
      FUN_00456700(&PTR_DAT_00460410);
      goto LAB_00429604;
    }
    if (1 < iVar4) {
      if (iVar4 == 2) {
        uVar11 = FUN_004563e4();
        piVar14 = &local_c;
      }
      else {
        if (iVar4 != 3) goto LAB_00429438;
        uVar11 = FUN_004563e4();
        piVar14 = &local_8;
      }
      iVar4 = FUN_00455a48(uVar11,2,piVar14);
      if (iVar4 == 0) goto LAB_0042951c;
      goto LAB_00429438;
    }
    if (iVar4 == -1) goto LAB_0042951c;
    goto LAB_00429438;
  }
  iVar4 = FUN_004566d0();
  if (iVar4 != 0) goto LAB_0042951c;
  local_18 = (BIO *)FUN_004541d8(uVar21,0x72,local_c);
  if (local_18 == (BIO *)0x0) goto LAB_00429534;
  bp = (BIO *)FUN_00454de8(uVar16,local_8,local_20);
  if (bp != (BIO *)0x0) {
    if (iVar5 != 0) {
      nitems = EC_get_builtin_curves((EC_builtin_curve *)0x0,0);
      r = (EC_builtin_curve *)FUN_00451df8((int)nitems << 4,"list curves");
      sVar10 = EC_get_builtin_curves(r,nitems);
      if (sVar10 == 0) {
        CRYPTO_free(r);
      }
      else {
        sVar10 = 0;
        pEVar17 = r;
        while (sVar10 != nitems) {
          piVar14 = &pEVar17->nid;
          sVar10 = sVar10 + 1;
          pcVar9 = pEVar17->comment;
          pEVar17 = pEVar17 + 1;
          pcVar18 = OBJ_nid2sn(*piVar14);
          if (pcVar9 == (char *)0x0) {
            pcVar9 = "CURVE DESCRIPTION NOT AVAILABLE";
          }
          if (pcVar18 == (char *)0x0) {
            pcVar18 = "";
          }
          BIO_printf(bp,"  %-10s: ",pcVar18);
          BIO_printf(bp,"%s\n",pcVar9);
        }
        iVar5 = 0;
        CRYPTO_free(r);
      }
      goto LAB_00429764;
    }
    if (pcVar18 == (char *)0x0) {
      if (local_c == 4) {
        group = ASN1_d2i_bio((xnew *)0x0,d2i_ECPKParameters,local_18,(void **)0x0);
      }
      else {
        group = PEM_read_bio_ECPKParameters(local_18,(EC_GROUP **)0x0,(undefined1 *)0x0,(void *)0x0)
        ;
      }
      if (group != (EC_GROUP *)0x0) goto LAB_00429898;
      BIO_printf(bio_err,"unable to load elliptic curve parameters\n");
      ERR_print_errors(bio_err);
    }
    else {
      iVar5 = strcmp(pcVar18,"secp192r1");
      if (iVar5 == 0) {
        BIO_printf(bio_err,"using curve name prime192v1 instead of secp192r1\n");
        iVar5 = 0x199;
      }
      else {
        iVar5 = strcmp(pcVar18,"secp256r1");
        if (iVar5 == 0) {
          BIO_printf(bio_err,"using curve name prime256v1 instead of secp256r1\n");
          iVar5 = 0x19f;
        }
        else {
          iVar5 = OBJ_sn2nid(pcVar18);
          if ((iVar5 == 0) && (iVar5 = EC_curve_nist2nid(pcVar18), iVar5 == 0)) {
            BIO_printf(bio_err,"unknown curve name (%s)\n",pcVar18);
            goto LAB_0042987c;
          }
        }
      }
      group = EC_GROUP_new_by_curve_name(iVar5);
      if (group != (EC_GROUP *)0x0) {
        EC_GROUP_set_asn1_flag(group,local_10);
        EC_GROUP_set_point_conversion_form(group,local_1c);
LAB_00429898:
        if (local_4 != 0) {
          EC_GROUP_set_point_conversion_form(group,local_1c);
        }
        if (bVar1) {
          EC_GROUP_set_asn1_flag(group,local_10);
        }
        if (bVar2) {
          EC_GROUP_set_seed(group,(uchar *)0x0,0);
        }
        if ((iVar6 != 0) && (iVar5 = ECPKParameters_print(bp,group,0), iVar5 == 0))
        goto LAB_00429614;
        if (iVar7 != 0) {
          BIO_printf(bio_err,"checking elliptic curve parameters: ");
          iVar6 = EC_GROUP_check(group,(BN_CTX *)0x0);
          if (iVar6 == 0) {
            BIO_printf(bio_err,"failed\n");
            ERR_print_errors(bio_err);
            iVar6 = iVar7;
            goto LAB_00429614;
          }
          BIO_printf(bio_err,"ok\n");
        }
        if (iVar8 != 0) {
          meth = EC_GROUP_method_of(group);
          a_02 = BN_new();
          if ((a_02 == (BIGNUM *)0x0) || (a_00 = BN_new(), a_00 == (BIGNUM *)0x0)) {
            a_01 = (BIGNUM *)0x0;
            a_00 = (BIGNUM *)0x0;
LAB_004299cc:
            order = (BIGNUM *)0x0;
            a = (BIGNUM *)0x0;
          }
          else {
            a_01 = BN_new();
            if (a_01 == (BIGNUM *)0x0) goto LAB_004299cc;
            a = BN_new();
            if (a == (BIGNUM *)0x0) {
              order = (BIGNUM *)0x0;
            }
            else {
              order = BN_new();
              if ((order != (BIGNUM *)0x0) && (cofactor = BN_new(), cofactor != (BIGNUM *)0x0)) {
                iVar7 = EC_METHOD_get_field_type(meth);
                if (iVar7 == 0x196) {
                  iVar7 = EC_GROUP_get_curve(group,a_02,a_00,a_01,0);
                  if ((iVar7 != 0) &&
                     (pEVar12 = EC_GROUP_get0_generator(group), pEVar12 != (EC_POINT *)0x0)) {
                    form = EC_GROUP_get_point_conversion_form(group);
                    pBVar13 = EC_POINT_point2bn(group,pEVar12,form,a,(BN_CTX *)0x0);
                    if ((pBVar13 != (BIGNUM *)0x0) &&
                       ((iVar7 = EC_GROUP_get_order(group,order,(BN_CTX *)0x0), iVar7 != 0 &&
                        (iVar7 = EC_GROUP_get_cofactor(group,cofactor,(BN_CTX *)0x0), iVar7 != 0))))
                    {
                      iVar7 = BN_num_bits(order);
                      iVar6 = BN_num_bits(a_02);
                      iVar8 = BN_num_bits(a_00);
                      uVar19 = (ulong)((iVar6 + 7) / 8);
                      uVar15 = (ulong)((iVar8 + 7) / 8);
                      if (uVar19 < uVar15) {
                        uVar19 = uVar15;
                      }
                      iVar6 = BN_num_bits(a_01);
                      iVar8 = BN_num_bits(a);
                      uVar15 = (ulong)((iVar6 + 7) / 8);
                      uVar20 = (ulong)((iVar8 + 7) / 8);
                      if (uVar15 < uVar20) {
                        uVar15 = uVar20;
                      }
                      if (uVar15 < uVar19) {
                        uVar15 = uVar19;
                      }
                      iVar6 = BN_num_bits(order);
                      iVar8 = BN_num_bits(cofactor);
                      uVar20 = (ulong)((iVar8 + 7) / 8);
                      uVar19 = (ulong)((iVar6 + 7) / 8);
                      if (uVar19 < uVar20) {
                        uVar19 = uVar20;
                      }
                      if (uVar19 < uVar15) {
                        uVar19 = uVar15;
                      }
                      ptr = (void *)FUN_00451df8(uVar19,"BN buffer");
                      BIO_printf(bp,"EC_GROUP *get_ec_group_%d(void)\n{\n",iVar7);
                      FUN_004525a4(bp,a_02,&DAT_0046077d,iVar7,ptr);
                      FUN_004525a4(bp,a_00,&DAT_00460782,iVar7,ptr);
                      FUN_004525a4(bp,a_01,&DAT_00460787,iVar7,ptr);
                      FUN_004525a4(bp,a,"ec_gen",iVar7,ptr);
                      FUN_004525a4(bp,order,"ec_order",iVar7,ptr);
                      FUN_004525a4(bp,cofactor,"ec_cofactor",iVar7,ptr);
                      BIO_printf(bp,
                                 "    int ok = 0;\n    EC_GROUP *group = NULL;\n    EC_POINT *point = NULL;\n    BIGNUM *tmp_1 = NULL;\n    BIGNUM *tmp_2 = NULL;\n    BIGNUM *tmp_3 = NULL;\n\n"
                                );
                      BIO_printf(bp,
                                 "    if ((tmp_1 = BN_bin2bn(ec_p_%d, sizeof(ec_p_%d), NULL)) == NULL)\n        goto err;\n"
                                 ,iVar7,iVar7);
                      BIO_printf(bp,
                                 "    if ((tmp_2 = BN_bin2bn(ec_a_%d, sizeof(ec_a_%d), NULL)) == NULL)\n        goto err;\n"
                                 ,iVar7,iVar7);
                      BIO_printf(bp,
                                 "    if ((tmp_3 = BN_bin2bn(ec_b_%d, sizeof(ec_b_%d), NULL)) == NULL)\n        goto err;\n"
                                 ,iVar7,iVar7);
                      BIO_printf(bp,
                                 "    if ((group = EC_GROUP_new_curve_GFp(tmp_1, tmp_2, tmp_3, NULL)) == NULL)\n        goto err;\n\n"
                                );
                      BIO_printf(bp,"    /* build generator */\n");
                      BIO_printf(bp,
                                 "    if ((tmp_1 = BN_bin2bn(ec_gen_%d, sizeof(ec_gen_%d), tmp_1)) == NULL)\n        goto err;\n"
                                 ,iVar7,iVar7);
                      BIO_printf(bp,"    point = EC_POINT_bn2point(group, tmp_1, NULL, NULL);\n");
                      BIO_printf(bp,"    if (point == NULL)\n        goto err;\n");
                      BIO_printf(bp,
                                 "    if ((tmp_2 = BN_bin2bn(ec_order_%d, sizeof(ec_order_%d), tmp_2)) == NULL)\n        goto err;\n"
                                 ,iVar7,iVar7);
                      BIO_printf(bp,
                                 "    if ((tmp_3 = BN_bin2bn(ec_cofactor_%d, sizeof(ec_cofactor_%d), tmp_3)) == NULL)\n        goto err;\n"
                                 ,iVar7,iVar7);
                      BIO_printf(bp,
                                 "    if (!EC_GROUP_set_generator(group, point, tmp_2, tmp_3))\n        goto err;\nok = 1;\n"
                                );
                      BIO_printf(bp,
                                 "err:\n    BN_free(tmp_1);\n    BN_free(tmp_2);\n    BN_free(tmp_3);\n    EC_POINT_free(point);\n    if (!ok) {\n        EC_GROUP_free(group);\n        return NULL;\n    }\n    return (group);\n}\n"
                                );
                      goto LAB_00429d78;
                    }
                  }
                }
                else {
                  BIO_printf(bio_err,"Can only handle X9.62 prime fields\n");
                }
                ptr = (void *)0x0;
                goto LAB_0042962c;
              }
            }
          }
          ptr = (void *)0x0;
          perror("Can\'t allocate BN");
          cofactor = (BIGNUM *)0x0;
          goto LAB_0042962c;
        }
        ptr = (void *)0x0;
        a_01 = (BIGNUM *)0x0;
        a_00 = (BIGNUM *)0x0;
        a_02 = (BIGNUM *)0x0;
        cofactor = (BIGNUM *)0x0;
        order = (BIGNUM *)0x0;
        a = (BIGNUM *)0x0;
LAB_00429d78:
        if (local_8 == 4) {
          if (local_20 == 0) {
            if ((bVar3) || (iVar7 = ASN1_i2d_bio(i2d_ECPKParameters,bp,(uchar *)group), iVar7 != 0))
            goto LAB_00429ecc;
            goto LAB_00429e8c;
          }
LAB_00429d8c:
          key = EC_KEY_new();
          if (key != (EC_KEY *)0x0) {
            iVar7 = EC_KEY_set_group(key,group);
            if (iVar7 == 0) {
              pcVar9 = "unable to set group when generating key\n";
            }
            else {
              if (local_4 != 0) {
                EC_KEY_set_conv_form(key,local_1c);
              }
              iVar7 = EC_KEY_generate_key(key);
              if (iVar7 != 0) {
                if (local_8 == 4) {
                  i2d_ECPrivateKey_bio(bp,key);
                }
                else {
                  PEM_write_bio_ECPrivateKey
                            (bp,key,(EVP_CIPHER *)0x0,(uchar *)0x0,0,(undefined1 *)0x0,(void *)0x0);
                }
                EC_KEY_free(key);
                goto LAB_00429ecc;
              }
              pcVar9 = "unable to generate key\n";
            }
            BIO_printf(bio_err,pcVar9);
            EC_KEY_free(key);
            goto LAB_00429ea4;
          }
        }
        else {
          if ((bVar3) || (iVar7 = PEM_write_bio_ECPKParameters(bp,group), iVar7 != 0)) {
            if (local_20 != 0) goto LAB_00429d8c;
LAB_00429ecc:
            iVar8 = 0;
            goto LAB_0042962c;
          }
LAB_00429e8c:
          BIO_printf(bio_err,"unable to write elliptic curve parameters\n");
LAB_00429ea4:
          ERR_print_errors(bio_err);
        }
        iVar8 = 1;
        goto LAB_0042962c;
      }
      BIO_printf(bio_err,"unable to create curve (%s)\n",pcVar18);
    }
    iVar6 = 1;
    goto LAB_00429614;
  }
LAB_0042987c:
  iVar5 = 1;
LAB_00429764:
  group = (EC_GROUP *)0x0;
  iVar6 = iVar5;
LAB_00429614:
  ptr = (void *)0x0;
  a_01 = (BIGNUM *)0x0;
  a_00 = (BIGNUM *)0x0;
  a_02 = (BIGNUM *)0x0;
  cofactor = (BIGNUM *)0x0;
  order = (BIGNUM *)0x0;
  a = (BIGNUM *)0x0;
  iVar8 = iVar6;
LAB_0042962c:
  BN_free(a_02);
  BN_free(a_00);
  BN_free(a_01);
  BN_free(a);
  BN_free(order);
  BN_free(cofactor);
  CRYPTO_free(ptr);
  EC_GROUP_free(group);
  FUN_00452a0c(local_30);
  BIO_free(local_18);
  BIO_free_all(bp);
  return iVar8;
LAB_0042951c:
  BIO_printf(bio_err,"%s: Use -help for summary.\n",pcVar9);
LAB_00429534:
  iVar6 = 1;
LAB_00429604:
  group = (EC_GROUP *)0x0;
  bp = (BIO *)0x0;
  local_18 = (BIO *)0x0;
  goto LAB_00429614;
}

