// 功能：功能未能确认；可见对 SSL_certs_clear、SSL_check_chain 的调用。
// rea decompile_all
// name: FUN_00457018
// address: 0x457018
// body: available
// range: 0x457018-0x457207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00457018(SSL *param_1,long param_2)

{
  char *pcVar1;
  BIO *out;
  uint uVar2;
  int iVar3;
  X509_NAME *nm;
  ulong uVar4;
  long lVar5;
  uint *puVar6;
  int param2;
  
  SSL_certs_clear();
  if (param_2 != 0) {
    while (*(long *)(param_2 + 0x48) != 0) {
      param_2 = *(long *)(param_2 + 0x48);
    }
    param2 = 0;
    do {
      param2 = param2 + 1;
      uVar2 = SSL_check_chain(param_1,*(undefined8 *)(param_2 + 0x28),
                              *(undefined8 *)(param_2 + 0x30),*(undefined8 *)(param_2 + 0x38));
      BIO_printf(bio_err,"Checking cert chain %d:\nSubject: ",param2);
      out = bio_err;
      nm = X509_get_subject_name(*(X509 **)(param_2 + 0x28));
      uVar4 = FUN_00451b54();
      X509_NAME_print_ex(out,nm,0,uVar4);
      BIO_puts(bio_err,"\n");
      puVar6 = &DAT_004926b0;
      while (*(char **)(puVar6 + -2) != (char *)0x0) {
        pcVar1 = "NOT OK";
        if ((uVar2 & *puVar6) != 0) {
          pcVar1 = "OK";
        }
        BIO_printf(bio_err,"\t%s: %s\n",*(char **)(puVar6 + -2),pcVar1);
        puVar6 = puVar6 + 4;
      }
      BIO_printf(bio_err,"\tSuite B: ");
      uVar4 = SSL_ctrl(param_1,99,0,(void *)0x0);
      if ((uVar4 & 0x30000) == 0) {
        BIO_printf(bio_err,"not tested\n");
      }
      else {
        pcVar1 = "NOT OK\n";
        if ((uVar2 & 0x800) != 0) {
          pcVar1 = "OK\n";
        }
        BIO_puts(bio_err,pcVar1);
      }
      if ((uVar2 & 1) != 0) {
        iVar3 = SSL_use_certificate(param_1,*(X509 **)(param_2 + 0x28));
        if ((iVar3 == 0) ||
           (iVar3 = SSL_use_PrivateKey(param_1,*(EVP_PKEY **)(param_2 + 0x30)), iVar3 == 0)) {
          return 0;
        }
        if (*(int *)(param_2 + 0x40) == 0) {
          if (*(void **)(param_2 + 0x38) != (void *)0x0) {
            SSL_ctrl(param_1,0x58,1,*(void **)(param_2 + 0x38));
          }
        }
        else {
          lVar5 = SSL_ctrl(param_1,0x69,0,(void *)0x0);
          if (lVar5 == 0) {
            return 0;
          }
        }
      }
      param_2 = *(long *)(param_2 + 0x50);
    } while (param_2 != 0);
  }
  return 1;
}

