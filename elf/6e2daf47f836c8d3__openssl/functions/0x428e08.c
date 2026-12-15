// 功能：功能未能确认；可见对 BIO_printf、d2i_ECPrivateKey_bio 的调用。
// rea decompile_all
// name: FUN_00428e08
// address: 0x428e08
// body: available
// range: 0x428e08-0x4293b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00428e08(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  char *param2;
  undefined8 uVar8;
  EVP_PKEY *pkey;
  EC_GROUP *x;
  undefined8 uVar9;
  int *piVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  BIO *bp;
  uint uVar13;
  EC_KEY *key;
  uint uVar14;
  undefined8 uVar15;
  uint uVar16;
  undefined8 uVar17;
  BIO *bp_00;
  uint uVar18;
  char *__s;
  point_conversion_form_t local_48;
  point_conversion_form_t local_44;
  int local_24;
  int local_20;
  point_conversion_form_t local_1c;
  EVP_CIPHER *local_18;
  void *local_10;
  void *local_8;
  
  uVar11 = 0;
  uVar13 = 0;
  uVar12 = 0;
  uVar14 = 0;
  uVar16 = 0;
  local_24 = 0x8005;
  local_20 = 0x8005;
  local_18 = (EVP_CIPHER *)0x0;
  local_10 = (void *)0x0;
  uVar18 = 0;
  local_8 = (void *)0x0;
  param2 = (char *)FUN_00455908(param_1,param_2,&PTR_DAT_004600f8);
  local_48 = 1;
  local_44 = POINT_CONVERSION_UNCOMPRESSED;
  __s = (char *)0x0;
  uVar17 = 0;
  uVar15 = 0;
  bVar6 = false;
  bVar3 = false;
  bVar2 = false;
  bVar4 = false;
  bVar5 = false;
