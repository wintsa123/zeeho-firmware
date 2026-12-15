// 功能：功能未能确认；可见对 BIO_printf、EVP_PKEY_CTX_new 的调用。
// rea decompile_all
// name: FUN_00433c20
// address: 0x433c20
// body: available
// range: 0x433c20-0x43406b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00433c20(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  char *pcVar7;
  undefined8 uVar8;
  EVP_PKEY_CTX *ctx;
  ulong e;
  undefined8 uVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  ENGINE *e_00;
  uint uVar14;
  uint uVar15;
  undefined8 uVar16;
  EVP_PKEY *pkey;
  undefined8 uVar17;
  BIO *bio;
  undefined8 uVar18;
  undefined8 uVar19;
  int local_20;
  int local_1c;
  EVP_CIPHER *local_18;
  void *local_10;
  void *local_8;
  
  uVar11 = 0;
  uVar13 = 0;
  local_20 = 0x8005;
  local_1c = 0x8005;
  uVar14 = 0;
  bVar2 = false;
  uVar15 = 0;
  local_18 = (EVP_CIPHER *)0x0;
  local_10 = (void *)0x0;
  uVar19 = 0;
  local_8 = (void *)0x0;
  pcVar7 = (char *)FUN_00455908(param_1,param_2,&PTR_DAT_004666a0);
  uVar18 = 0;
  uVar17 = 0;
  uVar16 = 0;
  e_00 = (ENGINE *)0x0;
  bVar4 = false;
  bVar5 = false;
  bVar3 = false;
switchD_00433d14_caseD_0:
  iVar6 = FUN_004560c8();
  if (iVar6 != 0) goto code_r0x00433d04;
  iVar6 = FUN_004566d0();
  if (iVar6 == 0) {
    uVar1 = (uVar13 ^ 1) & uVar11;
    if (uVar1 == 0) {
      uVar1 = (uVar14 | uVar15) ^ 1;
    }
    iVar6 = FUN_00453e3c(uVar18,uVar19,&local_10,&local_8);
    if (iVar6 == 0) {
      BIO_printf(bio_err,"Error getting passwords\n");
      goto LAB_00433dc4;
    }
    bio = (BIO *)FUN_00454de8(uVar17,local_1c,uVar1);
    if (bio == (BIO *)0x0) {
      pkey = (EVP_PKEY *)0x0;
      goto LAB_00433dcc;
    }
    if (bVar3) {
      pkey = (EVP_PKEY *)FUN_004549a0(uVar16,local_20,1,local_10,e_00,"Public Key");
    }
    else {
      pkey = (EVP_PKEY *)FUN_004547a0(uVar16,local_20,1,local_10,e_00,"key");
    }
    if (pkey == (EVP_PKEY *)0x0) goto LAB_00433dcc;
    if (!bVar2 && !bVar4) goto LAB_00433f50;
    ctx = EVP_PKEY_CTX_new(pkey,e_00);
    if (ctx != (EVP_PKEY_CTX *)0x0) {
      if (bVar2) {
        iVar6 = EVP_PKEY_check();
      }
      else {
        iVar6 = EVP_PKEY_public_check();
      }
      if (iVar6 == 1) {
        BIO_printf(bio,"Key is valid\n");
      }
      else {
        BIO_printf(bio,"Key is invalid\n");
        while (e = ERR_peek_error(), e != 0) {
          pcVar7 = ERR_reason_error_string(e);
          BIO_printf(bio,"Detailed error: %s\n",pcVar7);
          ERR_get_error();
        }
      }
      EVP_PKEY_CTX_free(ctx);
LAB_00433f50:
      if (uVar15 == 0) {
        if (local_1c == 0x8005) {
          if (uVar14 == 0) {
            if (bVar5) {
              iVar6 = PEM_write_bio_PrivateKey_traditional(bio);
            }
            else {
              iVar6 = PEM_write_bio_PrivateKey
                                (bio,pkey,local_18,(uchar *)0x0,0,(undefined1 *)0x0,local_8);
            }
          }
          else {
            iVar6 = PEM_write_bio_PUBKEY(bio,pkey);
          }
LAB_00433f74:
          if (iVar6 != 0) goto LAB_00433f78;
        }
        else {
          if (local_1c == 4) {
            if (uVar14 == 0) {
              iVar6 = i2d_PrivateKey_bio(bio,pkey);
            }
            else {
              iVar6 = i2d_PUBKEY_bio(bio,pkey);
            }
            goto LAB_00433f74;
          }
          BIO_printf(bio_err,"Bad format specified for key\n");
        }
      }
      else {
LAB_00433f78:
        uVar12 = 0;
        if (uVar11 == 0) goto LAB_00433d30;
        if (uVar13 == 0) {
          iVar6 = EVP_PKEY_print_private(bio,pkey,0,(ASN1_PCTX *)0x0);
        }
        else {
          iVar6 = EVP_PKEY_print_public(bio,pkey,0,(ASN1_PCTX *)0x0);
        }
        if (0 < iVar6) {
          uVar12 = 0;
          goto LAB_00433d30;
        }
      }
      goto LAB_00433dcc;
    }
    ERR_print_errors(bio_err);
    goto LAB_00433dcc;
  }
  goto switchD_00433d14_caseD_ffffffff;
