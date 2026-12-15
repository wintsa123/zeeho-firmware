// 功能：功能未能确认；可见对 BIO_printf、EVP_PKEY_get1_DSA 的调用。
// rea decompile_all
// name: FUN_00428324
// address: 0x428324
// body: available
// range: 0x428324-0x4287cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00428324(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  char *param2;
  undefined8 uVar4;
  EVP_PKEY *pEVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  BIO *bp;
  undefined8 uVar11;
  char *__s;
  undefined8 uVar12;
  dsa_st *x;
  undefined8 uVar13;
  undefined8 uVar14;
  int local_3c;
  int local_28;
  int local_24;
  EVP_CIPHER *local_20;
  void *local_18;
  void *local_10;
  BIGNUM *local_8;
  
  uVar7 = 0;
  uVar8 = 0;
  uVar9 = 0;
  uVar11 = 0;
  __s = (char *)0x0;
  local_28 = 0x8005;
  local_24 = 0x8005;
  local_20 = (EVP_CIPHER *)0x0;
  local_18 = (void *)0x0;
  uVar14 = 0;
  local_10 = (void *)0x0;
  param2 = (char *)FUN_00455908(param_1,param_2,&PTR_DAT_0045f818);
  uVar13 = 0;
  local_3c = 2;
  bVar2 = false;
  uVar12 = 0;
  bVar1 = false;
switchD_0042840c_caseD_0:
  iVar3 = FUN_004560c8();
  if (iVar3 != 0) goto code_r0x004283fc;
  iVar3 = FUN_004566d0();
  if (iVar3 != 0) goto switchD_0042840c_caseD_ffffffff;
  uVar7 = uVar8 | uVar7;
  uVar10 = (uVar8 ^ 1) & uVar9;
  if (uVar10 == 0) {
    uVar10 = uVar7 ^ 1;
  }
  iVar3 = FUN_00453e3c(uVar13,uVar14,&local_18,&local_10);
  if (iVar3 != 0) {
    BIO_printf(bio_err,"read DSA key\n");
    if (uVar8 == 0) {
      pEVar5 = (EVP_PKEY *)FUN_004547a0(uVar12,local_28,1,local_18,uVar11,"Private Key");
    }
    else {
      pEVar5 = (EVP_PKEY *)FUN_004549a0(uVar12,local_28,1,local_18,uVar11,"Public Key");
    }
    if (pEVar5 != (EVP_PKEY *)0x0) {
      x = EVP_PKEY_get1_DSA(pEVar5);
      EVP_PKEY_free(pEVar5);
      if (x != (dsa_st *)0x0) {
        bp = (BIO *)FUN_00454de8(__s,local_24,uVar10);
        if (bp == (BIO *)0x0) goto LAB_004287c0;
        if ((uVar9 != 0) && (iVar3 = DSA_print(bp,x,0), iVar3 == 0)) {
          perror(__s);
          ERR_print_errors(bio_err);
          goto LAB_00428460;
        }
        if (bVar1) {
          local_8 = (BIGNUM *)0x0;
          DSA_get0_key(x,&local_8,0);
          BIO_printf(bp,"Public Key=");
          BN_print(bp,local_8);
          BIO_printf(bp,"\n");
        }
        uVar9 = 0;
        if (bVar2) goto LAB_00428460;
        BIO_printf(bio_err,"writing DSA key\n");
        if (local_24 == 4) {
          if (uVar7 == 0) {
            iVar3 = i2d_DSAPrivateKey_bio(bp,x);
          }
          else {
            iVar3 = i2d_DSA_PUBKEY_bio(bp,x);
          }
LAB_004286ac:
          if (0 < iVar3) {
            uVar9 = 0;
            goto LAB_00428460;
          }
          BIO_printf(bio_err,"unable to write private key\n");
          ERR_print_errors(bio_err);
        }
        else {
          if (local_24 == 0x8005) {
            if (uVar7 == 0) {
              iVar3 = PEM_write_bio_DSAPrivateKey
                                (bp,x,local_20,(uchar *)0x0,0,(undefined1 *)0x0,local_10);
            }
            else {
              iVar3 = PEM_write_bio_DSA_PUBKEY(bp,x);
            }
            goto LAB_004286ac;
          }
          if (local_24 - 0xbU < 2) {
            pEVar5 = EVP_PKEY_new();
            if (pEVar5 != (EVP_PKEY *)0x0) {
              EVP_PKEY_set1_DSA(pEVar5,x);
              if (local_24 == 0xc) {
                if (uVar8 != 0) {
                  BIO_printf(bio_err,"PVK form impossible with public key input\n");
                  EVP_PKEY_free(pEVar5);
                  uVar9 = uVar8;
                  goto LAB_00428460;
                }
                iVar3 = i2b_PVK_bio(bp,pEVar5,local_3c,(undefined1 *)0x0,local_10);
              }
              else if (uVar7 == 0) {
                iVar3 = i2b_PrivateKey_bio(bp,pEVar5);
              }
              else {
                iVar3 = i2b_PublicKey_bio(bp,pEVar5);
              }
              EVP_PKEY_free(pEVar5);
              goto LAB_004286ac;
            }
          }
          else {
            BIO_printf(bio_err,"bad output format specified for outfile\n");
          }
        }
LAB_004287c0:
        uVar9 = 1;
        goto LAB_00428460;
      }
    }
    BIO_printf(bio_err,"unable to load Key\n");
    ERR_print_errors(bio_err);
    goto LAB_00428550;
  }
  BIO_printf(bio_err,"Error getting passwords\n");
