// 功能：功能未能确认；可见对 EVP_PKEY_CTX_set_cb、EVP_PKEY_CTX_set_app_data 的调用。
// rea decompile_all
// name: FUN_0042c288
// address: 0x42c288
// body: available
// range: 0x42c288-0x42c79f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0042c288(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  EVP_PKEY *pkey;
  EVP_PKEY_CTX *pEVar4;
  char *pcVar5;
  undefined8 uVar6;
  ulong uVar7;
  BIO *pBVar8;
  uint uVar9;
  ENGINE *e;
  undefined8 uVar10;
  undefined8 uVar11;
  int local_24;
  EVP_PKEY *local_20;
  EVP_PKEY_CTX *local_18;
  void *local_10;
  EVP_CIPHER *local_8;
  
  uVar9 = 0;
  e = (ENGINE *)0x0;
  bVar1 = false;
  uVar11 = 0;
  local_24 = 0x8005;
  local_20 = (EVP_PKEY *)0x0;
  local_18 = (EVP_PKEY_CTX *)0x0;
  uVar10 = 0;
  local_10 = (void *)0x0;
  local_8 = (EVP_CIPHER *)0x0;
  pcVar3 = (char *)FUN_00455908(param_1,param_2,&PTR_DAT_00461e90);
switchD_0042c348_caseD_0:
  iVar2 = FUN_004560c8();
  pEVar4 = local_18;
  pcVar5 = pcVar3;
  if (iVar2 != 0) goto code_r0x0042c338;
  iVar2 = FUN_004566d0();
  if ((iVar2 == 0) && (local_18 != (EVP_PKEY_CTX *)0x0)) {
    iVar2 = FUN_00453e3c(uVar11,0,&local_10,0);
    if (iVar2 == 0) {
      pcVar3 = "Error getting password\n";
      goto LAB_0042c434;
    }
    pBVar8 = (BIO *)FUN_00454de8(uVar10,local_24,uVar9 ^ 1);
    if (pBVar8 == (BIO *)0x0) goto LAB_0042c440;
    EVP_PKEY_CTX_set_cb(local_18,FUN_0042c0ac);
    EVP_PKEY_CTX_set_app_data(local_18,bio_err);
    if (uVar9 == 0) {
      iVar2 = EVP_PKEY_keygen(local_18,&local_20);
      if (0 < iVar2) {
        if (local_24 == 0x8005) {
          iVar2 = PEM_write_bio_PrivateKey
                            (pBVar8,local_20,local_8,(uchar *)0x0,0,(undefined1 *)0x0,local_10);
        }
        else {
          if (local_24 != 4) {
            BIO_printf(bio_err,"Bad format specified for key\n");
            goto LAB_0042c474;
          }
          iVar2 = i2d_PrivateKey_bio(pBVar8,local_20);
        }
        goto LAB_0042c740;
      }
      BIO_puts(bio_err,"Error generating key\n");
      ERR_print_errors(bio_err);
      goto LAB_0042c474;
    }
    iVar2 = EVP_PKEY_paramgen(local_18,&local_20);
    if (iVar2 < 1) {
      BIO_puts(bio_err,"Error generating parameters\n");
      ERR_print_errors(bio_err);
    }
    else {
      iVar2 = PEM_write_bio_Parameters(pBVar8,local_20);
LAB_0042c740:
      if (iVar2 < 1) {
        BIO_puts(bio_err,"Error writing key\n");
        ERR_print_errors(bio_err);
      }
      if (bVar1) {
        if (uVar9 == 0) {
          iVar2 = EVP_PKEY_print_private(pBVar8,local_20,0,(ASN1_PCTX *)0x0);
        }
        else {
          iVar2 = EVP_PKEY_print_params(pBVar8,local_20,0,(ASN1_PCTX *)0x0);
        }
        uVar9 = 0;
        if (iVar2 < 1) {
          BIO_puts(bio_err,"Error printing key\n");
          ERR_print_errors(bio_err);
        }
      }
      else {
        uVar9 = 0;
      }
    }
    goto LAB_0042c360;
  }
  goto switchD_0042c348_caseD_ffffffff;
