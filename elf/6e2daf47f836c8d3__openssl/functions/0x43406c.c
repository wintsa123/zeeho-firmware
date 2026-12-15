// 功能：功能未能确认；可见对 BIO_printf、EVP_PKEY_free 的调用。
// rea decompile_all
// name: FUN_0043406c
// address: 0x43406c
// body: available
// range: 0x43406c-0x4342cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0043406c(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  BIO *bp;
  BIO *bio;
  EVP_PKEY *pkey;
  undefined8 uVar6;
  EVP_PKEY_CTX *ctx;
  ulong e;
  undefined8 uVar7;
  ENGINE *e_00;
  undefined8 uVar8;
  
  uVar7 = 0;
  iVar4 = 0;
  pcVar5 = (char *)FUN_00455908(param_1,param_2,&PTR_DAT_00466998);
  uVar8 = 0;
  bVar1 = false;
  bVar2 = false;
  e_00 = (ENGINE *)0x0;
  while (iVar3 = FUN_004560c8(), iVar3 != 0) {
    switch(iVar3) {
    case 1:
      iVar4 = 0;
      FUN_00456700(&PTR_DAT_00466998);
      goto LAB_00434170;
    case 2:
      uVar7 = FUN_004563e4();
      break;
    case 3:
      uVar8 = FUN_004563e4();
      break;
    case 4:
      bVar2 = true;
      break;
    case 5:
      bVar1 = true;
      break;
    case 6:
      uVar6 = FUN_004563e4();
      e_00 = (ENGINE *)FUN_0045287c(uVar6,0);
      break;
    case 7:
      iVar4 = 1;
      break;
    case -1:
switchD_00434148_caseD_ffffffff:
      iVar4 = 1;
      BIO_printf(bio_err,"%s: Use -help for summary.\n",pcVar5);
LAB_00434170:
      pkey = (EVP_PKEY *)0x0;
      bio = (BIO *)0x0;
      bp = (BIO *)0x0;
LAB_0043417c:
      EVP_PKEY_free(pkey);
      FUN_00452a0c(e_00);
      BIO_free_all(bio);
      BIO_free(bp);
      return iVar4;
    }
  }
  iVar3 = FUN_004566d0();
  if (iVar3 == 0) {
    bp = (BIO *)FUN_004541d8(uVar7,0x72,0x8005);
    if (bp == (BIO *)0x0) {
      bio = (BIO *)0x0;
    }
    else {
      bio = (BIO *)FUN_004541d8(uVar8,0x77,0x8005);
      if (bio != (BIO *)0x0) {
        pkey = PEM_read_bio_Parameters(bp,(EVP_PKEY **)0x0);
        if (pkey == (EVP_PKEY *)0x0) {
          BIO_printf(bio_err,"Error reading parameters\n");
          iVar4 = 1;
          ERR_print_errors(bio_err);
        }
        else {
          if (iVar4 == 0) goto LAB_00434254;
          ctx = EVP_PKEY_CTX_new(pkey,e_00);
          if (ctx != (EVP_PKEY_CTX *)0x0) {
            iVar4 = EVP_PKEY_param_check();
            if (iVar4 == 1) {
              BIO_printf(bio,"Parameters are valid\n");
            }
            else {
              BIO_printf(bio,"Parameters are invalid\n");
              while (e = ERR_peek_error(), e != 0) {
                pcVar5 = ERR_reason_error_string(e);
                BIO_printf(bio,"Detailed error: %s\n",pcVar5);
                ERR_get_error();
              }
            }
            EVP_PKEY_CTX_free(ctx);
LAB_00434254:
            if (!bVar1) {
              PEM_write_bio_Parameters(bio,pkey);
            }
            iVar4 = 0;
            if (bVar2) {
              iVar4 = 0;
              EVP_PKEY_print_params(bio,pkey,0,(ASN1_PCTX *)0x0);
            }
            goto LAB_0043417c;
          }
          ERR_print_errors(bio_err);
        }
        goto LAB_0043417c;
      }
    }
    iVar4 = 1;
    pkey = (EVP_PKEY *)0x0;
    goto LAB_0043417c;
  }
  goto switchD_00434148_caseD_ffffffff;
}