LAB_00428550:
  uVar9 = 1;
  goto LAB_00428458;
code_r0x004283fc:
  switch(iVar3) {
  default:
    goto switchD_0042840c_caseD_0;
  case 1:
    FUN_00456700(&PTR_DAT_0045f818);
    goto LAB_00428454;
  case 2:
    uVar4 = FUN_004563e4();
    piVar6 = &local_28;
    break;
  case 3:
    uVar4 = FUN_004563e4();
    piVar6 = &local_24;
    break;
  case 4:
    uVar12 = FUN_004563e4();
    goto switchD_0042840c_caseD_0;
  case 5:
    __s = (char *)FUN_004563e4();
    goto switchD_0042840c_caseD_0;
  case 6:
    uVar11 = FUN_004563e4();
    uVar11 = FUN_0045287c(uVar11,0);
    goto switchD_0042840c_caseD_0;
  case 7:
  case 8:
  case 9:
    local_3c = iVar3 + -7;
    goto switchD_0042840c_caseD_0;
  case 10:
    bVar2 = true;
    goto switchD_0042840c_caseD_0;
  case 0xb:
    uVar9 = 1;
    goto switchD_0042840c_caseD_0;
  case 0xc:
    bVar1 = true;
    goto switchD_0042840c_caseD_0;
  case 0xd:
    uVar8 = 1;
    goto switchD_0042840c_caseD_0;
  case 0xe:
    uVar7 = 1;
    goto switchD_0042840c_caseD_0;
  case 0xf:
    uVar4 = FUN_004566ac();
    iVar3 = FUN_00455c80(uVar4,&local_20);
    if (iVar3 != 0) goto switchD_0042840c_caseD_0;
    goto LAB_00428550;
  case 0x10:
    uVar13 = FUN_004563e4();
    goto switchD_0042840c_caseD_0;
  case 0x11:
    uVar14 = FUN_004563e4();
    goto switchD_0042840c_caseD_0;
  case -1:
    goto switchD_0042840c_caseD_ffffffff;
  }
  iVar3 = FUN_00455a48(uVar4,0x7be,piVar6);
  if (iVar3 == 0) goto switchD_0042840c_caseD_ffffffff;
  goto switchD_0042840c_caseD_0;
switchD_0042840c_caseD_ffffffff:
  BIO_printf(bio_err,"%s: Use -help for summary.\n",param2);
LAB_00428454:
  uVar9 = 0;
LAB_00428458:
  x = (DSA *)0x0;
  bp = (BIO *)0x0;
LAB_00428460:
  BIO_free_all(bp);
  DSA_free(x);
  FUN_00452a0c(uVar11);
  CRYPTO_free(local_18);
  CRYPTO_free(local_10);
  return uVar9;
}

