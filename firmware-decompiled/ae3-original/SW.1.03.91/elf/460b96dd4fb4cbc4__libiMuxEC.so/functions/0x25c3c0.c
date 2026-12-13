// 功能：功能未能确认；可见对 PEM_bytes_read_bio、pem_check_suffix 的调用。
// rea decompile_all
// name: PEM_read_bio_Parameters
// address: 0x25c3c0
// body: available
// range: 0x25c3c0-0x25c4cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EVP_PKEY * PEM_read_bio_Parameters(BIO *bp,EVP_PKEY **x)

{
  int iVar1;
  EVP_PKEY *pkey;
  char *local_20;
  uchar *local_18;
  uchar *local_10;
  undefined4 local_8 [2];
  
  local_20 = (char *)0x0;
  local_18 = (uchar *)0x0;
  local_10 = (uchar *)0x0;
  iVar1 = PEM_bytes_read_bio(&local_10,(long *)local_8,&local_20,"PARAMETERS",bp,(undefined1 *)0x0,
                             (void *)0x0);
  if (iVar1 == 0) {
    return (EVP_PKEY *)0x0;
  }
  local_18 = local_10;
  iVar1 = pem_check_suffix(local_20,"PARAMETERS");
  if ((0 < iVar1) && (pkey = EVP_PKEY_new(), pkey != (EVP_PKEY *)0x0)) {
    iVar1 = EVP_PKEY_set_type_str(pkey,local_20,iVar1);
    if ((iVar1 != 0) &&
       ((*(code **)(pkey->ameth + 0x68) != (code *)0x0 &&
        (iVar1 = (**(code **)(pkey->ameth + 0x68))(pkey,&local_18,local_8[0]), iVar1 != 0)))) {
      if (x != (EVP_PKEY **)0x0) {
        if (*x != (EVP_PKEY *)0x0) {
          EVP_PKEY_free(*x);
        }
        *x = pkey;
      }
      goto LAB_0025c49c;
    }
    EVP_PKEY_free(pkey);
  }
  pkey = (EVP_PKEY *)0x0;
  ERR_put_error(9,0x8c,0xd,"pem_pkey.c",0xc5);
LAB_0025c49c:
  CRYPTO_free(local_20);
  CRYPTO_free(local_10);
  return pkey;
}

