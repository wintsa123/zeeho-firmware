// 功能：功能未能确认；可见对 BN_GENCB_new、BN_new 的调用。
// rea decompile_all
// name: FUN_0042c828
// address: 0x42c828
// body: available
// range: 0x42c828-0x42cbff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0042c828(undefined4 param_1,undefined8 param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  BIGNUM *a;
  char *pcVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  char *param2;
  undefined8 uVar7;
  RSA *x;
  ENGINE *engine;
  undefined8 uVar8;
  ulong w;
  BIO *bp;
  int local_30;
  int local_2c;
  BIGNUM *local_28;
  EVP_CIPHER *local_20;
  void *local_18;
  void *local_10;
  undefined8 uStack_8;
  
  lVar3 = BN_GENCB_new();
  a = BN_new();
  local_30 = 0x800;
  local_2c = 2;
  local_20 = (EVP_CIPHER *)0x0;
  local_18 = (void *)0x0;
  if (a == (BIGNUM *)0x0 || lVar3 == 0) {
    bVar1 = true;
    x = (RSA *)0x0;
    bp = (BIO *)0x0;
    engine = (ENGINE *)0x0;
  }
  else {
    uVar8 = 0;
    w = 0x10001;
    BN_GENCB_set(lVar3,FUN_0042c7a0,bio_err);
    pcVar4 = (char *)FUN_00455908(param_1,param_2,&PTR_DAT_00462258);
    uVar7 = 0;
    engine = (ENGINE *)0x0;
LAB_0042c8bc:
    do {
      while( true ) {
        while( true ) {
          iVar2 = FUN_004560c8();
          if (iVar2 == 0) {
            iVar2 = FUN_004566d0();
            puVar5 = (undefined8 *)FUN_004566b8();
            if (iVar2 == 1) {
              iVar2 = FUN_00455e80(*puVar5,&local_30);
              bVar1 = true;
              if ((iVar2 == 0) || (local_30 < 1)) goto LAB_0042c974;
              if (0x4000 < local_30) {
                BIO_printf(bio_err,
                           "Warning: It is not recommended to use more than %d bit for RSA keys.\n         Your key size is %d! Larger key size may behave not as expected.\n"
                           ,0x4000,local_30);
              }
            }
            else if (0 < iVar2) {
              BIO_printf(bio_err,"Extra arguments given.\n");
              goto LAB_0042ca38;
            }
            iVar2 = FUN_00453e3c(0,uVar7,0,&local_18);
            if (iVar2 != 0) {
              bp = (BIO *)FUN_00454de8(uVar8,0x8005,1);
              if (bp == (BIO *)0x0) {
                bVar1 = true;
                x = (RSA *)0x0;
              }
              else {
                BIO_printf(bio_err,"Generating RSA private key, %d bit long modulus (%d primes)\n",
                           local_30,local_2c);
                if (engine == (ENGINE *)0x0) {
                  x = RSA_new();
                }
                else {
                  x = RSA_new_method(engine);
                }
                if (((x == (RSA *)0x0) || (iVar2 = BN_set_word(a,w), iVar2 == 0)) ||
                   (iVar2 = RSA_generate_multi_prime_key(x,local_30,local_2c,a,lVar3), iVar2 == 0))
                {
                  bVar1 = true;
                }
                else {
                  RSA_get0_key(x,0,&local_28,0);
                  pcVar4 = BN_bn2hex(local_28);
                  param2 = BN_bn2dec(local_28);
                  if (pcVar4 != (char *)0x0 && param2 != (char *)0x0) {
                    BIO_printf(bio_err,"e is %s (0x%s)\n",param2,pcVar4);
                  }
                  CRYPTO_free(pcVar4);
                  CRYPTO_free(param2);
                  local_10 = local_18;
                  uStack_8 = uVar8;
                  iVar2 = PEM_write_bio_RSAPrivateKey
                                    (bp,x,local_20,(uchar *)0x0,0,password_callback,&local_10);
                  bVar1 = iVar2 == 0;
                }
              }
              goto LAB_0042cb64;
            }
            BIO_printf(bio_err,"Error getting password\n");
            goto LAB_0042ca4c;
          }
          if (iVar2 != 5) break;
          uVar8 = FUN_004563e4();
        }
        if (5 < iVar2) break;
        if (iVar2 == 2) {
          w = 3;
        }
        else if (iVar2 < 3) {
          if (iVar2 == -1) {
LAB_0042ca38:
            BIO_printf(bio_err,"%s: Use -help for summary.\n",pcVar4);
            goto LAB_0042ca4c;
          }
          if (iVar2 == 1) {
            bVar1 = false;
            FUN_00456700(&PTR_DAT_00462258);
            goto LAB_0042c974;
          }
        }
        else if (iVar2 == 3) {
          w = 0x10001;
        }
        else if (iVar2 == 4) {
          uVar6 = FUN_004563e4();
          engine = (ENGINE *)FUN_0045287c(uVar6,0);
        }
      }
      if (iVar2 == 8) {
        uVar6 = FUN_004563e4();
        iVar2 = FUN_00455e80(uVar6,&local_2c);
      }
      else if (iVar2 < 9) {
        if (iVar2 == 6) {
          uVar7 = FUN_004563e4();
          goto LAB_0042c8bc;
        }
        if (iVar2 != 7) goto LAB_0042c8bc;
        uVar6 = FUN_004566ac();
        iVar2 = FUN_00455c80(uVar6,&local_20);
      }
      else {
        if (1 < iVar2 - 0x5ddU) goto LAB_0042c8bc;
        iVar2 = FUN_004512f8();
      }
    } while (iVar2 != 0);
LAB_0042ca4c:
    bVar1 = true;
LAB_0042c974:
    x = (RSA *)0x0;
    bp = (BIO *)0x0;
  }
LAB_0042cb64:
  BN_free(a);
  BN_GENCB_free(lVar3);
  RSA_free(x);
  BIO_free_all(bp);
  FUN_00452a0c(engine);
  CRYPTO_free(local_18);
  if (bVar1 != false) {
    ERR_print_errors(bio_err);
  }
  return bVar1;
}

