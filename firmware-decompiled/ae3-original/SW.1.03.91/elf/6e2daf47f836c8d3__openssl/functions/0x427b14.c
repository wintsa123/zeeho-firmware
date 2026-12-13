// 功能：功能未能确认；可见对 BIO_printf、PEM_read_bio_DHparams 的调用。
// rea decompile_all
// name: FUN_00427b14
// address: 0x427b14
// body: available
// range: 0x427b14-0x428323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00427b14(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *param2;
  long *plVar7;
  undefined8 uVar8;
  BN_GENCB *cb;
  DSA *pDVar9;
  void *ptr;
  long lVar10;
  code *i2d;
  int *piVar11;
  DH *dh;
  undefined8 uVar12;
  BIO *bp;
  BIO *bp_00;
  undefined8 uVar13;
  int iVar14;
  undefined8 uVar15;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined8 local_10;
  long local_8;
  
  uVar12 = 0;
  iVar5 = 0;
  iVar6 = 0;
  iVar14 = 0;
  local_14 = 0x8005;
  bVar2 = false;
  local_1c = 0;
  local_18 = 0x8005;
  bVar1 = false;
  param2 = (char *)FUN_00455908(param_1,param_2,&PTR_OPT_HELP_STR_0045f098);
  uVar15 = 0;
  uVar13 = 0;
  bVar3 = false;
