// 功能：功能未能确认；可见对 BIO_new_file、ERR_print_errors 的调用。
// rea decompile_all
// name: FUN_0041f86c
// address: 0x41f86c
// body: available
// range: 0x41f86c-0x41facb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0041f86c(undefined8 param_1,char *param_2,EVP_PKEY *param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined4 param_12,
            undefined4 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
            undefined4 param_17,undefined8 param_18,undefined8 param_19,int param_20,
            undefined8 param_21,ulong param_22,undefined4 param_23,undefined4 param_24,int param_25)

{
  int iVar1;
  undefined4 uVar2;
  BIO *bp;
  EVP_PKEY *r;
  X509_REQ *x;
  
  bp = BIO_new_file(param_2,"r");
  if (bp == (BIO *)0x0) {
    uVar2 = 0xffffffff;
    x = (X509_REQ *)0x0;
    ERR_print_errors(bio_err);
  }
  else {
    x = PEM_read_bio_X509_REQ(bp,(X509_REQ **)0x0,(undefined1 *)0x0,(void *)0x0);
    if (x == (X509_REQ *)0x0) {
      BIO_printf(bio_err,"Error reading certificate request in %s\n",param_2);
    }
    else {
      if (param_20 != 0) {
        X509_REQ_print_ex(bio_err,x,param_22,0);
      }
      BIO_printf(bio_err,"Check that the request matches the signature\n");
      if (param_25 != 0) {
        iVar1 = X509_REQ_check_private_key(x,param_3);
        if (iVar1 == 0) {
          BIO_printf(bio_err,"Certificate request and CA private key do not match\n");
          uVar2 = 0;
          goto LAB_0041f8d8;
        }
      }
      r = (EVP_PKEY *)X509_REQ_get0_pubkey(x);
      if (r != (EVP_PKEY *)0x0) {
        iVar1 = X509_REQ_verify(x,r);
        if (iVar1 < 0) {
          uVar2 = 0;
          BIO_printf(bio_err,"Signature verification problems....\n");
          ERR_print_errors(bio_err);
        }
        else if (iVar1 == 0) {
          BIO_printf(bio_err,"Signature did not match the certificate request\n");
          ERR_print_errors(bio_err);
          uVar2 = 0;
        }
        else {
          BIO_printf(bio_err,"Signature ok\n");
          uVar2 = FUN_0041ea80(param_1,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                               param_10,param_11,param_12,param_13,param_14,param_15,param_16,
                               param_17,param_20,x,param_18,param_19,param_21,param_22,param_23,
                               param_24,param_25);
        }
        goto LAB_0041f8d8;
      }
      BIO_printf(bio_err,"error unpacking public key\n");
    }
    uVar2 = 0xffffffff;
  }
LAB_0041f8d8:
  X509_REQ_free(x);
  BIO_free(bp);
  return uVar2;
}