switchD_00428f24_caseD_0:
  iVar7 = FUN_004560c8();
  if (iVar7 == 0) {
    iVar7 = FUN_004566d0();
    if (iVar7 == 0) {
      uVar18 = uVar13 | uVar18;
      uVar1 = (uVar13 ^ 1) & uVar14;
      if (uVar1 == 0) {
        uVar1 = (uVar16 | uVar18) ^ 1;
      }
      iVar7 = FUN_00453e3c(uVar11,uVar12,&local_10,&local_8);
      if (iVar7 == 0) {
        BIO_printf(bio_err,"Error getting passwords\n");
        goto LAB_00428fd8;
      }
      if (local_24 == 8) {
        bp = (BIO *)0x0;
      }
      else {
        bp = (BIO *)FUN_004541d8(uVar17,0x72);
        if (bp == (BIO *)0x0) {
          bp_00 = (BIO *)0x0;
          uVar14 = 1;
          key = (EC_KEY *)0x0;
          goto LAB_00428f44;
        }
      }
      BIO_printf(bio_err,"read EC key\n");
      if (local_24 == 4) {
        if (uVar13 == 0) {
          key = d2i_ECPrivateKey_bio(bp,(EC_KEY **)0x0);
        }
        else {
          key = d2i_EC_PUBKEY_bio(bp,(EC_KEY **)0x0);
        }
LAB_004291d0:
        if (key != (EC_KEY *)0x0) {
          bp_00 = (BIO *)FUN_00454de8(__s,local_20,uVar1);
          if (bp_00 != (BIO *)0x0) {
            x = EC_KEY_get0_group(key);
            if (bVar2) {
              EC_KEY_set_conv_form(key,local_44);
            }
            if (bVar3) {
              EC_KEY_set_asn1_flag(key,local_48);
            }
            if (bVar4) {
              EC_KEY_set_enc_flags(key,2);
            }
            if ((uVar14 != 0) && (iVar7 = EC_KEY_print(bp_00,key,0), iVar7 == 0)) {
              perror(__s);
              ERR_print_errors(bio_err);
              goto LAB_00428f44;
            }
            if (bVar5) {
              iVar7 = EC_KEY_check_key(key);
              if (iVar7 == 1) {
                BIO_printf(bio_err,"EC Key valid.\n");
              }
              else {
                BIO_printf(bio_err,"EC Key Invalid!\n");
                ERR_print_errors(bio_err);
              }
            }
            uVar14 = 0;
            if (bVar6) goto LAB_00428f44;
            BIO_printf(bio_err,"writing EC key\n");
            if (local_20 == 4) {
              if (uVar16 == 0) {
                if (uVar18 == 0) {
                  local_1c = i2d_ECPrivateKey_bio(bp_00,key);
                }
                else {
                  local_1c = i2d_EC_PUBKEY_bio(bp_00,key);
                }
              }
              else {
                local_1c = ASN1_i2d_bio(i2d_ECPKParameters,bp_00,(uchar *)x);
              }
            }
            else if (uVar16 == 0) {
              if (uVar18 == 0) {
                local_1c = PEM_write_bio_ECPrivateKey
                                     (bp_00,key,local_18,(uchar *)0x0,0,(undefined1 *)0x0,local_8);
              }
              else {
                local_1c = PEM_write_bio_EC_PUBKEY(bp_00,key);
              }
            }
            else {
              local_1c = PEM_write_bio_ECPKParameters(bp_00,x);
            }
            if (local_1c != 0) {
              uVar14 = 0;
              goto LAB_00428f44;
            }
            BIO_printf(bio_err,"unable to write private key\n");
            ERR_print_errors(bio_err);
          }
          uVar14 = 1;
          goto LAB_00428f44;
        }
      }
      else {
        if (local_24 != 8) {
          if (uVar13 == 0) {
            key = PEM_read_bio_ECPrivateKey(bp,(EC_KEY **)0x0,(undefined1 *)0x0,local_10);
          }
          else {
            key = PEM_read_bio_EC_PUBKEY(bp,(EC_KEY **)0x0,(undefined1 *)0x0,(void *)0x0);
          }
          goto LAB_004291d0;
        }
        if (uVar13 == 0) {
          pkey = (EVP_PKEY *)FUN_004547a0(uVar17,8,1,local_10,uVar15,"Private Key");
        }
        else {
          pkey = (EVP_PKEY *)FUN_004549a0(uVar17,8,1,local_10,uVar15,"Public Key");
        }
        if (pkey != (EVP_PKEY *)0x0) {
          key = EVP_PKEY_get1_EC_KEY(pkey);
          EVP_PKEY_free(pkey);
          goto LAB_004291d0;
        }
      }
      uVar14 = 1;
      key = (EC_KEY *)0x0;
      bp_00 = (BIO *)0x0;
      BIO_printf(bio_err,"unable to load Key\n");
      ERR_print_errors(bio_err);
      goto LAB_00428f44;
    }
    goto switchD_00428f24_caseD_ffffffff;
  }
  switch(iVar7) {
  default:
    goto switchD_00428f24_caseD_0;
  case 1:
    uVar14 = 0;
    FUN_00456700(&PTR_DAT_004600f8);
    goto LAB_00428f38;
  case 2:
    uVar8 = FUN_004563e4();
    piVar10 = &local_24;
    uVar9 = 0x7be;
    break;
  case 3:
    uVar8 = FUN_004563e4();
    piVar10 = &local_20;
    uVar9 = 2;
    break;
  case 4:
    uVar15 = FUN_004563e4();
    uVar15 = FUN_0045287c(uVar15,0);
    goto switchD_00428f24_caseD_0;
  case 5:
    uVar17 = FUN_004563e4();
    goto switchD_00428f24_caseD_0;
  case 6:
    __s = (char *)FUN_004563e4();
    goto switchD_00428f24_caseD_0;
  case 7:
    bVar6 = true;
    goto switchD_00428f24_caseD_0;
  case 8:
    uVar14 = 1;
    goto switchD_00428f24_caseD_0;
  case 9:
    uVar16 = 1;
    goto switchD_00428f24_caseD_0;
  case 10:
    uVar13 = 1;
    goto switchD_00428f24_caseD_0;
  case 0xb:
    uVar18 = 1;
    goto switchD_00428f24_caseD_0;
  case 0xc:
    uVar11 = FUN_004563e4();
    goto switchD_00428f24_caseD_0;
  case 0xd:
    uVar12 = FUN_004563e4();
    goto switchD_00428f24_caseD_0;
  case 0xe:
    uVar8 = FUN_004563e4();
    iVar7 = FUN_00455d38(uVar8,&PTR_s_named_curve_0048ba68,&local_1c);
    if (iVar7 == 0) goto switchD_00428f24_caseD_ffffffff;
    local_48 = local_1c;
    bVar3 = true;
    goto switchD_00428f24_caseD_0;
  case 0xf:
    uVar8 = FUN_004563e4();
    iVar7 = FUN_00455d38(uVar8,&DAT_0048ba28,&local_1c);
    if (iVar7 == 0) goto switchD_00428f24_caseD_ffffffff;
    local_44 = local_1c;
    bVar2 = true;
    goto switchD_00428f24_caseD_0;
  case 0x10:
    uVar8 = FUN_004566ac();
    iVar7 = FUN_00455c80(uVar8,&local_18);
    goto LAB_00428fbc;
  case 0x11:
    bVar4 = true;
    goto switchD_00428f24_caseD_0;
  case 0x12:
    bVar5 = true;
    goto switchD_00428f24_caseD_0;
  case -1:
    goto switchD_00428f24_caseD_ffffffff;
  }
  iVar7 = FUN_00455a48(uVar8,uVar9,piVar10);
LAB_00428fbc:
  if (iVar7 == 0) goto switchD_00428f24_caseD_ffffffff;
  goto switchD_00428f24_caseD_0;
switchD_00428f24_caseD_ffffffff:
  BIO_printf(bio_err,"%s: Use -help for summary.\n",param2);
LAB_00428fd8:
  uVar14 = 1;
LAB_00428f38:
  key = (EC_KEY *)0x0;
  bp_00 = (BIO *)0x0;
  bp = (BIO *)0x0;
LAB_00428f44:
  BIO_free(bp);
  BIO_free_all(bp_00);
  EC_KEY_free(key);
  FUN_00452a0c(uVar15);
  CRYPTO_free(local_10);
  CRYPTO_free(local_8);
  return uVar14;
}

