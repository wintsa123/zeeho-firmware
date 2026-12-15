// 功能：功能未能确认；可见对 BIO_get_data、BIO_next 的调用。
// rea decompile_all
// name: FUN_002151d4
// address: 0x2151d4
// body: available
// range: 0x2151d4-0x21541b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x215378 to 0x19421c BIO_ctrl (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_002151d4(BIO *param_1,int param_2,long param_3,undefined8 *param_4)

{
  int iVar1;
  int *outl;
  BIO *bp;
  long lVar2;
  EVP_CIPHER_CTX *pEVar3;
  
  outl = (int *)BIO_get_data();
  bp = BIO_next(param_1);
  if (outl == (int *)0x0) {
    return 0;
  }
  if (param_2 == 0xc) {
    lVar2 = BIO_get_data(param_4);
    pEVar3 = EVP_CIPHER_CTX_new();
    *(EVP_CIPHER_CTX **)(lVar2 + 0x18) = pEVar3;
    if (pEVar3 == (EVP_CIPHER_CTX *)0x0) {
      return 0;
    }
    iVar1 = EVP_CIPHER_CTX_copy(pEVar3,*(EVP_CIPHER_CTX **)(outl + 6));
    if ((long)iVar1 == 0) {
      return 0;
    }
    BIO_set_init(param_4,1);
    return (long)iVar1;
  }
  if (param_2 < 0xd) {
    if (param_2 == 2) {
      if (outl[2] < 1) {
        return 1;
      }
      goto LAB_00215364;
    }
    if (param_2 < 3) {
      if (param_2 == 1) {
        pEVar3 = *(EVP_CIPHER_CTX **)(outl + 6);
        outl[3] = 0;
        outl[4] = 1;
        iVar1 = EVP_CIPHER_CTX_encrypting(pEVar3);
        iVar1 = EVP_CipherInit_ex(pEVar3,(EVP_CIPHER *)0x0,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0,
                                  iVar1);
        if (iVar1 == 0) {
          return 0;
        }
      }
      goto LAB_00215364;
    }
    if (param_2 != 10) {
      if (param_2 == 0xb) {
        while( true ) {
          while (*outl != outl[1]) {
            iVar1 = FUN_0021502c(param_1,0,0);
            if (iVar1 < 0) {
              return (long)iVar1;
            }
          }
          if (outl[3] != 0) break;
          outl[1] = 0;
          outl[3] = 1;
          iVar1 = EVP_CipherFinal_ex(*(EVP_CIPHER_CTX **)(outl + 6),(uchar *)(outl + 0xc),outl);
          outl[4] = iVar1;
          if ((long)iVar1 < 1) {
            return (long)iVar1;
          }
        }
        param_2 = 0xb;
      }
      goto LAB_00215364;
    }
  }
  else {
    if (param_2 == 0x65) {
      BIO_clear_flags(param_1,0xf);
      lVar2 = BIO_ctrl(bp,0x65,param_3,param_4);
      BIO_copy_next_retry(param_1);
      return lVar2;
    }
    if (0x65 < param_2) {
      if (param_2 == 0x71) {
        return (long)outl[4];
      }
      if (param_2 == 0x81) {
        *param_4 = *(undefined8 *)(outl + 6);
        BIO_set_init(param_1,1);
        return 1;
      }
      goto LAB_00215364;
    }
    if (param_2 != 0xd) goto LAB_00215364;
  }
  if (0 < (long)(*outl - outl[1])) {
    return (long)(*outl - outl[1]);
  }
LAB_00215364:
  lVar2 = BIO_ctrl(bp,param_2,param_3,param_4);
  return lVar2;
}

