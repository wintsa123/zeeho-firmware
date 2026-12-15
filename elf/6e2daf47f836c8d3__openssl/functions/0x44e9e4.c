// 功能：功能未能确认；可见对 X509_STORE_CTX_new、X509_STORE_set_flags 的调用。
// rea decompile_all
// name: FUN_0044e9e4
// address: 0x44e9e4
// body: available
// range: 0x44e9e4-0x44ec53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0044e9e4(X509_STORE *param_1,char *param_2,stack_st_X509 *param_3,long param_4,
                stack_st_X509_CRL *param_5,int param_6)

{
  FILE *fp;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  X509 *x509;
  X509_STORE_CTX *ctx;
  stack_st_X509 *psVar5;
  X509 *a;
  X509_NAME *nm;
  ulong flags;
  
  x509 = (X509 *)FUN_004543d8(param_2,0x8005,"certificate file");
  if (x509 == (X509 *)0x0) {
LAB_0044ea5c:
    param_6 = 0;
  }
  else {
    ctx = X509_STORE_CTX_new();
    if (ctx == (X509_STORE_CTX *)0x0) {
      if (param_2 == (char *)0x0) {
        param_2 = "stdin";
      }
      printf("error %s: X.509 store context allocation failed\n",param_2);
      goto LAB_0044ea5c;
    }
    X509_STORE_set_flags(param_1,0);
    iVar1 = X509_STORE_CTX_init(ctx,param_1,x509,param_3);
    if (iVar1 == 0) {
      X509_STORE_CTX_free(ctx);
      if (param_2 == (char *)0x0) {
        param_2 = "stdin";
      }
      printf("error %s: X.509 store context initialization failed\n",param_2);
      param_6 = 0;
    }
    else {
      if (param_4 != 0) {
        X509_STORE_CTX_set0_trusted_stack(ctx,param_4);
      }
      if (param_5 != (stack_st_X509_CRL *)0x0) {
        X509_STORE_CTX_set0_crls(ctx,param_5);
      }
      iVar1 = X509_verify_cert(ctx);
      if ((iVar1 < 1) || (iVar2 = X509_STORE_CTX_get_error(ctx), iVar2 != 0)) {
        if (param_2 == (char *)0x0) {
          param_2 = "stdin";
        }
        printf("error %s: verification failed\n",param_2);
        param_6 = 0;
      }
      else {
        if (param_2 == (char *)0x0) {
          param_2 = "stdin";
        }
        printf("%s: OK\n",param_2);
        if (param_6 == 0) {
          param_6 = 1;
        }
        else {
          psVar5 = X509_STORE_CTX_get1_chain(ctx);
          iVar3 = X509_STORE_CTX_get_num_untrusted(ctx);
          puts("Chain:");
          for (iVar2 = 0; iVar4 = OPENSSL_sk_num(psVar5), iVar2 < iVar4; iVar2 = iVar2 + 1) {
            a = (X509 *)OPENSSL_sk_value(psVar5,iVar2);
            printf("depth=%d: ",iVar2);
            fp = stdout;
            nm = X509_get_subject_name(a);
            flags = FUN_00451b54();
            X509_NAME_print_ex_fp(fp,nm,0,flags);
            if (iVar2 < iVar3) {
              printf(" (untrusted)");
            }
            putchar(10);
          }
          OPENSSL_sk_pop_free(psVar5,X509_free);
        }
      }
      X509_STORE_CTX_free(ctx);
      if (0 < iVar1) goto LAB_0044eb90;
    }
  }
  ERR_print_errors(bio_err);
LAB_0044eb90:
  X509_free(x509);
  return param_6;
}