code_r0x00433d04:
  switch(iVar6) {
  default:
    goto switchD_00433d14_caseD_0;
  case 1:
    uVar12 = 0;
    pkey = (EVP_PKEY *)0x0;
    bio = (BIO *)0x0;
    FUN_00456700(&PTR_DAT_004666a0);
    goto LAB_00433d30;
  case 2:
    uVar8 = FUN_004563e4();
    piVar10 = &local_20;
    uVar9 = 0x7be;
    break;
  case 3:
    uVar8 = FUN_004563e4();
    piVar10 = &local_1c;
    uVar9 = 2;
    break;
  case 4:
    uVar18 = FUN_004563e4();
    goto switchD_00433d14_caseD_0;
  case 5:
    uVar19 = FUN_004563e4();
    goto switchD_00433d14_caseD_0;
  case 6:
    uVar8 = FUN_004563e4();
    e_00 = (ENGINE *)FUN_0045287c(uVar8,0);
    goto switchD_00433d14_caseD_0;
  case 7:
    uVar16 = FUN_004563e4();
    goto switchD_00433d14_caseD_0;
  case 8:
    uVar17 = FUN_004563e4();
    goto switchD_00433d14_caseD_0;
  case 9:
    uVar13 = 1;
    uVar14 = 1;
    bVar3 = true;
    goto switchD_00433d14_caseD_0;
  case 10:
    uVar14 = 1;
    goto switchD_00433d14_caseD_0;
  case 0xb:
    uVar11 = 1;
    uVar13 = 1;
    goto switchD_00433d14_caseD_0;
  case 0xc:
    uVar11 = 1;
    goto switchD_00433d14_caseD_0;
  case 0xd:
    uVar15 = 1;
    goto switchD_00433d14_caseD_0;
  case 0xe:
    uVar8 = FUN_004566ac();
    iVar6 = FUN_00455c80(uVar8,&local_18);
    goto LAB_00433da8;
  case 0xf:
    bVar5 = true;
    goto switchD_00433d14_caseD_0;
  case 0x10:
    bVar2 = true;
    goto switchD_00433d14_caseD_0;
  case 0x11:
    bVar4 = true;
    goto switchD_00433d14_caseD_0;
  case -1:
    goto switchD_00433d14_caseD_ffffffff;
  }
  iVar6 = FUN_00455a48(uVar8,uVar9,piVar10);
LAB_00433da8:
  if (iVar6 == 0) goto switchD_00433d14_caseD_ffffffff;
  goto switchD_00433d14_caseD_0;
switchD_00433d14_caseD_ffffffff:
  BIO_printf(bio_err,"%s: Use -help for summary.\n",pcVar7);
LAB_00433dc4:
  pkey = (EVP_PKEY *)0x0;
  bio = (BIO *)0x0;
LAB_00433dcc:
  uVar12 = 1;
  ERR_print_errors(bio_err);
LAB_00433d30:
  EVP_PKEY_free(pkey);
  FUN_00452a0c(e_00);
  BIO_free_all(bio);
  BIO_free((BIO *)0x0);
  CRYPTO_free(local_10);
  CRYPTO_free(local_8);
  return uVar12;
}

