// 功能：功能未能确认；可见对 BIO_printf、PEM_read_bio_DSAparams 的调用。
// rea decompile_all
// name: FUN_0042bddc
// address: 0x42bddc
// body: available
// range: 0x42bddc-0x42c0ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0042bddc(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  char *param2;
  undefined8 *puVar2;
  undefined8 uVar3;
  BIO *bp;
  undefined8 uVar4;
  BIO *pBVar5;
  undefined8 uVar6;
  DSA *a;
  undefined4 uVar7;
  undefined8 uVar8;
  EVP_CIPHER *local_18;
  void *local_10;
  BIGNUM *local_8;
  
  uVar4 = 0;
  uVar6 = 0;
  local_18 = (EVP_CIPHER *)0x0;
  local_10 = (void *)0x0;
  uVar8 = 0;
  local_8 = (BIGNUM *)0x0;
  param2 = (char *)FUN_00455908(param_1,param_2,&PTR_OPT_HELP_STR_00461cc0);
LAB_0042be14:
  while( true ) {
    while( true ) {
      iVar1 = FUN_004560c8();
      if (iVar1 == 0) {
        iVar1 = FUN_004566d0();
        puVar2 = (undefined8 *)FUN_004566b8();
        if (iVar1 == 1) {
          uVar3 = *puVar2;
          iVar1 = FUN_00453e3c(0,uVar6,0,&local_10);
          if (iVar1 == 0) {
            BIO_printf(bio_err,"Error getting password\n");
            goto LAB_0042bea0;
          }
          pBVar5 = (BIO *)FUN_004541d8(uVar3,0x72,0x8005);
          uVar7 = 1;
          if (pBVar5 == (BIO *)0x0) {
            pBVar5 = (BIO *)0x0;
            a = (DSA *)0x0;
            bp = (BIO *)0x0;
            goto LAB_0042bee8;
          }
          a = PEM_read_bio_DSAparams(pBVar5,(DSA **)0x0,(undefined1 *)0x0,(void *)0x0);
          if (a == (DSA *)0x0) {
            BIO_printf(bio_err,"unable to load DSA parameter file\n");
            goto LAB_0042bfb8;
          }
          BIO_free(pBVar5);
          bp = (BIO *)FUN_00454de8(uVar4,0x8005,1);
          if (bp != (BIO *)0x0) {
            DSA_get0_pqg(a,&local_8,0,0);
            iVar1 = BN_num_bits(local_8);
            pBVar5 = bio_err;
            if (10000 < iVar1) {
              iVar1 = BN_num_bits(local_8);
              BIO_printf(pBVar5,
                         "Warning: It is not recommended to use more than %d bit for DSA keys.\n         Your key size is %d! Larger key size may behave not as expected.\n"
                         ,10000,iVar1);
            }
            pBVar5 = bio_err;
            iVar1 = BN_num_bits(local_8);
            BIO_printf(pBVar5,"Generating DSA key, %d bits\n",iVar1);
            iVar1 = DSA_generate_key(a);
            if ((iVar1 == 0) ||
               (iVar1 = PEM_write_bio_DSAPrivateKey
                                  (bp,a,local_18,(uchar *)0x0,0,(undefined1 *)0x0,local_10),
               iVar1 == 0)) {
              pBVar5 = (BIO *)0x0;
              goto LAB_0042bfbc;
            }
            uVar7 = 0;
          }
          pBVar5 = (BIO *)0x0;
          goto LAB_0042bee8;
        }
        goto LAB_0042be88;
      }
      if (iVar1 != 3) break;
      uVar6 = FUN_004563e4();
    }
    if (3 < iVar1) break;
    if (iVar1 == 1) {
      uVar7 = 0;
      a = (DSA *)0x0;
      pBVar5 = (BIO *)0x0;
      bp = (BIO *)0x0;
      FUN_00456700(&PTR_OPT_HELP_STR_00461cc0);
      goto LAB_0042bee8;
    }
    if (iVar1 < 2) {
      if (iVar1 == -1) {
LAB_0042be88:
        BIO_printf(bio_err,"%s: Use -help for summary.\n",param2);
LAB_0042bea0:
        a = (DSA *)0x0;
        pBVar5 = (BIO *)0x0;
LAB_0042bfb8:
        bp = (BIO *)0x0;
LAB_0042bfbc:
        uVar7 = 1;
        ERR_print_errors(bio_err);
LAB_0042bee8:
        BIO_free(pBVar5);
        BIO_free_all(bp);
        DSA_free(a);
        FUN_00452a0c(uVar8);
        CRYPTO_free(local_10);
        return uVar7;
      }
    }
    else {
      uVar4 = FUN_004563e4();
    }
  }
  if (iVar1 == 5) {
    uVar3 = FUN_004566ac();
    iVar1 = FUN_00455c80(uVar3,&local_18);
  }
  else {
    if (iVar1 < 5) {
      uVar8 = FUN_004563e4();
      uVar8 = FUN_0045287c(uVar8,0);
      goto LAB_0042be14;
    }
    if (1 < iVar1 - 0x5ddU) goto LAB_0042be14;
    iVar1 = FUN_004512f8();
  }
  if (iVar1 == 0) goto LAB_0042bea0;
  goto LAB_0042be14;
}

