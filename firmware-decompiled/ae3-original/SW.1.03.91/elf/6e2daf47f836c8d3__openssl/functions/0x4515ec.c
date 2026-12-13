// 功能：功能未能确认；可见对 OCSP_parse_url、BIO_new_connect 的调用。
// rea decompile_all
// name: FUN_004515ec
// address: 0x4515ec
// body: available
// range: 0x4515ec-0x4517ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004515ec(char *param_1,long param_2,undefined8 param_3)

{
  char *param2;
  int iVar1;
  int iVar2;
  long lVar3;
  OCSP_REQ_CTX *rctx;
  BIO *bp;
  int local_1c;
  char *local_18;
  char *local_10;
  char *local_8;
  
  local_18 = (char *)0x0;
  local_10 = (char *)0x0;
  local_8 = (char *)0x0;
  iVar1 = OCSP_parse_url(param_1,&local_18,&local_10,&local_8,&local_1c);
  if (iVar1 != 0) {
    if (local_1c == 0) {
      bp = BIO_new_connect(local_18);
      if (bp != (BIO *)0x0) {
        lVar3 = BIO_ctrl(bp,100,1,local_10);
        iVar1 = 0;
        if (lVar3 == 0) {
          rctx = (OCSP_REQ_CTX *)0x0;
        }
        else {
          rctx = (OCSP_REQ_CTX *)OCSP_REQ_CTX_new(bp,0x400);
          if (rctx != (OCSP_REQ_CTX *)0x0) {
            iVar2 = OCSP_REQ_CTX_http(rctx,&DAT_00476443,local_8);
            iVar1 = 0;
            if (iVar2 != 0) {
              iVar2 = OCSP_REQ_CTX_add1_header(rctx,"Host",local_18);
              iVar1 = 0;
              if (iVar2 != 0) {
                if (param_2 == 0) {
                  do {
                    iVar1 = X509_CRL_http_nbio(rctx,param_3);
                  } while (iVar1 == -1);
                }
                else {
                  do {
                    iVar1 = X509_http_nbio(rctx,param_2);
                  } while (iVar1 == -1);
                }
              }
            }
          }
        }
        goto LAB_004516e4;
      }
    }
    else {
      BIO_puts(bio_err,"https not supported\n");
    }
  }
  iVar1 = 0;
  rctx = (OCSP_REQ_CTX *)0x0;
  bp = (BIO *)0x0;
LAB_004516e4:
  CRYPTO_free(local_18);
  CRYPTO_free(local_8);
  CRYPTO_free(local_10);
  BIO_free_all(bp);
  OCSP_REQ_CTX_free(rctx);
  if (iVar1 != 1) {
    param2 = "certificate";
    if (param_2 == 0) {
      param2 = "CRL";
    }
    BIO_printf(bio_err,"Error loading %s from %s\n",param2,param_1);
    ERR_print_errors(bio_err);
  }
  return iVar1;
}

