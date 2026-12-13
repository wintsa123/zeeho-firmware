// 功能：功能未能确认；可见对 ASN1_d2i_bio、PEM_read_bio_DSAparams 的调用。
// rea decompile_all
// name: FUN_00428840
// address: 0x428840
// body: available
// range: 0x428840-0x428e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00428840(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int param2;
  int iVar6;
  char *pcVar7;
  undefined8 *puVar8;
  BIO *bp;
  BIO *bp_00;
  BIO *pBVar9;
  BN_GENCB *cb;
  undefined8 uVar10;
  void *ptr;
  DSA *a;
  int *piVar11;
  DSA *dsa;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int local_24;
  int local_20;
  int local_1c;
  BIGNUM *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  iVar6 = 0;
  bVar3 = false;
  local_24 = 0;
  local_20 = 0x8005;
  uVar12 = 0;
  local_1c = 0x8005;
  bVar1 = false;
  pcVar7 = (char *)FUN_00455908(param_1,param_2,&PTR_DAT_0045fc30);
  uVar13 = 0;
  uVar14 = 0;
  bVar2 = false;
LAB_0042889c:
  do {
    iVar4 = FUN_004560c8();
    if (iVar4 == 0) {
      iVar4 = FUN_004566d0();
      puVar8 = (undefined8 *)FUN_004566b8();
      if (iVar4 == 1) {
        iVar4 = FUN_00455e80(*puVar8,&local_24);
        if ((iVar4 == 0) || (iVar4 = local_24, local_24 < 0)) goto LAB_00428a70;
      }
      else {
        iVar4 = -1;
      }
      bp = (BIO *)FUN_004541d8(uVar14,0x72,local_20);
      if (bp == (BIO *)0x0) goto LAB_00428a70;
      bp_00 = (BIO *)FUN_00454de8(uVar13,local_1c,iVar6);
      if (bp_00 == (BIO *)0x0) {
        iVar6 = 1;
        cb = (BN_GENCB *)0x0;
        goto LAB_00428998;
      }
      if (iVar4 < 1) {
        if (local_20 == 4) {
          dsa = ASN1_d2i_bio(DSA_new,d2i_DSAparams,bp,(void **)0x0);
        }
        else {
          dsa = PEM_read_bio_DSAparams(bp,(DSA **)0x0,(undefined1 *)0x0,(void *)0x0);
        }
        if (dsa == (DSA *)0x0) {
          cb = (BN_GENCB *)0x0;
          BIO_printf(bio_err,"unable to load DSA parameters\n");
          iVar6 = 1;
          ERR_print_errors(bio_err);
          goto LAB_0042899c;
        }
        cb = (BN_GENCB *)0x0;
LAB_00428bbc:
        if (bVar1) {
          DSAparams_print(bp_00,dsa);
        }
        if (bVar2) {
          local_18 = (BIGNUM *)0x0;
          local_10 = 0;
          local_8 = 0;
          DSA_get0_pqg(dsa,&local_18,&local_10);
          iVar4 = BN_num_bits(local_18);
          param2 = BN_num_bits(local_18);
          ptr = (void *)FUN_00451df8((iVar4 + 7) / 8 + 0x14,"BN space");
          BIO_printf(DAT_00492df8,"static DSA *get_dsa%d(void)\n{\n",param2);
          FUN_004525a4(DAT_00492df8,local_18,&DAT_0045fe9c,param2,ptr);
          FUN_004525a4(DAT_00492df8,local_10,&DAT_0045fea1,param2,ptr);
          FUN_004525a4(DAT_00492df8,local_8,&DAT_0045fea6,param2,ptr);
          BIO_printf(DAT_00492df8,"    DSA *dsa = DSA_new();\n    BIGNUM *p, *q, *g;\n\n");
          BIO_printf(DAT_00492df8,"    if (dsa == NULL)\n        return NULL;\n");
          BIO_printf(DAT_00492df8,
                     "    if (!DSA_set0_pqg(dsa, p = BN_bin2bn(dsap_%d, sizeof(dsap_%d), NULL),\n",
                     param2,param2);
          BIO_printf(DAT_00492df8,
                     "                           q = BN_bin2bn(dsaq_%d, sizeof(dsaq_%d), NULL),\n",
                     param2,param2);
          BIO_printf(DAT_00492df8,
                     "                           g = BN_bin2bn(dsag_%d, sizeof(dsag_%d), NULL))) {\n"
                     ,param2,param2);
          BIO_printf(DAT_00492df8,
                     "        DSA_free(dsa);\n        BN_free(p);\n        BN_free(q);\n        BN_free(g);\n        return NULL;\n    }\n    return dsa;\n}\n"
                    );
          CRYPTO_free(ptr);
        }
        if (local_1c == 4) {
          if (iVar6 == 0) {
            if ((!bVar3) && (iVar4 = ASN1_i2d_bio(i2d_DSAparams,bp_00,(uchar *)dsa), iVar4 == 0))
            goto LAB_00428dcc;
            goto LAB_0042899c;
          }
        }
        else {
          if ((!bVar3) && (iVar4 = PEM_write_bio_DSAparams(bp_00,dsa), iVar4 == 0)) {
LAB_00428dcc:
            BIO_printf(bio_err,"unable to write DSA parameters\n");
            ERR_print_errors(bio_err);
            goto LAB_00428ae8;
          }
          if (iVar6 == 0) goto LAB_0042899c;
        }
        a = DSAparams_dup(dsa);
        if (a != (DSA *)0x0) {
          iVar6 = DSA_generate_key(a);
          if (iVar6 != 0) {
            if (local_1c == 4) {
              i2d_DSAPrivateKey_bio(bp_00,a);
            }
            else {
              PEM_write_bio_DSAPrivateKey
                        (bp_00,a,(EVP_CIPHER *)0x0,(uchar *)0x0,0,(undefined1 *)0x0,(void *)0x0);
            }
            iVar6 = 0;
            DSA_free(a);
            goto LAB_0042899c;
          }
          ERR_print_errors(bio_err);
          DSA_free(a);
        }
      }
      else {
        pBVar9 = bp_00;
        if (10000 < iVar4) {
          uVar5 = BIO_printf(bio_err,
                             "Warning: It is not recommended to use more than %d bit for DSA keys.\n         Your key size is %d! Larger key size may behave not as expected.\n"
                             ,10000,iVar4);
          pBVar9 = (BIO *)(ulong)uVar5;
        }
        cb = (BN_GENCB *)BN_GENCB_new(pBVar9);
        if (cb == (BN_GENCB *)0x0) {
          iVar6 = 1;
          BIO_printf(bio_err,"Error allocating BN_GENCB object\n");
          goto LAB_00428998;
        }
        BN_GENCB_set(cb,FUN_004287d0,bio_err);
        dsa = DSA_new();
        if (dsa == (DSA *)0x0) {
          pcVar7 = "Error allocating DSA object\n";
        }
        else {
          BIO_printf(bio_err,"Generating DSA parameters, %d bit long prime\n",local_24);
          BIO_printf(bio_err,"This could take some time\n");
          iVar4 = DSA_generate_parameters_ex(dsa,local_24,(uchar *)0x0,0,(int *)0x0,(ulong *)0x0,cb)
          ;
          if (iVar4 != 0) goto LAB_00428bbc;
          ERR_print_errors(bio_err);
          pcVar7 = "Error, DSA key generation failed\n";
        }
        BIO_printf(bio_err,pcVar7);
      }
LAB_00428ae8:
      iVar6 = 1;
      goto LAB_0042899c;
    }
    if (iVar4 == 6) {
      bVar1 = true;
      goto LAB_0042889c;
    }
    if (6 < iVar4) {
      if (iVar4 == 9) {
        iVar6 = 1;
      }
      else if (iVar4 < 10) {
        if (iVar4 == 7) {
          bVar2 = true;
        }
        else if (iVar4 == 8) {
          bVar3 = true;
        }
      }
      else if (iVar4 == 10) {
        uVar12 = FUN_004563e4();
        uVar12 = FUN_0045287c(uVar12,0);
      }
      else if ((iVar4 - 0x5ddU < 2) && (iVar4 = FUN_004512f8(), iVar4 == 0)) goto LAB_00428a70;
      goto LAB_0042889c;
    }
    if (iVar4 == 2) {
      uVar10 = FUN_004563e4();
      piVar11 = &local_20;
    }
    else {
      if (iVar4 < 3) {
        if (iVar4 == -1) goto LAB_00428a58;
        if (iVar4 == 1) {
          iVar6 = 0;
          FUN_00456700(&PTR_DAT_0045fc30);
          goto LAB_0042898c;
        }
        goto LAB_0042889c;
      }
      if (iVar4 == 4) {
        uVar14 = FUN_004563e4();
        goto LAB_0042889c;
      }
      if (4 < iVar4) {
        uVar13 = FUN_004563e4();
        goto LAB_0042889c;
      }
      uVar10 = FUN_004563e4();
      piVar11 = &local_1c;
    }
    iVar4 = FUN_00455a48(uVar10,2,piVar11);
    if (iVar4 == 0) {
LAB_00428a58:
      BIO_printf(bio_err,"%s: Use -help for summary.\n",pcVar7);
LAB_00428a70:
      iVar6 = 1;
LAB_0042898c:
      cb = (BN_GENCB *)0x0;
      bp_00 = (BIO *)0x0;
      bp = (BIO *)0x0;
LAB_00428998:
      dsa = (DSA *)0x0;
LAB_0042899c:
      BN_GENCB_free(cb);
      BIO_free(bp);
      BIO_free_all(bp_00);
      DSA_free(dsa);
      FUN_00452a0c(uVar12);
      return iVar6;
    }
  } while( true );
}

