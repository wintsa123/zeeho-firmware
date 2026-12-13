// 功能：功能未能确认；可见对 BIO_clear_flags、BIO_write 的调用。
// rea decompile_all
// name: FUN_002b8a4c
// address: 0x2b8a4c
// body: available
// range: 0x2b8a4c-0x2b8a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002b8a4c(BIO *param_1,uchar *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *outl;
  
  outl = param_1->ptr;
  BIO_clear_flags(param_1,0xf);
  iVar1 = outl[1];
  iVar3 = *outl - iVar1;
  while (0 < iVar3) {
    iVar1 = BIO_write(param_1->next_bio,(void *)((long)outl + (long)iVar1 + 0xc0),iVar3);
    iVar3 = iVar3 - iVar1;
    if (iVar1 < 1) {
      BIO_copy_next_retry(param_1);
      return iVar1;
    }
    iVar1 = iVar1 + outl[1];
    outl[1] = iVar1;
  }
  iVar1 = 0;
  if (param_2 != (uchar *)0x0 && 0 < param_3) {
    outl[1] = 0;
    iVar1 = param_3;
    do {
      iVar3 = iVar1;
      if (0x1000 < iVar1) {
        iVar3 = 0x1000;
      }
      iVar2 = EVP_CipherUpdate((EVP_CIPHER_CTX *)(outl + 6),(uchar *)(outl + 0x30),outl,param_2,
                               iVar3);
      if (iVar2 == 0) {
        BIO_clear_flags(param_1,0xf);
        outl[4] = 0;
        return 0;
      }
      iVar2 = *outl;
      iVar1 = iVar1 - iVar3;
      outl[1] = 0;
      param_2 = param_2 + iVar3;
      if (0 < iVar2) {
        iVar3 = 0;
        do {
          iVar3 = BIO_write(param_1->next_bio,(void *)((long)outl + (long)iVar3 + 0xc0),iVar2);
          iVar2 = iVar2 - iVar3;
          if (iVar3 < 1) {
            BIO_copy_next_retry(param_1);
            iVar2 = param_3 - iVar1;
            if (param_3 == iVar1) {
              iVar2 = iVar3;
            }
            return iVar2;
          }
          iVar3 = iVar3 + outl[1];
          outl[1] = iVar3;
        } while (0 < iVar2);
      }
      outl[0] = 0;
      outl[1] = 0;
    } while (0 < iVar1);
    BIO_copy_next_retry(param_1);
    iVar1 = param_3;
  }
  return iVar1;
}

