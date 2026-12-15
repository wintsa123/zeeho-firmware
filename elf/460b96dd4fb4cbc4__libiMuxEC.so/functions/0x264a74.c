// 功能：功能未能确认；可见对 BIO_s_file、BIO_new 的调用。
// rea decompile_all
// name: FUN_00264a74
// address: 0x264a74
// body: available
// range: 0x264a74-0x264a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00264a74(long param_1,void *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  BIO_METHOD *type;
  BIO *bp;
  long lVar3;
  ulong uVar4;
  X509_CRL *x;
  
  iVar2 = 1;
  if (param_2 != (void *)0x0) {
    type = BIO_s_file();
    bp = BIO_new(type);
    if (bp == (BIO *)0x0) {
      ERR_put_error(0xb,0x70,2,"by_file.c",0xc5);
      return 0;
    }
    lVar3 = BIO_ctrl(bp,0x6c,3,param_2);
    if (lVar3 < 1) {
      iVar2 = 0;
      ERR_put_error(0xb,0x70,2,"by_file.c",0xc5);
    }
    else if (param_3 == 1) {
      iVar2 = 0;
      while (x = PEM_read_bio_X509_CRL(bp,(X509_CRL **)0x0,(undefined1 *)0x0,""),
            x != (X509_CRL *)0x0) {
        iVar2 = iVar2 + 1;
        iVar1 = X509_STORE_add_crl(*(X509_STORE **)(param_1 + 0x18),x);
        if (iVar1 == 0) {
          iVar2 = 0;
          goto LAB_00264c14;
        }
        X509_CRL_free(x);
      }
      uVar4 = ERR_peek_last_error();
      if (((uint)uVar4 & 0xfff) == 0x6c && iVar2 != 0) {
        ERR_clear_error();
      }
      else {
        iVar2 = 0;
        ERR_put_error(0xb,0x70,9,"by_file.c",0xd2);
      }
    }
    else if (param_3 == 2) {
      x = d2i_X509_CRL_bio(bp,(X509_CRL **)0x0);
      if (x == (X509_CRL *)0x0) {
        iVar2 = 0;
        ERR_put_error(0xb,0x70,0xd,"by_file.c",0xe1);
      }
      else {
        iVar2 = X509_STORE_add_crl(*(X509_STORE **)(param_1 + 0x18),x);
LAB_00264c14:
        X509_CRL_free(x);
      }
    }
    else {
      iVar2 = 0;
      ERR_put_error(0xb,0x70,100,"by_file.c",0xe9);
    }
    BIO_free(bp);
  }
  return iVar2;
}