code_r0x0042c338:
  switch(iVar2) {
  case 1:
    uVar9 = 0;
    FUN_00456700(&PTR_DAT_00461e90);
    goto LAB_0042c35c;
  case 2:
    uVar6 = FUN_004563e4();
    e = (ENGINE *)FUN_0045287c(uVar6,0);
    break;
  case 3:
    uVar6 = FUN_004563e4();
    iVar2 = FUN_00455a48(uVar6,2,&local_24);
    if (iVar2 == 0) goto switchD_0042c348_caseD_ffffffff;
    break;
  case 4:
    uVar10 = FUN_004563e4();
    break;
  case 5:
    uVar11 = FUN_004563e4();
    break;
  case 6:
    if (uVar9 != 0) goto switchD_0042c348_caseD_ffffffff;
    pcVar5 = (char *)FUN_004563e4();
    if (local_18 != (EVP_PKEY_CTX *)0x0) {
      pcVar3 = "Parameters already set!\n";
LAB_0042c434:
      BIO_puts(bio_err,pcVar3);
      goto LAB_0042c440;
    }
    pBVar8 = BIO_new_file(pcVar5,"r");
    if (pBVar8 == (BIO *)0x0) {
      BIO_printf(bio_err,"Can\'t open parameter file %s\n",pcVar5);
      pBVar8 = (BIO *)0x0;
LAB_0042c474:
      uVar9 = 1;
      goto LAB_0042c360;
    }
    pkey = PEM_read_bio_Parameters(pBVar8,(EVP_PKEY **)0x0);
    BIO_free(pBVar8);
    if (pkey == (EVP_PKEY *)0x0) {
      pcVar3 = "Error reading parameter file %s\n";
      goto LAB_0042c3dc;
    }
    pEVar4 = EVP_PKEY_CTX_new(pkey,e);
    if ((pEVar4 == (EVP_PKEY_CTX *)0x0) || (iVar2 = EVP_PKEY_keygen_init(pEVar4), iVar2 < 1)) {
      BIO_puts(bio_err,"Error initializing context\n");
      ERR_print_errors(bio_err);
      EVP_PKEY_CTX_free(pEVar4);
      EVP_PKEY_free(pkey);
      goto LAB_0042c440;
    }
    EVP_PKEY_free(pkey);
    local_18 = pEVar4;
    break;
  case 7:
    uVar6 = FUN_004563e4();
    iVar2 = FUN_0042c150(&local_18,uVar6,e,uVar9);
    if (iVar2 == 0) goto LAB_0042c440;
    break;
  case 8:
    if (local_18 == (EVP_PKEY_CTX *)0x0) {
      BIO_printf(bio_err,"%s: No keytype specified.\n",pcVar3);
      goto switchD_0042c348_caseD_ffffffff;
    }
    uVar6 = FUN_004563e4();
    iVar2 = FUN_004537b0(pEVar4,uVar6);
    pBVar8 = bio_err;
    if (iVar2 < 1) {
      pcVar5 = (char *)FUN_004563e4();
      BIO_printf(pBVar8,"%s: Error setting %s parameter:\n",pcVar3,pcVar5);
      ERR_print_errors(bio_err);
      goto LAB_0042c440;
    }
    break;
  case 9:
    if (local_18 != (EVP_PKEY_CTX *)0x0) goto switchD_0042c348_caseD_ffffffff;
    uVar9 = 1;
    break;
  case 10:
    bVar1 = true;
    break;
  case 0xb:
    uVar6 = FUN_004566ac();
    iVar2 = FUN_00455c80(uVar6,&local_8);
    if ((iVar2 == 0) || (uVar9 != 0)) goto switchD_0042c348_caseD_ffffffff;
    uVar7 = EVP_CIPHER_flags(local_8);
    if (((uVar7 & 0xf0007) == 6) ||
       (((uVar7 = EVP_CIPHER_flags(local_8), (uVar7 & 0xf0007) == 7 ||
         (uVar7 = EVP_CIPHER_flags(local_8), (uVar7 & 0xf0007) == 0x10001)) ||
        (uVar7 = EVP_CIPHER_flags(local_8), (uVar7 & 0xf0007) == 0x10003)))) {
      pcVar3 = "%s: cipher mode not supported\n";
      goto LAB_0042c3dc;
    }
    break;
  case -1:
switchD_0042c348_caseD_ffffffff:
    pcVar3 = "%s: Use -help for summary.\n";
LAB_0042c3dc:
    BIO_printf(bio_err,pcVar3,pcVar5);
LAB_0042c440:
    uVar9 = 1;
LAB_0042c35c:
    pBVar8 = (BIO *)0x0;
LAB_0042c360:
    EVP_PKEY_free(local_20);
    EVP_PKEY_CTX_free(local_18);
    BIO_free_all(pBVar8);
    BIO_free((BIO *)0x0);
    FUN_00452a0c(e);
    CRYPTO_free(local_10);
    return uVar9;
  }
  goto switchD_0042c348_caseD_0;
}