LAB_00427b7c:
  do {
    iVar4 = FUN_004560c8();
    if (iVar4 == 0) {
      FUN_004566d0();
      plVar7 = (long *)FUN_004566b8();
      if (*plVar7 == 0) {
        if (iVar5 != 0) {
          if (local_1c == 0) {
            local_1c = 0x800;
          }
          goto LAB_00427bb0;
        }
      }
      else {
        iVar4 = FUN_00455e80(*plVar7,&local_1c);
        if ((iVar4 == 0) || (local_1c < 1)) goto LAB_00427c1c;
LAB_00427bb0:
        iVar4 = iVar6;
        if (iVar5 == 0) {
          iVar4 = 0;
        }
        if (iVar4 != 0) {
          BIO_printf(bio_err,"generator may not be chosen for DSA parameters\n");
          goto LAB_00427c1c;
        }
      }
      bp = (BIO *)FUN_004541d8(uVar12,0x77,local_14);
      if (bp == (BIO *)0x0) goto LAB_00427c1c;
      if (local_1c == 0) {
        bp_00 = (BIO *)FUN_004541d8(uVar13,0x72,local_18);
        if (bp_00 == (BIO *)0x0) {
LAB_00427f94:
          iVar6 = 1;
        }
        else {
          if (iVar6 == 0) {
            if (local_18 != 4) {
              dh = PEM_read_bio_DHparams(bp_00,(DH **)0x0,(undefined1 *)0x0,(void *)0x0);
LAB_00427fb4:
              if (dh != (DH *)0x0) goto LAB_00427ec8;
            }
            else {
              dh = ASN1_d2i_bio(DH_new,d2i_DHparams,bp_00,(void **)0x0);
              if (dh != (DH *)0x0) goto LAB_00427ec8;
              lVar10 = BIO_ctrl(bp_00,1,0,(void *)0x0);
              if ((int)lVar10 == 0) {
                dh = ASN1_d2i_bio(DH_new,d2i_DHxparams,bp_00,(void **)0x0);
                goto LAB_00427fb4;
              }
            }
            BIO_printf(bio_err,"unable to load DH parameters\n");
            ERR_print_errors(bio_err);
            goto LAB_00427f94;
          }
          if (local_18 != 4) {
            pDVar9 = PEM_read_bio_DSAparams(bp_00,(DSA **)0x0,(undefined1 *)0x0,(void *)0x0);
          }
          else {
            pDVar9 = ASN1_d2i_bio(DSA_new,d2i_DSAparams,bp_00,(void **)0x0);
          }
          if (pDVar9 != (DSA *)0x0) {
            dh = DSA_dup_DH(pDVar9);
            DSA_free(pDVar9);
            if (dh != (DH *)0x0) goto LAB_00427ec8;
            ERR_print_errors(bio_err);
            goto LAB_00427ca8;
          }
          BIO_printf(bio_err,"unable to load DSA parameters\n");
          ERR_print_errors(bio_err);
        }
        dh = (DH *)0x0;
        goto LAB_00427ca8;
      }
      if (iVar5 == 0) {
        iVar5 = 2;
      }
      cb = (BN_GENCB *)BN_GENCB_new();
      if (cb == (BN_GENCB *)0x0) {
        iVar6 = 1;
        ERR_print_errors(bio_err);
LAB_00427db0:
        dh = (DH *)0x0;
        goto LAB_00427ca4;
      }
      BN_GENCB_set(cb,FUN_00427aa4,bio_err);
      if (iVar6 == 0) {
        dh = DH_new();
        BIO_printf(bio_err,"Generating DH parameters, %d bit long safe prime, generator %d\n",
                   local_1c,iVar5);
        BIO_printf(bio_err,"This is going to take a long time\n");
        if ((dh == (DH *)0x0) ||
           (iVar6 = DH_generate_parameters_ex(dh,local_1c,iVar5,cb), iVar6 == 0)) {
          BN_GENCB_free(cb);
          iVar6 = 1;
          ERR_print_errors(bio_err);
          goto LAB_00427ca4;
        }
      }
      else {
        pDVar9 = DSA_new();
        BIO_printf(bio_err,"Generating DSA parameters, %d bit long prime\n",local_1c);
        if ((pDVar9 == (DSA *)0x0) ||
           (iVar5 = DSA_generate_parameters_ex
                              (pDVar9,local_1c,(uchar *)0x0,0,(int *)0x0,(ulong *)0x0,cb),
           iVar5 == 0)) {
          DSA_free(pDVar9);
          BN_GENCB_free(cb);
          ERR_print_errors(bio_err);
          goto LAB_00427db0;
        }
        dh = DSA_dup_DH(pDVar9);
        DSA_free(pDVar9);
        if (dh == (DH *)0x0) {
          BN_GENCB_free(cb);
          ERR_print_errors(bio_err);
          goto LAB_00427ca4;
        }
      }
      bp_00 = (BIO *)0x0;
      BN_GENCB_free(cb);
LAB_00427ec8:
      if (bVar1) {
        DHparams_print(bp,dh);
      }
      if (iVar14 != 0) {
        iVar6 = DH_check(dh,(int *)&local_20);
        if (iVar6 == 0) {
          ERR_print_errors(bio_err);
        }
        else {
          if ((local_20 & 1) != 0) {
            BIO_printf(bio_err,"WARNING: p value is not prime\n");
          }
          if ((local_20 >> 1 & 1) != 0) {
            BIO_printf(bio_err,"WARNING: p value is not a safe prime\n");
          }
          if ((local_20 >> 4 & 1) != 0) {
            BIO_printf(bio_err,"WARNING: q value is not a prime\n");
          }
          if ((local_20 >> 5 & 1) != 0) {
            BIO_printf(bio_err,"WARNING: q value is invalid\n");
          }
          if ((local_20 >> 6 & 1) != 0) {
            BIO_printf(bio_err,"WARNING: j value is invalid\n");
          }
          if ((local_20 >> 2 & 1) != 0) {
            BIO_printf(bio_err,"WARNING: unable to check the generator value\n");
          }
          if ((local_20 >> 3 & 1) != 0) {
            BIO_printf(bio_err,"WARNING: the g value is not a generator\n");
          }
          if (local_20 == 0) {
            BIO_printf(bio_err,"DH parameters appear to be ok.\n");
          }
          if ((local_1c == 0) || (local_20 == 0)) goto LAB_004280dc;
          BIO_printf(bio_err,"ERROR: Invalid parameters generated\n");
        }
        iVar6 = iVar14;
        goto LAB_00427ca8;
      }
LAB_004280dc:
      if (bVar2) {
        iVar6 = DH_size(dh);
        iVar5 = DH_bits(dh);
        DH_get0_pqg(dh,&local_10,0,&local_8);
        ptr = (void *)FUN_00451df8(iVar6,"print a BN");
        BIO_printf(bp,"static DH *get_dh%d(void)\n{\n",iVar5);
        FUN_004525a4(bp,local_10,&DAT_0045f4aa,iVar5,ptr);
        FUN_004525a4(bp,local_8,&DAT_0045f4ae,iVar5,ptr);
        BIO_printf(bp,
                   "    DH *dh = DH_new();\n    BIGNUM *p, *g;\n\n    if (dh == NULL)\n        return NULL;\n"
                  );
        BIO_printf(bp,"    p = BN_bin2bn(dhp_%d, sizeof(dhp_%d), NULL);\n",iVar5,iVar5);
        BIO_printf(bp,"    g = BN_bin2bn(dhg_%d, sizeof(dhg_%d), NULL);\n",iVar5,iVar5);
        BIO_printf(bp,
                   "    if (p == NULL || g == NULL\n            || !DH_set0_pqg(dh, p, NULL, g)) {\n        DH_free(dh);\n        BN_free(p);\n        BN_free(g);\n        return NULL;\n    }\n"
                  );
        lVar10 = DH_get_length(dh);
        if (0 < lVar10) {
          lVar10 = DH_get_length(dh);
          BIO_printf(bp,
                     "    if (!DH_set_length(dh, %ld)) {\n        DH_free(dh);\n        return NULL;\n    }\n"
                     ,lVar10);
        }
        BIO_printf(bp,"    return dh;\n}\n");
        CRYPTO_free(ptr);
      }
      if (!bVar3) {
        DH_get0_pqg(dh,0,&local_8,0);
        if (local_14 == 4) {
          if (local_8 == 0) {
            i2d = i2d_DHparams;
          }
          else {
            i2d = i2d_DHxparams;
          }
          local_20 = ASN1_i2d_bio(i2d,bp,(uchar *)dh);
        }
        else if (local_8 == 0) {
          local_20 = PEM_write_bio_DHparams(bp,dh);
        }
        else {
          local_20 = PEM_write_bio_DHxparams(bp);
        }
        if (local_20 == 0) {
          BIO_printf(bio_err,"unable to write DH parameters\n");
          iVar6 = 1;
          ERR_print_errors(bio_err);
          goto LAB_00427ca8;
        }
      }
      iVar6 = 0;
      goto LAB_00427ca8;
    }
    if (iVar4 == 7) {
      iVar14 = 1;
      goto LAB_00427b7c;
    }
    if (7 < iVar4) {
      if (iVar4 == 0xb) {
        bVar2 = true;
      }
      else if (iVar4 < 0xc) {
        if (iVar4 == 9) {
          bVar3 = true;
        }
        else if (iVar4 < 10) {
          bVar1 = true;
        }
        else {
          iVar6 = 1;
        }
      }
      else if (iVar4 == 0xd) {
        iVar5 = 5;
      }
      else if (iVar4 < 0xd) {
        iVar5 = 2;
      }
      else if ((iVar4 - 0x5ddU < 2) && (iVar4 = FUN_004512f8(), iVar4 == 0)) goto LAB_00427c1c;
      goto LAB_00427b7c;
    }
    if (iVar4 == 3) {
      uVar8 = FUN_004563e4();
      piVar11 = &local_14;
    }
    else {
      if (3 < iVar4) {
        if (iVar4 == 5) {
          uVar12 = FUN_004563e4();
        }
        else if (iVar4 < 6) {
          uVar13 = FUN_004563e4();
        }
        else {
          uVar15 = FUN_004563e4();
          uVar15 = FUN_0045287c(uVar15,0);
        }
        goto LAB_00427b7c;
      }
      if (iVar4 == 1) {
        iVar6 = 0;
        FUN_00456700(&PTR_OPT_HELP_STR_0045f098);
        goto LAB_00427c9c;
      }
      if (iVar4 < 2) {
        if (iVar4 == -1) goto LAB_00427c04;
        goto LAB_00427b7c;
      }
      uVar8 = FUN_004563e4();
      piVar11 = &local_18;
    }
    iVar4 = FUN_00455a48(uVar8,2,piVar11);
    if (iVar4 == 0) {
LAB_00427c04:
      BIO_printf(bio_err,"%s: Use -help for summary.\n",param2);
LAB_00427c1c:
      iVar6 = 1;
LAB_00427c9c:
      dh = (DH *)0x0;
      bp = (BIO *)0x0;
LAB_00427ca4:
      bp_00 = (BIO *)0x0;
LAB_00427ca8:
      BIO_free(bp_00);
      BIO_free_all(bp);
      DH_free(dh);
      FUN_00452a0c(uVar15);
      return iVar6;
    }
  } while( true );
}

